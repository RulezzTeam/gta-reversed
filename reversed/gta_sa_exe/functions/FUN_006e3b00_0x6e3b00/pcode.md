# P-code Listing: `FUN_006e3b00`

> **Function:** `FUN_006e3b00` | **Entry:** `0x6e3b00` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e3b1c` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x6e3b2b` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x6e3b38` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x6e3b45` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x6e3b52` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x6e3b5f` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x6e3b6c` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x6e3b76` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x6e3b80` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x6e3b8a` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x6e3b94` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x6e3b9e` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x6e3ba8` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x6e3bb2` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x6e3bbc` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x6e3bc6` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x6e3bd0` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x6e3bda` | **BRANCH** | `` | `(ram, 0x6e3be4, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x6e3bee` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| | | | | | |
| 19 | `0x6e3bf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 20 | `0x6e3bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6e3bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001e, 4)` | Load value from memory address |
| 22 | `0x6e3bf8` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 23 | `0x6e3bf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6e3bf8` | **CAST** | `(unique, 0x1000001e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6e3bfb` | **CBRANCH** | `` | `(ram, 0x6e3c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6e3bfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6e3bfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6e3bfd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x6e3c02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x6e3c05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 31 | `0x6e3c05` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x6e3c09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |