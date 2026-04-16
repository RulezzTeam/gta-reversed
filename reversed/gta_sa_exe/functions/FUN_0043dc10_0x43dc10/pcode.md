# P-code Listing: `FUN_0043dc10`

> **Function:** `FUN_0043dc10` | **Entry:** `0x43dc10` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0043d7a0` | `0x43d7a0` | — | [method.md](../FUN_0043d7a0_0x43d7a0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43dc18` | **CALL** | `` | `(ram, 0x588be0, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 1 | `0x43dc18` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x43dc18` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x43dc18` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x43dc18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x43dc26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x43dc2a` | **CBRANCH** | `` | `(ram, 0x43dc32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x43dc2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x43dc30` | **CBRANCH** | `` | `(ram, 0x43dc54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x43dc37` | **COPY** | `(ram, 0x96a704, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x43dc40` | **COPY** | `(ram, 0x8d2534, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x43dc4a` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x43dc4f` | **CALL** | `` | `(ram, 0x43d7a0, 8)` | Direct function call |
| 13 | `0x43dc4f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x43dc4f` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43dc4f` | **COPY** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| 16 | `0x43dc4f` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43dc4f` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 18 | `0x43dc4f` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x43dc4f` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 20 | `0x43dc4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43dc4f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x43dc54` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x43dc54` | **COPY** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| 24 | `0x43dc54` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 25 | `0x43dc54` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 26 | `0x43dc54` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |