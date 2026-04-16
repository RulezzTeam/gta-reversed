# P-code Listing: `FUN_00744fbd`

> **Function:** `FUN_00744fbd` | **Entry:** `0x744fbd` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858008` | — | — | No |
| `?` | `0x85800c` | — | — | No |
| `?` | `0x858000` | — | — | No |
| `?` | `0x8580a0` | — | — | No |
| `?` | `0x858120` | — | — | No |
| `?` | `0x858078` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef PHKEY HKEY * | typedef PHKEY HKEY | — |
| typedef REGSAM ACCESS_MASK | typedef REGSAM ACCESS_MASK | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| typedef LSTATUS LONG | typedef LSTATUS LONG | — |
| char * | char | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744fc9` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x744fd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858008, 8), (const, 0x80000001, 4), (unique, 0x10...` | Direct function call |
| 2 | `0x744fd1` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x744fd1` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x744fd1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x744fd1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x744fd1` | **COPY** | `(unique, 0x100002b9, 4)` | `(const, 0x8747d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x744fd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x744fd9` | **CBRANCH** | `` | `(ram, 0x745180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x744fdf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x744fe9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x744ff9` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x745001` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85800c, 8), (stack, 0x8, 4), (unique, 0x100002b5,...` | Direct function call |
| 13 | `0x745001` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x745001` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x745001` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x745001` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x745001` | **COPY** | `(unique, 0x100002b5, 4)` | `(const, 0x8747c4, 4)` | Direct copy/assignment of a value |
| 18 | `0x745001` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x745001` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x745007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x745009` | **CBRANCH** | `` | `(ram, 0x745175, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x745018` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0x8, 4)` | Direct function call |
| 23 | `0x745018` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x745018` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x745018` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x745018` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x745023` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xc92367, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x745024` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x10000325, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x745024` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x745024` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x745024` | **CAST** | `(unique, 0x10000325, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 32 | `0x745024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x745027` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x1000032d, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x745027` | **CAST** | `(unique, 0x1000032d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 35 | `0x745027` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x745028` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x74502a` | **CBRANCH** | `` | `(ram, 0x745024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x745039` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x74503e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8747a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x745043` | **COPY** | `(unique, 0x100002f9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 41 | `0x745043` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x745048` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x745048` | **CBRANCH** | `` | `(ram, 0x74504a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x745048` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x745048` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x745048` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 47 | `0x745048` | **BRANCH** | `` | `(ram, 0x745048, 1)` | Unconditional jump to target address |
| 48 | `0x745048` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x745048` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x745048` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000319, 4), (unique, 0x1000031d, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x745048` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x745048` | **MULTIEQUAL** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (ram, 0xc92368, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x745048` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x745048` | **MULTIEQUAL** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (ram, 0xc9236c, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x745048` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x745048` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x745048` | **COPY** | `(unique, 0x100002fd, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 58 | `0x745048` | **COPY** | `(unique, 0x1000031d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x745055` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580a0, 8), (unique, 0x100002dd, 4), (const, 0x80...` | Direct function call |
| 60 | `0x745055` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x745055` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x745055` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x745055` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x745055` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x745057` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x745066` | **CBRANCH** | `` | `(ram, 0x745073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x74506f` | **CALL** | `` | `(ram, 0x858120, 8), (unique, 0x100002e1, 4), (const, 0x0, 4)` | Direct function call |
| 68 | `0x74506f` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74506f` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74506f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74506f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x74506f` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x745071` | **BRANCH** | `` | `(ram, 0x745076, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x745074` | **CALL** | `` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| 75 | `0x745074` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x745074` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x745074` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x745074` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x745076` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x745076` | **MULTIEQUAL** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (ram, 0xc92368, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x745076` | **MULTIEQUAL** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (ram, 0xc9236c, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x745076` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x745076` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x745078` | **BRANCH** | `` | `(ram, 0x745080, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x745080` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x745080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x745080` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x745080` | **MULTIEQUAL** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (ram, 0xc92368, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x745080` | **MULTIEQUAL** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (ram, 0xc9236c, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x745080` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x745086` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x745086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 93 | `0x745086` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x745086` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x745086` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(const, 0x0, 4), (const, 0xc92268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x74508c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x74508d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x74508f` | **CBRANCH** | `` | `(ram, 0x745080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x745096` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xc92267, 4)` | Direct copy/assignment of a value |
| 100 | `0x745096` | **COPY** | `(unique, 0x1000030d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x745097` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x10000335, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x745097` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x745097` | **MULTIEQUAL** | `(unique, 0x10000315, 4)` | `(unique, 0x1000030d, 4), (unique, 0x10000311, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x745097` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x10000315, 4)` | Direct copy/assignment of a value |
| 105 | `0x745097` | **CAST** | `(unique, 0x10000335, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 106 | `0x745097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x74509a` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x1000033d, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x74509a` | **CAST** | `(unique, 0x1000033d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 109 | `0x74509a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x74509b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x74509d` | **CBRANCH** | `` | `(ram, 0x745097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x74509d` | **COPY** | `(unique, 0x10000311, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7450bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x6c61475...` | Store value to memory address |
| 114 | `0x7450bd` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7450bd` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x7450c4` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x10000345, 4), (const, 0x5, 4)` | Integer addition |
| 117 | `0x7450c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7972656...` | Store value to memory address |
| 118 | `0x7450c4` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7450c4` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7450c4` | **CAST** | `(unique, 0x10000345, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 121 | `0x7450c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7450cc` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x1000034d, 4), (const, 0x9, 4)` | Integer addition |
| 123 | `0x7450cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x7450cc` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7450cc` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7450cc` | **CAST** | `(unique, 0x1000034d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 127 | `0x7450cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7450cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580a0, 8), (unique, 0x100002cd, 4), (const, 0x80...` | Direct function call |
| 129 | `0x7450cf` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7450cf` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7450cf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7450cf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7450cf` | **PTRSUB** | `(unique, 0x100002cd, 4)` | `(const, 0x0, 4), (const, 0xc92268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x7450d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x7450d4` | **CBRANCH** | `` | `(ram, 0x7450e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7450dd` | **CALL** | `` | `(ram, 0x858120, 8), (unique, 0x100002d1, 4), (const, 0x0, 4)` | Direct function call |
| 137 | `0x7450dd` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7450dd` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7450dd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7450dd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7450dd` | **PTRSUB** | `(unique, 0x100002d1, 4)` | `(const, 0x0, 4), (const, 0xc92268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x7450df` | **BRANCH** | `` | `(ram, 0x7450e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x7450e2` | **CALL** | `` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| 144 | `0x7450e2` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7450e2` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7450e2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7450e2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x7450e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x7450e4` | **MULTIEQUAL** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (ram, 0xc92368, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7450e4` | **MULTIEQUAL** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (ram, 0xc9236c, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7450e4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7450e4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x7450e6` | **BRANCH** | `` | `(ram, 0x7450f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x7450f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7450f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x7450f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7450f0` | **MULTIEQUAL** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (ram, 0xc92368, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7450f0` | **MULTIEQUAL** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (ram, 0xc9236c, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7450f0` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x7450f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002bd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7450f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 162 | `0x7450f6` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7450f6` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7450f6` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(const, 0x0, 4), (const, 0xc92168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x7450fc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x7450fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x7450ff` | **CBRANCH** | `` | `(ram, 0x7450f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x745106` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xc92167, 4)` | Direct copy/assignment of a value |
| 169 | `0x745106` | **COPY** | `(unique, 0x10000301, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x745107` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x10000355, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x745107` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x745107` | **MULTIEQUAL** | `(unique, 0x10000309, 4)` | `(unique, 0x10000301, 4), (unique, 0x10000305, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x745107` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x10000309, 4)` | Direct copy/assignment of a value |
| 174 | `0x745107` | **CAST** | `(unique, 0x10000355, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 175 | `0x745107` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x74510a` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x1000035d, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x74510a` | **CAST** | `(unique, 0x1000035d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 178 | `0x74510a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x74510b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x74510d` | **CBRANCH** | `` | `(ram, 0x745107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x74510d` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x745129` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x6573555...` | Store value to memory address |
| 183 | `0x745129` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x745129` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x745135` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x10000365, 4), (const, 0x5, 4)` | Integer addition |
| 186 | `0x745135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7254207...` | Store value to memory address |
| 187 | `0x745135` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x745135` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x745135` | **CAST** | `(unique, 0x10000365, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 190 | `0x745135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x74513d` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x1000036d, 4), (const, 0x9, 4)` | Integer addition |
| 192 | `0x74513d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x736b636...` | Store value to memory address |
| 193 | `0x74513d` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x74513d` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x74513d` | **CAST** | `(unique, 0x1000036d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 196 | `0x74513d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x745145` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x10000375, 4), (const, 0xd, 4)` | Integer addition |
| 198 | `0x745145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 199 | `0x745145` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x745145` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x745145` | **CAST** | `(unique, 0x10000375, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 202 | `0x745145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x745148` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580a0, 8), (unique, 0x100002c1, 4), (const, 0x80...` | Direct function call |
| 204 | `0x745148` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x745148` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x745148` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x745148` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x745148` | **PTRSUB** | `(unique, 0x100002c1, 4)` | `(const, 0x0, 4), (const, 0xc92168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x74514a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x74514d` | **CBRANCH** | `` | `(ram, 0x745165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x745156` | **CALL** | `` | `(ram, 0x858120, 8), (unique, 0x100002c5, 4), (const, 0x0, 4)` | Direct function call |
| 212 | `0x745156` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x745156` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x745156` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x745156` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x745156` | **PTRSUB** | `(unique, 0x100002c5, 4)` | `(const, 0x0, 4), (const, 0xc92168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x74515c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x745164` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x745164` | **COPY** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4)` | Direct copy/assignment of a value |
| 220 | `0x745164` | **COPY** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x745166` | **CALL** | `` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| 222 | `0x745166` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x745166` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x745166` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x745166` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x74516c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x745174` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 228 | `0x745174` | **COPY** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4)` | Direct copy/assignment of a value |
| 229 | `0x745174` | **COPY** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x74517a` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0x8, 4)` | Direct function call |
| 231 | `0x74517a` | **INDIRECT** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x74517a` | **INDIRECT** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74517a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x74517a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x74518c` | **COPY** | `(ram, 0xc92368, 4)` | `(const, 0x61746164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x745192` | **COPY** | `(ram, 0xc9236c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x745198` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc92368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x7451a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x7451a0` | **COPY** | `(ram, 0xc92368, 4)` | `(ram, 0xc92368, 4)` | Direct copy/assignment of a value |
| 240 | `0x7451a0` | **COPY** | `(ram, 0xc9236c, 1)` | `(ram, 0xc9236c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |