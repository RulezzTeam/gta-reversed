# P-code Listing: `__global_unwind2`

> **Function:** `__global_unwind2` | **Entry:** `0x821894` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `RtlUnwind` | `0x836afc` | KERNEL32.DLL | [method.md](../KERNEL32.DLL_RtlUnwind_0x836afc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef PVOID void * | typedef PVOID void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8218a7` | **CALL** | `` | `(ram, 0x836afc, 8), (stack, 0x4, 4), (const, 0x8218ac, 4)...` | Direct function call |
| | | | | | |
| 1 | `0x8218b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |