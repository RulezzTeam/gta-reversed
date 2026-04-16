# P-code Listing: `FUN_00408e20`

> **Function:** `FUN_00408e20` | **Entry:** `0x408e20` | **Total ops:** 327

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| short * | short | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c58` | `DAT_008e4c58` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e4c58/code.c) | [references.md](../../data/globals/DAT_008e4c58/references.md) |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408e20` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x408e20` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x408e20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x408e20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x408e20` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x408e20` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x408e20` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x408e20` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x408e20` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x408e20` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x408e20` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x408e20` | **MULTIEQUAL** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d7, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x408e28` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c58, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x408e2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x408e2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x408e33` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x408e37` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x408e39` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x408e3d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x408e41` | **CBRANCH** | `` | `(ram, 0x408e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x408e43` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x408e45` | **BRANCH** | `` | `(ram, 0x408e55, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x408e47` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x408e52` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 24 | `0x408e52` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 25 | `0x408e52` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x408e55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0x8e4c54, 4)` | Integer inequality comparison (!=) |
| 27 | `0x408e55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x408e5b` | **CBRANCH** | `` | `(ram, 0x40901e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x408e5b` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x408e63` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x408e63` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000126, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x408e63` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x408e63` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x408e63` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x408e63` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x408e63` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x408e63` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x408e63` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x408e63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x408e63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x408e63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x408e63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x408e63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x408e63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x408e63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x408e65` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xffb8d9a0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x408e72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x408e75` | **INT_SDIV** | `(unique, 0x100000bd, 4)` | `(unique, 0x1000016e, 4), (const, 0x14, 4)` | Signed integer division |
| 49 | `0x408e75` | **CAST** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x408e7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x408e85` | **CBRANCH** | `` | `(ram, 0x408e8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x408e87` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x408e89` | **BRANCH** | `` | `(ram, 0x408e99, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x408e8b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x408e96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 56 | `0x408e96` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 57 | `0x408e96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x408e99` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x408e9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x408e9f` | **CBRANCH** | `` | `(ram, 0x408eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x408ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ba0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x408ea8` | **CBRANCH** | `` | `(ram, 0x408eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x408eaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000176, 4)` | Load value from memory address |
| 64 | `0x408eaa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 65 | `0x408eaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x408eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x408eaa` | **CAST** | `(unique, 0x10000176, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x408eae` | **CBRANCH** | `` | `(ram, 0x409001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x408eae` | **COPY** | `(unique, 0x10000136, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 70 | `0x408eae` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x408eba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000bd, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 72 | `0x408eba` | **CBRANCH** | `` | `(ram, 0x408f43, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x408ec0` | **LOAD** | `(unique, 0x10000182, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 74 | `0x408ec0` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x408ec0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 76 | `0x408ec0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x408ec7` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0xa, 4)` | Integer addition |
| 78 | `0x408ec7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x408ec7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x408ec7` | **CAST** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| 81 | `0x408ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x408ece` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 83 | `0x408ece` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 84 | `0x408ece` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 85 | `0x408ece` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x946750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x408ed6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x408ed9` | **CBRANCH** | `` | `(ram, 0x408f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x408edb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x408ede` | **CBRANCH** | `` | `(ram, 0x408f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x408ee3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100000bd, 4), (const, 0x14, 4)` | Integer multiplication |
| 91 | `0x408ee3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 92 | `0x408ee3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 93 | `0x408ee3` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x408eec` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 95 | `0x408ef4` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (unique, 0x17000,...` | Direct function call |
| 96 | `0x408ef4` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x408ef4` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x408ef4` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x408ef4` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x408ef4` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x408ef4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x408ef4` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x408ef4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x408ef4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x408ef4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x408ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x408efc` | **BRANCH** | `` | `(ram, 0x409003, 1)` | Unconditional jump to target address |
| 108 | `0x408efc` | **COPY** | `(unique, 0x1000012a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 109 | `0x408efc` | **COPY** | `(unique, 0x10000146, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x408f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x408f03` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 112 | `0x408f03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x408f03` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x408f03` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x408f03` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x408f03` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x408f03` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x408f03` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x408f03` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x408f03` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x408f03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x408f03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x408f03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x408f03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x408f03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x408f06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x408f09` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x408f0f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 129 | `0x408f17` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 130 | `0x408f17` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x408f17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 132 | `0x408f17` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x408f1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x408f22` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x408f28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x408f2b` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x408f36` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4), ...` | Direct function call |
| 138 | `0x408f36` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x408f36` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x408f36` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x408f36` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x408f36` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x408f36` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x408f36` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x408f36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x408f36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x408f36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x408f36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x408f3e` | **BRANCH** | `` | `(ram, 0x409003, 1)` | Unconditional jump to target address |
| 150 | `0x408f3e` | **COPY** | `(unique, 0x1000012e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 151 | `0x408f3e` | **COPY** | `(unique, 0x1000014a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x408f49` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000bd, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 153 | `0x408f49` | **CBRANCH** | `` | `(ram, 0x408fa0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x408f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x408f50` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x408f53` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x100000bd, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| 157 | `0x408f53` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 158 | `0x408f53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 159 | `0x408f53` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x408f5a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 161 | `0x408f5c` | **CBRANCH** | `` | `(ram, 0x408f62, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x408f5e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x408f60` | **BRANCH** | `` | `(ram, 0x408f6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x408f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x408f64` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x1000007c, 4), (const, 0xffff15a0, 4)` | Integer addition |
| 166 | `0x408f64` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x100000bd, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 167 | `0x408f6b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7a00, 4), (const, 0x4, 4)` | Integer multiplication |
| 168 | `0x408f6b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 169 | `0x408f6e` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 170 | `0x408f6e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x408f6e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 172 | `0x408f6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x408f6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x408f72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x408f75` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x408f77` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 177 | `0x408f7f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 178 | `0x408f7f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 179 | `0x408f7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 180 | `0x408f7f` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x408f87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x408f8a` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x408f8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x408f8f` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x408f96` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4), ...` | Direct function call |
| 186 | `0x408f96` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x408f96` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x408f96` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x408f96` | **INDIRECT** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x408f96` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x408f96` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x408f96` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x408f96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x408f96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x408f96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x408f96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x408f9e` | **BRANCH** | `` | `(ram, 0x409003, 1)` | Unconditional jump to target address |
| 198 | `0x408f9e` | **COPY** | `(unique, 0x10000132, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 199 | `0x408f9e` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x408fa6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63e6, 4), (unique, 0x100000bd, 4)` | Signed integer less-than (<) |
| 201 | `0x408fa6` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x408fae` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000bd, 4), (const, 0x649b, 4)` | Signed integer less-than (<) |
| 203 | `0x408fae` | **CBRANCH** | `` | `(ram, 0x408fc2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x408fb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x408fb7` | **CBRANCH** | `` | `(ram, 0x409001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x408fb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4d5c, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x408fc0` | **CBRANCH** | `` | `(ram, 0x409001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x408fc2` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x408fc2` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x408fc2` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x408fc2` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x408fc2` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x408fc2` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x408fc2` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x408fc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x408fc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x408fc2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x408fc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x408fc5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100000bd, 4), (const, 0x14, 4)` | Integer multiplication |
| 220 | `0x408fc5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 221 | `0x408fc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 222 | `0x408fc5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000192, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x408fc5` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x408fc5` | **CAST** | `(unique, 0x10000192, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x408fcd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100000bd, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 226 | `0x408fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x408fda` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x408fda` | **INT_MULT** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 229 | `0x408fda` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4), (unique, 0x1000010c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x408fe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 231 | `0x408fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000193, 4)` | Load value from memory address |
| 232 | `0x408fe0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 233 | `0x408fe0` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x8e4cc8, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x408fe0` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x408fe3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 236 | `0x408fe5` | **CBRANCH** | `` | `(ram, 0x408fed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 237 | `0x408fe5` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 238 | `0x408fe5` | **COPY** | `(unique, 0x10000162, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x408fe9` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x408fe9` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x408fed` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 242 | `0x408fed` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x408fed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x408ff1` | **CBRANCH** | `` | `(ram, 0x409001, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 245 | `0x408ff1` | **COPY** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 246 | `0x408ff1` | **COPY** | `(unique, 0x10000156, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x408ff3` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 248 | `0x408ff7` | **CBRANCH** | `` | `(ram, 0x409001, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 249 | `0x408ff7` | **COPY** | `(unique, 0x1000013e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 250 | `0x408ff7` | **COPY** | `(unique, 0x1000015a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x408ffd` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x408ffd` | **COPY** | `(unique, 0x1000015e, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x409003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (ram, 0x8e4c54, 4)` | Integer inequality comparison (!=) |
| 254 | `0x409003` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x409003` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x409003` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x409003` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x409003` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x409003` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x409003` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x409003` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x409003` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x409003` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x409003` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x409003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x409003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x409003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x409003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x409009` | **CBRANCH** | `` | `(ram, 0x408e63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 270 | `0x409009` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x409013` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x409018` | **CBRANCH** | `` | `(ram, 0x40904a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 273 | `0x409018` | **COPY** | `(unique, 0x1000011a, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x40901e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 275 | `0x40901e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x40901e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x40901e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x40901e` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x40901e` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x40901e` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x40901e` | **MULTIEQUAL** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1), (ram, 0x8e4d5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x40901e` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x40901e` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x40901e` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x40901e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x40901e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x409021` | **CBRANCH** | `` | `(ram, 0x409048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x409028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ba0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x40902a` | **CBRANCH** | `` | `(ram, 0x409048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x40902d` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x40903b` | **COPY** | `(unique, 0x100000d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x409043` | **BRANCH** | `` | `(ram, 0x408e20, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x40904a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 294 | `0x40904a` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 295 | `0x40904a` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 296 | `0x40904a` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 297 | `0x40904a` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 298 | `0x40904a` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 299 | `0x40904a` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 300 | `0x40904a` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 301 | `0x40904a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 302 | `0x40904a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x40904f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 304 | `0x40904f` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 305 | `0x40904f` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 306 | `0x40904f` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 307 | `0x40904f` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 308 | `0x40904f` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 309 | `0x40904f` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 310 | `0x40904f` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 311 | `0x40904f` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 312 | `0x40904f` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 313 | `0x40904f` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 314 | `0x40904f` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 315 | `0x40904f` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 316 | `0x40904f` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 317 | `0x40904f` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 318 | `0x40904f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 319 | `0x40904f` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 320 | `0x40904f` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 321 | `0x40904f` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 322 | `0x40904f` | **COPY** | `(ram, 0x8e4d5c, 1)` | `(ram, 0x8e4d5c, 1)` | Direct copy/assignment of a value |
| 323 | `0x40904f` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 324 | `0x40904f` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 325 | `0x40904f` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 326 | `0x40904f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |