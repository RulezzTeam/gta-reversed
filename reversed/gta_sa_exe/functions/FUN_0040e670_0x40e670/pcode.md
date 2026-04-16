_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0040e670`

> **Function:** `FUN_0040e670` | **Entry:** `0x40e670` | **Total ops:** 869

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_00514b80` | `0x514b80` | — | [method.md](../FUN_00514b80_0x514b80/method.md) | No |
| `FUN_0040d3f0` | `0x40d3f0` | — | [method.md](../FUN_0040d3f0_0x40d3f0/method.md) | No |
| `FUN_0040c520` | `0x40c520` | — | [method.md](../FUN_0040c520_0x40c520/method.md) | No |
| `FUN_00450de0` | `0x450de0` | — | [method.md](../FUN_00450de0_0x450de0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0040b650` | `0x40b650` | — | [method.md](../FUN_0040b650_0x40b650/method.md) | No |
| `thunk_FUN_0156d7a0` | `0x4076a0` | — | [method.md](../thunk_FUN_0156d7a0_0x4076a0/method.md) | No |
| `FUN_0040b700` | `0x40b700` | — | [method.md](../FUN_0040b700_0x40b700/method.md) | No |
| `FUN_0040a560` | `0x40a560` | — | [method.md](../FUN_0040a560_0x40a560/method.md) | No |
| `thunk_FUN_015670a0` | `0x40e3a0` | — | [method.md](../thunk_FUN_015670a0_0x40e3a0/method.md) | No |
| `thunk_FUN_015672b0` | `0x4103a0` | — | [method.md](../thunk_FUN_015672b0_0x4103a0/method.md) | No |
| `thunk_FUN_00410865` | `0x410860` | — | [method.md](../thunk_FUN_00410865_0x410860/method.md) | No |
| `FUN_00410ad0` | `0x410ad0` | — | [method.md](../FUN_00410ad0_0x410ad0/method.md) | No |
| `thunk_FUN_01567820` | `0x4045b0` | — | [method.md](../thunk_FUN_01567820_0x4045b0/method.md) | No |
| `thunk_FUN_00405175` | `0x405170` | — | [method.md](../thunk_FUN_00405175_0x405170/method.md) | No |
| `FUN_004053f0` | `0x4053f0` | — | [method.md](../FUN_004053f0_0x4053f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c1e5` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(ram, 0x8e4c54, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x40c1e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x40c1e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40c1e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x40c1ee` | **CBRANCH** | `` | `(ram, 0x40c1f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x40c1f0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x40c1f2` | **BRANCH** | `` | `(ram, 0x40c203, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x40c1fa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x40c200` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 9 | `0x40c200` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 10 | `0x40c203` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0x8e4c58, 4)` | Integer inequality comparison (!=) |
| 11 | `0x40c203` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x40c209` | **CBRANCH** | `` | `(ram, 0x40c25f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x40c210` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fb, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x40c210` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x40c210` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x40c210` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x40c210` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x40c210` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x40c210` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x40c210` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (ram, 0xb729bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x40c210` | **MULTIEQUAL** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x40c212` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xff71b340, 4)` | Integer addition |
| | | | | | |
| 33 | `0x40c21f` | **INT_SDIV** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 34 | `0x40c229` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 35 | `0x40c229` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x40c229` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x40c22d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x40c231` | **CBRANCH** | `` | `(ram, 0x40c237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x40c233` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x40c235` | **BRANCH** | `` | `(ram, 0x40c245, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x40c237` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x40c242` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 43 | `0x40c242` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 44 | `0x40c245` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 45 | `0x40c245` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x40c245` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1e, 1)` | Bitwise AND |
| 47 | `0x40c245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x40c245` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x40c245` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x40c249` | **CBRANCH** | `` | `(ram, 0x40c254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x40c24c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x40c251, 4)` | Direct copy/assignment of a value |
| 52 | `0x40c24c` | **CALL** | `` | `(ram, 0x4089a0, 8)` | Direct function call |
| 53 | `0x40c24c` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x40c24c` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x40c24c` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x40c24c` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x40c24c` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x40c24c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x40c24c` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x40c24c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x40c24c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x40c24c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x40c24c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40c24c` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x40c24c` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40c24c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40c24c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40c24c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40c24c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40c24c` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40c24c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40c24c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000019d, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x40c254` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (ram, 0x8e4c58, 4)` | Integer inequality comparison (!=) |
| 74 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x40c254` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (ram, 0xb729bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40c254` | **MULTIEQUAL** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x40c25c` | **CBRANCH** | `` | `(ram, 0x40c210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x40c25c` | **COPY** | `(unique, 0x100001fb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (ram, 0xb729bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x40c25f` | **MULTIEQUAL** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x40c260` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x40c260` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 114 | `0x40c260` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 115 | `0x40c260` | **COPY** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1)` | Direct copy/assignment of a value |
| 116 | `0x40c260` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 117 | `0x40c260` | **COPY** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1)` | Direct copy/assignment of a value |
| 118 | `0x40c260` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 119 | `0x40c260` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| 120 | `0x40c260` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 121 | `0x40c260` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 122 | `0x40c260` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 123 | `0x40c260` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 124 | `0x40c260` | **COPY** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4)` | Direct copy/assignment of a value |
| 125 | `0x40c260` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 126 | `0x40c260` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 127 | `0x40c260` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 128 | `0x40c260` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 129 | `0x40c260` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 130 | `0x40c260` | **COPY** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x40e675` | **COPY** | `(ram, 0xb729bc, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x40e682` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x40e684` | **CBRANCH** | `` | `(ram, 0x40e94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x40e68f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x40e691` | **CBRANCH** | `` | `(ram, 0x40e94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x40e69e` | **CALL** | `(unique, 0x100001ff, 10)` | `(ram, 0x514b80, 8), (const, 0x0, 4)` | Direct function call |
| 137 | `0x40e69e` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x40e69e` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40e69e` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x40e69e` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x40e69e` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40e69e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x40e69e` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x40e69e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x40e69e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x40e69e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x40e69e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x40e69e` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x40e69e` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x40e69e` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x40e69e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x40e69e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x40e69e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x40e69e` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x40e69e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x40e69e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x40e69e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x40e69e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x40e6a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x40e6ab` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 161 | `0x40e6ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x40e6ae` | **CBRANCH** | `` | `(ram, 0x40e6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x40e6b0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x40e6b5` | **LOAD** | `(unique, 0x1000020d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x40e6b5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 166 | `0x40e6b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x40e6b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x40e6b5` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x40e6bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x40e6bf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x40e6c1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 172 | `0x40e6c7` | **CBRANCH** | `` | `(ram, 0x40e728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x40e6ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb76850, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x40e6d0` | **CBRANCH** | `` | `(ram, 0x40e728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x40e6d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42480000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 176 | `0x40e6e1` | **CBRANCH** | `` | `(ram, 0x40e702, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x40e6e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x40e6ea` | **CBRANCH** | `` | `(ram, 0x40e728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x40e6ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x40e6ee` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 181 | `0x40e6ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x40e6f1` | **CBRANCH** | `` | `(ram, 0x40e6f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x40e6f3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x40e6f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x40e6fb` | **CALL** | `` | `(ram, 0x40d3f0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 186 | `0x40e6fb` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x40e6fb` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x40e6fb` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x40e6fb` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x40e6fb` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x40e6fb` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x40e6fb` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x40e6fb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x40e6fb` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x40e6fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x40e6fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x40e6fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x40e700` | **BRANCH** | `` | `(ram, 0x40e71f, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x40e707` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x40e709` | **CBRANCH** | `` | `(ram, 0x40e728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x40e70b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x40e70d` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 212 | `0x40e70d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x40e710` | **CBRANCH** | `` | `(ram, 0x40e717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x40e712` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x40e717` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x40e71a` | **CALL** | `` | `(ram, 0x40c520, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 217 | `0x40e71a` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x40e71a` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x40e71a` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x40e71a` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x40e71a` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x40e71a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x40e71a` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x40e71a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x40e71a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x40e71a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x40e71a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x40e71a` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x40e71a` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x40e71a` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x40e71a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x40e71a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x40e71a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x40e71a` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x40e71a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x40e71a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x40e71a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x40e728` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x40e728` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x40e728` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x40e728` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x40e728` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x40e728` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x40e728` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1), (ram, 0x9654bc, 1...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (ram, 0xb729bc, 4), (ram, 0xb729bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x40e728` | **MULTIEQUAL** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x40e728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x40e728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x40e728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x40e72e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x100000cd, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 260 | `0x40e731` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x6a, 1)` | Integer equality comparison (==) |
| 261 | `0x40e731` | **SUBPIECE** | `(unique, 0x100000cd, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 262 | `0x40e734` | **CBRANCH** | `` | `(ram, 0x40e78e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x40e736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x40e738` | **COPY** | `(ram, 0x9654bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x40e73f` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 266 | `0x40e73f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x40e742` | **CBRANCH** | `` | `(ram, 0x40e749, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x40e744` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x40e749` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x40e749` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x40e749` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x40e74c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021d, 4), (const, 0x43fa0000, 4)` | Floating-point less-than |
| 273 | `0x40e74c` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x40e757` | **CBRANCH** | `` | `(ram, 0x40e78e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x40e759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x40e75b` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 277 | `0x40e75b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x40e75e` | **CBRANCH** | `` | `(ram, 0x40e765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x40e760` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x40e765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 281 | `0x40e765` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x40e773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x40e773` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x40e776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x40e776` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x40e784` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x450de0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 287 | `0x40e784` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x40e784` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x40e784` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x40e784` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x40e784` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x40e784` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x40e784` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x40e784` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x40e784` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x40e784` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x40e784` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x40e784` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x40e784` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x40e784` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x40e784` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x40e784` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x40e784` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x40e784` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x40e784` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x40e784` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x40e784` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (ram, 0xb729bc, 4), (ram, 0xb729bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x40e78e` | **MULTIEQUAL** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x40e78e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x40e78e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x40e78e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x40e793` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x40e795` | **CBRANCH** | `` | `(ram, 0x40e7fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x40e79c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x40e79e` | **CBRANCH** | `` | `(ram, 0x40e7fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x40e7a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x40e7a7` | **CBRANCH** | `` | `(ram, 0x40e7fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x40e7a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x40e7b0` | **CBRANCH** | `` | `(ram, 0x40e7fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x40e7b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| | | | | | |
| 338 | `0x40e7c1` | **CBRANCH** | `` | `(ram, 0x40e7fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x40e7c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x40e7ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 341 | `0x40e7ca` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x40e7ca` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x40e7ca` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x40e7ca` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x40e7ca` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x40e7ca` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x40e7ca` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x40e7ca` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x40e7ca` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x40e7ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x40e7ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x40e7ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x40e7d0` | **CALL** | `` | `(ram, 0x40b650, 8), (register, 0x0, 4)` | Direct function call |
| 363 | `0x40e7d0` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x40e7d0` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x40e7d0` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x40e7d0` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x40e7d0` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x40e7d0` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x40e7d0` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x40e7d0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x40e7d0` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x40e7d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x40e7d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x40e7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x40e7d8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4076a0, 8)` | Direct function call |
| 385 | `0x40e7d8` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x40e7d8` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x40e7d8` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x40e7d8` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x40e7d8` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x40e7d8` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x40e7d8` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x40e7d8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x40e7d8` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x40e7d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x40e7d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x40e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x40e7dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 407 | `0x40e7df` | **CBRANCH** | `` | `(ram, 0x40e7fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x40e7e1` | **CALL** | `` | `(ram, 0x40b700, 8)` | Direct function call |
| 409 | `0x40e7e1` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x40e7e1` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x40e7e1` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x40e7e1` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x40e7e1` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x40e7e1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x40e7e1` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x40e7e1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x40e7e1` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x40e7e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x40e7e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x40e7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x40e7e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x40e7ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 432 | `0x40e7ed` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x40e7ed` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x40e7ed` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x40e7ed` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x40e7ed` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x40e7ed` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x40e7ed` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x40e7ed` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x40e7ed` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x40e7ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x40e7ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x40e7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x40e7f3` | **CALL** | `` | `(ram, 0x40a560, 8), (register, 0x0, 4)` | Direct function call |
| 454 | `0x40e7f3` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x40e7f3` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x40e7f3` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x40e7f3` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x40e7f3` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x40e7f3` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x40e7f3` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x40e7f3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x40e7f3` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x40e7f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x40e7f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x40e7f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x40e7fb` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| 476 | `0x40e7fb` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x40e7fb` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x40e7fb` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1), (ram, 0x8e4ca4, 1...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x40e7fb` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x40e7fb` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x40e7fb` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x40e7fb` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1), (ram, 0x9654bc, 1...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x40e7fb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (ram, 0xb729bc, 4), (ram, 0xb729bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x40e7fb` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x40e7fb` | **MULTIEQUAL** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4), (ram, 0xb7ce48, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x40e7fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x40e7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x40e7fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x40e7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x40e7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x40e7fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x40e800` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x40e807` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 520 | `0x40e807` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x40e807` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x40e807` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x40e807` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x40e807` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x40e807` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x40e807` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x40e807` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x40e807` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x40e807` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x40e807` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x40e807` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x40e807` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x40e807` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x40e807` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x40e807` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x40e807` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x40e807` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x40e807` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x40e807` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x40e807` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x40e814` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7ce48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x40e816` | **CBRANCH** | `` | `(ram, 0x40e8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x40e81c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x40e821` | **CALL** | `` | `(ram, 0x4103a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 545 | `0x40e821` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x40e821` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x40e821` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x40e821` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x40e821` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x40e821` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x40e821` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x40e821` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x40e821` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x40e821` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x40e821` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x40e821` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x40e821` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x40e821` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x40e821` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x40e821` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x40e821` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x40e821` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x40e82c` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(ram, 0xb7ce48, 4), (const, 0x14, 4)` | Integer addition |
| 564 | `0x40e82c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x40e82c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x40e832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 567 | `0x40e834` | **CBRANCH** | `` | `(ram, 0x40e83b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x40e836` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 569 | `0x40e836` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x40e839` | **BRANCH** | `` | `(ram, 0x40e83e, 1)` | Unconditional jump to target address |
| | | | | | |
| 571 | `0x40e83b` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(ram, 0xb7ce48, 4), (const, 0x4, 4)` | Integer addition |
| 572 | `0x40e83b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x40e83e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 574 | `0x40e83e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x40e849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x40e849` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x40e84c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x40e84c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x40e855` | **CALL** | `` | `(ram, 0x410860, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 580 | `0x40e855` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x40e855` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x40e855` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x40e855` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x40e855` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x40e855` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x40e855` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x40e855` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x40e855` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x40e855` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x40e855` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x40e855` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x40e855` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x40e855` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x40e855` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x40e855` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x40e855` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x40e855` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x40e860` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(ram, 0xb7ce48, 4), (const, 0x14, 4)` | Integer addition |
| 599 | `0x40e860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x40e860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x40e866` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x40e868` | **CBRANCH** | `` | `(ram, 0x40e86f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x40e86a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 604 | `0x40e86d` | **BRANCH** | `` | `(ram, 0x40e872, 1)` | Unconditional jump to target address |
| | | | | | |
| 605 | `0x40e86f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7ce48, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 606 | `0x40e872` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 607 | `0x40e873` | **CALL** | `` | `(ram, 0x410ad0, 8), (register, 0x0, 4)` | Direct function call |
| 608 | `0x40e873` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x40e873` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x40e873` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x40e873` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x40e873` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x40e873` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x40e873` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x40e873` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x40e873` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x40e873` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x40e873` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x40e873` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x40e873` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x40e873` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x40e873` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x40e873` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x40e873` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x40e873` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x40e878` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 627 | `0x40e87d` | **CALL** | `` | `(ram, 0x4045b0, 8), (unique, 0x7600, 4)` | Direct function call |
| 628 | `0x40e87d` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x40e87d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x40e87d` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x40e87d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x40e87d` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x40e87d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x40e87d` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x40e87d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x40e87d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x40e87d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x40e87d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x40e87d` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x40e87d` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x40e87d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x40e87d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x40e87d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x40e87d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x40e87d` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 646 | `0x40e888` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(ram, 0xb7ce48, 4), (const, 0x14, 4)` | Integer addition |
| 647 | `0x40e888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x40e888` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x40e88e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 650 | `0x40e890` | **CBRANCH** | `` | `(ram, 0x40e897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x40e892` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 652 | `0x40e892` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x40e895` | **BRANCH** | `` | `(ram, 0x40e89a, 1)` | Unconditional jump to target address |
| | | | | | |
| 654 | `0x40e897` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(ram, 0xb7ce48, 4), (const, 0x4, 4)` | Integer addition |
| 655 | `0x40e897` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x40e89a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 657 | `0x40e89a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 658 | `0x40e8a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x40e8a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x40e8a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x40e8a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x40e8b1` | **CALL** | `` | `(ram, 0x405170, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 663 | `0x40e8b1` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x40e8b1` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x40e8b1` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x40e8b1` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x40e8b1` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x40e8b1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x40e8b1` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x40e8b1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x40e8b1` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x40e8bc` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(ram, 0xb7ce48, 4), (const, 0x14, 4)` | Integer addition |
| 682 | `0x40e8bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x40e8bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x40e8c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x40e8c4` | **CBRANCH** | `` | `(ram, 0x40e8d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x40e8c6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 687 | `0x40e8ca` | **CALL** | `` | `(ram, 0x4053f0, 8), (register, 0x0, 4)` | Direct function call |
| 688 | `0x40e8ca` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x40e8ca` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x40e8ca` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x40e8ca` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x40e8ca` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x40e8ca` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x40e8ca` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x40e8ca` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x40e8ca` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 706 | `0x40e8d2` | **BRANCH** | `` | `(ram, 0x40e93c, 1)` | Unconditional jump to target address |
| | | | | | |
| 707 | `0x40e8d4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7ce48, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 708 | `0x40e8d8` | **CALL** | `` | `(ram, 0x4053f0, 8), (unique, 0x6600, 4)` | Direct function call |
| 709 | `0x40e8d8` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x40e8d8` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x40e8d8` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x40e8d8` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x40e8d8` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x40e8d8` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x40e8d8` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x40e8d8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x40e8d8` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 727 | `0x40e8e0` | **BRANCH** | `` | `(ram, 0x40e93c, 1)` | Unconditional jump to target address |
| | | | | | |
| 728 | `0x40e8fd` | **CALL** | `` | `(ram, 0x410860, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 729 | `0x40e8fd` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x40e8fd` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x40e8fd` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x40e8fd` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x40e8fd` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x40e8fd` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x40e8fd` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x40e8fd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x40e8fd` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x40e8fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x40e8fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x40e8fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x40e902` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 751 | `0x40e907` | **CALL** | `` | `(ram, 0x410ad0, 8), (unique, 0x7600, 4)` | Direct function call |
| 752 | `0x40e907` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x40e907` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x40e907` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x40e907` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x40e907` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x40e907` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x40e907` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x40e907` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x40e907` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x40e907` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x40e907` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x40e907` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x40e907` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x40e907` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x40e907` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x40e907` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x40e907` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x40e907` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x40e907` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x40e907` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x40e907` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 773 | `0x40e92a` | **CALL** | `` | `(ram, 0x405170, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 774 | `0x40e92a` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x40e92a` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x40e92a` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x40e92a` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x40e92a` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x40e92a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x40e92a` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x40e92a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x40e92a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x40e92a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x40e92a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x40e92a` | **INDIRECT** | `(ram, 0xb729bc, 4)` | `(ram, 0xb729bc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x40e92a` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x40e92a` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x40e92a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x40e92a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x40e92a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x40e92a` | **INDIRECT** | `(ram, 0xb7ce48, 4)` | `(ram, 0xb7ce48, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 792 | `0x40e92f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 793 | `0x40e934` | **CALL** | `` | `(ram, 0x4053f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 794 | `0x40e934` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x40e934` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x40e934` | **INDIRECT** | `(ram, 0x8e4ca4, 1)` | `(ram, 0x8e4ca4, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)