# P-code Listing: `FUN_00619600`

> **Function:** `FUN_00619600` | **Entry:** `0x619600` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00747420` | `0x747420` | — | [method.md](../FUN_00747420_0x747420/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619602` | **COPY** | `(ram, 0xc17040, 4)` | `(const, 0x86d388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61960c` | **COPY** | `(ram, 0xc17044, 4)` | `(const, 0x280, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x619616` | **COPY** | `(ram, 0xc17048, 4)` | `(const, 0x1e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x619620` | **COPY** | `(ram, 0xc1704c, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x61962a` | **COPY** | `(ram, 0xc17050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x61962f` | **COPY** | `(ram, 0xc17058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x619634` | **COPY** | `(ram, 0xc17060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x619639` | **COPY** | `(ram, 0xc1705c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x61963e` | **COPY** | `(ram, 0xc17064, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x619648` | **COPY** | `(ram, 0xc1706c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x61964d` | **COPY** | `(ram, 0xc17068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x619652` | **COPY** | `(ram, 0xc17070, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x61965c` | **COPY** | `(ram, 0xc17078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x619661` | **COPY** | `(ram, 0xc17074, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x619666` | **CALL** | `` | `(ram, 0x747420, 8)` | Direct function call |
| 15 | `0x619666` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x619666` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x619666` | **COPY** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4)` | Direct copy/assignment of a value |
| 18 | `0x619666` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x619666` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 20 | `0x619666` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x619666` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 22 | `0x619666` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x619666` | **COPY** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4)` | Direct copy/assignment of a value |
| 24 | `0x619666` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x619666` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| 26 | `0x619666` | **INDIRECT** | `(ram, 0xc17058, 4)` | `(ram, 0xc17058, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x619666` | **COPY** | `(ram, 0xc17058, 4)` | `(ram, 0xc17058, 4)` | Direct copy/assignment of a value |
| 28 | `0x619666` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x619666` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 30 | `0x619666` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x619666` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 32 | `0x619666` | **INDIRECT** | `(ram, 0xc17064, 4)` | `(ram, 0xc17064, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x619666` | **COPY** | `(ram, 0xc17064, 4)` | `(ram, 0xc17064, 4)` | Direct copy/assignment of a value |
| 34 | `0x619666` | **INDIRECT** | `(ram, 0xc17068, 4)` | `(ram, 0xc17068, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x619666` | **COPY** | `(ram, 0xc17068, 4)` | `(ram, 0xc17068, 4)` | Direct copy/assignment of a value |
| 36 | `0x619666` | **INDIRECT** | `(ram, 0xc1706c, 4)` | `(ram, 0xc1706c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x619666` | **COPY** | `(ram, 0xc1706c, 4)` | `(ram, 0xc1706c, 4)` | Direct copy/assignment of a value |
| 38 | `0x619666` | **INDIRECT** | `(ram, 0xc17070, 4)` | `(ram, 0xc17070, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x619666` | **COPY** | `(ram, 0xc17070, 4)` | `(ram, 0xc17070, 4)` | Direct copy/assignment of a value |
| 40 | `0x619666` | **INDIRECT** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x619666` | **COPY** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4)` | Direct copy/assignment of a value |
| 42 | `0x619666` | **INDIRECT** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x619666` | **COPY** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |