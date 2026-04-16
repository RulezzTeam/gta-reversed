# P-code Listing: `FUN_011563e0`

> **Function:** `FUN_011563e0` | **Entry:** `0x11563e0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isupper` | `0x115cd67` | — | [method.md](../isupper_0x115cd67/method.md) | No |
| `_islower` | `0x115cd90` | — | [method.md](../islower_0x115cd90/method.md) | No |
| `_toupper` | `0x115c4d8` | — | [method.md](../toupper_0x115c4d8/method.md) | No |
| `_isdigit` | `0x115cdb9` | — | [method.md](../isdigit_0x115cdb9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11563e3` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x11563e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cd67, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x11563f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x11563f2` | **CBRANCH** | `` | `(ram, 0x11563fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11563f4` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x11563f8` | **BRANCH** | `` | `(ram, 0x1156433, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x11563fa` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x11563ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cd90, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1156407` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1156409` | **CBRANCH** | `` | `(ram, 0x115641a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115640b` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x1156410` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c4d8, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 12 | `0x1156418` | **BRANCH** | `` | `(ram, 0x1156433, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x115641a` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x115641f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cdb9, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x1156427` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1156429` | **CBRANCH** | `` | `(ram, 0x1156431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x115642b` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x115642f` | **BRANCH** | `` | `(ram, 0x1156433, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x1156431` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1156433` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x1156434` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |