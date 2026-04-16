# P-code Listing: `FUN_007f7540`

> **Function:** `FUN_007f7540` | **Entry:** `0x7f7540` | **Total ops:** 229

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f755b` | **CBRANCH** | `` | `(ram, 0x7f7577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f755d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000003a, 4), (const, 0x5, 4)` | Integer addition |
| 3 | `0x7f755d` | **INT_MULT** | `(unique, 0x1000003a, 4)` | `(ram, 0xc9bee0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x7f7561` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x7f756c` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 6 | `0x7f756c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7f756c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c48, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x7f756c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f756c` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f756c` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f756c` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f756c` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f756c` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f756c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7f7575` | **BRANCH** | `` | `(ram, 0x7f758d, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x7f7577` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000004a, 4), (const, 0x5, 4)` | Integer addition |
| 17 | `0x7f7577` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(ram, 0xc9bee0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x7f7580` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x7f7584` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 20 | `0x7f7584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x7f7584` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 22 | `0x7f7584` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f7584` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f7584` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f7584` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f7584` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f7584` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f7584` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0x1040411, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f7584` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7f758d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7f758d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7f758d` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7f758d` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7f758d` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7f758d` | **MULTIEQUAL** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7f759e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x7f75a2` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 38 | `0x7f75a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7f75a2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 40 | `0x7f75a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f75a2` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f75a2` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f75a2` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f75a2` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(register, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f75a2` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f75a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7f75ab` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(ram, 0xc97c48, 4), (const, 0xc, 4)` | Integer addition |
| 48 | `0x7f75ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7f75ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7f75be` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 51 | `0x7f75c5` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(ram, 0xc97c48, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x7f75c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x7f75c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f75c5` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f75c5` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f75c5` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f75c5` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f75c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7f75c8` | **COPY** | `(ram, 0xc97c40, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7f75d2` | **BRANCH** | `` | `(ram, 0x7f75da, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x7f75d4` | **COPY** | `(ram, 0xc97c40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7f75da` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7f75da` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7f75da` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f75da` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7f75da` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f75da` | **MULTIEQUAL** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x7f75df` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x884788, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x7f75e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 70 | `0x7f75e3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7f75e3` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7f75e3` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7f75e3` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7f75e3` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7f75e3` | **MULTIEQUAL** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7f75e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x7f75f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x7f75f5` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 79 | `0x7f75f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7f75f5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 81 | `0x7f75f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7f75f5` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f75f5` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f75f5` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f75f5` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f75f5` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f75f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7f7604` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7f760f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 90 | `0x7f760f` | **CBRANCH** | `` | `(ram, 0x7f76c4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7f7615` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7f7615` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7f7615` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7f7615` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7f7615` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7f7615` | **MULTIEQUAL** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7f7615` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7f761e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x7f7620` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc97c40, 4), (const, 0x14, 4)` | Integer multiplication |
| 100 | `0x7f7620` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc97c48, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 101 | `0x7f762a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x7f762f` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 103 | `0x7f762f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7f762f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 105 | `0x7f762f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f762f` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f762f` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f762f` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f762f` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f762f` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f762f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7f763d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7f7644` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (ram, 0xc97c40, 4)` | Signed integer less-than (<) |
| 114 | `0x7f7644` | **CBRANCH** | `` | `(ram, 0x7f7674, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7f7649` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc97c40, 4), (const, 0x14, 4)` | Integer multiplication |
| 116 | `0x7f7649` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(ram, 0xc97c48, 4), (unique, 0x6a00, 4)` | Integer addition |
| 117 | `0x7f7649` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 118 | `0x7f7649` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7f764c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc97c40, 4), (const, 0x14, 4)` | Integer multiplication |
| 120 | `0x7f764c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc97c48, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 121 | `0x7f764f` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(ram, 0xc97c48, 4), (const, 0x20, 4)` | Integer addition |
| 122 | `0x7f764f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7f7652` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7f7652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 125 | `0x7f7652` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7f7652` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7f7652` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7f7655` | **CBRANCH** | `` | `(ram, 0x7f7666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7f7657` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 130 | `0x7f7657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7f7657` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7f765a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x7f765a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 134 | `0x7f765a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7f765d` | **CBRANCH** | `` | `(ram, 0x7f7666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7f765f` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 137 | `0x7f765f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7f765f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7f7662` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 140 | `0x7f7662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x7f7664` | **CBRANCH** | `` | `(ram, 0x7f7670, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7f7666` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 143 | `0x7f7667` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7f766c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (ram, 0xc97c40, 4)` | Signed integer less-than (<) |
| 145 | `0x7f766c` | **CBRANCH** | `` | `(ram, 0x7f7652, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7f7672` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (ram, 0xc97c40, 4)` | Signed integer less-than (<) |
| 147 | `0x7f7672` | **CBRANCH** | `` | `(ram, 0x7f768c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7f7677` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97c48, 4), (const, 0x10, 4)` | Integer addition |
| 149 | `0x7f7677` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xc97c40, 4), (const, 0x14, 4)` | Integer multiplication |
| 150 | `0x7f7677` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 151 | `0x7f7677` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 152 | `0x7f7677` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f7677` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f7677` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f7677` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f7677` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f7677` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f7677` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7f7684` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc97c40, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 160 | `0x7f768a` | **BRANCH** | `` | `(ram, 0x7f76a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x7f768c` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x7f768c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7f768c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7f7692` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97c48, 4), (const, 0x8, 4)` | Integer addition |
| 165 | `0x7f7692` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 166 | `0x7f7692` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 167 | `0x7f7692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 168 | `0x7f7692` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7f7696` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97c48, 4), (const, 0x8, 4)` | Integer addition |
| 170 | `0x7f7696` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 171 | `0x7f7696` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 172 | `0x7f7696` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7f769a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 174 | `0x7f769c` | **CBRANCH** | `` | `(ram, 0x7f76ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7f769e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x7f769e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f769e` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7f769e` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f769e` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7f769e` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f769e` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x7f76ab` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7f76ab` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7f76ab` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7f76ab` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (register, 0x0, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7f76ab` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7f76ab` | **MULTIEQUAL** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x7f76b7` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 189 | `0x7f76be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 190 | `0x7f76be` | **CBRANCH** | `` | `(ram, 0x7f7615, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7f76c4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7f76c4` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7f76c4` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7f76c4` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7f76c4` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7f76c4` | **MULTIEQUAL** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7f76c4` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x7f76d1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x884793, 4), (unique, 0x10000138, 4)` | Signed integer less-than (<) |
| 199 | `0x7f76d1` | **CBRANCH** | `` | `(ram, 0x7f75e3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7f76d1` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7f76dd` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc9bee0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 202 | `0x7f76e0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc97c40, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 203 | `0x7f76e0` | **CBRANCH** | `` | `(ram, 0x7f7703, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7f76eb` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xc97c40, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 205 | `0x7f76f5` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 206 | `0x7f76f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x7f76f5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c48, 4), (register, 0x0,...` | Indirect (virtual/computed) function call |
| 208 | `0x7f76f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f76f5` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7f76f5` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f76f5` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f76f5` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f76f5` | **INDIRECT** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7f76f5` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0x1040411, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x7f76f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7f7703` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7f7703` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7f7703` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7f7703` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7f7703` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7f7703` | **MULTIEQUAL** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4), (ram, 0xc9bee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x7f770a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 223 | `0x7f770a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 224 | `0x7f770a` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 225 | `0x7f770a` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 226 | `0x7f770a` | **COPY** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4)` | Direct copy/assignment of a value |
| 227 | `0x7f770a` | **COPY** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4)` | Direct copy/assignment of a value |
| 228 | `0x7f770a` | **COPY** | `(ram, 0xc9bee0, 4)` | `(ram, 0xc9bee0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |