_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00546670`

> **Function:** `FUN_00546670` | **Entry:** `0x546670` | **Total ops:** 841

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534290` | `0x534290` | — | [method.md](../FUN_00534290_0x534290/method.md) | No |
| `FUN_005344b0` | `0x5344b0` | — | [method.md](../FUN_005344b0_0x5344b0/method.md) | No |
| `FUN_00532d40` | `0x532d40` | — | [method.md](../FUN_00532d40_0x532d40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| bool | bool | — |
| int * | int | — |
| float | float | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54667c` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(unique, 0x100005eb, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x54667c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x54667c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x54667c` | **CAST** | `(unique, 0x100005eb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x54667c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x546680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x546680` | **PTRSUB** | `(unique, 0x10000430, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x546680` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000430, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x546687` | **COPY** | `(stack, 0xfffffffffffffa2e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x54668c` | **COPY** | `(stack, 0xfffffffffffffa2f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x546691` | **COPY** | `(stack, 0xfffffffffffffa4b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x546696` | **COPY** | `(stack, 0xfffffffffffffa4a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x54669b` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x54669b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x54669b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x54669e` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 16 | `0x54669e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x54669e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5466a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5466a8` | **COPY** | `(stack, 0xfffffffffffffa58, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5466b0` | **COPY** | `(stack, 0xfffffffffffffa4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5466b8` | **COPY** | `(stack, 0xfffffffffffffa50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5466c0` | **COPY** | `(stack, 0xfffffffffffffa54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5466c8` | **COPY** | `(stack, 0xfffffffffffffa40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5466d0` | **COPY** | `(stack, 0xfffffffffffffa44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5466dc` | **CALL** | `` | `(ram, 0x534290, 8), (unique, 0x7600, 4)` | Direct function call |
| 26 | `0x5466dc` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5466dc` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5466dc` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5466dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5466dc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa2e, 1)` | `(stack, 0xfffffffffffffa2e, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa2f, 1)` | `(stack, 0xfffffffffffffa2f, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa4a, 1)` | `(stack, 0xfffffffffffffa4a, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa4b, 1)` | `(stack, 0xfffffffffffffa4b, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa4c, 4)` | `(stack, 0xfffffffffffffa4c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa50, 4)` | `(stack, 0xfffffffffffffa50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa54, 4)` | `(stack, 0xfffffffffffffa54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa58, 4)` | `(stack, 0xfffffffffffffa58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5466dc` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5466ec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100005fb, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 45 | `0x5466ec` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x5466ec` | **CAST** | `(unique, 0x100005fb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5466ef` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x5466f0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x5466f7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100005ff, 4)` | Signed integer less-than (<) |
| 50 | `0x5466f7` | **CBRANCH** | `` | `(ram, 0x5466fe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5466f7` | **CAST** | `(unique, 0x100005ff, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5466f9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5466fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x546709` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000603, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 55 | `0x546709` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x546709` | **CAST** | `(unique, 0x10000603, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x54670c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x54670d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x546712` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000607, 4)` | Signed integer less-than (<) |
| 60 | `0x546712` | **CBRANCH** | `` | `(ram, 0x546719, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x546712` | **CAST** | `(unique, 0x10000607, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x546714` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x546719` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x54671d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 65 | `0x546728` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x54672b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 67 | `0x54672d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x546730` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x546733` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 70 | `0x546738` | **PTRSUB** | `(unique, 0x10000434, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x546738` | **INT_MULT** | `(unique, 0x10000444, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 72 | `0x546738` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000444, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x54673f` | **PTRSUB** | `(unique, 0x10000438, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x54673f` | **INT_MULT** | `(unique, 0x1000044c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 75 | `0x54673f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000438, 4), (unique, 0x1000044c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x54674e` | **COPY** | `(unique, 0x1000053b, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 77 | `0x54674e` | **COPY** | `(unique, 0x1000053f, 4)` | `(stack, 0xfffffffffffffa54, 4)` | Direct copy/assignment of a value |
| 78 | `0x54674e` | **COPY** | `(unique, 0x10000553, 4)` | `(stack, 0xfffffffffffffa4c, 4)` | Direct copy/assignment of a value |
| 79 | `0x54674e` | **COPY** | `(unique, 0x10000557, 4)` | `(stack, 0xfffffffffffffa50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x546750` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6f00, 4), (unique, 0x100003d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x546750` | **MULTIEQUAL** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x546750` | **MULTIEQUAL** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (unique, 0x100003dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x546750` | **MULTIEQUAL** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (unique, 0x100003e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x546750` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x100003e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x546750` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa30, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (unique, 0x100003fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (unique, 0x10000402, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (unique, 0x10000406, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa4a, 1)` | `(stack, 0xfffffffffffffa4a, 1), (unique, 0x1000040a, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa4b, 1)` | `(stack, 0xfffffffffffffa4b, 1), (unique, 0x1000040b, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa4c, 4)` | `(stack, 0xfffffffffffffa4c, 4), (unique, 0x1000040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa50, 4)` | `(stack, 0xfffffffffffffa50, 4), (unique, 0x10000410, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa54, 4)` | `(stack, 0xfffffffffffffa54, 4), (unique, 0x10000414, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa58, 4)` | `(stack, 0xfffffffffffffa58, 4), (unique, 0x100003cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa68, 4)` | `(unique, 0x1000053b, 4), (unique, 0x10000418, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (unique, 0x1000041c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x546750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa70, 4)` | `(unique, 0x6f00, 4), (unique, 0x10000420, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x546750` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(unique, 0x1000053f, 4), (unique, 0x10000424, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x546750` | **MULTIEQUAL** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000553, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x546750` | **MULTIEQUAL** | `(unique, 0x10000346, 4)` | `(unique, 0x10000557, 4), (unique, 0x1000042c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x546754` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffa58, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 103 | `0x54675e` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 104 | `0x54675e` | **COPY** | `(unique, 0x10000527, 4)` | `(stack, 0xfffffffffffffa30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x546769` | **COPY** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x54676d` | **BRANCH** | `` | `(ram, 0x546785, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x546773` | **BRANCH** | `` | `(ram, 0x546785, 1)` | Unconditional jump to target address |
| 108 | `0x546773` | **COPY** | `(unique, 0x10000533, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x546775` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x54677c` | **BRANCH** | `` | `(ram, 0x546785, 1)` | Unconditional jump to target address |
| 111 | `0x54677c` | **COPY** | `(unique, 0x1000052f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x54677e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x546781` | **COPY** | `(unique, 0x1000052b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x546785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa30, 4)` | `(unique, 0x10000527, 4), (unique, 0x1000052b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x546789` | **LOAD** | `(unique, 0x1000060b, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffa30, 4)` | Load value from memory address |
| 116 | `0x546789` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x54678b` | **INT_NOTEQUAL** | `(unique, 0x100003d3, 1)` | `(unique, 0x100003cf, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x54678d` | **CBRANCH** | `` | `(ram, 0x546a3f, 1), (unique, 0x100003d3, 1)` | Conditional branch based on boolean condition |
| 119 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003cb, 4)` | `(register, 0x0, 4), (unique, 0x100003cb, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003cf, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003d4, 4)` | `(unique, 0x1000055b, 4), (unique, 0x1000055f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003d8, 4)` | `(ram, 0x8cd7d0, 4), (unique, 0x100003d8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003dc, 4)` | `(ram, 0x8cd7d4, 4), (unique, 0x100003dc, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003e0, 4)` | `(ram, 0x8cd7d8, 4), (unique, 0x100003e0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x100003e4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003e8, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003e8, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003fa, 4)` | `(stack, 0xfffffffffffffa30, 4), (unique, 0x100003fa, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x100003fe, 4)` | `(stack, 0xfffffffffffffa3c, 4), (unique, 0x100003fe, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000402, 4)` | `(stack, 0xfffffffffffffa40, 4), (unique, 0x10000402, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000406, 4)` | `(stack, 0xfffffffffffffa44, 4), (unique, 0x10000406, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x1000040a, 1)` | `(stack, 0xfffffffffffffa4a, 1), (unique, 0x1000040a, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x1000040b, 1)` | `(stack, 0xfffffffffffffa4b, 1), (unique, 0x1000040b, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x1000040c, 4)` | `(stack, 0xfffffffffffffa4c, 4), (unique, 0x1000040c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000410, 4)` | `(stack, 0xfffffffffffffa50, 4), (unique, 0x10000410, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000414, 4)` | `(stack, 0xfffffffffffffa54, 4), (unique, 0x10000414, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000418, 4)` | `(stack, 0xfffffffffffffa68, 4), (unique, 0x10000418, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x1000041c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (unique, 0x1000041c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000420, 4)` | `(stack, 0xfffffffffffffa70, 4), (unique, 0x10000420, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000424, 4)` | `(unique, 0x10000573, 4), (unique, 0x10000577, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x10000428, 4)` | `(unique, 0x1000059b, 4), (unique, 0x1000059f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x54678d` | **MULTIEQUAL** | `(unique, 0x1000042c, 4)` | `(unique, 0x100005c3, 4), (unique, 0x100005c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x54678d` | **COPY** | `(unique, 0x1000055b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 143 | `0x54678d` | **COPY** | `(unique, 0x10000573, 4)` | `(unique, 0x10000202, 4)` | Direct copy/assignment of a value |
| 144 | `0x54678d` | **COPY** | `(unique, 0x1000059b, 4)` | `(unique, 0x1000031e, 4)` | Direct copy/assignment of a value |
| 145 | `0x54678d` | **COPY** | `(unique, 0x100005c3, 4)` | `(unique, 0x10000346, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x546793` | **LOAD** | `(unique, 0x1000060f, 4)` | `(const, 0x1a1, 4), (unique, 0x100003cf, 4)` | Load value from memory address |
| 147 | `0x546793` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x546795` | **LOAD** | `(unique, 0x10000613, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x546795` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x546795` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x546798` | **COPY** | `(stack, 0xfffffffffffffa2f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x54679d` | **COPY** | `(stack, 0xfffffffffffffa2e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5467a2` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(unique, 0x10000617, 4), (const, 0x36, 4)` | Integer addition |
| 154 | `0x5467a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5467a2` | **CAST** | `(unique, 0x10000617, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 156 | `0x5467a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5467a5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 158 | `0x5467a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x5467a9` | **CBRANCH** | `` | `(ram, 0x5467de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5467ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x5467ad` | **CBRANCH** | `` | `(ram, 0x5467b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5467af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000061f, 4)` | Load value from memory address |
| 163 | `0x5467af` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 164 | `0x5467af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x5467af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5467af` | **CAST** | `(unique, 0x1000061f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5467b2` | **CBRANCH** | `` | `(ram, 0x5467de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5467b4` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x10000623, 4), (const, 0x36, 4)` | Integer addition |
| 169 | `0x5467b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5467b4` | **CAST** | `(unique, 0x10000623, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 171 | `0x5467b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5467b7` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 173 | `0x5467ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x5467bd` | **CBRANCH** | `` | `(ram, 0x5467da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x5467bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x5467c1` | **CBRANCH** | `` | `(ram, 0x5467da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x5467c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x5467c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x5467c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x5467c6` | **INT_AND** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 181 | `0x5467c8` | **CBRANCH** | `` | `(ram, 0x5467d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5467ca` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 183 | `0x5467ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x5467cf` | **CBRANCH** | `` | `(ram, 0x5467da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x5467d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000062b, 4)` | Load value from memory address |
| 186 | `0x5467d1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 187 | `0x5467d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 188 | `0x5467d1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5467d1` | **CAST** | `(unique, 0x1000062b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5467d8` | **CBRANCH** | `` | `(ram, 0x5467de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x5467da` | **COPY** | `(unique, 0x10000366, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5467dc` | **BRANCH** | `` | `(ram, 0x5467e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x5467de` | **COPY** | `(unique, 0x10000365, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5467e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| 195 | `0x5467e0` | **MULTIEQUAL** | `(unique, 0x10000363, 1)` | `(unique, 0x10000366, 1), (unique, 0x10000365, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x5467e2` | **CBRANCH** | `` | `(ram, 0x546a37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5467e2` | **COPY** | `(unique, 0x1000055f, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| 198 | `0x5467e2` | **COPY** | `(unique, 0x10000577, 4)` | `(unique, 0x10000424, 4)` | Direct copy/assignment of a value |
| 199 | `0x5467e2` | **COPY** | `(unique, 0x1000059f, 4)` | `(unique, 0x10000428, 4)` | Direct copy/assignment of a value |
| 200 | `0x5467e2` | **COPY** | `(unique, 0x100005c7, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x5467e8` | **LOAD** | `(unique, 0x10000517, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5467e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5467e8` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000517, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 204 | `0x5467ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100003e8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x5467f3` | **CBRANCH** | `` | `(ram, 0x546a37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5467f3` | **COPY** | `(unique, 0x10000563, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| 207 | `0x5467f3` | **COPY** | `(unique, 0x1000057b, 4)` | `(unique, 0x10000424, 4)` | Direct copy/assignment of a value |
| 208 | `0x5467f3` | **COPY** | `(unique, 0x100005a3, 4)` | `(unique, 0x10000428, 4)` | Direct copy/assignment of a value |
| 209 | `0x5467f3` | **COPY** | `(unique, 0x100005cb, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5467f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000062f, 4)` | Load value from memory address |
| 211 | `0x5467f9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 212 | `0x5467f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x5467f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5467f9` | **CAST** | `(unique, 0x1000062f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5467fd` | **CBRANCH** | `` | `(ram, 0x546a37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5467fd` | **COPY** | `(unique, 0x10000567, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| 217 | `0x5467fd` | **COPY** | `(unique, 0x1000057f, 4)` | `(unique, 0x10000424, 4)` | Direct copy/assignment of a value |
| 218 | `0x5467fd` | **COPY** | `(unique, 0x100005a7, 4)` | `(unique, 0x10000428, 4)` | Direct copy/assignment of a value |
| 219 | `0x5467fd` | **COPY** | `(unique, 0x100005cf, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x546803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x546803` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x546806` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000633, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 223 | `0x546806` | **CAST** | `(unique, 0x10000633, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x546809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 225 | `0x546809` | **INT_AND** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x54680c` | **CBRANCH** | `` | `(ram, 0x546816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x546810` | **CBRANCH** | `` | `(ram, 0x546a37, 1), (unique, 0x10000363, 1)` | Conditional branch based on boolean condition |
| 228 | `0x546810` | **COPY** | `(unique, 0x1000056b, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| 229 | `0x546810` | **COPY** | `(unique, 0x10000583, 4)` | `(unique, 0x10000424, 4)` | Direct copy/assignment of a value |
| 230 | `0x546810` | **COPY** | `(unique, 0x100005ab, 4)` | `(unique, 0x10000428, 4)` | Direct copy/assignment of a value |
| 231 | `0x546810` | **COPY** | `(unique, 0x100005d3, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x54681f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x546828` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5344b0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 234 | `0x546828` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(unique, 0x100003d8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x546828` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(unique, 0x100003dc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x546828` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(unique, 0x100003e0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x546828` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100003e4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x546828` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003e8, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa2e, 1)` | `(stack, 0xfffffffffffffa2e, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa2f, 1)` | `(stack, 0xfffffffffffffa2f, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa30, 4)` | `(unique, 0x100003fa, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa3c, 4)` | `(unique, 0x100003fe, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa40, 4)` | `(unique, 0x10000402, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa44, 4)` | `(unique, 0x10000406, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa4a, 1)` | `(unique, 0x1000040a, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa4b, 1)` | `(unique, 0x1000040b, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa4c, 4)` | `(unique, 0x1000040c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa50, 4)` | `(unique, 0x10000410, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa54, 4)` | `(unique, 0x10000414, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa58, 4)` | `(unique, 0x100003cb, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(unique, 0x10000418, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(unique, 0x1000041c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x546828` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(unique, 0x10000420, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x54682d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x54682f` | **CBRANCH** | `` | `(ram, 0x546a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 256 | `0x54682f` | **COPY** | `(unique, 0x1000058b, 4)` | `(stack, 0xfffffffffffffa54, 4)` | Direct copy/assignment of a value |
| 257 | `0x54682f` | **COPY** | `(unique, 0x100005b3, 4)` | `(stack, 0xfffffffffffffa4c, 4)` | Direct copy/assignment of a value |
| 258 | `0x54682f` | **COPY** | `(unique, 0x100005db, 4)` | `(stack, 0xfffffffffffffa50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x546835` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x10000637, 4), (const, 0x36, 4)` | Integer addition |
| 260 | `0x546835` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x546835` | **CAST** | `(unique, 0x10000637, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 262 | `0x546835` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x546838` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 264 | `0x54683b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x54683e` | **CBRANCH** | `` | `(ram, 0x5468d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x546844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x546844` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x546847` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 269 | `0x546847` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 270 | `0x546847` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 271 | `0x54684a` | **COPY** | `(stack, 0xfffffffffffffa2f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x54684f` | **CBRANCH** | `` | `(ram, 0x54686d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x546851` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x10000643, 4), (const, 0x36, 4)` | Integer addition |
| 274 | `0x546851` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x546851` | **CAST** | `(unique, 0x10000643, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 276 | `0x546851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x546854` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 278 | `0x546856` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x546858` | **CBRANCH** | `` | `(ram, 0x546863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x54685a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x54685a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 282 | `0x54685a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x546861` | **CBRANCH** | `` | `(ram, 0x54686d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x546863` | **COPY** | `(stack, 0xfffffffffffffa2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x546868` | **BRANCH** | `` | `(ram, 0x5468f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x54686d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x54686d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x546873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x546875` | **CBRANCH** | `` | `(ram, 0x546891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x546877` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 291 | `0x546877` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x546877` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x54687a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 294 | `0x54687e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 295 | `0x54687e` | **CBRANCH** | `` | `(ram, 0x546891, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x546880` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 297 | `0x546882` | **CBRANCH** | `` | `(ram, 0x546891, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x546884` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 299 | `0x546884` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x546884` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 301 | `0x546884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 302 | `0x546884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x546888` | **CBRANCH** | `` | `(ram, 0x546891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x54688a` | **COPY** | `(stack, 0xfffffffffffffa2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x54688f` | **BRANCH** | `` | `(ram, 0x5468f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x546891` | **LOAD** | `(unique, 0x10000653, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x546891` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 308 | `0x546891` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x546891` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x546897` | **CBRANCH** | `` | `(ram, 0x5468a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x546899` | **COPY** | `(stack, 0xfffffffffffffa2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x54689e` | **BRANCH** | `` | `(ram, 0x5468f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x5468a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 314 | `0x5468a2` | **CBRANCH** | `` | `(ram, 0x5468b0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x5468a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 316 | `0x5468a4` | **INT_AND** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 317 | `0x5468a7` | **CBRANCH** | `` | `(ram, 0x5468b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x5468a9` | **COPY** | `(stack, 0xfffffffffffffa2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x5468ae` | **BRANCH** | `` | `(ram, 0x5468f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x5468b0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 321 | `0x5468b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 322 | `0x5468b6` | **CBRANCH** | `` | `(ram, 0x5468f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x5468b8` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x10000657, 4), (const, 0x36, 4)` | Integer addition |
| 324 | `0x5468b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x5468b8` | **CAST** | `(unique, 0x10000657, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 326 | `0x5468b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x5468bb` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 328 | `0x5468be` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x5468be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x5468c0` | **CBRANCH** | `` | `(ram, 0x5468f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x5468c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 332 | `0x5468c4` | **CBRANCH** | `` | `(ram, 0x5468f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x5468c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x532d40, 8)` | Direct function call |
| 334 | `0x5468c8` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5468c8` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5468c8` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5468c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5468c8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa2e, 1)` | `(stack, 0xfffffffffffffa2e, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa2f, 1)` | `(stack, 0xfffffffffffffa2f, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa30, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa4a, 1)` | `(stack, 0xfffffffffffffa4a, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa4b, 1)` | `(stack, 0xfffffffffffffa4b, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa4c, 4)` | `(stack, 0xfffffffffffffa4c, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa50, 4)` | `(stack, 0xfffffffffffffa50, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa54, 4)` | `(stack, 0xfffffffffffffa54, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa58, 4)` | `(stack, 0xfffffffffffffa58, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5468c8` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x5468cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x5468cf` | **CBRANCH** | `` | `(ram, 0x5468f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x5468d1` | **COPY** | `(stack, 0xfffffffffffffa2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x5468d6` | **BRANCH** | `` | `(ram, 0x5468f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 358 | `0x5468d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 359 | `0x5468da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa4b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x5468df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa4a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x5468e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa2f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x5468e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa2e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x5468f3` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 364 | `0x5468f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x5468f3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, ...` | Indirect (virtual/computed) function call |
| 366 | `0x5468f3` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5468f3` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5468f3` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5468f3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5468f3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa2e, 1)` | `(stack, 0xfffffffffffffa2e, 1), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa2f, 1)` | `(stack, 0xfffffffffffffa2f, 1), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa30, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa4a, 1)` | `(stack, 0xfffffffffffffa4a, 1), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa4b, 1)` | `(stack, 0xfffffffffffffa4b, 1), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa4c, 4)` | `(stack, 0xfffffffffffffa4c, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa50, 4)` | `(stack, 0xfffffffffffffa50, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa54, 4)` | `(stack, 0xfffffffffffffa54, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa58, 4)` | `(stack, 0xfffffffffffffa58, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5468f3` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5468f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5468f6` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x1000065f, 4), (const, 0x36, 4)` | Integer addition |
| 388 | `0x5468f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x5468f6` | **MULTIEQUAL** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (ram, 0x8cd7d0, 4), (ram, 0x8cd7d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5468f6` | **MULTIEQUAL** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (ram, 0x8cd7d4, 4), (ram, 0x8cd7d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5468f6` | **MULTIEQUAL** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (ram, 0x8cd7d8, 4), (ram, 0x8cd7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5468f6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5468f6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa2e, 1)` | `(stack, 0xfffffffffffffa2e, 1), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa2f, 1)` | `(stack, 0xfffffffffffffa2f, 1), (stack, 0xfffffffffffffa2...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa30, 4), (stack, 0xfffffffffffffa3...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (stack, 0xfffffffffffffa3...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa4a, 1)` | `(stack, 0xfffffffffffffa4a, 1), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa4b, 1)` | `(stack, 0xfffffffffffffa4b, 1), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa4c, 4)` | `(stack, 0xfffffffffffffa4c, 4), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa50, 4)` | `(stack, 0xfffffffffffffa50, 4), (stack, 0xfffffffffffffa5...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa54, 4)` | `(stack, 0xfffffffffffffa54, 4), (stack, 0xfffffffffffffa5...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa58, 4)` | `(stack, 0xfffffffffffffa58, 4), (stack, 0xfffffffffffffa5...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (stack, 0xfffffffffffffa6...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (stack, 0xfffffffffffffa6...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5468f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (stack, 0xfffffffffffffa7...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5468f6` | **CAST** | `(unique, 0x1000065f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 410 | `0x5468f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x5468f9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 412 | `0x5468fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x5468ff` | **CBRANCH** | `` | `(ram, 0x546908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x546901` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x546901` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Bitwise OR |
| 416 | `0x546901` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 417 | `0x546901` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x546901` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x546901` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x546901` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x546901` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x546901` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x546908` | **MULTIEQUAL** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (ram, 0x8cd7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x546908` | **MULTIEQUAL** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (ram, 0x8cd7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x546908` | **MULTIEQUAL** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (ram, 0x8cd7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x546908` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x546908` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x54690c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffa2f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x54690e` | **CBRANCH** | `` | `(ram, 0x546a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 430 | `0x54690e` | **COPY** | `(unique, 0x1000058f, 4)` | `(stack, 0xfffffffffffffa54, 4)` | Direct copy/assignment of a value |
| 431 | `0x54690e` | **COPY** | `(unique, 0x100005b7, 4)` | `(stack, 0xfffffffffffffa4c, 4)` | Direct copy/assignment of a value |
| 432 | `0x54690e` | **COPY** | `(unique, 0x100005df, 4)` | `(stack, 0xfffffffffffffa50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x546918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffa2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 434 | `0x54691a` | **CBRANCH** | `` | `(ram, 0x546a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x546926` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000667, 4), (ram, 0xb7cd7...` | Store value to memory address |
| 436 | `0x546926` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x546926` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x546926` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x546926` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x546926` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x546926` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 442 | `0x546926` | **CAST** | `(unique, 0x10000667, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x54692a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x54692c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x546934` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 446 | `0x546934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x546934` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 448 | `0x546934` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(ram, 0x8cd7d0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x546934` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(ram, 0x8cd7d4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x546934` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(ram, 0x8cd7d8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x546934` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x546934` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa2e, 1)` | `(stack, 0xfffffffffffffa2e, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa2f, 1)` | `(stack, 0xfffffffffffffa2f, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa30, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa4a, 1)` | `(stack, 0xfffffffffffffa4a, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa4b, 1)` | `(stack, 0xfffffffffffffa4b, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa4c, 4)` | `(stack, 0xfffffffffffffa4c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa50, 4)` | `(stack, 0xfffffffffffffa50, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa54, 4)` | `(stack, 0xfffffffffffffa54, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa58, 4)` | `(stack, 0xfffffffffffffa58, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x546934` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x546934` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x546939` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 470 | `0x546939` | **CBRANCH** | `` | `(ram, 0x546a2b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x546939` | **COPY** | `(unique, 0x10000597, 4)` | `(stack, 0xfffffffffffffa54, 4)` | Direct copy/assignment of a value |
| 472 | `0x546939` | **COPY** | `(unique, 0x100005bf, 4)` | `(stack, 0xfffffffffffffa4c, 4)` | Direct copy/assignment of a value |
| 473 | `0x546939` | **COPY** | `(unique, 0x100005e7, 4)` | `(stack, 0xfffffffffffffa50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x546943` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x546951` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x546951` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x546951` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x546951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (stack, 0xfffffffffffffa3...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x546951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x546951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x546951` | **MULTIEQUAL** | `(unique, 0x1000021e, 4)` | `(stack, 0xfffffffffffffa54, 4), (unique, 0x10000212, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x546951` | **MULTIEQUAL** | `(unique, 0x10000312, 4)` | `(stack, 0xfffffffffffffa4c, 4), (unique, 0x10000306, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x546951` | **MULTIEQUAL** | `(unique, 0x1000033a, 4)` | `(stack, 0xfffffffffffffa50, 4), (unique, 0x1000032e, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x546951` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x54695c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 486 | `0x54695f` | **CBRANCH** | `` | `(ram, 0x546a03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x546965` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000066f, 4)` | Load value from memory address |
| 488 | `0x546965` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 489 | `0x546965` | **CAST** | `(unique, 0x1000066f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x546968` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 491 | `0x54696a` | **CBRANCH** | `` | `(ram, 0x546974, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x54696e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 493 | `0x54696e` | **CBRANCH** | `` | `(ram, 0x546a03, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x546974` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffa40, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 495 | `0x546978` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x10000673, 4), (const, 0x36, 4)` | Integer addition |
| 496 | `0x546978` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x546978` | **CAST** | `(unique, 0x10000673, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 498 | `0x546978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x54697b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 500 | `0x54697e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 501 | `0x546981` | **CBRANCH** | `` | `(ram, 0x5469b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x546983` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x1000067b, 4), (const, 0x36, 4)` | Integer addition |
| 503 | `0x546983` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x546983` | **CAST** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 505 | `0x546983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x546986` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 507 | `0x546988` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 508 | `0x54698a` | **CBRANCH** | `` | `(ram, 0x5469b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x54698c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 510 | `0x54698e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 511 | `0x546999` | **CBRANCH** | `` | `(ram, 0x5469b7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x54699b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x54699b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x54699e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 515 | `0x5469a0` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 516 | `0x5469aa` | **FLOAT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000312, 4)` | Floating-point addition |
| | | | | | |
| 517 | `0x5469ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x5469ac` | **FLOAT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x1000033a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 519 | `0x5469ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x5469b3` | **FLOAT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0xa900, 4), (unique, 0x1000021e, 4)` | Floating-point addition |
| | | | | | |
| 521 | `0x5469b5` | **BRANCH** | `` | `(ram, 0x5469ee, 1)` | Unconditional jump to target address |
| 522 | `0x5469b5` | **COPY** | `(unique, 0x10000537, 4)` | `(unique, 0x100000d7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x5469b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x5469ba` | **CBRANCH** | `` | `(ram, 0x5469de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x5469bc` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x10000683, 4), (const, 0x36, 4)` | Integer addition |
| 526 | `0x5469bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x5469bc` | **CAST** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 528 | `0x5469bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x5469bf` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 530 | `0x5469c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x5469c5` | **CBRANCH** | `` | `(ram, 0x5469de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x5469c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000068b, 4)` | Load value from memory address |
| 533 | `0x5469c7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 534 | `0x5469c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 535 | `0x5469c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 536 | `0x5469c7` | **CAST** | `(unique, 0x1000068b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x5469cb` | **CBRANCH** | `` | `(ram, 0x5469de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x5469cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 539 | `0x5469cf` | **FLOAT_ABS** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 540 | `0x5469d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x100000e5, 4)` | Floating-point less-than |
| | | | | | |
| 541 | `0x5469dc` | **CBRANCH** | `` | `(ram, 0x546a03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x5469e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x5469e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x5469e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x5469e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x5469ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 547 | `0x5469ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x5469ee` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5469ee` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5469ee` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0x100000d7, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5469ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa3c, 4)` | `(unique, 0x10000537, 4), (stack, 0xfffffffffffffa3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5469ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x5469f7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffa44, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 554 | `0x5469fa` | **CBRANCH** | `` | `(ram, 0x546a03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x5469fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x5469fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x546a03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa3c, 4)` | `(stack, 0xfffffffffffffa3c, 4), (stack, 0xfffffffffffffa3...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x546a03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa40, 4)` | `(stack, 0xfffffffffffffa40, 4), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x546a03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa44, 4)` | `(stack, 0xfffffffffffffa44, 4), (stack, 0xfffffffffffffa4...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x546a03` | **MULTIEQUAL** | `(unique, 0x10000212, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000021e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x546a03` | **MULTIEQUAL** | `(unique, 0x10000306, 4)` | `(unique, 0x10000312, 4), (unique, 0x10000312, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x546a03` | **MULTIEQUAL** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000033a, 4), (unique, 0x1000033a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x546a03` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x546a06` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 565 | `0x546a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 566 | `0x546a07` | **CBRANCH** | `` | `(ram, 0x546951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 567 | `0x546a07` | **COPY** | `(unique, 0x1000056f, 4)` | `(stack, 0xfffffffffffffa68, 4)` | Direct copy/assignment of a value |
| 568 | `0x546a07` | **COPY** | `(unique, 0x10000587, 4)` | `(unique, 0x10000212, 4)` | Direct copy/assignment of a value |
| 569 | `0x546a07` | **COPY** | `(unique, 0x100005af, 4)` | `(unique, 0x10000306, 4)` | Direct copy/assignment of a value |
| 570 | `0x546a07` | **COPY** | `(unique, 0x100005d7, 4)` | `(unique, 0x1000032e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x546a3f` | **COPY** | `(ram, 0x8cd7d0, 4)` | `(unique, 0x100003d8, 4)` | Direct copy/assignment of a value |
| 572 | `0x546a3f` | **COPY** | `(ram, 0x8cd7d4, 4)` | `(unique, 0x100003dc, 4)` | Direct copy/assignment of a value |
| 573 | `0x546a3f` | **COPY** | `(ram, 0x8cd7d8, 4)` | `(unique, 0x100003e0, 4)` | Direct copy/assignment of a value |
| 574 | `0x546a3f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100003e4, 4)` | Direct copy/assignment of a value |
| 575 | `0x546a3f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x546a47` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100003fa, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x546a4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003cb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 578 | `0x546a50` | **CBRANCH** | `` | `(ram, 0x546750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x546a5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000402, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 580 | `0x546a5c` | **CBRANCH** | `` | `(ram, 0x546cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x546a64` | **FLOAT_MULT** | `(unique, 0x100002ca, 4)` | `(unique, 0x10000428, 4), (unique, 0x10000428, 4)` | Floating-point multiplication |
| | | | | | |
| 582 | `0x546a68` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000424, 4)` | Floating-point multiplication |
| | | | | | |
| 583 | `0x546a6a` | **FLOAT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x1000022a, 4), (unique, 0x100002ca, 4)` | Floating-point addition |
| | | | | | |
| 584 | `0x546a6e` | **FLOAT_MULT** | `(unique, 0x100002be, 4)` | `(unique, 0x1000042c, 4), (unique, 0x1000042c, 4)` | Floating-point multiplication |
| | | | | | |
| 585 | `0x546a70` | **FLOAT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002be, 4), (unique, 0x100002c6, 4)` | Floating-point addition |
| | | | | | |
| 586 | `0x546a72` | **FLOAT_SQRT** | `(unique, 0x1000034e, 4)` | `(unique, 0x100002c2, 4)` | Floating-point square root |
| | | | | | |
| 587 | `0x546a7c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000034e, 4)` | Floating-point less-than |
| | | | | | |
| 588 | `0x546a7f` | **CBRANCH** | `` | `(ram, 0x546aa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x546a81` | **FLOAT_DIV** | `(unique, 0x10000282, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000034e, 4)` | Floating-point division |
| | | | | | |
| 590 | `0x546a89` | **FLOAT_MULT** | `(unique, 0x10000286, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000428, 4)` | Floating-point multiplication |
| | | | | | |
| 591 | `0x546a95` | **FLOAT_MULT** | `(unique, 0x1000028a, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000282, 4)` | Floating-point multiplication |
| | | | | | |
| 592 | `0x546a9d` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000424, 4)` | Floating-point multiplication |
| | | | | | |
| 593 | `0x546a9f` | **BRANCH** | `` | `(ram, 0x546aa3, 1)` | Unconditional jump to target address |
| 594 | `0x546a9f` | **COPY** | `(unique, 0x10000543, 4)` | `(unique, 0x1000028a, 4)` | Direct copy/assignment of a value |
| 595 | `0x546a9f` | **COPY** | `(unique, 0x10000547, 4)` | `(unique, 0x10000286, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x546aa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa4c, 4)` | `(unique, 0x10000286, 4), (unique, 0x1000040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x546aa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa50, 4)` | `(unique, 0x1000028a, 4), (unique, 0x10000410, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x546aa3` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022e, 4), (unique, 0x10000424, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x546aa3` | **MULTIEQUAL** | `(unique, 0x1000028e, 4)` | `(unique, 0x10000543, 4), (unique, 0x1000042c, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x546aa3` | **MULTIEQUAL** | `(unique, 0x100002d2, 4)` | `(unique, 0x10000547, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 601 | `0x546aa5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000232, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| | | | | | |
| 602 | `0x546ab0` | **CBRANCH** | `` | `(ram, 0x546b07, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x546ab4` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002d2, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| | | | | | |
| 604 | `0x546abc` | **FLOAT_MULT** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| | | | | | |
| 605 | `0x546ac2` | **FLOAT_MULT** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| | | | | | |
| 606 | `0x546aca` | **FLOAT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100003e0, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x546ade` | **FLOAT_MULT** | `(unique, 0x100002ae, 4)` | `(unique, 0x10000292, 4), (unique, 0x100003e0, 4)` | Floating-point multiplication |
| | | | | | |
| 608 | `0x546aec` | **FLOAT_MULT** | `(unique, 0x10000272, 4)` | `(unique, 0x10000236, 4), (unique, 0x100003e0, 4)` | Floating-point multiplication |
| | | | | | |
| 609 | `0x546b02` | **BRANCH** | `` | `(ram, 0x546bc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 610 | `0x546b07` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x1000068f, 4), (const, 0x36, 4)` | Integer addition |
| 611 | `0x546b07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x546b07` | **CAST** | `(unique, 0x1000068f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 613 | `0x546b07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x546b0a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 615 | `0x546b0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x546b10` | **CBRANCH** | `` | `(ram, 0x546b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x546b18` | **FLOAT_MULT** | `(unique, 0x10000697, 4)` | `(unique, 0x100003dc, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| 618 | `0x546b18` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x546b2c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3ba3d70a, 4), (unique, 0x1000069b, 4)` | Floating-point less-than-or-equal |
| 620 | `0x546b2c` | **CAST** | `(unique, 0x1000069b, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x546b2f` | **CBRANCH** | `` | `(ram, 0x546b55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x546b31` | **COPY** | `(unique, 0x10000112, 4)` | `(const, 0x3ba3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x546b3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa30, 4)` | `(stack, 0xfffffffffffffa30, 4), (unique, 0x10000112, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x546b3f` | **FLOAT_MULT** | `(unique, 0x100002de, 4)` | `(unique, 0x100006a3, 4), (unique, 0x100002d2, 4)` | Floating-point multiplication |
| 625 | `0x546b3f` | **CAST** | `(unique, 0x100006a3, 4)` | `(stack, 0xfffffffffffffa30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x546b45` | **FLOAT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0x1000028e, 4), (unique, 0x100006a7, 4)` | Floating-point multiplication |
| 627 | `0x546b45` | **CAST** | `(unique, 0x100006a7, 4)` | `(stack, 0xfffffffffffffa30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x546b51` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0x100006ab, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| 629 | `0x546b51` | **CAST** | `(unique, 0x100006ab, 4)` | `(stack, 0xfffffffffffffa30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x546b53` | **BRANCH** | `` | `(ram, 0x546baa, 1)` | Unconditional jump to target address |
| | | | | | |
| 631 | `0x546b5f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3e99999a, 4), (unique, 0x1000069f, 4)` | Floating-point less-than |
| 632 | `0x546b5f` | **CAST** | `(unique, 0x1000069f, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x546b68` | **CBRANCH** | `` | `(ram, 0x546b37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x546b6c` | **COPY** | `(stack, 0xfffffffffffffa30, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x546b74` | **BRANCH** | `` | `(ram, 0x546b3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 636 | `0x546b78` | **FLOAT_MULT** | `(unique, 0x100002da, 4)` | `(unique, 0x100002d2, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| | | | | | |
| 637 | `0x546b80` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0x1000028e, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| | | | | | |
| 638 | `0x546b86` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| | | | | | |
| 639 | `0x546b8e` | **FLOAT_MULT** | `(unique, 0x10000395, 4)` | `(unique, 0x100002da, 4), (unique, 0x100003dc, 4)` | Floating-point multiplication |
| | | | | | |
| 640 | `0x546b9a` | **FLOAT_MULT** | `(unique, 0x100002a2, 4)` | `(unique, 0x10000296, 4), (unique, 0x100003dc, 4)` | Floating-point multiplication |
| | | | | | |
| 641 | `0x546ba4` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x1000023a, 4), (unique, 0x100003dc, 4)` | Floating-point multiplication |
| | | | | | |
| 642 | `0x546baa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa34, 4)` | `(unique, 0x100002de, 4), (unique, 0x10000395, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x546baa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa38, 4)` | `(unique, 0x1000029a, 4), (unique, 0x100002a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x546baa` | **MULTIEQUAL** | `(unique, 0x1000025e, 4)` | `(unique, 0x1000023e, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 645 | `0x546bba` | **COPY** | `(stack, 0xfffffffffffffa5c, 4)` | `(stack, 0xfffffffffffffa34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x546bbe` | **COPY** | `(stack, 0xfffffffffffffa60, 4)` | `(stack, 0xfffffffffffffa38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x546bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x546bc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa5c, 4)` | `(unique, 0x1000037d, 4), (stack, 0xfffffffffffffa5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x546bc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa60, 4)` | `(unique, 0x100002ae, 4), (stack, 0xfffffffffffffa60, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x546bc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa64, 4)` | `(unique, 0x10000272, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x546bc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x546bc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 653 | `0x546bcb` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 654 | `0x546bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x546bce` | **CBRANCH** | `` | `(ram, 0x546bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x546bd0` | **PTRADD** | `(unique, 0x100006b3, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x546bd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x546bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 659 | `0x546bd3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 660 | `0x546bd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 661 | `0x546bd9` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(stack, 0xfffffffffffffa5c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 662 | `0x546bdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x546bdf` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffa60, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 664 | `0x546bdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x546bea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x546bea` | **FLOAT_ADD** | `(unique, 0x1000015a, 4)` | `(stack, 0xfffffffffffffa64, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 667 | `0x546bea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x546bf5` | **CBRANCH** | `` | `(ram, 0x546c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x546bf7` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 670 | `0x546bf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 671 | `0x546bf7` | **INDIRECT** | `(ram, 0x8cd7d0, 4)` | `(unique, 0x100003d8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x546bf7` | **INDIRECT** | `(ram, 0x8cd7d4, 4)` | `(unique, 0x100003dc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x546bf7` | **INDIRECT** | `(ram, 0x8cd7d8, 4)` | `(unique, 0x100003e0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x546bf7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100003e4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x546bf7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003e8, 2), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x546bf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x546bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)