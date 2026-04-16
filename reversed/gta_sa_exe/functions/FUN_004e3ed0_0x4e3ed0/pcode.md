# P-code Listing: `FUN_004e3ed0`

> **Function:** `FUN_004e3ed0` | **Entry:** `0x4e3ed0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3eda` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 1 | `0x4e3edc` | **COPY** | `(ram, 0xb613e0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e3ef7` | **BRANCHIND** | `` | `(stack, 0x4, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x4e3efe` | **COPY** | `(ram, 0xb613dc, 2)` | `(stack, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e3f05` | **BRANCH** | `` | `(ram, 0x4e3f10, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x4e3f07` | **COPY** | `(ram, 0xb613dc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e3f10` | **MULTIEQUAL** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (ram, 0xb613dc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4e3f1f` | **COPY** | `(ram, 0xb613d8, 2)` | `(stack, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4e3f25` | **COPY** | `(ram, 0xb613d4, 2)` | `(stack, 0x10, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4e3f2c` | **COPY** | `(ram, 0xb613d0, 2)` | `(stack, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4e3f33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x4e3f33` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 12 | `0x4e3f33` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 13 | `0x4e3f33` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 14 | `0x4e3f33` | **COPY** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2)` | Direct copy/assignment of a value |
| 15 | `0x4e3f33` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4e3f33` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |