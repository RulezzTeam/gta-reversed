# P-code Listing: `__itoa`

> **Function:** `__itoa` | **Entry:** `0x1472fad` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `xtoa` | `0x1472f6f` | — | [method.md](../xtoa_0x1472f6f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1472fb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1472fb7` | **CBRANCH** | `` | `(ram, 0x1472fc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1472fb9` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x1472fbb` | **CBRANCH** | `` | `(ram, 0x1472fc3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1472fbd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1472fbf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1472fc1` | **BRANCH** | `` | `(ram, 0x1472fc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1472fc3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1472fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1472fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1472fcb` | **CALL** | `` | `(ram, 0x1472f6f, 8), (stack, 0xfffffffffffffff4, 4), (sta...` | Direct function call |
| | | | | | |
| 11 | `0x1472fd0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1472fd6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |