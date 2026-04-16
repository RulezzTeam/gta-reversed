# P-code Listing: `FUN_004ccd70`

> **Function:** `FUN_004ccd70` | **Entry:** `0x4ccd70` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cbd80` | `0x4cbd80` | — | [method.md](../FUN_004cbd80_0x4cbd80/method.md) | No |
| `?` | `0x858304` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4... | /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4   LONG   4   top   ""    8   LONG   4   right   ""    12   LONG   4   bottom   "" } Length: 16 Alignment: 4 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccd78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4ccd7b` | **CBRANCH** | `` | `(ram, 0x4ccd93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4ccd7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x49, 4)` | Direct function call |
| 3 | `0x4ccd7f` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4ccd7f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4ccd7f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4ccd7f` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4ccd7f` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4ccd7f` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4ccd7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4ccd7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4ccd87` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4ccd89` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4ccd89` | **INT_2COMP** | `(unique, 0x10000037, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 14 | `0x4ccd8b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000037, 4), (const, 0xfffffff9, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x4ccd8e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4ccd91` | **BRANCH** | `` | `(ram, 0x4ccdda, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x4ccd93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x4ccd96` | **CBRANCH** | `` | `(ram, 0x4ccddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4ccd9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x4b, 4)` | Direct function call |
| 20 | `0x4ccd9a` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4ccd9a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4ccd9a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4ccd9a` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4ccd9a` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4ccd9a` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4ccd9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ccd9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4ccda2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4ccda4` | **CBRANCH** | `` | `(ram, 0x4ccdaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4ccda6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4b, 4)` | Store value to memory address |
| 31 | `0x4ccda6` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4ccda6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4ccda6` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4ccda6` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ccda6` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4ccda6` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4ccda6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4ccdad` | **BRANCH** | `` | `(ram, 0x4ccddd, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x4ccdb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x4f, 4)` | Direct function call |
| 40 | `0x4ccdb1` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4ccdb1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4ccdb1` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4ccdb1` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4ccdb1` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4ccdb1` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4ccdb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ccdb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4ccdb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x4ccdbb` | **CBRANCH** | `` | `(ram, 0x4ccdc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4ccdbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4f, 4)` | Store value to memory address |
| 51 | `0x4ccdbd` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4ccdbd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4ccdbd` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4ccdbd` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4ccdbd` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4ccdbd` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4ccdbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4ccdc4` | **BRANCH** | `` | `(ram, 0x4ccddd, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x4ccdc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x47, 4)` | Direct function call |
| 60 | `0x4ccdc8` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4ccdc8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4ccdc8` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4ccdc8` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4ccdc8` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ccdc8` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4ccdc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4ccdc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x4ccdd0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x4ccdd2` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4ccdd2` | **INT_2COMP** | `(unique, 0x1000005b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 71 | `0x4ccdd4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 4), (const, 0xfffffffa, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x4ccdd7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Integer addition |
| | | | | | |
| 73 | `0x4ccdda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x4ccdda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4ccdda` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4ccdda` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4ccdda` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4ccdda` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4ccdda` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4ccdda` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4ccdda` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4ccdda` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4ccdda` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4ccdda` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4ccdda` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4ccdda` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4ccdda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4ccdda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4ccdda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x4ccddd` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4ccddd` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4ccddd` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4ccddd` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4ccddd` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4ccddd` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4ccddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4ccddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4ccddd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x4ccde1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d2, 4), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x4ccde1` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4ccde1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4ccde1` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4ccde1` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4ccde1` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4ccde1` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4ccde1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4ccde1` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4ccded` | **CALL** | `` | `(ram, 0x858304, 8), (ram, 0xc97c1c, 4), (register, 0x10, 4)` | Direct function call |
| 109 | `0x4ccded` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4ccded` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4ccded` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4ccded` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4ccded` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4ccded` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4ccded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4ccded` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x4ccdf7` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 118 | `0x4ccdf7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x4ccdf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 120 | `0x4ccdf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4ccdfa` | **CBRANCH** | `` | `(ram, 0x4cce16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4cce00` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 123 | `0x4cce00` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4cce00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 125 | `0x4cce00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4cce03` | **CBRANCH** | `` | `(ram, 0x4cce16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x4cce0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (ram, 0xc97c2c, 4)` | Store value to memory address |
| 128 | `0x4cce0b` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4cce0b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4cce0b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4cce0b` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4cce0b` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4cce0b` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x4cce0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 135 | `0x4cce0d` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4cce0d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4cce0d` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4cce0d` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4cce0d` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4cce0d` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x4cce15` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x4cce15` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 143 | `0x4cce15` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 144 | `0x4cce15` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 145 | `0x4cce15` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 146 | `0x4cce15` | **COPY** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4)` | Direct copy/assignment of a value |
| 147 | `0x4cce15` | **COPY** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4cce1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x4cce1e` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x4cce1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4cce1e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4)` | Indirect (virtual/computed) function call |
| 152 | `0x4cce1e` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4cce1e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4cce1e` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4cce1e` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4cce1e` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4cce1e` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4cce1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4cce2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x4cce3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4cce3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x4cce3f` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 163 | `0x4cce3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4cce3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4cce43` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 166 | `0x4cce43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4cce43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4cce48` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 169 | `0x4cce48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x4cce48` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 171 | `0x4cce48` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4cce48` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4cce48` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4cce48` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4cce48` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4cce48` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4cce48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4cce4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8876017c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x4cce50` | **CBRANCH** | `` | `(ram, 0x4cce56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4cce52` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 181 | `0x4cce54` | **CBRANCH** | `` | `(ram, 0x4cce0d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4cce56` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4cce5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 184 | `0x4cce5b` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 185 | `0x4cce5b` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 186 | `0x4cce5b` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 187 | `0x4cce5b` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 188 | `0x4cce5b` | **COPY** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4)` | Direct copy/assignment of a value |
| 189 | `0x4cce5b` | **COPY** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |