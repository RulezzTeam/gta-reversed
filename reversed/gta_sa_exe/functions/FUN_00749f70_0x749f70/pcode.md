# P-code Listing: `FUN_00749f70`

> **Function:** `FUN_00749f70` | **Entry:** `0x749f70` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074a290` | `0x74a290` | — | [method.md](../FUN_0074a290_0x74a290/method.md) | No |
| `FUN_007effb0` | `0x7effb0` | — | [method.md](../FUN_007effb0_0x7effb0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_0074a520` | `0x74a520` | — | [method.md](../FUN_0074a520_0x74a520/method.md) | No |
| `FUN_007520d0` | `0x7520d0` | — | [method.md](../FUN_007520d0_0x7520d0/method.md) | No |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |
| `FUN_00807de0` | `0x807de0` | — | [method.md](../FUN_00807de0_0x807de0/method.md) | No |
| `FUN_00749d40` | `0x749d40` | — | [method.md](../FUN_00749d40_0x749d40/method.md) | No |
| `FUN_00804f40` | `0x804f40` | — | [method.md](../FUN_00804f40_0x804f40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_007f01a0` | `0x7f01a0` | — | [method.md](../FUN_007f01a0_0x7f01a0/method.md) | No |
| `FUN_0074a1c0` | `0x74a1c0` | — | [method.md](../FUN_0074a1c0_0x74a1c0/method.md) | No |
| `FUN_00749bb0` | `0x749bb0` | — | [method.md](../FUN_00749bb0_0x749bb0/method.md) | No |
| `FUN_007f08a0` | `0x7f08a0` | — | [method.md](../FUN_007f08a0_0x7f08a0/method.md) | No |
| `FUN_00808770` | `0x808770` | — | [method.md](../FUN_00808770_0x808770/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x749f77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| 1 | `0x749f77` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x749f77` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x749f77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x749f77` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x749f77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x749f77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x749f7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x749f84` | **CBRANCH** | `` | `(ram, 0x74a197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x749f8e` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x749f8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x749f8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x749f92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7effb0, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x749f92` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x749f92` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x749f92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x749f92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x749f92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x749f92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000305, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x749f92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x749f92` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x749f9a` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x749f9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 23 | `0x749f9a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x749f9a` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x749f9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x749f9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x749f9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x749f9f` | **CBRANCH** | `` | `(ram, 0x74a015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x749fa7` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000273, 4), (register, 0...` | Direct function call |
| 30 | `0x749fa7` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x749fa7` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x749fa7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x749fa7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x749fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x749fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x749fa7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x749fa7` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x749fac` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x749fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x749fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x749faf` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 42 | `0x749faf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x749fb5` | **INT_EQUAL** | `(unique, 0x10000236, 1)` | `(unique, 0x10000232, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x749fb7` | **CBRANCH** | `` | `(ram, 0x749fd1, 1), (unique, 0x10000236, 1)` | Conditional branch based on boolean condition |
| 45 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(unique, 0x10000319, 4), (unique, 0x1000031d, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x1000023f, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x1000025f, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x10000263, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x749fb7` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x749fb7` | **COPY** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x749fb9` | **LOAD** | `(unique, 0x10000395, 4)` | `(const, 0x1a1, 4), (unique, 0x10000232, 4)` | Load value from memory address |
| 55 | `0x749fb9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x749fbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4), (const, 0xfffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x749fbf` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x6600, 4)` | Direct function call |
| 58 | `0x749fbf` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000237, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x749fbf` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x1000023b, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x749fbf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000023f, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x749fbf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000025b, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x749fbf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000025f, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x749fbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000263, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x749fbf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000267, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x749fc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x749fc9` | **CBRANCH** | `` | `(ram, 0x749fd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x749fc9` | **COPY** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x749fd1` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x749fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x749fd1` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000237, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x749fd1` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x1000023b, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x749fd1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000023f, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x749fd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000025b, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x749fd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000025f, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x749fd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000263, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x749fd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000267, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x749fd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x749fd4` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 79 | `0x749fd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x749fd7` | **INT_EQUAL** | `(unique, 0x100002d0, 1)` | `(unique, 0x100002cc, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x749fd9` | **CBRANCH** | `` | `(ram, 0x74a15d, 1), (unique, 0x100002d0, 1)` | Conditional branch based on boolean condition |
| 82 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002cc, 4)` | `(unique, 0x10000331, 4), (unique, 0x10000335, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002d1, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002d5, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002d9, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002dd, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002e1, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002e5, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x749fd9` | **MULTIEQUAL** | `(unique, 0x100002e9, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x749fd9` | **COPY** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x749fe9` | **LOAD** | `(unique, 0x100003a1, 4)` | `(const, 0x1a1, 4), (unique, 0x100002cc, 4)` | Load value from memory address |
| 92 | `0x749fe9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x749feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 94 | `0x749feb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002cc, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x749fef` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100003a5, 4), (unique, 0x10000283, 4)` | Integer addition |
| 96 | `0x749fef` | **INT_SUB** | `(unique, 0x10000283, 4)` | `(const, 0xfffffffc, 4), (unique, 0x100002d5, 4)` | Integer subtraction |
| 97 | `0x749fef` | **CAST** | `(unique, 0x100003a5, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x749ff4` | **CALL** | `` | `(ram, 0x74a520, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 99 | `0x749ff4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x100002d1, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x749ff4` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x100002d5, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x749ff4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002d9, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x749ff4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002dd, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x749ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002e1, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x749ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002e5, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x749ff4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002e9, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x749ffa` | **CALL** | `` | `(ram, 0x7520d0, 8), (register, 0x18, 4)` | Direct function call |
| 107 | `0x749ffa` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x749ffa` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x749ffa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x749ffa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x749ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x749ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x749ffa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x74a002` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x74a004` | **CBRANCH** | `` | `(ram, 0x74a15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 116 | `0x74a004` | **COPY** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x74a015` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 118 | `0x74a015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x74a015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x74a018` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 121 | `0x74a018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x74a01b` | **INT_NOTEQUAL** | `(unique, 0x100002ab, 1)` | `(unique, 0x100002a7, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x74a01d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x74a025` | **CBRANCH** | `` | `(ram, 0x74a0e7, 1), (unique, 0x100002ab, 1)` | Conditional branch based on boolean condition |
| 125 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000321, 4), (unique, 0x10000325, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002ac, 4)` | `(unique, 0x10000329, 4), (unique, 0x1000032d, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002b0, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002b4, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002b8, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002bc, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002c0, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x74a025` | **MULTIEQUAL** | `(unique, 0x100002c8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x74a025` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x100002ac, 4)` | Direct copy/assignment of a value |
| 135 | `0x74a025` | **COPY** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 136 | `0x74a025` | **COPY** | `(unique, 0x10000329, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x74a02b` | **LOAD** | `(unique, 0x10000349, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a7, 4)` | Load value from memory address |
| 138 | `0x74a02b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x74a02d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4), (const, 0xfffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x74a031` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (unique, 0x6600, 4)` | Direct function call |
| 141 | `0x74a031` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x100002b4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x74a031` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x100002b8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x74a031` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002bc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x74a031` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002c0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x74a031` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002c4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x74a031` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002c8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x74a031` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002b0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x74a03b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x74a03d` | **CBRANCH** | `` | `(ram, 0x74a071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x74a03f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x74a03f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4), (const, 0xfffffff1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x74a042` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x74a044` | **CBRANCH** | `` | `(ram, 0x74a07b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x74a046` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 155 | `0x74a046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x74a046` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x74a04e` | **CALL** | `` | `(ram, 0x804ef0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 158 | `0x74a04e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x74a04e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x74a04e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x74a04e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x74a04e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x74a04e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x74a04e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x74a053` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 166 | `0x74a053` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x74a053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x74a057` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 169 | `0x74a059` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 170 | `0x74a059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 171 | `0x74a059` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x74a059` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x74a059` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x74a059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x74a061` | **CALL** | `` | `(ram, 0x74a490, 8), (stack, 0xfffffffffffffff8, 4), (regi...` | Direct function call |
| 176 | `0x74a061` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x74a061` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x74a061` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x74a061` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x74a061` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x74a061` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x74a061` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x74a06d` | **COPY** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 184 | `0x74a06d` | **COPY** | `(unique, 0x1000032d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x74a071` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x74a079` | **BRANCH** | `` | `(ram, 0x74a0df, 1)` | Unconditional jump to target address |
| 187 | `0x74a079` | **COPY** | `(unique, 0x10000301, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x74a081` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000026f, 4), (register, 0...` | Direct function call |
| 189 | `0x74a081` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x74a081` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x74a081` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x74a081` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74a081` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x74a081` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x74a086` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 196 | `0x74a086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x74a086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x74a08c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x74a08e` | **CBRANCH** | `` | `(ram, 0x74a099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x74a091` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 201 | `0x74a091` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74a091` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x74a091` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x74a091` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x74a091` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x74a099` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x74a099` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x74a099` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x74a099` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x74a099` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x74a09e` | **CALL** | `` | `(ram, 0x749d40, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 212 | `0x74a09e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x74a09e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x74a09e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x74a09e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x74a09e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x74a0a4` | **CALL** | `` | `(ram, 0x804f40, 8), (register, 0x0, 4)` | Direct function call |
| 218 | `0x74a0a4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x74a0a4` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x74a0a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x74a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x74a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x74a0b5` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 224 | `0x74a0b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 225 | `0x74a0b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x74a0b9` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 227 | `0x74a0b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x74a0b9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 229 | `0x74a0b9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x74a0b9` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x74a0b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x74a0b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74a0b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x74a0b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x74a0c1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x74a0c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x5, 4)` | Direct function call |
| 237 | `0x74a0c9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x74a0c9` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x74a0c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x74a0c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x74a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x74a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x74a0d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x74a0d7` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 245 | `0x74a0d7` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x74a0d7` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x74a0d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x74a0d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x74a0d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x74a0d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x74a0d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x74a0dc` | **COPY** | `(unique, 0x100002fd, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x74a0e7` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x74a0e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x74a0e7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002fd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x74a0e7` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x100002b4, 4), (ram, 0xc924ac, 4), (ram, 0xc924...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x74a0e7` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x100002b8, 4), (ram, 0xc924dc, 4), (ram, 0xc924...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x74a0e7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002bc, 4), (ram, 0xc97b24, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x74a0e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002c0, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x74a0e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002c4, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x74a0e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002c8, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x74a0e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002b0, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x74a0e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x74a0eb` | **CALL** | `` | `(ram, 0x7f01a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 265 | `0x74a0eb` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x74a0eb` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x74a0eb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x74a0eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x74a0eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x74a0eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x74a0eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x74a0f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x74a0f9` | **CBRANCH** | `` | `(ram, 0x74a1a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x74a105` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000277, 4), (register, 0...` | Direct function call |
| 275 | `0x74a105` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x74a105` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x74a105` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x74a105` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x74a105` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x74a105` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x74a105` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x74a105` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x74a10a` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 284 | `0x74a10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x74a10a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x74a10d` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 287 | `0x74a10d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x74a113` | **INT_EQUAL** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001c4, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x74a115` | **CBRANCH** | `` | `(ram, 0x74a12f, 1), (unique, 0x100001c8, 1)` | Conditional branch based on boolean condition |
| 290 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(unique, 0x10000309, 4), (unique, 0x1000030d, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001cd, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001ed, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001f1, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001f5, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x74a115` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x74a115` | **COPY** | `(unique, 0x10000309, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x74a117` | **LOAD** | `(unique, 0x10000379, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4)` | Load value from memory address |
| 300 | `0x74a117` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x74a119` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4), (const, 0xfffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x74a11d` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x6600, 4)` | Direct function call |
| 303 | `0x74a11d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x100001c9, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x74a11d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x100001cd, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x74a11d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001d1, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x74a11d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001ed, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x74a11d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f1, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x74a11d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001f5, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x74a11d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001f9, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x74a125` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x74a127` | **CBRANCH** | `` | `(ram, 0x74a12f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 312 | `0x74a127` | **COPY** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x74a12f` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 314 | `0x74a12f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x74a12f` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x100001c9, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x74a12f` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x100001cd, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x74a12f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001d1, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x74a12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001ed, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x74a12f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f1, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x74a12f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001f5, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x74a12f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001f9, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x74a12f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x74a132` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 324 | `0x74a132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x74a135` | **INT_EQUAL** | `(unique, 0x10000201, 1)` | `(unique, 0x100001fd, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x74a137` | **CBRANCH** | `` | `(ram, 0x74a15d, 1), (unique, 0x10000201, 1)` | Conditional branch based on boolean condition |
| 327 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000311, 4), (unique, 0x10000315, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x10000206, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x10000222, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x74a137` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x74a137` | **COPY** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x74a143` | **LOAD** | `(unique, 0x10000385, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fd, 4)` | Load value from memory address |
| 337 | `0x74a143` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x74a145` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000389, 4), (unique, 0x100002a3, 4)` | Integer addition |
| 339 | `0x74a145` | **INT_SUB** | `(unique, 0x100002a3, 4)` | `(const, 0xfffffffc, 4), (unique, 0x10000206, 4)` | Integer subtraction |
| 340 | `0x74a145` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x74a14b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a1c0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 342 | `0x74a14b` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000202, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x74a14b` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x10000206, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x74a14b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000020a, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x74a14b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000222, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x74a14b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000226, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x74a14b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000022a, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x74a14b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000022e, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x74a153` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 350 | `0x74a155` | **CBRANCH** | `` | `(ram, 0x74a15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 351 | `0x74a155` | **COPY** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x74a15d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x14, ...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x74a15d` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x100002d1, 4), (ram, 0xc924ac, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x74a15d` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x100002d5, 4), (ram, 0xc924dc, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x74a15d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002d9, 4), (ram, 0xc97b24, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x74a15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002dd, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x74a15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002e1, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x74a15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002e5, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x74a15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002e9, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x74a165` | **CALL** | `` | `(ram, 0x749bb0, 8), (register, 0x14, 4), (unique, 0x10000...` | Direct function call |
| 361 | `0x74a165` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x74a165` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x74a165` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x74a165` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x74a165` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x74a165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x74a165` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x74a165` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0x74a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x74a16a` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 370 | `0x74a16a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x74a16a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x74a170` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x74a172` | **CBRANCH** | `` | `(ram, 0x74a17d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x74a175` | **CALL** | `` | `(ram, 0x7f08a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 375 | `0x74a175` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74a175` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x74a175` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x74a175` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x74a175` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x74a175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x74a175` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x74a17d` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x74a17d` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x74a17d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x74a17d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x74a17d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x74a17d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x74a17d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x74a189` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc924ac, 4), (const, 0x4, 4)` | Integer addition |
| 390 | `0x74a189` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 391 | `0x74a189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 392 | `0x74a189` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x74a18e` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 394 | `0x74a18e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x74a18e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 396 | `0x74a18e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x74a18e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x74a18e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x74a18e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x74a18e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x74a18e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x74a18e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x74a18e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x74a197` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x74a197` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x74a197` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x74a19a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x74a1a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 409 | `0x74a1a0` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 410 | `0x74a1a0` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 411 | `0x74a1a0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x74a1a1` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 413 | `0x74a1a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x74a1a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x74a1ab` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 416 | `0x74a1ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 417 | `0x74a1ab` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x74a1ab` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x74a1ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x74a1ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x74a1ae` | **CALL** | `` | `(ram, 0x808770, 8), (unique, 0x1000027b, 4), (register, 0...` | Direct function call |
| 422 | `0x74a1ae` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x74a1ae` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x74a1ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x74a1ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x74a1ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x74a1ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x74a1ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x74a1ae` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 430 | `0x74a1b6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x74a1bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 432 | `0x74a1bf` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 433 | `0x74a1bf` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 434 | `0x74a1bf` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |