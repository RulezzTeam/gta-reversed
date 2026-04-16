# P-code Listing: `FUN_01489aec`

> **Function:** `FUN_01489aec` | **Entry:** `0x1489aec` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `AllocateHeap` | `0x148a5cc` | — | [method.md](../AllocateHeap_0x148a5cc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1489afa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1489afa` | **CBRANCH** | `` | `(ram, 0x1489b0a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1489b03` | **CALL** | `` | `(ram, 0x148a5cc, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1489b08` | **BRANCH** | `` | `(ram, 0x1489b15, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1489b0d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1489b13` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x1489b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 7 | `0x1489b18` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1489b1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |