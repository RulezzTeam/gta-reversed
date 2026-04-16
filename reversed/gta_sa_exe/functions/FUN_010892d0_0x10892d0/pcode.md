# P-code Listing: `FUN_010892d0`

> **Function:** `FUN_010892d0` | **Entry:** `0x10892d0` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155797e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557986, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557992, 4)` | — | — | Yes |
| `?` | `(ram, 0x155797a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10892d6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10892e6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797e, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 2 | `0x10892e6` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x10892e6` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x10892e6` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x10892e6` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x10892e6` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10892e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10892e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x10892ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x10892f3` | **CBRANCH** | `` | `(ram, 0x10892fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x10892f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x10892f7` | **BRANCH** | `` | `(ram, 0x10893a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1089309` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557986, 4), (register, 0x0, 4), (stack, 0x4, 4),...` | Indirect (virtual/computed) function call |
| 14 | `0x1089309` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1089309` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1089309` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1089309` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1089309` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1089309` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1089309` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1089312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1089316` | **CBRANCH** | `` | `(ram, 0x1089326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x108931c` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x108931c` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x108931c` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x108931c` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x108931c` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x108931c` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x108931c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x108931c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x1089322` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1089324` | **BRANCH** | `` | `(ram, 0x10893a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x1089326` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1089326` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1089326` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1089326` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1089326` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1089326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1089326` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1089326` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1089326` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x108932e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797a, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 43 | `0x108932e` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x108932e` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x108932e` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x108932e` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x108932e` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x108932e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x108932e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x108932e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x1089334` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x1089336` | **CBRANCH** | `` | `(ram, 0x108935e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1089338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x108933c` | **CBRANCH** | `` | `(ram, 0x1089350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x108933e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x1089342` | **CBRANCH** | `` | `(ram, 0x1089350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x1089344` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x1089348` | **CBRANCH** | `` | `(ram, 0x1089350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x108934a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x108934e` | **CBRANCH** | `` | `(ram, 0x108935a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1089352` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x1089352` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1089352` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1089352` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1089352` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1089352` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1089352` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1089352` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1089352` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x108935c` | **BRANCH** | `` | `(ram, 0x1089326, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x108935e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x1089362` | **CBRANCH** | `` | `(ram, 0x108936d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x1089364` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x108936b` | **BRANCH** | `` | `(ram, 0x1089389, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x108936d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x1089371` | **CBRANCH** | `` | `(ram, 0x108937c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1089373` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x108937a` | **BRANCH** | `` | `(ram, 0x1089389, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x108937c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x1089380` | **CBRANCH** | `` | `(ram, 0x1089389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1089382` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x1089389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x108938d` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x108938d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x108938d` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x108938d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x108938d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x108938d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x108938d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x108938d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1089397` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x1089397` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1089397` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1089397` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1089397` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1089397` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1089397` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1089397` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x10893a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x10893a0` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x10893a0` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4), (ram, 0x155797a...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x10893a0` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x10893a0` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x10893a0` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x10893a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x10893a3` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 107 | `0x10893a3` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 108 | `0x10893a3` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 109 | `0x10893a3` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 110 | `0x10893a3` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |