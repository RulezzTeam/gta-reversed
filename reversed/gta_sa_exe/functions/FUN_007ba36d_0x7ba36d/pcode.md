_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007ba36d`

> **Function:** `FUN_007ba36d` | **Entry:** `0x7ba36d` | **Total ops:** 1062

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ba379` | **LOAD** | `(unique, 0x10000161, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 1 | `0x7ba379` | **LOAD** | `(unique, 0x10000165, 4)` | `(const, 0x1a1, 4), (unique, 0x10000169, 4)` | Load value from memory address |
| 2 | `0x7ba379` | **LOAD** | `(unique, 0x1000016d, 4)` | `(const, 0x1a1, 4), (unique, 0x10000171, 4)` | Load value from memory address |
| 3 | `0x7ba379` | **LOAD** | `(unique, 0x10000175, 4)` | `(const, 0x1a1, 4), (unique, 0x10000179, 4)` | Load value from memory address |
| 4 | `0x7ba379` | **PTRADD** | `(unique, 0x10000169, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7ba379` | **PTRADD** | `(unique, 0x10000171, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7ba379` | **PTRADD** | `(unique, 0x10000179, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7ba386` | **INT_AND** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003e5, 4), (ram, 0x8de4b0, 4)` | Bitwise AND |
| 8 | `0x7ba386` | **INT_AND** | `(unique, 0x100003f1, 4)` | `(unique, 0x100003ed, 4), (ram, 0x8de4b4, 4)` | Bitwise AND |
| 9 | `0x7ba386` | **INT_AND** | `(unique, 0x100003f9, 4)` | `(unique, 0x100003f5, 4), (ram, 0x8de4b8, 4)` | Bitwise AND |
| 10 | `0x7ba386` | **INT_AND** | `(unique, 0x10000401, 4)` | `(unique, 0x100003fd, 4), (ram, 0x8de4bc, 4)` | Bitwise AND |
| 11 | `0x7ba386` | **CAST** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| 12 | `0x7ba386` | **CAST** | `(register, 0x12c0, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| 13 | `0x7ba386` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| 14 | `0x7ba386` | **CAST** | `(register, 0x12c4, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| 15 | `0x7ba386` | **CAST** | `(unique, 0x100003f5, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| 16 | `0x7ba386` | **CAST** | `(register, 0x12c8, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| 17 | `0x7ba386` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| 18 | `0x7ba386` | **CAST** | `(register, 0x12cc, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7ba38e` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 20 | `0x7ba38e` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 21 | `0x7ba38e` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 22 | `0x7ba38e` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7ba394` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 24 | `0x7ba394` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x7ba3b0` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x12c4, 4), (register, 0x12c0, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x7ba3b6` | **FLOAT_NOTEQUAL** | `(unique, 0x54800, 1)` | `(register, 0x1240, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 27 | `0x7ba3b9` | **CBRANCH** | `` | `(ram, 0x7ba3bc, 1), (unique, 0x54800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7ba3b9` | **COPY** | `(unique, 0x100003d9, 4)` | `(register, 0x12c0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7ba3b9` | **COPY** | `(unique, 0x100003e1, 4)` | `(register, 0x12c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7ba3c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000352, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x7ba3c4` | **INT_AND** | `(unique, 0x10000352, 4)` | `(ram, 0xc97050, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x7ba3ca` | **CBRANCH** | `` | `(ram, 0x7ba3e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7ba3cc` | **INT_OR** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 34 | `0x7ba3e0` | **COPY** | `(ram, 0xc97040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ba3e0` | **COPY** | `(ram, 0xc97044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ba3e0` | **COPY** | `(ram, 0xc97048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ba3e0` | **COPY** | `(ram, 0xc9704c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7ba3e7` | **BRANCH** | `` | `(ram, 0x7ba3f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x7ba3f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000356, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x7ba3f0` | **MULTIEQUAL** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (ram, 0xc97040, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7ba3f0` | **MULTIEQUAL** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (ram, 0xc97044, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7ba3f0` | **MULTIEQUAL** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (ram, 0xc97048, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7ba3f0` | **MULTIEQUAL** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (ram, 0xc9704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7ba3f0` | **MULTIEQUAL** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (ram, 0xc97050, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7ba3f0` | **INT_AND** | `(unique, 0x10000356, 4)` | `(ram, 0xc97050, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x7ba3f7` | **CBRANCH** | `` | `(ram, 0x7ba417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7ba3f9` | **INT_OR** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 48 | `0x7ba40e` | **COPY** | `(ram, 0xc97030, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 49 | `0x7ba40e` | **COPY** | `(ram, 0xc97034, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7ba40e` | **COPY** | `(ram, 0xc97038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7ba40e` | **COPY** | `(ram, 0xc9703c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7ba415` | **BRANCH** | `` | `(ram, 0x7ba41e, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x7ba41e` | **MULTIEQUAL** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (ram, 0xc97030, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7ba41e` | **MULTIEQUAL** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (ram, 0xc97034, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7ba41e` | **MULTIEQUAL** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (ram, 0xc97038, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7ba41e` | **MULTIEQUAL** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (ram, 0xc9703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7ba41e` | **MULTIEQUAL** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (ram, 0xc97050, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7ba423` | **CALLOTHER** | `(register, 0x1340, 16)` | `(const, 0xa6, 4), (register, 0x1340, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 59 | `0x7ba423` | **PIECE** | `(unique, 0x10000058, 8)` | `(unique, 0x1000005c, 4), (unique, 0x10000058, 4)` | Concatenate two values into a larger one |
| 60 | `0x7ba423` | **PIECE** | `(unique, 0x10000058, 12)` | `(unique, 0x10000060, 4), (unique, 0x10000058, 8)` | Concatenate two values into a larger one |
| 61 | `0x7ba423` | **PIECE** | `(unique, 0x10000058, 16)` | `(unique, 0x10000064, 4), (unique, 0x10000058, 12)` | Concatenate two values into a larger one |
| 62 | `0x7ba423` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x12c0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7ba423` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x12c0, 4)` | Direct copy/assignment of a value |
| 64 | `0x7ba423` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x12c0, 4)` | Direct copy/assignment of a value |
| 65 | `0x7ba423` | **COPY** | `(unique, 0x10000058, 4)` | `(register, 0x1240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7ba427` | **SUBPIECE** | `(register, 0x1340, 4)` | `(register, 0x1340, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x7ba432` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x7ba436` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x7ba43a` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(ram, 0xc97030, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x7ba43e` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(ram, 0xc97040, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7ba442` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x7ba44d` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0x10000161, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 73 | `0x7ba44d` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0x10000165, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 74 | `0x7ba44d` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(unique, 0x1000016d, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 75 | `0x7ba44d` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(unique, 0x10000175, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x7ba450` | **COPY** | `(unique, 0x100003d5, 4)` | `(register, 0x1308, 4)` | Direct copy/assignment of a value |
| 77 | `0x7ba450` | **COPY** | `(unique, 0x100003dd, 4)` | `(register, 0x130c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7ba453` | **MULTIEQUAL** | `(register, 0x1240, 4)` | `(register, 0x1300, 4), (register, 0x1240, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7ba453` | **MULTIEQUAL** | `(register, 0x1244, 4)` | `(register, 0x1304, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7ba453` | **MULTIEQUAL** | `(register, 0x1248, 4)` | `(unique, 0x100003d5, 4), (unique, 0x100003d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7ba453` | **MULTIEQUAL** | `(register, 0x124c, 4)` | `(unique, 0x100003dd, 4), (unique, 0x100003e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (ram, 0xc97030, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (ram, 0xc97034, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (ram, 0xc97038, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (ram, 0xc9703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (ram, 0xc97040, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (ram, 0xc97044, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (ram, 0xc97048, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (ram, 0xc9704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7ba453` | **MULTIEQUAL** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (ram, 0xc97050, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x7ba456` | **LOAD** | `(unique, 0x100001d1, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 92 | `0x7ba456` | **LOAD** | `(unique, 0x100001d5, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d9, 4)` | Load value from memory address |
| 93 | `0x7ba456` | **LOAD** | `(unique, 0x100001dd, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e1, 4)` | Load value from memory address |
| 94 | `0x7ba456` | **LOAD** | `(unique, 0x100001e5, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e9, 4)` | Load value from memory address |
| 95 | `0x7ba456` | **PTRADD** | `(unique, 0x100001d9, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7ba456` | **PTRADD** | `(unique, 0x100001e1, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7ba456` | **PTRADD** | `(unique, 0x100001e9, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7ba45c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x7ba45c` | **INT_AND** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000405, 4), (const, 0xf, 4)` | Bitwise AND |
| 100 | `0x7ba45c` | **CAST** | `(unique, 0x10000405, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7ba461` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (unique, 0x100001d1, 4)` | Floating-point multiplication |
| 102 | `0x7ba461` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1244, 4), (unique, 0x100001d5, 4)` | Floating-point multiplication |
| 103 | `0x7ba461` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1248, 4), (unique, 0x100001dd, 4)` | Floating-point multiplication |
| 104 | `0x7ba461` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x124c, 4), (unique, 0x100001e5, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x7ba467` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point addition |
| 106 | `0x7ba467` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x7ba471` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1204, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x7ba47c` | **INT_XOR** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (ram, 0x8de470, 4)` | Bitwise exclusive OR |
| 109 | `0x7ba47c` | **INT_XOR** | `(unique, 0x10000415, 4)` | `(unique, 0x10000411, 4), (ram, 0x8de474, 4)` | Bitwise exclusive OR |
| 110 | `0x7ba47c` | **INT_XOR** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000419, 4), (ram, 0x8de478, 4)` | Bitwise exclusive OR |
| 111 | `0x7ba47c` | **INT_XOR** | `(unique, 0x10000425, 4)` | `(unique, 0x10000421, 4), (ram, 0x8de47c, 4)` | Bitwise exclusive OR |
| 112 | `0x7ba47c` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| 113 | `0x7ba47c` | **CAST** | `(register, 0x1240, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| 114 | `0x7ba47c` | **CAST** | `(unique, 0x10000411, 4)` | `(register, 0x1244, 4)` | Type cast without changing bit representation |
| 115 | `0x7ba47c` | **CAST** | `(register, 0x1244, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| 116 | `0x7ba47c` | **CAST** | `(unique, 0x10000419, 4)` | `(register, 0x1248, 4)` | Type cast without changing bit representation |
| 117 | `0x7ba47c` | **CAST** | `(register, 0x1248, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| 118 | `0x7ba47c` | **CAST** | `(unique, 0x10000421, 4)` | `(register, 0x124c, 4)` | Type cast without changing bit representation |
| 119 | `0x7ba47c` | **CAST** | `(register, 0x124c, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7ba48d` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0x100001d1, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 121 | `0x7ba48d` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0x100001d5, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 122 | `0x7ba48d` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(unique, 0x100001dd, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 123 | `0x7ba48d` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(unique, 0x100001e5, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x7ba49d` | **INT_AND** | `(register, 0x1340, 4)` | `(unique, 0x10000429, 4), (ram, 0x8de480, 4)` | Bitwise AND |
| 125 | `0x7ba49d` | **INT_AND** | `(register, 0x1344, 4)` | `(unique, 0x1000042d, 4), (ram, 0x8de484, 4)` | Bitwise AND |
| 126 | `0x7ba49d` | **INT_AND** | `(register, 0x1348, 4)` | `(unique, 0x10000431, 4), (ram, 0x8de488, 4)` | Bitwise AND |
| 127 | `0x7ba49d` | **INT_AND** | `(register, 0x134c, 4)` | `(unique, 0x10000435, 4), (ram, 0x8de48c, 4)` | Bitwise AND |
| 128 | `0x7ba49d` | **CAST** | `(unique, 0x10000429, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 129 | `0x7ba49d` | **CAST** | `(unique, 0x1000042d, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 130 | `0x7ba49d` | **CAST** | `(unique, 0x10000431, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 131 | `0x7ba49d` | **CAST** | `(unique, 0x10000435, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7ba4aa` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x100001d1, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 133 | `0x7ba4aa` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0x100001d5, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 134 | `0x7ba4aa` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x100001dd, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 135 | `0x7ba4aa` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(unique, 0x100001e5, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x7ba4b0` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1380, 4), (unique, 0x10000439, 4)` | Floating-point addition |
| 137 | `0x7ba4b0` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1384, 4), (unique, 0x1000043d, 4)` | Floating-point addition |
| 138 | `0x7ba4b0` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1388, 4), (unique, 0x10000441, 4)` | Floating-point addition |
| 139 | `0x7ba4b0` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x138c, 4), (unique, 0x10000445, 4)` | Floating-point addition |
| 140 | `0x7ba4b0` | **CAST** | `(unique, 0x10000439, 4)` | `(register, 0x1340, 4)` | Type cast without changing bit representation |
| 141 | `0x7ba4b0` | **CAST** | `(unique, 0x1000043d, 4)` | `(register, 0x1344, 4)` | Type cast without changing bit representation |
| 142 | `0x7ba4b0` | **CAST** | `(unique, 0x10000441, 4)` | `(register, 0x1348, 4)` | Type cast without changing bit representation |
| 143 | `0x7ba4b0` | **CAST** | `(unique, 0x10000445, 4)` | `(register, 0x134c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7ba4bd` | **INT_AND** | `(register, 0x1380, 4)` | `(unique, 0x10000449, 4), (ram, 0x8de490, 4)` | Bitwise AND |
| 145 | `0x7ba4bd` | **INT_AND** | `(register, 0x1384, 4)` | `(unique, 0x1000044d, 4), (ram, 0x8de494, 4)` | Bitwise AND |
| 146 | `0x7ba4bd` | **INT_AND** | `(register, 0x1388, 4)` | `(unique, 0x10000451, 4), (ram, 0x8de498, 4)` | Bitwise AND |
| 147 | `0x7ba4bd` | **INT_AND** | `(register, 0x138c, 4)` | `(unique, 0x10000455, 4), (ram, 0x8de49c, 4)` | Bitwise AND |
| 148 | `0x7ba4bd` | **CAST** | `(unique, 0x10000449, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 149 | `0x7ba4bd` | **CAST** | `(unique, 0x1000044d, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 150 | `0x7ba4bd` | **CAST** | `(unique, 0x10000451, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 151 | `0x7ba4bd` | **CAST** | `(unique, 0x10000455, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7ba4ca` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0x100001d1, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 153 | `0x7ba4ca` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(unique, 0x100001d5, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 154 | `0x7ba4ca` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x100001dd, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 155 | `0x7ba4ca` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(unique, 0x100001e5, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x7ba4d0` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x13c0, 4), (unique, 0x10000459, 4)` | Floating-point addition |
| 157 | `0x7ba4d0` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x13c4, 4), (unique, 0x1000045d, 4)` | Floating-point addition |
| 158 | `0x7ba4d0` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x13c8, 4), (unique, 0x10000461, 4)` | Floating-point addition |
| 159 | `0x7ba4d0` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x13cc, 4), (unique, 0x10000465, 4)` | Floating-point addition |
| 160 | `0x7ba4d0` | **CAST** | `(unique, 0x10000459, 4)` | `(register, 0x1380, 4)` | Type cast without changing bit representation |
| 161 | `0x7ba4d0` | **CAST** | `(unique, 0x1000045d, 4)` | `(register, 0x1384, 4)` | Type cast without changing bit representation |
| 162 | `0x7ba4d0` | **CAST** | `(unique, 0x10000461, 4)` | `(register, 0x1388, 4)` | Type cast without changing bit representation |
| 163 | `0x7ba4d0` | **CAST** | `(unique, 0x10000465, 4)` | `(register, 0x138c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7ba4da` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1300, 4), (register, 0x1200, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x7ba4de` | **INT_AND** | `(register, 0x1200, 4)` | `(unique, 0x10000469, 4), (ram, 0x8de4a0, 4)` | Bitwise AND |
| 166 | `0x7ba4de` | **INT_AND** | `(register, 0x1204, 4)` | `(unique, 0x1000046d, 4), (ram, 0x8de4a4, 4)` | Bitwise AND |
| 167 | `0x7ba4de` | **INT_AND** | `(register, 0x1208, 4)` | `(unique, 0x10000471, 4), (ram, 0x8de4a8, 4)` | Bitwise AND |
| 168 | `0x7ba4de` | **INT_AND** | `(register, 0x120c, 4)` | `(unique, 0x10000475, 4), (ram, 0x8de4ac, 4)` | Bitwise AND |
| 169 | `0x7ba4de` | **CAST** | `(unique, 0x10000469, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 170 | `0x7ba4de` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 171 | `0x7ba4de` | **CAST** | `(unique, 0x10000471, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 172 | `0x7ba4de` | **CAST** | `(unique, 0x10000475, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7ba4e8` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x100001d1, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 174 | `0x7ba4e8` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x100001d5, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 175 | `0x7ba4e8` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x100001dd, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 176 | `0x7ba4e8` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x100001e5, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x7ba4eb` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x10000479, 4)` | Floating-point addition |
| 178 | `0x7ba4eb` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x1000047d, 4)` | Floating-point addition |
| 179 | `0x7ba4eb` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x10000481, 4)` | Floating-point addition |
| 180 | `0x7ba4eb` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (unique, 0x10000485, 4)` | Floating-point addition |
| 181 | `0x7ba4eb` | **CAST** | `(unique, 0x10000479, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| 182 | `0x7ba4eb` | **CAST** | `(unique, 0x1000047d, 4)` | `(register, 0x1204, 4)` | Type cast without changing bit representation |
| 183 | `0x7ba4eb` | **CAST** | `(unique, 0x10000481, 4)` | `(register, 0x1208, 4)` | Type cast without changing bit representation |
| 184 | `0x7ba4eb` | **CAST** | `(unique, 0x10000485, 4)` | `(register, 0x120c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7ba4ee` | **CBRANCH** | `` | `(ram, 0x7ba501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7ba4f0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x12c0, 4)` | Store value to memory address |
| 187 | `0x7ba4f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cd, 4), (register, 0x...` | Store value to memory address |
| 188 | `0x7ba4f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d1, 4), (register, 0x...` | Store value to memory address |
| 189 | `0x7ba4f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d5, 4), (register, 0x...` | Store value to memory address |
| 190 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7ba4f0` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7ba4f0` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7ba4f0` | **PTRADD** | `(unique, 0x100002cd, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7ba4f0` | **PTRADD** | `(unique, 0x100002d1, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7ba4f0` | **PTRADD** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7ba4f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1300...` | Store value to memory address |
| 310 | `0x7ba4f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fd, 4), (register, 0x...` | Store value to memory address |
| 311 | `0x7ba4f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000301, 4), (register, 0x...` | Store value to memory address |
| 312 | `0x7ba4f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000305, 4), (register, 0x...` | Store value to memory address |
| 313 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7ba4f3` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7ba4f3` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7ba4f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x7ba4f3` | **PTRADD** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7ba4f3` | **PTRADD** | `(unique, 0x10000301, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x7ba4f3` | **PTRADD** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x7ba4f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1340...` | Store value to memory address |
| 434 | `0x7ba4f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031d, 4), (register, 0x...` | Store value to memory address |
| 435 | `0x7ba4f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000321, 4), (register, 0x...` | Store value to memory address |
| 436 | `0x7ba4f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000325, 4), (register, 0x...` | Store value to memory address |
| 437 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7ba4f7` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7ba4f7` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7ba4f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 554 | `0x7ba4f7` | **PTRADD** | `(unique, 0x1000031d, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 555 | `0x7ba4f7` | **PTRADD** | `(unique, 0x10000321, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 556 | `0x7ba4f7` | **PTRADD** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x7ba4fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1280...` | Store value to memory address |
| 558 | `0x7ba4fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029d, 4), (register, 0x...` | Store value to memory address |
| 559 | `0x7ba4fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4), (register, 0x...` | Store value to memory address |
| 560 | `0x7ba4fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4), (register, 0x...` | Store value to memory address |
| 561 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7ba4fb` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7ba4fb` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7ba4fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 678 | `0x7ba4fb` | **PTRADD** | `(unique, 0x1000029d, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 679 | `0x7ba4fb` | **PTRADD** | `(unique, 0x100002a1, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x7ba4fb` | **PTRADD** | `(unique, 0x100002a5, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x7ba4ff` | **BRANCH** | `` | `(ram, 0x7ba52e, 1)` | Unconditional jump to target address |
| | | | | | |
| 682 | `0x7ba501` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000489, 4), (unique, 0x10...` | Store value to memory address |
| 683 | `0x7ba501` | **PIECE** | `(unique, 0x100000d4, 8)` | `(register, 0x1304, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| 684 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7ba501` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7ba501` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7ba501` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7ba501` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7ba501` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7ba501` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7ba501` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7ba501` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7ba501` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7ba501` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7ba501` | **CAST** | `(unique, 0x10000489, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x7ba504` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x7ba507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000048d, 4), (unique, 0x10...` | Store value to memory address |
| 716 | `0x7ba507` | **PIECE** | `(unique, 0x10000108, 8)` | `(register, 0x130c, 4), (register, 0x1308, 4)` | Concatenate two values into a larger one |
| 717 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7ba507` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7ba507` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7ba507` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7ba507` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7ba507` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7ba507` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7ba507` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7ba507` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7ba507` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7ba507` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7ba507` | **CAST** | `(unique, 0x1000048d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x7ba50a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 748 | `0x7ba50d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000491, 4), (unique, 0x10...` | Store value to memory address |
| 749 | `0x7ba50d` | **PIECE** | `(unique, 0x10000118, 8)` | `(register, 0x1304, 4), (register, 0x1300, 4)` | Concatenate two values into a larger one |
| 750 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7ba50d` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7ba50d` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7ba50d` | **CAST** | `(unique, 0x10000491, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x7ba510` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x7ba513` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000495, 4), (unique, 0x10...` | Store value to memory address |
| 782 | `0x7ba513` | **PIECE** | `(unique, 0x10000144, 8)` | `(register, 0x130c, 4), (register, 0x1308, 4)` | Concatenate two values into a larger one |
| 783 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7ba513` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7ba513` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7ba513` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7ba513` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7ba513` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7ba513` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7ba513` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7ba513` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7ba513` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7ba513` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7ba513` | **CAST** | `(unique, 0x10000495, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x7ba516` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 814 | `0x7ba519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1340...` | Store value to memory address |
| 815 | `0x7ba519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032d, 4), (register, 0x...` | Store value to memory address |
| 816 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4b0, 4)` | `(ram, 0x8de4b0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4b4, 4)` | `(ram, 0x8de4b4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4b8, 4)` | `(ram, 0x8de4b8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7ba519` | **INDIRECT** | `(ram, 0x8de4bc, 4)` | `(ram, 0x8de4bc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7ba519` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7ba519` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7ba519` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7ba519` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7ba519` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7ba519` | **PTRADD** | `(unique, 0x1000032d, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x7ba51c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x7ba51f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1348...` | Store value to memory address |
| 877 | `0x7ba51f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000329, 4), (register, 0x...` | Store value to memory address |
| 878 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de470, 4)` | `(ram, 0x8de470, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de474, 4)` | `(ram, 0x8de474, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de478, 4)` | `(ram, 0x8de478, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de47c, 4)` | `(ram, 0x8de47c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de480, 4)` | `(ram, 0x8de480, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de484, 4)` | `(ram, 0x8de484, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de488, 4)` | `(ram, 0x8de488, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de48c, 4)` | `(ram, 0x8de48c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de490, 4)` | `(ram, 0x8de490, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de494, 4)` | `(ram, 0x8de494, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de498, 4)` | `(ram, 0x8de498, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de49c, 4)` | `(ram, 0x8de49c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de4a0, 4)` | `(ram, 0x8de4a0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de4a4, 4)` | `(ram, 0x8de4a4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de4a8, 4)` | `(ram, 0x8de4a8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x7ba51f` | **INDIRECT** | `(ram, 0x8de4ac, 4)` | `(ram, 0x8de4ac, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)