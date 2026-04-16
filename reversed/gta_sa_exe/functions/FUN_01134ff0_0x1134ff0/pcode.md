# P-code Listing: `FUN_01134ff0`

> **Function:** `FUN_01134ff0` | **Entry:** `0x1134ff0` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557926, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134ffe` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b808, 4), (const, 0x7f8a, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1134ffe` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1134ffe` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1135010` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b80c, 4), (const, 0x7f00, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x1135010` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1135010` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1135010` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1135010` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1135010` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1135010` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1135010` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1135010` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1135010` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1135010` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1135010` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1135010` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1135010` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1135022` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b810, 4), (const, 0x7f03, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x1135022` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1135022` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1135022` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1135022` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1135022` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1135022` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1135022` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1135022` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1135022` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1135022` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1135022` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1135022` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1135022` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1135033` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b814, 4), (const, 0x7f01, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x1135033` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1135033` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1135033` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1135033` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1135033` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1135033` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1135033` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1135033` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1135033` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1135033` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1135033` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1135033` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1135033` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1135045` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b818, 4), (const, 0x7f88, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x1135045` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1135045` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1135045` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1135045` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1135045` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1135045` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1135045` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1135045` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1135045` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1135045` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1135045` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1135045` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1135045` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1135057` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b81c, 4), (const, 0x7f86, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x1135057` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1135057` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1135057` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1135057` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1135057` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1135057` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1135057` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1135057` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1135057` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1135057` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1135057` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1135057` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1135057` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x1135068` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b820, 4), (const, 0x7f83, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x1135068` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1135068` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1135068` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1135068` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1135068` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1135068` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1135068` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1135068` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1135068` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1135068` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1135068` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1135068` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1135068` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x113507a` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b824, 4), (const, 0x7f85, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x113507a` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x113507a` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x113507a` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x113507a` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x113507a` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x113507a` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x113507a` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x113507a` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x113507a` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x113507a` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x113507a` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x113507a` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x113507a` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x113508c` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b828, 4), (const, 0x7f82, 4)` | Indirect (virtual/computed) function call |
| 113 | `0x113508c` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x113508c` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x113508c` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x113508c` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x113508c` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x113508c` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x113508c` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x113508c` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x113508c` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x113508c` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x113508c` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x113508c` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x113508c` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x113509d` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b82c, 4), (const, 0x7f84, 4)` | Indirect (virtual/computed) function call |
| 127 | `0x113509d` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x113509d` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x113509d` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x113509d` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x113509d` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x113509d` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x113509d` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x113509d` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x113509d` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x113509d` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x113509d` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x113509d` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x113509d` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x11350af` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b830, 4), (const, 0x7f04, 4)` | Indirect (virtual/computed) function call |
| 141 | `0x11350af` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x11350af` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11350af` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11350af` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11350af` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11350af` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11350af` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11350af` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11350af` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11350af` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11350af` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11350af` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11350af` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x11350c1` | **CALLIND** | `` | `(ram, 0x1557926, 4), (ram, 0x141b834, 4), (const, 0x7f02, 4)` | Indirect (virtual/computed) function call |
| 155 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11350c1` | **INDIRECT** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11350c1` | **INDIRECT** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x11350c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 169 | `0x11350c8` | **COPY** | `(ram, 0x141b808, 4)` | `(ram, 0x141b808, 4)` | Direct copy/assignment of a value |
| 170 | `0x11350c8` | **COPY** | `(ram, 0x141b80c, 4)` | `(ram, 0x141b80c, 4)` | Direct copy/assignment of a value |
| 171 | `0x11350c8` | **COPY** | `(ram, 0x141b810, 4)` | `(ram, 0x141b810, 4)` | Direct copy/assignment of a value |
| 172 | `0x11350c8` | **COPY** | `(ram, 0x141b814, 4)` | `(ram, 0x141b814, 4)` | Direct copy/assignment of a value |
| 173 | `0x11350c8` | **COPY** | `(ram, 0x141b818, 4)` | `(ram, 0x141b818, 4)` | Direct copy/assignment of a value |
| 174 | `0x11350c8` | **COPY** | `(ram, 0x141b81c, 4)` | `(ram, 0x141b81c, 4)` | Direct copy/assignment of a value |
| 175 | `0x11350c8` | **COPY** | `(ram, 0x141b820, 4)` | `(ram, 0x141b820, 4)` | Direct copy/assignment of a value |
| 176 | `0x11350c8` | **COPY** | `(ram, 0x141b824, 4)` | `(ram, 0x141b824, 4)` | Direct copy/assignment of a value |
| 177 | `0x11350c8` | **COPY** | `(ram, 0x141b828, 4)` | `(ram, 0x141b828, 4)` | Direct copy/assignment of a value |
| 178 | `0x11350c8` | **COPY** | `(ram, 0x141b82c, 4)` | `(ram, 0x141b82c, 4)` | Direct copy/assignment of a value |
| 179 | `0x11350c8` | **COPY** | `(ram, 0x141b830, 4)` | `(ram, 0x141b830, 4)` | Direct copy/assignment of a value |
| 180 | `0x11350c8` | **COPY** | `(ram, 0x141b834, 4)` | `(ram, 0x141b834, 4)` | Direct copy/assignment of a value |
| 181 | `0x11350c8` | **COPY** | `(ram, 0x1557926, 4)` | `(ram, 0x1557926, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |