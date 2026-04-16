# P-code Listing: `FUN_0059eb70`

> **Function:** `FUN_0059eb70` | **Entry:** `0x59eb70` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00533ed0` | `0x533ed0` | — | [method.md](../FUN_00533ed0_0x533ed0/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00533fb0` | `0x533fb0` | — | [method.md](../FUN_00533fb0_0x533fb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59eb73` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x59eb73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59eb73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59eb7b` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x81, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x59eb81` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x59eb81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 6 | `0x59eb81` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x59eb81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x59eb84` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x59eb84` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x59eb84` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2000, 4)` | Bitwise OR |
| 11 | `0x59eb84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 12 | `0x59eb84` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x59eb84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59eb8b` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x59eb8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x59eb8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x59eb93` | **CALL** | `` | `(ram, 0x533ed0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0x59eb93` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x59eb98` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x59eb98` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x59eb98` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 22 | `0x59eb98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 23 | `0x59eb98` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x59eb98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x59eb9f` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x59eb9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x59eb9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x59eba2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x59eba4` | **CBRANCH** | `` | `(ram, 0x59ebc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x59eba6` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x59eba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x59eba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x59eba9` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x59eba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x59eba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x59ebac` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 37 | `0x59ebaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x59ebb2` | **CBRANCH** | `` | `(ram, 0x59ebbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x59ebb4` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 40 | `0x59ebb4` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x59ebb9` | **BRANCH** | `` | `(ram, 0x59ebc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x59ebbe` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 43 | `0x59ebbe` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x59ebc3` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x59ebc5` | **CALL** | `` | `(ram, 0x533fb0, 8)` | Direct function call |
| 46 | `0x59ebc5` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x59ebca` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 48 | `0x59ebca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x59ebca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x59ebcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x59ebcf` | **CBRANCH** | `` | `(ram, 0x59ec27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x59ebd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x59ebd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x59ebda` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x59ebde` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 56 | `0x59ebde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 57 | `0x59ebde` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 58 | `0x59ebde` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x59ebe2` | **CBRANCH** | `` | `(ram, 0x59ebe8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x59ebe4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x59ebe6` | **BRANCH** | `` | `(ram, 0x59ebef, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x59ebe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x59ebea` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x59ebed` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 65 | `0x59ebef` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 66 | `0x59ebef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x59ebef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x59ebef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x59ebf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x59ebf4` | **CBRANCH** | `` | `(ram, 0x59ec26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x59ebf6` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 72 | `0x59ebf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x59ebf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x59ebf9` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 75 | `0x59ebf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x59ebf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x59ebfc` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 78 | `0x59ebfe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x59ec05` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 80 | `0x59ec07` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 81 | `0x59ec07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 82 | `0x59ec07` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x59ec07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x59ec0a` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 85 | `0x59ec0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x59ec0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x59ec0d` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 88 | `0x59ec0f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x59ec14` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 90 | `0x59ec16` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 91 | `0x59ec16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 92 | `0x59ec16` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x59ec16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x59ec19` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 95 | `0x59ec19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x59ec19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x59ec1c` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 98 | `0x59ec1e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x59ec21` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 100 | `0x59ec23` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 101 | `0x59ec23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 102 | `0x59ec23` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x59ec23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x59ec27` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 105 | `0x59ec27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x59ec27` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x59ec27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x59ec2a` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 109 | `0x59ec2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 110 | `0x59ec2a` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x59ec2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x59ec2d` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 113 | `0x59ec2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x59ec2d` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x59ec2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x59ec36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x59ec36` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |