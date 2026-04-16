# P-code Listing: `FUN_0074f610`

> **Function:** `FUN_0074f610` | **Entry:** `0x74f610` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00758bc0` | `0x758bc0` | — | [method.md](../FUN_00758bc0_0x758bc0/method.md) | No |
| `FUN_0074e150` | `0x74e150` | — | [method.md](../FUN_0074e150_0x74e150/method.md) | No |
| `FUN_0074eca0` | `0x74eca0` | — | [method.md](../FUN_0074eca0_0x74eca0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_0074ed50` | `0x74ed50` | — | [method.md](../FUN_0074ed50_0x74ed50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f621` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x74f621` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x74f621` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74f62d` | **LOAD** | `(unique, 0x1000010f, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4 | `0x74f62d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x74f630` | **INT_EQUAL** | `(unique, 0x100000f7, 1)` | `(unique, 0x100000f3, 4), (unique, 0x7400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x74f632` | **CBRANCH** | `` | `(ram, 0x74f670, 1), (unique, 0x100000f7, 1)` | Conditional branch based on boolean condition |
| 7 | `0x74f632` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x74f634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x74f634` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x74f637` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x74f63a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x74f63c` | **CBRANCH** | `` | `(ram, 0x74f646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x74f63e` | **LOAD** | `(unique, 0x10000123, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| 14 | `0x74f63e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x74f646` | **LOAD** | `(unique, 0x10000113, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x74f646` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x74f646` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x74f649` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x74f64d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 20 | `0x74f64d` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x74f64d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x74f64f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x74f652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x74f652` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x74f655` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x74f655` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x74f655` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74f655` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74f655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x74f663` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 31 | `0x74f663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 32 | `0x74f663` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x74f667` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 34 | `0x74f667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x74f667` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 36 | `0x74f667` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x74f667` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74f667` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x74f670` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 40 | `0x74f670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x74f670` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x74f670` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x74f670` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x74f674` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x74f676` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x74f678` | **CBRANCH** | `` | `(ram, 0x74f6ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x74f678` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x74f67a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 49 | `0x74f67a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 50 | `0x74f67a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x74f67a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x74f67a` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x74f67a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x74f67d` | **CBRANCH** | `` | `(ram, 0x74f69d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x74f67f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x74f67f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x74f682` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x74f684` | **CBRANCH** | `` | `(ram, 0x74f696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x74f687` | **CALL** | `` | `(ram, 0x758bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 60 | `0x74f687` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74f687` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x74f68f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x74f68f` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x74f68f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x74f68f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x74f696` | **LOAD** | `(unique, 0x1000012f, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x74f696` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x74f696` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x74f696` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x74f696` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d3, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 71 | `0x74f696` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x74f69a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 73 | `0x74f69b` | **BRANCH** | `` | `(ram, 0x74f6aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x74f69f` | **LOAD** | `(unique, 0x1000012b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x74f69f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x74f69f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x74f6a2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x74f6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x74f6a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x74f6a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x74f6a6` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x74f6a6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000eb, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x74f6aa` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 84 | `0x74f6aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x74f6aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x74f6aa` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x74f6aa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x74f6ac` | **CBRANCH** | `` | `(ram, 0x74f67a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 89 | `0x74f6ac` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x74f6ae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x74f6ae` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x74f6ae` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x74f6b2` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 94 | `0x74f6b2` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x74f6b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x74f6b7` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 97 | `0x74f6b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x74f6b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x74f6bd` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 100 | `0x74f6bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x74f6bf` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 102 | `0x74f6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x74f6bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x74f6c3` | **CBRANCH** | `` | `(ram, 0x74f6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x74f6c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x74f6c7` | **CBRANCH** | `` | `(ram, 0x74f6d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x74f6ca` | **CALL** | `` | `(ram, 0x74eca0, 8), (unique, 0x17200, 4)` | Direct function call |
| 108 | `0x74f6ca` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x74f6ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x74f6d2` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x74f6d2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x74f6d8` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100000ab, 4), (stack, 0x4, 4)` | Direct function call |
| 113 | `0x74f6d8` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x74f6d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x74f6d8` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x8d62d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x74f6e4` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 117 | `0x74f6e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x74f6e4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 119 | `0x74f6e4` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x74f6e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74f6e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x74f6ed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x74f6fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x74f6fa` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 125 | `0x74f6fa` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x74f6fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x74f6fd` | **CBRANCH** | `` | `(ram, 0x74f708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x74f700` | **CALL** | `` | `(ram, 0x74ed50, 8), (unique, 0x17200, 4)` | Direct function call |
| 129 | `0x74f700` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x74f700` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x74f708` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x74f708` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x74f70e` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100000af, 4), (stack, 0x4, 4)` | Direct function call |
| 134 | `0x74f70e` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x74f70e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x74f70e` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x8d62d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x74f719` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 138 | `0x74f719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x74f719` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 140 | `0x74f719` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x74f719` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x74f719` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x74f722` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x74f72f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x74f72f` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 146 | `0x74f72f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |