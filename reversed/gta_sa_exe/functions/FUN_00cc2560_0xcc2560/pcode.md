# P-code Listing: `FUN_00cc2560`

> **Function:** `FUN_00cc2560` | **Entry:** `0xcc2560` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc09f0` | `0xcc09f0` | — | [method.md](../FUN_00cc09f0_0xcc09f0/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_00cc2560` | `0xcc2560` | — | [method.md](../FUN_00cc2560_0xcc2560/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `destroy` | `0x1246180` | std::allocator<struct_std::_Container_proxy> | [method.md](../std_allocator_struct_std_Container_proxy_destroy_0x1246180/method.md) | No |
| `deallocate` | `0x1097ba0` | — | [method.md](../deallocate_0x1097ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _Container_proxy * | _Container_proxy | [doc](../../types/structs/Container_proxy/Container_proxy.md) |
| char * | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc256f` | **BRANCH** | `` | `(ram, 0xcc2577, 1)` | Unconditional jump to target address |
| 1 | `0xcc256f` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xcc2577` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0xcc257b` | **CALL** | `(unique, 0x10000065, 4)` | `(ram, 0xcc09f0, 8), (stack, 0x4, 4)` | Direct function call |
| 4 | `0xcc257b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0xcc2583` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0xcc2586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0xcc2588` | **CBRANCH** | `` | `(ram, 0xcc25d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcc258e` | **CALL** | `(unique, 0x10000069, 4)` | `(ram, 0x113f660, 8), (stack, 0x4, 4)` | Direct function call |
| 9 | `0xcc258e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xcc2596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0xcc259c` | **CALL** | `` | `(ram, 0xcc2560, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0xcc25a5` | **CALL** | `(unique, 0x1000006d, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x4, 4)` | Direct function call |
| 13 | `0xcc25a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xcc25ad` | **LOAD** | `(unique, 0x10000071, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0xcc25ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xcc25b9` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0xcc25b9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xcc25bc` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 19 | `0xcc25cd` | **CALL** | `` | `(ram, 0x1097ba0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 20 | `0xcc25d2` | **COPY** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xcc25d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |