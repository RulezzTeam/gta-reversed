# P-code Listing: `FUN_0052cd90`

> **Function:** `FUN_0052cd90` | **Entry:** `0x52cd90` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cd9a` | **COPY** | `(ram, 0xb7015c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x52cda1` | **COPY** | `(ram, 0xb70155, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x52cda6` | **COPY** | `(ram, 0xb70154, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x52cdad` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x52cdb3` | **COPY** | `(ram, 0xb70153, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x52cdba` | **COPY** | `(ram, 0xb70152, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x52cdbf` | **COPY** | `(ram, 0xb70150, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x52cdc5` | **COPY** | `(ram, 0xb70144, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x52cdca` | **COPY** | `(ram, 0xb7014e, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x52cdd1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x52cdd1` | **COPY** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1)` | Direct copy/assignment of a value |
| 11 | `0x52cdd1` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 12 | `0x52cdd1` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 13 | `0x52cdd1` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 14 | `0x52cdd1` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 15 | `0x52cdd1` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 16 | `0x52cdd1` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 17 | `0x52cdd1` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4)` | Direct copy/assignment of a value |
| 18 | `0x52cdd1` | **COPY** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4)` | Direct copy/assignment of a value |
| 19 | `0x52cdd1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |