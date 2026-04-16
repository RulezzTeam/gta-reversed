# P-code Listing: `FUN_014c2e0b`

> **Function:** `FUN_014c2e0b` | **Entry:** `0x14c2e0b` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060a4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2e10` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c2e18` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060a4, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 2 | `0x14c2e18` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c2e18` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c2e18` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c2e18` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c2e18` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c2e18` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c2e18` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c2e18` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c2e18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x14c2e1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14c2e20` | **COPY** | `(ram, 0x10009df0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14c2e25` | **CBRANCH** | `` | `(ram, 0x14c2e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14c2e27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x14c2e27` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x14c2e27` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 17 | `0x14c2e27` | **COPY** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4)` | Direct copy/assignment of a value |
| 18 | `0x14c2e27` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| 19 | `0x14c2e27` | **COPY** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4)` | Direct copy/assignment of a value |
| 20 | `0x14c2e27` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 21 | `0x14c2e27` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 22 | `0x14c2e27` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 23 | `0x14c2e27` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14c2e2c` | **COPY** | `(ram, 0x10009de8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14c2e33` | **COPY** | `(ram, 0x10009dec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14c2e3c` | **COPY** | `(ram, 0x10009de4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x14c2e41` | **COPY** | `(ram, 0x10009df4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14c2e47` | **COPY** | `(ram, 0x10009ddc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14c2e51` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14c2e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x14c2e52` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 32 | `0x14c2e52` | **COPY** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4)` | Direct copy/assignment of a value |
| 33 | `0x14c2e52` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| 34 | `0x14c2e52` | **COPY** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4)` | Direct copy/assignment of a value |
| 35 | `0x14c2e52` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 36 | `0x14c2e52` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 37 | `0x14c2e52` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 38 | `0x14c2e52` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |