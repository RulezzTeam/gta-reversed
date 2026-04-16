# P-code Listing: `FUN_00487f60`

> **Function:** `FUN_00487f60` | **Entry:** `0x487f60` | **Total ops:** 334

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_00486110` | `0x486110` | — | [method.md](../FUN_00486110_0x486110/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00485ef0` | `0x485ef0` | — | [method.md](../FUN_00485ef0_0x485ef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| bool | bool | — |
| char | char | — |
| float10 | float10 | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487f6e` | **COPY** | `(unique, 0x1000032c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x487f7a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0x5fc, 4)` | Signed integer less-than (<) |
| 2 | `0x487f7a` | **CBRANCH** | `` | `(ram, 0x487f8d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x487f82` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x601, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 4 | `0x487f82` | **CBRANCH** | `` | `(ram, 0x487f8d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x487f89` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x487f8b` | **BRANCH** | `` | `(ram, 0x487f94, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x487f92` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x487f94` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffff80, 4)` | Direct function call |
| 9 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x487f94` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x487f94` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x487f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x487fa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x487fa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x487faa` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 23 | `0x487fad` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x487fad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x487fad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 26 | `0x487fad` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x487fad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x487fb0` | **CBRANCH** | `` | `(ram, 0x487fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x487fb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x487fb4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x487fba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 32 | `0x487fbe` | **BRANCH** | `` | `(ram, 0x487fc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x487fc0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x487fc2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x487fd4` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 36 | `0x487fdc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x486110, 8), (register, 0x18, 4)` | Direct function call |
| 37 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x487fdc` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x487fdc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x487fe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x487fe6` | **CBRANCH** | `` | `(ram, 0x487fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x487fe8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x487fec` | **COPY** | `(unique, 0x1000032b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4), (ram, 0xa43c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x487fee` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x487fee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x487fee` | **MULTIEQUAL** | `(unique, 0x1000032a, 1)` | `(unique, 0x1000032c, 1), (unique, 0x1000032c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x487fee` | **COPY** | `(unique, 0x1000035b, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 64 | `0x487fee` | **COPY** | `(unique, 0x1000035f, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x487ffa` | **SUBPIECE** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x10000357, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x487ffa` | **INT_RIGHT** | `(unique, 0x10000357, 4)` | `(unique, 0x1000037f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x487ffa` | **CAST** | `(unique, 0x1000037f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x488012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x488019` | **CBRANCH** | `` | `(ram, 0x48805d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x48801b` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x488028` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x488030` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x488034` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x48803a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xa43c90, 4), (ram, 0xa43c84, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x48803d` | **CBRANCH** | `` | `(ram, 0x48804f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x48803d` | **COPY** | `(unique, 0x10000363, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 77 | `0x48803d` | **COPY** | `(unique, 0x1000036f, 4)` | `(ram, 0xa43c98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x488047` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x48804b` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x488063` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x488067` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 82 | `0x488067` | **COPY** | `(unique, 0x1000036b, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 83 | `0x488067` | **COPY** | `(unique, 0x10000377, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x48806b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000036b, 4), (unique, 0x10000363, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x48806b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000377, 4), (unique, 0x1000036f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x48806b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x48806b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x48806b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x48806b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x488083` | **CALL** | `(unique, 0x10000383, 10)` | `(ram, 0x53cbe0, 8), (ram, 0xa43c7c, 4), (ram, 0xa43c80, 4...` | Direct function call |
| 91 | `0x488083` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x488083` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x488083` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x488083` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x488083` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x488083` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x488083` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x488083` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x488083` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x488083` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x488083` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000383, 10)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x488088` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 103 | `0x488088` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 104 | `0x488091` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 105 | `0x488091` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 106 | `0x48809c` | **CBRANCH** | `` | `(ram, 0x4880b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4880a0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 108 | `0x4880a0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 109 | `0x4880a0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x4880a6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 111 | `0x4880a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 112 | `0x4880b1` | **CBRANCH** | `` | `(ram, 0x4880a0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4880b3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 114 | `0x4880b3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x4880bb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 116 | `0x4880be` | **CBRANCH** | `` | `(ram, 0x4880d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4880c0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 118 | `0x4880c0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 119 | `0x4880c0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x4880c6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 121 | `0x4880ce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 122 | `0x4880d1` | **CBRANCH** | `` | `(ram, 0x4880c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4880d3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x4880d7` | **CALLOTHER** | `(unique, 0x1000038d, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 125 | `0x4880d7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000038d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4880d9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x8, 4)` | P-code operation |
| 127 | `0x4880d9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x4880dd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| | | | | | |
| 129 | `0x4880e1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 130 | `0x4880e3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 131 | `0x4880e9` | **CALLOTHER** | `(unique, 0x10000397, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 132 | `0x4880e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000397, 10)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4880eb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x8, 4)` | P-code operation |
| 134 | `0x4880eb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x4880ef` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 136 | `0x4880f1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 137 | `0x4880f5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 138 | `0x4880f5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 139 | `0x4880f9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 140 | `0x4880fd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000035b, 4)` | P-code operation |
| 141 | `0x4880fd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 142 | `0x488101` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 143 | `0x488109` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0x1000035f, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x488115` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000035b, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x488121` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x1000035f, 4)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x488131` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (unique, 0x1000035b, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x48813d` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000094, 4), (unique, 0x1000035f, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x48814f` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x488157` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x48815b` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000160, 4), (unique, 0x1000014c, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x488161` | **FLOAT_SQRT** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000154, 4)` | Floating-point square root |
| | | | | | |
| 152 | `0x488169` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x48816d` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x48816f` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (unique, 0x10000108, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x488171` | **FLOAT_SQRT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000ec, 4)` | Floating-point square root |
| | | | | | |
| 156 | `0x48817b` | **CBRANCH** | `` | `(ram, 0x4882f7, 1), (unique, 0x10000355, 1)` | Conditional branch based on boolean condition |
| 157 | `0x48817b` | **BOOL_NEGATE** | `(unique, 0x10000355, 1)` | `(unique, 0x1000032a, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 158 | `0x488181` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 159 | `0x488181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x488181` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x488187` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 162 | `0x48818a` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| 163 | `0x48818a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x48818d` | **CBRANCH** | `` | `(ram, 0x4881be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x48818f` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x18, 4), (const, 0x58c, 4)` | Integer addition |
| 166 | `0x48818f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x48818f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x488195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x488197` | **CBRANCH** | `` | `(ram, 0x4881be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x488199` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x488199` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x488199` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x48819c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x48819e` | **CBRANCH** | `` | `(ram, 0x4881a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4881a0` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 176 | `0x4881a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4881a3` | **BRANCH** | `` | `(ram, 0x4881a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x4881a5` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 179 | `0x4881a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4881a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 181 | `0x4881a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x4881aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x4881aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x4881b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4881b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x4881bc` | **BRANCH** | `` | `(ram, 0x4881e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x4881be` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 188 | `0x4881be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x4881be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4881c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x4881c3` | **CBRANCH** | `` | `(ram, 0x4881ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x4881c5` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 193 | `0x4881c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4881c8` | **BRANCH** | `` | `(ram, 0x4881cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x4881ca` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 196 | `0x4881ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x4881cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 198 | `0x4881cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x4881cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x4881cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x4881d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x4881d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x4881e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4881e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4881e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x4881e5` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x4881ea` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000035b, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x4881f6` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000035f, 4)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x488202` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000154, 4), (const, 0x0, 4)` | Floating-point less-than |
| 210 | `0x488202` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000154, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 211 | `0x48820a` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x48820d` | **CBRANCH** | `` | `(ram, 0x488219, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x488211` | **COPY** | `(unique, 0x100001dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x488217` | **BRANCH** | `` | `(ram, 0x488235, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x488219` | **FLOAT_SQRT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000154, 4)` | Floating-point square root |
| | | | | | |
| 216 | `0x48821b` | **FLOAT_DIV** | `(unique, 0x10000190, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000018c, 4)` | Floating-point division |
| | | | | | |
| 217 | `0x488225` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x48822d` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000190, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x488235` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001dc, 4), (unique, 0x10000194, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x488235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100001f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x488239` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(unique, 0x10000180, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x488241` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000174, 4), (unique, 0x100001a0, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x488243` | **FLOAT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001cc, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x488247` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001b0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 225 | `0x488252` | **CBRANCH** | `` | `(ram, 0x4882f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x488258` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b0, 4), (unique, 0x1000015c, 4)` | Floating-point less-than |
| 227 | `0x488258` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001b0, 4), (unique, 0x1000015c, 4)` | Floating-point equality comparison |
| | | | | | |
| 228 | `0x48825e` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x488261` | **CBRANCH** | `` | `(ram, 0x4882f7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x48826b` | **CALL** | `` | `(ram, 0x44e480, 8)` | Direct function call |
| 231 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x48826b` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x48826b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x488274` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0x10000180, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x48827c` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x10000174, 4), (unique, 0x100000b8, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x488280` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000208, 4)` | Floating-point addition |
| | | | | | |
| 244 | `0x488282` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000210, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 245 | `0x48828d` | **CBRANCH** | `` | `(ram, 0x4882f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x48828f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000210, 4), (unique, 0x100000f4, 4)` | Floating-point less-than |
| 247 | `0x48828f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000210, 4), (unique, 0x100000f4, 4)` | Floating-point equality comparison |
| | | | | | |
| 248 | `0x488295` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x488298` | **CBRANCH** | `` | `(ram, 0x4882f7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x48829e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x4882a0` | **CBRANCH** | `` | `(ram, 0x4882c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4882a6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 253 | `0x4882af` | **CBRANCH** | `` | `(ram, 0x4882f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x4882b5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffa...` | Floating-point less-than |
| 255 | `0x4882b5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffa...` | Floating-point equality comparison |
| | | | | | |
| 256 | `0x4882bb` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x4882be` | **CBRANCH** | `` | `(ram, 0x4882f7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4882d8` | **BRANCHIND** | `` | `(stack, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 259 | `0x4882df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x4882e1` | **CBRANCH** | `` | `(ram, 0x4882f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x4882e3` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x4882e8` | **BRANCH** | `` | `(ram, 0x4882f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x4882ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x4882ec` | **CBRANCH** | `` | `(ram, 0x4882f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x4882ee` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x4882f3` | **BRANCH** | `` | `(ram, 0x4882f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4), (ram, 0xa43c98, 4...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4882f7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4882f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x488300` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 279 | `0x488300` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x488300` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x488300` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x488300` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x488300` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x488300` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x488300` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x488300` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x488300` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x488300` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x488311` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x488317` | **CBRANCH** | `` | `(ram, 0x48837c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x48831d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x48831f` | **CBRANCH** | `` | `(ram, 0x48834d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x488329` | **FLOAT_ADD** | `(unique, 0x10000260, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 294 | `0x488336` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x48834b` | **BRANCH** | `` | `(ram, 0x48836a, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x488359` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x48836a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x48836e` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14, 4)` | Integer addition |
| 299 | `0x48836e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x48836e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x488371` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 302 | `0x488374` | **CALL** | `` | `(ram, 0x485ef0, 8), (register, 0x4, 4), (unique, 0x100003...` | Direct function call |
| 303 | `0x488374` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x488374` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x488374` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x488374` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x488374` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x488374` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x488374` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x488374` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x488374` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x488374` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x48837c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x4883b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 324 | `0x4883b4` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 325 | `0x4883b4` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 326 | `0x4883b4` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 327 | `0x4883b4` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 328 | `0x4883b4` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 329 | `0x4883b4` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 330 | `0x4883b4` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 331 | `0x4883b4` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 332 | `0x4883b4` | **COPY** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4)` | Direct copy/assignment of a value |
| 333 | `0x4883b4` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SQRT** | Floating-point square root |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_AND** | Bitwise AND |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |