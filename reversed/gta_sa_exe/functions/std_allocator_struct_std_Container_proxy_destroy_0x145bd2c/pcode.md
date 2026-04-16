# P-code Listing: `destroy`

> **Function:** `destroy` | **Entry:** `0x145bd2c` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `allocator<struct_std::_Container_proxy>` |
| **Qualified namespace** | `std::allocator<struct_std::_Container_proxy>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146087c` | `0x146087c` | — | [method.md](../FUN_0146087c_0x146087c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| allocator<struct_std::_Container_proxy> * | allocator<struct_std::_Container_proxy> | [doc](../../types/structs/allocator_struct_std_Container_proxy/allocator_struct_std_Container_proxy.md) |
| _Container_proxy * | _Container_proxy | [doc](../../types/structs/Container_proxy/Container_proxy.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145bd37` | **CALL** | `` | `(ram, 0x146087c, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x145bd42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |