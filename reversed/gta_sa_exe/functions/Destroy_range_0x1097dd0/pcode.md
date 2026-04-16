# P-code Listing: `_Destroy_range<>`

> **Function:** `_Destroy_range<>` | **Entry:** `0x1097dd0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `destroy` | `0x1246180` | std::allocator<struct_std::_Container_proxy> | [method.md](../std_allocator_struct_std_Container_proxy_destroy_0x1246180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _Container_proxy * | _Container_proxy | [doc](../../types/structs/Container_proxy/Container_proxy.md) |
| allocator<struct_std::_Container_proxy> * | allocator<struct_std::_Container_proxy> | [doc](../../types/structs/allocator_struct_std_Container_proxy/allocator_struct_std_Container_proxy.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1097dd3` | **BRANCH** | `` | `(ram, 0x1097dde, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x1097dd8` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x1097dde` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x1097de1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1097de4` | **CBRANCH** | `` | `(ram, 0x1097df4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1097ded` | **CALL** | `` | `(ram, 0x1246180, 8), (stack, 0xc, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x1097df5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |