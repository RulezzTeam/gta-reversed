# P-code Listing: `FUN_014c11cc`

> **Function:** `FUN_014c11cc` | **Entry:** `0x14c11cc` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006054, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006050, 4)` | — | — | Yes |
| `FUN_014c1e2c` | `0x14c1e2c` | — | [method.md](../FUN_014c1e2c_0x14c1e2c/method.md) | No |
| `?` | `(ram, 0x10006040, 4)` | — | — | Yes |
| `FUN_014c11b9` | `0x14c11b9` | — | [method.md](../FUN_014c11b9_0x14c11b9/method.md) | No |
| `?` | `(ram, 0x1000603c, 4)` | — | — | Yes |
| `__amsg_exit` | `0x14c0ff6` | — | [method.md](../amsg_exit_0x14c0ff6/method.md) | No |
| `?` | `(ram, 0x1000604c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c11ce` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006054, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x14c11ce` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c11ce` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c11ce` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c11ce` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c11ce` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c11ce` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14c11dc` | **CALLIND** | `(unique, 0x1000007a, 4)` | `(ram, 0x10006050, 4), (ram, 0x10007068, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x14c11dc` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c11dc` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c11dc` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c11dc` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c11dc` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c11dc` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c11dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14c11e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14c11e6` | **CBRANCH** | `` | `(ram, 0x14c1227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14c11ec` | **CALL** | `(unique, 0x1000007e, 4)` | `(ram, 0x14c1e2c, 8), (const, 0x1, 4), (const, 0x74, 4)` | Direct function call |
| 18 | `0x14c11ec` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c11ec` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c11ec` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c11ec` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c11ec` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c11ec` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c11ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14c11f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x14c11f7` | **CBRANCH** | `` | `(ram, 0x14c121f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14c1200` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006040, 4), (ram, 0x10007068, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 28 | `0x14c1200` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c1200` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c1200` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c1200` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c1200` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c1200` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x14c1206` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x14c1208` | **CBRANCH** | `` | `(ram, 0x14c121f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14c120b` | **CALL** | `` | `(ram, 0x14c11b9, 8), (register, 0x0, 4)` | Direct function call |
| 37 | `0x14c120b` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c120b` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c120b` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c120b` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c120b` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c120b` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14c1211` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000603c, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x14c1211` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c1211` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c1211` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c1211` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c1211` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14c1211` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x14c1217` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 51 | `0x14c1217` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c1217` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c1217` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c1217` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c1217` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c1217` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c1217` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x14c121b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 59 | `0x14c121b` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c121b` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c121b` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c121b` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c121b` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c121b` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x14c121d` | **BRANCH** | `` | `(ram, 0x14c1227, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x14c121f` | **MULTIEQUAL** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (ram, 0x1000603c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14c121f` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14c121f` | **MULTIEQUAL** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (ram, 0x1000604c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14c121f` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14c121f` | **MULTIEQUAL** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (ram, 0x10006054, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14c121f` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x14c1221` | **CALL** | `` | `(ram, 0x14c0ff6, 8), (const, 0x10, 4)` | Direct function call |
| 73 | `0x14c1221` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c1221` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c1221` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c1221` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c1221` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c1221` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x14c1227` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14c1227` | **MULTIEQUAL** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (ram, 0x1000603c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14c1227` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c1227` | **MULTIEQUAL** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (ram, 0x1000604c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c1227` | **MULTIEQUAL** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (ram, 0x10006050, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c1227` | **MULTIEQUAL** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (ram, 0x10006054, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c1227` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x14c1228` | **CALLIND** | `` | `(ram, 0x1000604c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x14c1228` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c1228` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c1228` | **INDIRECT** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c1228` | **INDIRECT** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c1228` | **INDIRECT** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c1228` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x14c122e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x14c1232` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x14c1232` | **COPY** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4)` | Direct copy/assignment of a value |
| 96 | `0x14c1232` | **COPY** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4)` | Direct copy/assignment of a value |
| 97 | `0x14c1232` | **COPY** | `(ram, 0x1000604c, 4)` | `(ram, 0x1000604c, 4)` | Direct copy/assignment of a value |
| 98 | `0x14c1232` | **COPY** | `(ram, 0x10006050, 4)` | `(ram, 0x10006050, 4)` | Direct copy/assignment of a value |
| 99 | `0x14c1232` | **COPY** | `(ram, 0x10006054, 4)` | `(ram, 0x10006054, 4)` | Direct copy/assignment of a value |
| 100 | `0x14c1232` | **COPY** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |