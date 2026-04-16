_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005be179`

> **Function:** `FUN_005be179` | **Entry:** `0x5be179` | **Total ops:** 852

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_006f4f30` | `0x6f4f30` | — | [method.md](../FUN_006f4f30_0x6f4f30/method.md) | No |
| `_atof` | `0x823cee` | — | [method.md](../atof_0x823cee/method.md) | No |
| `FUN_006f5290` | `0x6f5290` | — | [method.md](../FUN_006f5290_0x6f5290/method.md) | No |
| `FUN_006f5300` | `0x6f5300` | — | [method.md](../FUN_006f5300_0x6f5300/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_00470000` | `0x470000` | — | [method.md](../FUN_00470000_0x470000/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005bd420` | `0x5bd420` | — | [method.md](../FUN_005bd420_0x5bd420/method.md) | No |
| `FUN_00408262` | `0x408262` | — | [method.md](../FUN_00408262_0x408262/method.md) | No |
| `FUN_005b9eb0` | `0x5b9eb0` | — | [method.md](../FUN_005b9eb0_0x5b9eb0/method.md) | No |
| `FUN_005b9e40` | `0x5b9e40` | — | [method.md](../FUN_005b9e40_0x5b9e40/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_006f5080` | `0x6f5080` | — | [method.md](../FUN_006f5080_0x6f5080/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| long | long | — |
| FILE * | FILE | — |
| undefined1 | undefined1 | — |
| bool | bool | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd890` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86a958, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bd897` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5bd89c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5bd89c` | **COPY** | `(unique, 0x10000dfd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5bd89c` | **COPY** | `(unique, 0x10000e05, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5bd89e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5bd89e` | **CBRANCH** | `` | `(ram, 0x5bd8a0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5bd89e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x5bd89e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5bd89e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5bd89e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x5bd89e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5bd89e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 13 | `0x5bd89e` | **CBRANCH** | `` | `(ram, 0x5bd89e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dfd, 4), (unique, 0x10000e01, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e05, 4), (unique, 0x10000e09, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5bd89e` | **COPY** | `(unique, 0x10000e01, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x5bd89e` | **COPY** | `(unique, 0x10000e09, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5bd8a0` | **CBRANCH** | `` | `(ram, 0x5be466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5bd8a0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5bd8a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x5bd8a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5bd8ab` | **CBRANCH** | `` | `(ram, 0x5be451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5bd8b7` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5bd8b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5bd8bc` | **CBRANCH** | `` | `(ram, 0x5bd9fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5bd8d8` | **CALL** | `(unique, 0x10000f21, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 29 | `0x5bd8d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5bd8e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5bd8e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x48, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5bd8e8` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5bd8f5` | **BRANCHIND** | `` | `(register, 0xc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 34 | `0x5bd90b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f4f30, 8)` | Direct function call |
| | | | | | |
| 35 | `0x5bd912` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x5bd915` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x8f54, 4)` | Integer addition |
| 37 | `0x5bd915` | **INT_ADD** | `(unique, 0x10000f61, 4)` | `(unique, 0x7a00, 4), (stack, 0x40, 4)` | Integer addition |
| 38 | `0x5bd915` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5bd91c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x5bd91e` | **BRANCH** | `` | `(ram, 0x5bd9d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x5bd924` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 42 | `0x5bd924` | **FLOAT2FLOAT** | `(unique, 0x1000053b, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 43 | `0x5bd929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 44 | `0x5bd929` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5bd929` | **CAST** | `(unique, 0x10000f5d, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5bd92c` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x5bd932` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 48 | `0x5bd932` | **FLOAT2FLOAT** | `(unique, 0x10000547, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 49 | `0x5bd937` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 50 | `0x5bd937` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5bd937` | **CAST** | `(unique, 0x10000f59, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5bd93a` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x5bd940` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 54 | `0x5bd940` | **FLOAT2FLOAT** | `(unique, 0x10000553, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 55 | `0x5bd945` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 56 | `0x5bd945` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5bd945` | **CAST** | `(unique, 0x10000f55, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5bd948` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x5bd94e` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x5bd94e` | **FLOAT2FLOAT** | `(unique, 0x1000055f, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 61 | `0x5bd953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 62 | `0x5bd953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5bd953` | **CAST** | `(unique, 0x10000f51, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5bd956` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x5bd959` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 66 | `0x5bd959` | **FLOAT2FLOAT** | `(unique, 0x1000056b, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 67 | `0x5bd95e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 68 | `0x5bd95e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5bd95e` | **CAST** | `(unique, 0x10000f4d, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5bd961` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x5bd964` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 72 | `0x5bd964` | **FLOAT2FLOAT** | `(unique, 0x10000577, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 73 | `0x5bd969` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 74 | `0x5bd969` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5bd969` | **CAST** | `(unique, 0x10000f49, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5bd96c` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x5bd96f` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 78 | `0x5bd96f` | **FLOAT2FLOAT** | `(unique, 0x10000583, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 79 | `0x5bd974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 80 | `0x5bd974` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5bd974` | **CAST** | `(unique, 0x10000f45, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5bd977` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x5bd97a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x5bd97a` | **FLOAT2FLOAT** | `(unique, 0x1000058f, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 85 | `0x5bd97f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 86 | `0x5bd97f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5bd97f` | **CAST** | `(unique, 0x10000f41, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5bd982` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x5bd985` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 90 | `0x5bd985` | **FLOAT2FLOAT** | `(unique, 0x1000059b, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 91 | `0x5bd98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 92 | `0x5bd98a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5bd98a` | **CAST** | `(unique, 0x10000f3d, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5bd98d` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x5bd990` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 96 | `0x5bd990` | **FLOAT2FLOAT** | `(unique, 0x100005a7, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 97 | `0x5bd995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 98 | `0x5bd995` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5bd995` | **CAST** | `(unique, 0x10000f39, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5bd998` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x5bd99b` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 102 | `0x5bd99b` | **FLOAT2FLOAT** | `(unique, 0x100005b3, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 103 | `0x5bd9a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 104 | `0x5bd9a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5bd9a0` | **CAST** | `(unique, 0x10000f35, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5bd9a3` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x5bd9a6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 108 | `0x5bd9a6` | **FLOAT2FLOAT** | `(unique, 0x100005bf, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 109 | `0x5bd9ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 110 | `0x5bd9ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5bd9ab` | **CAST** | `(unique, 0x10000f31, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5bd9ae` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x5bd9b1` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 114 | `0x5bd9b1` | **FLOAT2FLOAT** | `(unique, 0x100005cb, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 115 | `0x5bd9b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 116 | `0x5bd9b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5bd9b6` | **CAST** | `(unique, 0x10000f2d, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5bd9b9` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x5bd9bc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 120 | `0x5bd9bc` | **FLOAT2FLOAT** | `(unique, 0x100005d7, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 121 | `0x5bd9c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 122 | `0x5bd9c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5bd9c1` | **CAST** | `(unique, 0x10000f29, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5bd9c4` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x5bd9c7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 126 | `0x5bd9c7` | **FLOAT2FLOAT** | `(unique, 0x100005e3, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 127 | `0x5bd9cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 128 | `0x5bd9cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5bd9cc` | **CAST** | `(unique, 0x10000f25, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5bd9d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7d00, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x5bd9d9` | **CALL** | `(unique, 0x10000f65, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 132 | `0x5bd9d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5bd9e1` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 134 | `0x5bd9e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x5bd9e5` | **CBRANCH** | `` | `(ram, 0x5bd8e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5bd9f2` | **CALL** | `` | `(ram, 0x6f5290, 8)` | Direct function call |
| | | | | | |
| 137 | `0x5bd9f7` | **BRANCH** | `` | `(ram, 0x5be451, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x5bd9fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x5bd9ff` | **CBRANCH** | `` | `(ram, 0x5bdb90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5bda1b` | **CALL** | `(unique, 0x10000ec1, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 141 | `0x5bda1b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ec1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5bda2b` | **BRANCH** | `` | `(ram, 0x5bda30, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x5bda30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5bda30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5bda30` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x5bda3d` | **BRANCHIND** | `` | `(register, 0xc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 147 | `0x5bda53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f4f30, 8)` | Direct function call |
| | | | | | |
| 148 | `0x5bda5a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Integer multiplication |
| | | | | | |
| 149 | `0x5bda5d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x7b24, 4)` | Integer addition |
| 150 | `0x5bda5d` | **INT_ADD** | `(unique, 0x10000f19, 4)` | `(unique, 0x7a00, 4), (stack, 0x40, 4)` | Integer addition |
| 151 | `0x5bda5d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5bda64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 153 | `0x5bda66` | **BRANCH** | `` | `(ram, 0x5bdb6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x5bda6c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 155 | `0x5bda6c` | **FLOAT2FLOAT** | `(unique, 0x10000634, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 156 | `0x5bda71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 157 | `0x5bda71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5bda71` | **CAST** | `(unique, 0x10000f15, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5bda74` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x5bda7a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 161 | `0x5bda7a` | **FLOAT2FLOAT** | `(unique, 0x10000640, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 162 | `0x5bda7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 163 | `0x5bda7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5bda7f` | **CAST** | `(unique, 0x10000f11, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5bda82` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x5bda88` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 167 | `0x5bda88` | **FLOAT2FLOAT** | `(unique, 0x1000064c, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 168 | `0x5bda8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 169 | `0x5bda8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5bda8d` | **CAST** | `(unique, 0x10000f0d, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5bda90` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x5bda96` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 173 | `0x5bda96` | **FLOAT2FLOAT** | `(unique, 0x10000658, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 174 | `0x5bda9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 175 | `0x5bda9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5bda9b` | **CAST** | `(unique, 0x10000f09, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5bda9e` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x5bdaa4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 179 | `0x5bdaa4` | **FLOAT2FLOAT** | `(unique, 0x10000664, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 180 | `0x5bdaa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 181 | `0x5bdaa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5bdaa9` | **CAST** | `(unique, 0x10000f05, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5bdaac` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x5bdab2` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 185 | `0x5bdab2` | **FLOAT2FLOAT** | `(unique, 0x10000670, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 186 | `0x5bdab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 187 | `0x5bdab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5bdab7` | **CAST** | `(unique, 0x10000f01, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5bdaba` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x5bdac0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 191 | `0x5bdac0` | **FLOAT2FLOAT** | `(unique, 0x1000067c, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 192 | `0x5bdac5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 193 | `0x5bdac5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x5bdac5` | **CAST** | `(unique, 0x10000efd, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5bdac8` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x5bdace` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 197 | `0x5bdace` | **FLOAT2FLOAT** | `(unique, 0x10000688, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 198 | `0x5bdad3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 199 | `0x5bdad3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x5bdad3` | **CAST** | `(unique, 0x10000ef9, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5bdad6` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x5bdadc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 203 | `0x5bdadc` | **FLOAT2FLOAT** | `(unique, 0x10000694, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 204 | `0x5bdae1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 205 | `0x5bdae1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x5bdae1` | **CAST** | `(unique, 0x10000ef5, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5bdae4` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x5bdaea` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 209 | `0x5bdaea` | **FLOAT2FLOAT** | `(unique, 0x100006a0, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 210 | `0x5bdaef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 211 | `0x5bdaef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5bdaef` | **CAST** | `(unique, 0x10000ef1, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5bdaf2` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x5bdaf5` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 215 | `0x5bdaf5` | **FLOAT2FLOAT** | `(unique, 0x100006ac, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 216 | `0x5bdafa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 217 | `0x5bdafa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5bdafa` | **CAST** | `(unique, 0x10000eed, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5bdafd` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x5bdb00` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 221 | `0x5bdb00` | **FLOAT2FLOAT** | `(unique, 0x100006b8, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 222 | `0x5bdb05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 223 | `0x5bdb05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5bdb05` | **CAST** | `(unique, 0x10000ee9, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x5bdb08` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x5bdb0b` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 227 | `0x5bdb0b` | **FLOAT2FLOAT** | `(unique, 0x100006c4, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 228 | `0x5bdb10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 229 | `0x5bdb10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5bdb10` | **CAST** | `(unique, 0x10000ee5, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x5bdb13` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x5bdb16` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 233 | `0x5bdb16` | **FLOAT2FLOAT** | `(unique, 0x100006d0, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 234 | `0x5bdb1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 235 | `0x5bdb1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5bdb1b` | **CAST** | `(unique, 0x10000ee1, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5bdb1e` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x5bdb21` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 239 | `0x5bdb21` | **FLOAT2FLOAT** | `(unique, 0x100006dc, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 240 | `0x5bdb26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 241 | `0x5bdb26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x5bdb26` | **CAST** | `(unique, 0x10000edd, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5bdb29` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x5bdb2c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 245 | `0x5bdb2c` | **FLOAT2FLOAT** | `(unique, 0x100006e8, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 246 | `0x5bdb31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 247 | `0x5bdb31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x5bdb31` | **CAST** | `(unique, 0x10000ed9, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x5bdb34` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x5bdb37` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 251 | `0x5bdb37` | **FLOAT2FLOAT** | `(unique, 0x100006f4, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 252 | `0x5bdb3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 253 | `0x5bdb3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x5bdb3c` | **CAST** | `(unique, 0x10000ed5, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5bdb3f` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x5bdb42` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 257 | `0x5bdb42` | **FLOAT2FLOAT** | `(unique, 0x10000700, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 258 | `0x5bdb47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 259 | `0x5bdb47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x5bdb47` | **CAST** | `(unique, 0x10000ed1, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x5bdb4a` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x5bdb4d` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 263 | `0x5bdb4d` | **FLOAT2FLOAT** | `(unique, 0x1000070c, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 264 | `0x5bdb52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 265 | `0x5bdb52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x5bdb52` | **CAST** | `(unique, 0x10000ecd, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x5bdb55` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x5bdb58` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 269 | `0x5bdb58` | **FLOAT2FLOAT** | `(unique, 0x10000718, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 270 | `0x5bdb5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 271 | `0x5bdb5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5bdb5d` | **CAST** | `(unique, 0x10000ec9, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x5bdb60` | **BRANCH** | `` | `(ram, 0x5bdb6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x5bdb63` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 275 | `0x5bdb63` | **FLOAT2FLOAT** | `(unique, 0x10000724, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 276 | `0x5bdb68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 277 | `0x5bdb68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5bdb68` | **CAST** | `(unique, 0x10000ec5, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x5bdb6e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7d00, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x5bdb75` | **CALL** | `(unique, 0x10000f1d, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 281 | `0x5bdb75` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5bdb7d` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 283 | `0x5bdb7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x5bdb81` | **CBRANCH** | `` | `(ram, 0x5bda30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x5bdb90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x5bdb93` | **CBRANCH** | `` | `(ram, 0x5bdcc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x5bdbaf` | **CALL** | `(unique, 0x10000eb5, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 288 | `0x5bdbaf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000eb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x5bdbbb` | **BRANCH** | `` | `(ram, 0x5bdbc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 290 | `0x5bdbc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5bdbc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x44, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5bdbc0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x5bdbcd` | **BRANCHIND** | `` | `(register, 0xc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 294 | `0x5bdbe7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f4f30, 8)` | Direct function call |
| | | | | | |
| 295 | `0x5bdbf1` | **CALL** | `(unique, 0x10000eb9, 4)` | `(ram, 0x6f5300, 8)` | Direct function call |
| 296 | `0x5bdbf1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000eb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x5bdbf8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 298 | `0x5bdbfa` | **BRANCH** | `` | `(ram, 0x5bdca0, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x5bdc00` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 300 | `0x5bdc00` | **FLOAT2FLOAT** | `(unique, 0x1000076d, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 301 | `0x5bdc05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 302 | `0x5bdc05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x5bdc08` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x5bdc0e` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 305 | `0x5bdc0e` | **FLOAT2FLOAT** | `(unique, 0x10000779, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 306 | `0x5bdc13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 307 | `0x5bdc13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x5bdc16` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x5bdc1c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 310 | `0x5bdc1c` | **FLOAT2FLOAT** | `(unique, 0x10000785, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 311 | `0x5bdc21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 312 | `0x5bdc21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x5bdc24` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x5bdc27` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 315 | `0x5bdc27` | **FLOAT2FLOAT** | `(unique, 0x10000791, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 316 | `0x5bdc2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 317 | `0x5bdc2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x5bdc2f` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x5bdc32` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 320 | `0x5bdc32` | **FLOAT2FLOAT** | `(unique, 0x1000079d, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 321 | `0x5bdc37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 322 | `0x5bdc37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x5bdc3a` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x5bdc3d` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 325 | `0x5bdc3d` | **FLOAT2FLOAT** | `(unique, 0x100007a9, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 326 | `0x5bdc42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 327 | `0x5bdc42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x5bdc45` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x5bdc48` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 330 | `0x5bdc48` | **FLOAT2FLOAT** | `(unique, 0x100007b5, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 331 | `0x5bdc4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 332 | `0x5bdc4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x5bdc50` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x5bdc53` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 335 | `0x5bdc53` | **FLOAT2FLOAT** | `(unique, 0x100007c1, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 336 | `0x5bdc58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 337 | `0x5bdc58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x5bdc5b` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x5bdc5e` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 340 | `0x5bdc5e` | **FLOAT2FLOAT** | `(unique, 0x100007cd, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 341 | `0x5bdc63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 342 | `0x5bdc63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x5bdc66` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x5bdc69` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 345 | `0x5bdc69` | **FLOAT2FLOAT** | `(unique, 0x100007d9, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 346 | `0x5bdc6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 347 | `0x5bdc6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x5bdc71` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x5bdc74` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 350 | `0x5bdc74` | **FLOAT2FLOAT** | `(unique, 0x100007e5, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 351 | `0x5bdc79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 352 | `0x5bdc79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x5bdc7c` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 354 | `0x5bdc7f` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 355 | `0x5bdc7f` | **FLOAT2FLOAT** | `(unique, 0x100007f1, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 356 | `0x5bdc84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 357 | `0x5bdc84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x5bdc87` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x5bdc8a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 360 | `0x5bdc8a` | **FLOAT2FLOAT** | `(unique, 0x100007fd, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 361 | `0x5bdc8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 362 | `0x5bdc8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x5bdc92` | **BRANCH** | `` | `(ram, 0x5bdc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x5bdc95` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 365 | `0x5bdc95` | **FLOAT2FLOAT** | `(unique, 0x10000809, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 366 | `0x5bdc9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 367 | `0x5bdc9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x5bdca0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x5bdca7` | **CALL** | `(unique, 0x10000ebd, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 370 | `0x5bdca7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ebd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x5bdcaf` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 372 | `0x5bdcb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x5bdcb3` | **CBRANCH** | `` | `(ram, 0x5bdbc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x5bdcc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x5bdccc` | **CBRANCH** | `` | `(ram, 0x5be19d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x5bdcdd` | **COPY** | `(stack, 0x32, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x5bdce1` | **CALL** | `(unique, 0x10000e11, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 378 | `0x5bdce1` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5bdce1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5bdcf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5bdcf0` | **MULTIEQUAL** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (stack, 0x32, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5bdcf0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x5bdcfd` | **BRANCHIND** | `` | `(register, 0xc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 384 | `0x5bdd05` | **CALL** | `` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 385 | `0x5bdd05` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xc46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x5bdd0e` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x5bdd14` | **CALL** | `` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 388 | `0x5bdd14` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x5bdd1d` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 390 | `0x5bdd23` | **CALL** | `` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 391 | `0x5bdd23` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x5bdd2c` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 393 | `0x5bdd32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 394 | `0x5bdd32` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x5bdd3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x5bdd3c` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x5bdd49` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 398 | `0x5bdd49` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x5bdd51` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 400 | `0x5bdd51` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xc22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x5bdd58` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 402 | `0x5bdd5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 403 | `0x5bdd5e` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x5bdd66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x5bdd68` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x5bdd78` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 407 | `0x5bdd78` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x5bdd80` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 409 | `0x5bdd80` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x5bdd87` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 411 | `0x5bdd8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 412 | `0x5bdd8d` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x5bdd95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 414 | `0x5bdd97` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x5bdda7` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 416 | `0x5bdda7` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xba6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x5bddaf` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 418 | `0x5bddaf` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x5bddb6` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x5bddbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 421 | `0x5bddbc` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x5bddc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x5bddc6` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x5bddd6` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 425 | `0x5bddd6` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x5bddde` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 427 | `0x5bddde` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x5bdde5` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 429 | `0x5bddeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 430 | `0x5bddeb` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x5bddf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x5bddf5` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x5bde05` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 434 | `0x5bde05` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x5bde0d` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 436 | `0x5bde0d` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x5bde14` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x5bde1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 439 | `0x5bde1a` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x5bde22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 441 | `0x5bde24` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x5bde34` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 443 | `0x5bde34` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xafe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x5bde3c` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 445 | `0x5bde3c` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x5bde43` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x5bde49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 448 | `0x5bde49` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x5bde51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x5bde53` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x5bde63` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 452 | `0x5bde63` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x5bde6b` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 454 | `0x5bde6b` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x5bde72` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x5bde78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 457 | `0x5bde78` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x5bde80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x5bde82` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x5bde92` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 461 | `0x5bde92` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x5bde9a` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 463 | `0x5bde9a` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x5bdea1` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 465 | `0x5bdea7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 466 | `0x5bdea7` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x5bdeaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x5bdeb1` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x5bdec1` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 470 | `0x5bdec1` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x5bdec9` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 472 | `0x5bdec9` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x5bded0` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 474 | `0x5bded6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 475 | `0x5bded6` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x5bdede` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x5bdee0` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x5bdef0` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 479 | `0x5bdef0` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x5bdef8` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 481 | `0x5bdef8` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x5bdeff` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 483 | `0x5bdf05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 484 | `0x5bdf05` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x5bdf0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x5bdf0f` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x5bdf1f` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 488 | `0x5bdf1f` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x5bdf27` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 490 | `0x5bdf27` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x5bdf2e` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 492 | `0x5bdf34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 493 | `0x5bdf34` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x5bdf3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x5bdf3e` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x5bdf4e` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 497 | `0x5bdf4e` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x5bdf56` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 499 | `0x5bdf56` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x5bdf5d` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 501 | `0x5bdf63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 502 | `0x5bdf63` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x5bdf6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 504 | `0x5bdf6d` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x5bdf7d` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 506 | `0x5bdf7d` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x5bdf85` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 508 | `0x5bdf85` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x5bdf8c` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x5bdf92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 511 | `0x5bdf92` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x5bdf9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 513 | `0x5bdf9c` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x5bdfac` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 515 | `0x5bdfac` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x5bdfb4` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 517 | `0x5bdfb4` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x5bdfbb` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 519 | `0x5bdfc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 520 | `0x5bdfc1` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x5bdfc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x5bdfcb` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x5bdfdb` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 524 | `0x5bdfdb` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x5bdfe3` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 526 | `0x5bdfe3` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x5bdfea` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 528 | `0x5bdff0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 529 | `0x5bdff0` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x5bdff8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 531 | `0x5bdffa` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x5be00a` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 533 | `0x5be00a` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x5be012` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 535 | `0x5be012` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x5be019` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 537 | `0x5be01f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 538 | `0x5be01f` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x5be027` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 540 | `0x5be029` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x5be039` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 542 | `0x5be039` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x5be041` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 544 | `0x5be041` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x5be048` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 546 | `0x5be04e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 547 | `0x5be04e` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x5be056` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 549 | `0x5be058` | **CBRANCH** | `` | `(ram, 0x5be12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x5be068` | **CALL** | `` | `(ram, 0x470000, 8)` | Direct function call |
| 551 | `0x5be068` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x5be070` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 553 | `0x5be070` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x5be077` | **BRANCH** | `` | `(ram, 0x5be12c, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x5be07d` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 556 | `0x5be07d` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x5be086` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 558 | `0x5be08c` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 559 | `0x5be08c` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x5be095` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 561 | `0x5be09b` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 562 | `0x5be09b` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x5be0a4` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 564 | `0x5be0aa` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 565 | `0x5be0aa` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x5be0b3` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 567 | `0x5be0b6` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 568 | `0x5be0b6` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x5be0bf` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 570 | `0x5be0c2` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 571 | `0x5be0c2` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x5be0cb` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 573 | `0x5be0ce` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 574 | `0x5be0ce` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x5be0d7` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 576 | `0x5be0da` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 577 | `0x5be0da` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x5be0e3` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 579 | `0x5be0e6` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 580 | `0x5be0e6` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x5be0ef` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 582 | `0x5be0f2` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 583 | `0x5be0f2` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x5be0fb` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x5be0fe` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 586 | `0x5be0fe` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x5be107` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 588 | `0x5be10a` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 589 | `0x5be10a` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x5be113` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x5be116` | **CALL** | `` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 592 | `0x5be116` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x5be11f` | **BRANCH** | `` | `(ram, 0x5be129, 1)` | Unconditional jump to target address |
| | | | | | |
| 594 | `0x5be122` | **CALL** | `` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 595 | `0x5be122` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x5be12c` | **MULTIEQUAL** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (stack, 0x32, 1), (stack, 0x32, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |

---

[Next part →](pcode_2.md)