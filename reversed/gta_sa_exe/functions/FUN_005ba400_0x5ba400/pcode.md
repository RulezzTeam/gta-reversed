# P-code Listing: `FUN_005ba400`

> **Function:** `FUN_005ba400` | **Entry:** `0x5ba400` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053ded0` | `0x53ded0` | — | [method.md](../FUN_0053ded0_0x53ded0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00541a70` | `0x541a70` | — | [method.md](../FUN_00541a70_0x541a70/method.md) | No |
| `FUN_00730ac0` | `0x730ac0` | — | [method.md](../FUN_00730ac0_0x730ac0/method.md) | No |
| `FUN_005c0500` | `0x5c0500` | — | [method.md](../FUN_005c0500_0x5c0500/method.md) | No |
| `FUN_005a3ea0` | `0x5a3ea0` | — | [method.md](../FUN_005a3ea0_0x5a3ea0/method.md) | No |
| `FUN_006e3f90` | `0x6e3f90` | — | [method.md](../FUN_006e3f90_0x6e3f90/method.md) | No |
| `FUN_007067c0` | `0x7067c0` | — | [method.md](../FUN_007067c0_0x7067c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba40c` | **CALL** | `` | `(ram, 0x53ded0, 8), (unique, 0x10000097, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5ba40c` | **COPY** | `(unique, 0x10000097, 4)` | `(const, 0x863a6c, 4)` | Direct copy/assignment of a value |
| 2 | `0x5ba40c` | **COPY** | `(unique, 0x100000a3, 4)` | `(const, 0x86a5c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5ba414` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5ba416` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5ba41a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 6 | `0x5ba41a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5ba41a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5ba424` | **CALL** | `` | `(ram, 0x541a70, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| | | | | | |
| 9 | `0x5ba429` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5ba42b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5ba42f` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x1, 4), (const, 0x1, 4), (co...` | Direct function call |
| 12 | `0x5ba42f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5ba42f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5ba439` | **CALL** | `` | `(ram, 0x541a70, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| | | | | | |
| 15 | `0x5ba440` | **CALL** | `` | `(ram, 0x730ac0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5ba451` | **CALL** | `` | `(ram, 0x53ded0, 8), (unique, 0x1000009b, 4), (unique, 0x1...` | Direct function call |
| 17 | `0x5ba451` | **COPY** | `(unique, 0x1000009b, 4)` | `(const, 0x863a6c, 4)` | Direct copy/assignment of a value |
| 18 | `0x5ba451` | **COPY** | `(unique, 0x1000009f, 4)` | `(const, 0x86a5b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5ba45e` | **CALL** | `` | `(ram, 0x5c0500, 8)` | Direct function call |
| | | | | | |
| 20 | `0x5ba468` | **CALL** | `` | `(ram, 0x5a3ea0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x5ba472` | **CALL** | `` | `(ram, 0x6e3f90, 8)` | Direct function call |
| | | | | | |
| 22 | `0x5ba47c` | **CALL** | `` | `(ram, 0x7067c0, 8)` | Direct function call |
| | | | | | |
| 23 | `0x5ba481` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5ba483` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |