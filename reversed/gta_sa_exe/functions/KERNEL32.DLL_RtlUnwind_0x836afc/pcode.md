# P-code Listing: `RtlUnwind`

> **Function:** `RtlUnwind` | **Entry:** `0x836afc` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `KERNEL32.DLL` |
| **Qualified namespace** | `KERNEL32.DLL` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858210` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef PVOID void * | typedef PVOID void | — |
| typedef PEXCEPTION_RECORD EXCEPTION_RECORD * | typedef PEXCEPTION_RECORD EXCEPTION_RECORD | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836afc` | **CALL** | `` | `(ram, 0x858210, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1 | `0x836afc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |