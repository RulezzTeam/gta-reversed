# P-code Listing: `FUN_005fc200`

> **Function:** `FUN_005fc200` | **Entry:** `0x5fc200` | **Total ops:** 49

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
| `FUN_005f8900` | `0x5f8900` | — | [method.md](../FUN_005f8900_0x5f8900/method.md) | No |
| `FUN_005f90a0` | `0x5f90a0` | — | [method.md](../FUN_005f90a0_0x5f90a0/method.md) | No |
| `FUN_005f9530` | `0x5f9530` | — | [method.md](../FUN_005f9530_0x5f9530/method.md) | No |
| `FUN_005f9710` | `0x5f9710` | — | [method.md](../FUN_005f9710_0x5f9710/method.md) | No |
| `FUN_005fbb90` | `0x5fbb90` | — | [method.md](../FUN_005fbb90_0x5fbb90/method.md) | No |
| `FUN_005fb2d0` | `0x5fb2d0` | — | [method.md](../FUN_005fb2d0_0x5fb2d0/method.md) | No |
| `FUN_005fbcb0` | `0x5fbcb0` | — | [method.md](../FUN_005fbcb0_0x5fbcb0/method.md) | No |
| `FUN_005fbf50` | `0x5fbf50` | — | [method.md](../FUN_005fbf50_0x5fbf50/method.md) | No |
| `FUN_005fb390` | `0x5fb390` | — | [method.md](../FUN_005fb390_0x5fb390/method.md) | No |
| `FUN_005fbd10` | `0x5fbd10` | — | [method.md](../FUN_005fbd10_0x5fbd10/method.md) | No |
| `FUN_005fbdf0` | `0x5fbdf0` | — | [method.md](../FUN_005fbdf0_0x5fbdf0/method.md) | No |
| `FUN_005fbe70` | `0x5fbe70` | — | [method.md](../FUN_005fbe70_0x5fbe70/method.md) | No |
| `FUN_005fc070` | `0x5fc070` | — | [method.md](../FUN_005fc070_0x5fc070/method.md) | No |
| `FUN_005f9840` | `0x5f9840` | — | [method.md](../FUN_005f9840_0x5f9840/method.md) | No |
| `FUN_005fb470` | `0x5fb470` | — | [method.md](../FUN_005fb470_0x5fb470/method.md) | No |
| `FUN_005fb540` | `0x5fb540` | — | [method.md](../FUN_005fb540_0x5fb540/method.md) | No |
| `FUN_005f9b20` | `0x5f9b20` | — | [method.md](../FUN_005f9b20_0x5f9b20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fc205` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x5fc205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5fc205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5fc209` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x5fc209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5fc209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5fc20c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5fc211` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5fc213` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x5fc213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5fc213` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x5fc213` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5fc229` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 13 | `0x5fc237` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f8900, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 14 | `0x5fc244` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x5fc24c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f90a0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 16 | `0x5fc259` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x5fc261` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9530, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 18 | `0x5fc26e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x5fc276` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9710, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 20 | `0x5fc283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x5fc28b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fbb90, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 22 | `0x5fc298` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x5fc2a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb2d0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 24 | `0x5fc2ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x5fc2b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fbcb0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 26 | `0x5fc2c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x5fc2ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fbf50, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 28 | `0x5fc2d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x5fc2df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb390, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 30 | `0x5fc2ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x5fc2f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fbd10, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 32 | `0x5fc301` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x5fc309` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fbdf0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 34 | `0x5fc316` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x5fc31e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fbe70, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 36 | `0x5fc32b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x5fc333` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fc070, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 38 | `0x5fc340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x5fc348` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9840, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 40 | `0x5fc355` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x5fc35d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb470, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 42 | `0x5fc36a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x5fc372` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb540, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 44 | `0x5fc37f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x5fc387` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9b20, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 46 | `0x5fc391` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 47 | `0x5fc391` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5fc396` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |