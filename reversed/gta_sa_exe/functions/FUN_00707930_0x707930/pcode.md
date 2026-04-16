# P-code Listing: `FUN_00707930`

> **Function:** `FUN_00707930` | **Entry:** `0x707930` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70793e` | **BRANCHIND** | `` | `(stack, 0x4, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x70798a` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e0, 4), ...` | Direct function call |
| 2 | `0x70798a` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x70798a` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70798a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70798a` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70798a` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70798a` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x707992` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x707992` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 10 | `0x707992` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 11 | `0x707992` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 12 | `0x707992` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 13 | `0x707992` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 14 | `0x707992` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7079d9` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e4, 4), ...` | Direct function call |
| 16 | `0x7079d9` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7079d9` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7079d9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7079d9` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7079d9` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7079d9` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7079e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x7079e1` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7079e1` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 25 | `0x7079e1` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 26 | `0x7079e1` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 27 | `0x7079e1` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 28 | `0x7079e1` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x707a28` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x2, 4), (ram, 0xc403f4, 4), ...` | Direct function call |
| 30 | `0x707a28` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x707a28` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x707a28` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x707a28` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x707a28` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x707a28` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x707a30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x707a30` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 38 | `0x707a30` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 39 | `0x707a30` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 40 | `0x707a30` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 41 | `0x707a30` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 42 | `0x707a30` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x707a76` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e8, 4), ...` | Direct function call |
| 44 | `0x707a76` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x707a76` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x707a76` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x707a76` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x707a76` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x707a76` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x707a7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x707a7e` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 52 | `0x707a7e` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 53 | `0x707a7e` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 54 | `0x707a7e` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 55 | `0x707a7e` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 56 | `0x707a7e` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x707ac5` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x2, 4), (ram, 0xc403f8, 4), ...` | Direct function call |
| 58 | `0x707ac5` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x707ac5` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x707ac5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x707ac5` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x707ac5` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x707ac5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x707acd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x707acd` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 66 | `0x707acd` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 67 | `0x707acd` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 68 | `0x707acd` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 69 | `0x707acd` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 70 | `0x707acd` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x707b14` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 72 | `0x707b14` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x707b14` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x707b14` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x707b14` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x707b14` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x707b14` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x707b1c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x707b1c` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 80 | `0x707b1c` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x707b1c` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 82 | `0x707b1c` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x707b1c` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 84 | `0x707b1c` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x707b1c` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 86 | `0x707b1c` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x707b1c` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 88 | `0x707b1c` | **MULTIEQUAL** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (ram, 0xc403f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x707b1c` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 90 | `0x707b1c` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |