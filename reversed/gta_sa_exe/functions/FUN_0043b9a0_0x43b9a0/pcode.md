# P-code Listing: `FUN_0043b9a0`

> **Function:** `FUN_0043b9a0` | **Entry:** `0x43b9a0` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005eff60` | `0x5eff60` | — | [method.md](../FUN_005eff60_0x5eff60/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b9a2` | **COPY** | `(ram, 0x969a20, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43b9b2` | **CALL** | `` | `(ram, 0x571b70, 8)` | Direct function call |
| 2 | `0x43b9b2` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x43b9b2` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x43b9b2` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(unique, 0x10000088, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x43b9b2` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x43b9b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x43b9b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43b9b2` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x43b9bf` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x43b9c4` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x43b9c9` | **CALL** | `` | `(ram, 0x5eff60, 8)` | Direct function call |
| 12 | `0x43b9c9` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x43b9c9` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43b9c9` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43b9c9` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43b9c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43b9c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x43b9f0` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000084, 4), (register, 0...` | Direct function call |
| 19 | `0x43b9f0` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43b9f0` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43b9f0` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43b9f0` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43b9f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43b9f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43b9f0` | **COPY** | `(unique, 0x10000084, 4)` | `(const, 0x8594c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x43ba17` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000080, 4), (register, 0...` | Direct function call |
| 27 | `0x43ba17` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43ba17` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43ba17` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43ba17` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43ba17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43ba17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x43ba17` | **COPY** | `(unique, 0x10000080, 4)` | `(const, 0x8594ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x43c0fb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 37 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4)` | Direct copy/assignment of a value |
| 38 | `0x43c108` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 39 | `0x43c108` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 40 | `0x43c108` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 41 | `0x43c108` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |