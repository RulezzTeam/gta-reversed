# P-code Listing: `FUN_00586110`

> **Function:** `FUN_00586110` | **Entry:** `0x586110` | **Total ops:** 514

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00584d90` | `0x584d90` | — | [method.md](../FUN_00584d90_0x584d90/method.md) | No |
| `FUN_00734940` | `0x734940` | — | [method.md](../FUN_00734940_0x734940/method.md) | No |
| `FUN_00585040` | `0x585040` | — | [method.md](../FUN_00585040_0x585040/method.md) | No |
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00727890` | `0x727890` | — | [method.md](../FUN_00727890_0x727890/method.md) | No |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float[5] | float[5 | — |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586127` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x58612e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x586130` | **CALL** | `` | `(ram, 0x584d90, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 3 | `0x586130` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x586130` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x586130` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x586130` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x586130` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x586130` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x586130` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x586130` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x586130` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x586138` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x58613a` | **COPY** | `(unique, 0x1000033e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x58613e` | **CBRANCH** | `` | `(ram, 0x586145, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x586143` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 23 | `0x586143` | **CBRANCH** | `` | `(ram, 0x58614a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x586145` | **COPY** | `(unique, 0x1000033d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x58614a` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x58614a` | **MULTIEQUAL** | `(unique, 0x10000337, 1)` | `(unique, 0x1000033e, 1), (unique, 0x1000033d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x58614c` | **CBRANCH** | `` | `(ram, 0x586155, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x58614e` | **COPY** | `(unique, 0x1000033c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x586153` | **BRANCH** | `` | `(ram, 0x5861c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x586158` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 31 | `0x586158` | **CBRANCH** | `` | `(ram, 0x586161, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x58615a` | **COPY** | `(unique, 0x1000033b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x58615f` | **BRANCH** | `` | `(ram, 0x5861c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x586165` | **BOOL_NEGATE** | `(unique, 0x10000339, 1)` | `(unique, 0x10000337, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 35 | `0x586167` | **CBRANCH** | `` | `(ram, 0x5861c1, 1), (unique, 0x10000339, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x58616e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x586170` | **CBRANCH** | `` | `(ram, 0x5861c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x586176` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 39 | `0x586176` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 40 | `0x586179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 41 | `0x586179` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(const, 0x0, 4), (const, 0xba8478, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x586179` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000033f, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x586180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x586183` | **CBRANCH** | `` | `(ram, 0x586509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x58618f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x58618f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x586192` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x586192` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x586192` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 50 | `0x586192` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x586196` | **CBRANCH** | `` | `(ram, 0x58619c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x586198` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x58619a` | **BRANCH** | `` | `(ram, 0x5861a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x58619c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x5861a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 56 | `0x5861a1` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 57 | `0x5861a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5861a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 59 | `0x5861a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x5861a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x5861a8` | **CBRANCH** | `` | `(ram, 0x586509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5861af` | **CALL** | `(unique, 0x1000045f, 4)` | `(ram, 0x734940, 8), (unique, 0x17200, 4)` | Direct function call |
| 63 | `0x5861af` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5861af` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5861af` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5861af` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5861af` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5861af` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5861af` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5861af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5861af` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5861af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5861b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x5861bb` | **CBRANCH** | `` | `(ram, 0x586509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5861c1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4), (ram, 0xba8308, 4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4), (ram, 0xba830c, 4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4), (ram, 0xbaa248, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5861c1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5861c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5861c1` | **MULTIEQUAL** | `(unique, 0x10000338, 1)` | `(unique, 0x1000033c, 1), (unique, 0x1000033b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x5861c6` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(stack, 0xffffffffffffff00, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x5861d4` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(stack, 0xffffffffffffff04, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x5861e4` | **FLOAT_DIV** | `(unique, 0x100001ac, 4)` | `(const, 0x3f800000, 4), (ram, 0xba8314, 4)` | Floating-point division |
| | | | | | |
| 103 | `0x5861f0` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000194, 4), (unique, 0x100001ac, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x5861f4` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001a0, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x5861fe` | **FLOAT_MULT** | `(unique, 0x1000029c, 4)` | `(ram, 0xba830c, 4), (unique, 0x100001b4, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x586202` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0x100001b0, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x586208` | **FLOAT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002b8, 4), (unique, 0x1000029c, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x58620e` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(unique, 0x100001b4, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x586216` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(unique, 0x100001b0, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x58621c` | **FLOAT_SUB** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002a8, 4)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x586226` | **FLOAT_SUB** | `(unique, 0x10000290, 4)` | `(stack, 0xffffffffffffff08, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 112 | `0x586230` | **FLOAT_SUB** | `(unique, 0x10000284, 4)` | `(stack, 0xffffffffffffff0c, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x58623a` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001ac, 4), (unique, 0x10000290, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x586240` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001ac, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x58624c` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(ram, 0xba830c, 4), (unique, 0x100001bc, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x586252` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x100001b8, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x586258` | **FLOAT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x10000274, 4), (unique, 0x10000254, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x58625e` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x100001bc, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x586268` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x100001b8, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x58626e` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (unique, 0x10000260, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x586278` | **FLOAT_SUB** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffff10, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x586282` | **FLOAT_SUB** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffff14, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 123 | `0x58628c` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x10000248, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x586292` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001ac, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x58629e` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(ram, 0xba830c, 4), (unique, 0x100001c4, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x5862a4` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0x100001c0, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x5862aa` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x1000022c, 4), (unique, 0x1000020c, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x5862b0` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0x100001c4, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x5862ba` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x100001c0, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x5862c0` | **FLOAT_SUB** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000218, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x5862ca` | **FLOAT_SUB** | `(unique, 0x10000200, 4)` | `(stack, 0xffffffffffffff18, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x5862d4` | **FLOAT_SUB** | `(unique, 0x100002d4, 4)` | `(stack, 0xffffffffffffff1c, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x5862e4` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001ac, 4), (unique, 0x10000200, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x5862ea` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100002d4, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x5862f4` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(ram, 0xba830c, 4), (unique, 0x100001e0, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x5862f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x5862fc` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x586303` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x58630b` | **FLOAT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001e4, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x586311` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001e0, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x586319` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001c8, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x58631f` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001d0, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x586325` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x585040, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 144 | `0x586325` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x586325` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x586325` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x586325` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x586325` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x586325` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x586325` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x586325` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100002b4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100002a4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000270, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x1000025c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000228, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000214, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100001e8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x586325` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100001d4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x58632f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x586331` | **CBRANCH** | `` | `(ram, 0x586508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x586337` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 163 | `0x586337` | **CBRANCH** | `` | `(ram, 0x58641a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x58633d` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 165 | `0x586348` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xc, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 166 | `0x58634a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 167 | `0x586354` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x586358` | **INT2FLOAT** | `(unique, 0x1000009d, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 169 | `0x586360` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(unique, 0x1000009d, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x58636a` | **INT2FLOAT** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 171 | `0x58636e` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a9, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 172 | `0x586378` | **BRANCH** | `` | `(ram, 0x586380, 1)` | Unconditional jump to target address |
| 173 | `0x586378` | **COPY** | `(unique, 0x10000453, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x586380` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x586380` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000453, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x586380` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x586380` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x586380` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x586380` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x586380` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x586380` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x586380` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x586380` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x586380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x586386` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x586386` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(unique, 0x10000463, 4), (register, 0x8, 4)` | Integer addition |
| 194 | `0x586386` | **CAST** | `(unique, 0x10000463, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| 195 | `0x586386` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x58638d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 197 | `0x58638d` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(ram, 0xba8308, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x586396` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 199 | `0x586396` | **FLOAT_MULT** | `(unique, 0x100002fa, 4)` | `(ram, 0xba830c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 200 | `0x586396` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 201 | `0x586396` | **PTRSUB** | `(unique, 0x1000040b, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x586396` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000407, 4)` | Integer addition |
| 203 | `0x586396` | **CAST** | `(unique, 0x1000046b, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| 204 | `0x586396` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x58639d` | **FLOAT_SUB** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002fa, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x58639f` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(unique, 0x100002e6, 4), (ram, 0xba8314, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x5863a5` | **FLOAT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ea, 4), (ram, 0xbaa248, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x5863ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 209 | `0x5863ab` | **PTRSUB** | `(unique, 0x10000383, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x5863ab` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x10000473, 4), (register, 0x8, 4)` | Integer addition |
| 211 | `0x5863ab` | **CAST** | `(unique, 0x10000473, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| 212 | `0x5863ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5863b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 214 | `0x5863b5` | **FLOAT_MULT** | `(unique, 0x1000030e, 4)` | `(ram, 0xba830c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x5863b7` | **PTRSUB** | `(unique, 0x10000393, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x5863b7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000393, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x5863c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 218 | `0x5863c5` | **FLOAT_MULT** | `(unique, 0x10000326, 4)` | `(ram, 0xba8308, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 219 | `0x5863c5` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x5863c5` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x5863c5` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000047b, 4), (unique, 0x10000417, 4)` | Integer addition |
| 222 | `0x5863c5` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 223 | `0x5863c5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x5863cc` | **FLOAT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x10000326, 4), (unique, 0x1000030e, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x5863ce` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(unique, 0x10000312, 4), (ram, 0xba8314, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x5863d4` | **FLOAT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000316, 4), (ram, 0xbaa24c, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x5863da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 228 | `0x5863da` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 229 | `0x5863da` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x5863da` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4), (unique, 0x10000427, 4)` | Integer addition |
| 231 | `0x5863da` | **CAST** | `(unique, 0x10000483, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| 232 | `0x5863da` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5863de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x5863de` | **PTRSUB** | `(unique, 0x100003c3, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x5863de` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (register, 0x8, 4)` | Integer addition |
| 236 | `0x5863de` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| 237 | `0x5863de` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5863e2` | **FLOAT_SUB** | `(unique, 0x100000b9, 4)` | `(unique, 0xa900, 4), (unique, 0x10000099, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x5863e6` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x5863ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100000...` | Store value to memory address |
| 241 | `0x5863ec` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x5863ec` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x10000493, 4), (register, 0x8, 4)` | Integer addition |
| 243 | `0x5863ec` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| 244 | `0x5863ec` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5863f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 246 | `0x5863f3` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 247 | `0x5863f3` | **PTRSUB** | `(unique, 0x1000043b, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x5863f3` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x1000049b, 4), (unique, 0x10000437, 4)` | Integer addition |
| 249 | `0x5863f3` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| 250 | `0x5863f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5863f7` | **FLOAT_SUB** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (unique, 0x100000a5, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x5863fb` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (const, 0xbb03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x586401` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100000...` | Store value to memory address |
| 254 | `0x586401` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 255 | `0x586401` | **PTRSUB** | `(unique, 0x1000044b, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x586401` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004a3, 4), (unique, 0x10000447, 4)` | Integer addition |
| 257 | `0x586401` | **CAST** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| 258 | `0x586401` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x586408` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7d00, 4), (unique, 0x7d00, 4)` | Direct function call |
| 260 | `0x586408` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x586408` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x586408` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x586408` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x586408` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x586408` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x586408` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x586408` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x586408` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x586408` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x586410` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 278 | `0x586413` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 279 | `0x586413` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x586414` | **CBRANCH** | `` | `(ram, 0x586380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x58641a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x58641a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x586420` | **CBRANCH** | `` | `(ram, 0x586462, 1), (unique, 0x10000338, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x58642c` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 299 | `0x58642c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x58642c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 301 | `0x58642c` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x58642c` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x58642c` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58642c` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58642c` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x58642c` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x58642c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x58642c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58642c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58642c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x586447` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x6f, 4), (const, 0x89, 4), (...` | Direct function call |
| 319 | `0x586447` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x586447` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x586447` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x586447` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x586447` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x586447` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x586447` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x586447` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x586447` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x58645d` | **BRANCH** | `` | `(ram, 0x5864ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x586467` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x586469` | **CBRANCH** | `` | `(ram, 0x5864ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x586475` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 339 | `0x586475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x586475` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 341 | `0x586475` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x586475` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x586475` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x586475` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x586475` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x586475` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x586475` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x586475` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x586475` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x586475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x586493` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xcc, 4), (const, 0xcc, 4), (...` | Direct function call |
| 359 | `0x586493` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x586493` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x586493` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x586493` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x586493` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x586493` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x586493` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x586493` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x586493` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x5864a9` | **BRANCH** | `` | `(ram, 0x5864ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x5864ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 377 | `0x5864b6` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 378 | `0x5864b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x5864b6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 380 | `0x5864b6` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5864b6` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5864b6` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5864b6` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5864b6` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5864b6` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5864b6` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5864b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5864b6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5864b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x5864d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 398 | `0x5864d4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5864d4` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5864d4` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5864d4` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5864d4` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5864d4` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5864d4` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5864d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5864d4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5864ea` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5864ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5864ea` | **PTRSUB** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 432 | `0x5864ea` | **PTRSUB** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x5864eb` | **CALL** | `` | `(ram, 0x727890, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 434 | `0x5864eb` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5864eb` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5864eb` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5864eb` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5864eb` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5864eb` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5864eb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5864eb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5864eb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x5864f6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 451 | `0x5864f6` | **CBRANCH** | `` | `(ram, 0x586508, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x586500` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x5, 4), (unique, 0x10000343,...` | Direct function call |
| 453 | `0x586500` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x586500` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x586500` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x586500` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x586500` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x586500` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x586500` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x586500` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x586500` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x586500` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(const, 0x0, 4), (const, 0xc80468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x586509` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x586509` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x586509` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x586509` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x586509` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x586509` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x586509` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x586509` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x586512` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 479 | `0x586512` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 480 | `0x586512` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 481 | `0x586512` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 482 | `0x586512` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 483 | `0x586512` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 484 | `0x586512` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |
| 485 | `0x586512` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 486 | `0x586512` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 487 | `0x586512` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 488 | `0x586512` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 489 | `0x586512` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 490 | `0x586512` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 491 | `0x586512` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 492 | `0x586512` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |
| 493 | `0x586512` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 494 | `0x586512` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 495 | `0x586512` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 496 | `0x586512` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 497 | `0x586512` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 498 | `0x586512` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 499 | `0x586512` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 500 | `0x586512` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 501 | `0x586512` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |
| 502 | `0x586512` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 503 | `0x586512` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 504 | `0x586512` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 505 | `0x586512` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 506 | `0x586512` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 507 | `0x586512` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 508 | `0x586512` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 509 | `0x586512` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 510 | `0x586512` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |
| 511 | `0x586512` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 512 | `0x586512` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 513 | `0x586512` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |