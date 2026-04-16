# P-code Listing: `FUN_00438480`

> **Function:** `FUN_00438480` | **Entry:** `0x438480` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf00` | `0x53cf00` | — | [method.md](../FUN_0053cf00_0x53cf00/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `?` | `(unique, 0x100000f0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43848b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x43848d` | **CBRANCH** | `` | `(ram, 0x4385a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x438493` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x438498` | **BRANCH** | `` | `(ram, 0x4384a0, 1)` | Unconditional jump to target address |
| 4 | `0x438498` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4384a0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x4384a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x4384a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4384a0` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4384a0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x4384a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4384a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4384a1` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x969110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x4384a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4384a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 15 | `0x4384a7` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4384a7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4384a7` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x969111, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4384ad` | **CBRANCH** | `` | `(ram, 0x4384a0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4384ad` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4384b3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x969110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x4384b8` | **COPY** | `(ram, 0x969110, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4384be` | **COPY** | `(ram, 0x96912d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4384c4` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4384c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x4384c7` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4384c7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4384c9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4384ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4384cc` | **CBRANCH** | `` | `(ram, 0x4384c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4384cc` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4384ce` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff696ef0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4384d0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x5, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 33 | `0x4384d3` | **CBRANCH** | `` | `(ram, 0x4385a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4384d9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4384db` | **BRANCH** | `` | `(ram, 0x4384e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4384e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4384e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x4384e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4384e0` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0x969110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x4384e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 41 | `0x4384e6` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4384e6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000b3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4384ea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x4384eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4384ed` | **CBRANCH** | `` | `(ram, 0x4384e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4384f6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (unique, 0x100000e0, 4)` | Signed integer less-than (<) |
| 47 | `0x4384f6` | **CBRANCH** | `` | `(ram, 0x4385a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4384f6` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x438500` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x438500` | **MULTIEQUAL** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (ram, 0x969110, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x438500` | **MULTIEQUAL** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (ram, 0x96912d, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x438500` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x438500` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x438500` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x438505` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf00, 8), (unique, 0x7600, 4)` | Direct function call |
| 56 | `0x438505` | **INDIRECT** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x438505` | **INDIRECT** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x438505` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x438505` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x43850d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x438510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 62 | `0x438510` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x438510` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x438510` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x8a5cc8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x438510` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x438517` | **CBRANCH** | `` | `(ram, 0x438530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x438519` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x43851d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Signed integer less-than (<) |
| 69 | `0x43851d` | **CBRANCH** | `` | `(ram, 0x438510, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x43851f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x10000104, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 71 | `0x43851f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x43851f` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffffdf, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x43851f` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x438523` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x438527` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000108, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 76 | `0x438527` | **CBRANCH** | `` | `(ram, 0x438500, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 77 | `0x438527` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x43852f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x43852f` | **COPY** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1)` | Direct copy/assignment of a value |
| 80 | `0x43852f` | **COPY** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1)` | Direct copy/assignment of a value |
| 81 | `0x43852f` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 82 | `0x43852f` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x438530` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (register, 0x18, 4)` | Integer addition |
| 84 | `0x438530` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x438530` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x438530` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x969130, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x438530` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| 88 | `0x438530` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x43853f` | **CBRANCH** | `` | `(ram, 0x438548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x438541` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x859088, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x438546` | **BRANCH** | `` | `(ram, 0x43854d, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x438548` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x859080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x43854d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffffc4, 4), (cons...` | Direct function call |
| 94 | `0x43854d` | **INDIRECT** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43854d` | **INDIRECT** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43854d` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43854d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43854d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x438553` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 100 | `0x438553` | **INDIRECT** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x438553` | **INDIRECT** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x438553` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x438553` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x438565` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x89, 4), (const, 0x3f800000, 4)` | Direct function call |
| 105 | `0x438565` | **INDIRECT** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x438565` | **INDIRECT** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x438565` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x438565` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x43856a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 110 | `0x43856a` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x8a5b58, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x43856a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x438574` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x438574` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x438576` | **COPY** | `(ram, 0x96918c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x43857d` | **CBRANCH** | `` | `(ram, 0x43858e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x43857f` | **CALLIND** | `` | `(unique, 0x100000f0, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x43857f` | **INDIRECT** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x43857f` | **INDIRECT** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43857f` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43857f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x43857f` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x438583` | **COPY** | `(ram, 0x969110, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x43858d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x43858d` | **COPY** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1)` | Direct copy/assignment of a value |
| 125 | `0x43858d` | **COPY** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1)` | Direct copy/assignment of a value |
| 126 | `0x43858d` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 127 | `0x43858d` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x43858e` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (register, 0x18, 4)` | Integer addition |
| 129 | `0x43858e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x43858e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x43858e` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x969130, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x43858e` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| 133 | `0x43858e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x438597` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4), (register, 0x18, 4)` | Integer addition |
| 135 | `0x438597` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (register, 0x...` | Store value to memory address |
| 136 | `0x438597` | **INDIRECT** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x438597` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x438597` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x438597` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x969130, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x438597` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| 141 | `0x438597` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4385a5` | **MULTIEQUAL** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1), (ram, 0x969110, 1), (ram, 0x969110, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4385a5` | **MULTIEQUAL** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1), (ram, 0x96912d, 1), (ram, 0x96912d, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4385a5` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4385a5` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x4385a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x4385a9` | **COPY** | `(ram, 0x969110, 1)` | `(ram, 0x969110, 1)` | Direct copy/assignment of a value |
| 148 | `0x4385a9` | **COPY** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1)` | Direct copy/assignment of a value |
| 149 | `0x4385a9` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 150 | `0x4385a9` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 151 | `0x4385a9` | **COPY** | `(ram, 0x969110, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x4385a9` | **COPY** | `(ram, 0x96912d, 1)` | `(ram, 0x96912d, 1)` | Direct copy/assignment of a value |
| 153 | `0x4385a9` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 154 | `0x4385a9` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 155 | `0x4385a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |