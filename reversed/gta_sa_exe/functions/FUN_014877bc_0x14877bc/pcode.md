# P-code Listing: `FUN_014877bc`

> **Function:** `FUN_014877bc` | **Entry:** `0x14877bc` | **Total ops:** 129

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011068, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14877c5` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0x10014864, 4), (const, 0x1, 4)` | Bitwise AND |
| 1 | `0x14877c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14877c8` | **CBRANCH** | `` | `(ram, 0x148782b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14877d0` | **INT_OR** | `(register, 0x4, 4)` | `(ram, 0x10014864, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x14877df` | **COPY** | `(ram, 0x10014844, 4)` | `(ram, 0x100111cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14877e5` | **COPY** | `(ram, 0x10014848, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14877f3` | **COPY** | `(ram, 0x1001484c, 4)` | `(ram, 0x100111d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14877f8` | **COPY** | `(ram, 0x10014850, 2)` | `(const, 0x4008, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1487807` | **COPY** | `(ram, 0x10014854, 4)` | `(ram, 0x100111dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x148780d` | **COPY** | `(ram, 0x10014858, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x148781c` | **COPY** | `(ram, 0x1001485c, 4)` | `(ram, 0x100111e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1487822` | **COPY** | `(ram, 0x10014860, 2)` | `(const, 0x11, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x148782b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x10014844, 4)` | `(ram, 0x10014844, 4), (ram, 0x10014844, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x10014848, 2)` | `(ram, 0x10014848, 2), (ram, 0x10014848, 2)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x1001484c, 4)` | `(ram, 0x1001484c, 4), (ram, 0x1001484c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x10014850, 2)` | `(ram, 0x10014850, 2), (ram, 0x10014850, 2)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x10014854, 4)` | `(ram, 0x10014854, 4), (ram, 0x10014854, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x10014858, 2)` | `(ram, 0x10014858, 2), (ram, 0x10014858, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x1001485c, 4)` | `(ram, 0x1001485c, 4), (ram, 0x1001485c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x10014860, 2)` | `(ram, 0x10014860, 2), (ram, 0x10014860, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x148782b` | **MULTIEQUAL** | `(ram, 0x10014864, 4)` | `(ram, 0x10014864, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x1487832` | **BRANCH** | `` | `(ram, 0x148783d, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x1487837` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x148783d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 25 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x100111cc, 4)` | `(ram, 0x100111cc, 4), (ram, 0x100111cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x100111d4, 4)` | `(ram, 0x100111d4, 4), (ram, 0x100111d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x100111dc, 4)` | `(ram, 0x100111dc, 4), (ram, 0x100111dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x100111e4, 4)` | `(ram, 0x100111e4, 4), (ram, 0x100111e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10014844, 4)` | `(ram, 0x10014844, 4), (ram, 0x10014844, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10014848, 2)` | `(ram, 0x10014848, 2), (ram, 0x10014848, 2)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x1001484c, 4)` | `(ram, 0x1001484c, 4), (ram, 0x1001484c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10014850, 2)` | `(ram, 0x10014850, 2), (ram, 0x10014850, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10014854, 4)` | `(ram, 0x10014854, 4), (ram, 0x10014854, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10014858, 2)` | `(ram, 0x10014858, 2), (ram, 0x10014858, 2)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x1001485c, 4)` | `(ram, 0x1001485c, 4), (ram, 0x1001485c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10014860, 2)` | `(ram, 0x10014860, 2), (ram, 0x10014860, 2)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x148783d` | **MULTIEQUAL** | `(ram, 0x10014864, 4)` | `(ram, 0x10014864, 4), (ram, 0x10014864, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x148783d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1487841` | **CBRANCH** | `` | `(ram, 0x1487876, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1487846` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 42 | `0x1487846` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x1487846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000023, 4)` | Load value from memory address |
| 44 | `0x1487846` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0x10014844, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x1487846` | **CAST** | `(unique, 0x10000023, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1487852` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011068, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x1487852` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1487852` | **INDIRECT** | `(ram, 0x100111cc, 4)` | `(ram, 0x100111cc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1487852` | **INDIRECT** | `(ram, 0x100111d4, 4)` | `(ram, 0x100111d4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1487852` | **INDIRECT** | `(ram, 0x100111dc, 4)` | `(ram, 0x100111dc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1487852` | **INDIRECT** | `(ram, 0x100111e4, 4)` | `(ram, 0x100111e4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1487852` | **INDIRECT** | `(ram, 0x10014844, 4)` | `(ram, 0x10014844, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1487852` | **INDIRECT** | `(ram, 0x10014848, 2)` | `(ram, 0x10014848, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1487852` | **INDIRECT** | `(ram, 0x1001484c, 4)` | `(ram, 0x1001484c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1487852` | **INDIRECT** | `(ram, 0x10014850, 2)` | `(ram, 0x10014850, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1487852` | **INDIRECT** | `(ram, 0x10014854, 4)` | `(ram, 0x10014854, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1487852` | **INDIRECT** | `(ram, 0x10014858, 2)` | `(ram, 0x10014858, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1487852` | **INDIRECT** | `(ram, 0x1001485c, 4)` | `(ram, 0x1001485c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1487852` | **INDIRECT** | `(ram, 0x10014860, 2)` | `(ram, 0x10014860, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1487852` | **INDIRECT** | `(ram, 0x10014864, 4)` | `(ram, 0x10014864, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1487858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x148785a` | **CBRANCH** | `` | `(ram, 0x1487874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1487862` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 64 | `0x1487862` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 65 | `0x1487862` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000027, 4)` | Load value from memory address |
| 66 | `0x1487862` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0x10014848, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x1487862` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x148786a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 69 | `0x148786a` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x148786a` | **INDIRECT** | `(ram, 0x100111cc, 4)` | `(ram, 0x100111cc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148786a` | **INDIRECT** | `(ram, 0x100111d4, 4)` | `(ram, 0x100111d4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x148786a` | **INDIRECT** | `(ram, 0x100111dc, 4)` | `(ram, 0x100111dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148786a` | **INDIRECT** | `(ram, 0x100111e4, 4)` | `(ram, 0x100111e4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148786a` | **INDIRECT** | `(ram, 0x10014844, 4)` | `(ram, 0x10014844, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148786a` | **INDIRECT** | `(ram, 0x10014848, 2)` | `(ram, 0x10014848, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148786a` | **INDIRECT** | `(ram, 0x1001484c, 4)` | `(ram, 0x1001484c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x148786a` | **INDIRECT** | `(ram, 0x10014850, 2)` | `(ram, 0x10014850, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148786a` | **INDIRECT** | `(ram, 0x10014854, 4)` | `(ram, 0x10014854, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148786a` | **INDIRECT** | `(ram, 0x10014858, 2)` | `(ram, 0x10014858, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x148786a` | **INDIRECT** | `(ram, 0x1001485c, 4)` | `(ram, 0x1001485c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x148786a` | **INDIRECT** | `(ram, 0x10014860, 2)` | `(ram, 0x10014860, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x148786a` | **INDIRECT** | `(ram, 0x10014864, 4)` | `(ram, 0x10014864, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x1487878` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x1487878` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 85 | `0x1487878` | **COPY** | `(ram, 0x100111cc, 4)` | `(ram, 0x100111cc, 4)` | Direct copy/assignment of a value |
| 86 | `0x1487878` | **COPY** | `(ram, 0x100111d4, 4)` | `(ram, 0x100111d4, 4)` | Direct copy/assignment of a value |
| 87 | `0x1487878` | **COPY** | `(ram, 0x100111dc, 4)` | `(ram, 0x100111dc, 4)` | Direct copy/assignment of a value |
| 88 | `0x1487878` | **COPY** | `(ram, 0x100111e4, 4)` | `(ram, 0x100111e4, 4)` | Direct copy/assignment of a value |
| 89 | `0x1487878` | **COPY** | `(ram, 0x10014844, 4)` | `(ram, 0x10014844, 4)` | Direct copy/assignment of a value |
| 90 | `0x1487878` | **COPY** | `(ram, 0x10014848, 2)` | `(ram, 0x10014848, 2)` | Direct copy/assignment of a value |
| 91 | `0x1487878` | **COPY** | `(ram, 0x1001484c, 4)` | `(ram, 0x1001484c, 4)` | Direct copy/assignment of a value |
| 92 | `0x1487878` | **COPY** | `(ram, 0x10014850, 2)` | `(ram, 0x10014850, 2)` | Direct copy/assignment of a value |
| 93 | `0x1487878` | **COPY** | `(ram, 0x10014854, 4)` | `(ram, 0x10014854, 4)` | Direct copy/assignment of a value |
| 94 | `0x1487878` | **COPY** | `(ram, 0x10014858, 2)` | `(ram, 0x10014858, 2)` | Direct copy/assignment of a value |
| 95 | `0x1487878` | **COPY** | `(ram, 0x1001485c, 4)` | `(ram, 0x1001485c, 4)` | Direct copy/assignment of a value |
| 96 | `0x1487878` | **COPY** | `(ram, 0x10014860, 2)` | `(ram, 0x10014860, 2)` | Direct copy/assignment of a value |
| 97 | `0x1487878` | **COPY** | `(ram, 0x10014864, 4)` | `(ram, 0x10014864, 4)` | Direct copy/assignment of a value |
| 98 | `0x1487878` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x148787b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x148787b` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 101 | `0x148787b` | **COPY** | `(ram, 0x100111cc, 4)` | `(ram, 0x100111cc, 4)` | Direct copy/assignment of a value |
| 102 | `0x148787b` | **COPY** | `(ram, 0x100111d4, 4)` | `(ram, 0x100111d4, 4)` | Direct copy/assignment of a value |
| 103 | `0x148787b` | **COPY** | `(ram, 0x100111dc, 4)` | `(ram, 0x100111dc, 4)` | Direct copy/assignment of a value |
| 104 | `0x148787b` | **COPY** | `(ram, 0x100111e4, 4)` | `(ram, 0x100111e4, 4)` | Direct copy/assignment of a value |
| 105 | `0x148787b` | **COPY** | `(ram, 0x10014844, 4)` | `(ram, 0x10014844, 4)` | Direct copy/assignment of a value |
| 106 | `0x148787b` | **COPY** | `(ram, 0x10014848, 2)` | `(ram, 0x10014848, 2)` | Direct copy/assignment of a value |
| 107 | `0x148787b` | **COPY** | `(ram, 0x1001484c, 4)` | `(ram, 0x1001484c, 4)` | Direct copy/assignment of a value |
| 108 | `0x148787b` | **COPY** | `(ram, 0x10014850, 2)` | `(ram, 0x10014850, 2)` | Direct copy/assignment of a value |
| 109 | `0x148787b` | **COPY** | `(ram, 0x10014854, 4)` | `(ram, 0x10014854, 4)` | Direct copy/assignment of a value |
| 110 | `0x148787b` | **COPY** | `(ram, 0x10014858, 2)` | `(ram, 0x10014858, 2)` | Direct copy/assignment of a value |
| 111 | `0x148787b` | **COPY** | `(ram, 0x1001485c, 4)` | `(ram, 0x1001485c, 4)` | Direct copy/assignment of a value |
| 112 | `0x148787b` | **COPY** | `(ram, 0x10014860, 2)` | `(ram, 0x10014860, 2)` | Direct copy/assignment of a value |
| 113 | `0x148787b` | **COPY** | `(ram, 0x10014864, 4)` | `(ram, 0x10014864, 4)` | Direct copy/assignment of a value |
| 114 | `0x148787b` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 115 | `0x148787b` | **COPY** | `(ram, 0x100111cc, 4)` | `(ram, 0x100111cc, 4)` | Direct copy/assignment of a value |
| 116 | `0x148787b` | **COPY** | `(ram, 0x100111d4, 4)` | `(ram, 0x100111d4, 4)` | Direct copy/assignment of a value |
| 117 | `0x148787b` | **COPY** | `(ram, 0x100111dc, 4)` | `(ram, 0x100111dc, 4)` | Direct copy/assignment of a value |
| 118 | `0x148787b` | **COPY** | `(ram, 0x100111e4, 4)` | `(ram, 0x100111e4, 4)` | Direct copy/assignment of a value |
| 119 | `0x148787b` | **COPY** | `(ram, 0x10014844, 4)` | `(ram, 0x10014844, 4)` | Direct copy/assignment of a value |
| 120 | `0x148787b` | **COPY** | `(ram, 0x10014848, 2)` | `(ram, 0x10014848, 2)` | Direct copy/assignment of a value |
| 121 | `0x148787b` | **COPY** | `(ram, 0x1001484c, 4)` | `(ram, 0x1001484c, 4)` | Direct copy/assignment of a value |
| 122 | `0x148787b` | **COPY** | `(ram, 0x10014850, 2)` | `(ram, 0x10014850, 2)` | Direct copy/assignment of a value |
| 123 | `0x148787b` | **COPY** | `(ram, 0x10014854, 4)` | `(ram, 0x10014854, 4)` | Direct copy/assignment of a value |
| 124 | `0x148787b` | **COPY** | `(ram, 0x10014858, 2)` | `(ram, 0x10014858, 2)` | Direct copy/assignment of a value |
| 125 | `0x148787b` | **COPY** | `(ram, 0x1001485c, 4)` | `(ram, 0x1001485c, 4)` | Direct copy/assignment of a value |
| 126 | `0x148787b` | **COPY** | `(ram, 0x10014860, 2)` | `(ram, 0x10014860, 2)` | Direct copy/assignment of a value |
| 127 | `0x148787b` | **COPY** | `(ram, 0x10014864, 4)` | `(ram, 0x10014864, 4)` | Direct copy/assignment of a value |
| 128 | `0x148787b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |