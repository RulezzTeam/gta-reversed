# P-code Listing: `FUN_00534310`

> **Function:** `FUN_00534310` | **Entry:** `0x534310` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049cce0` | `0x49cce0` | — | [method.md](../FUN_0049cce0_0x49cce0/method.md) | No |
| `FUN_0049ce40` | `0x49ce40` | — | [method.md](../FUN_0049ce40_0x49ce40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00749b20` | `0x749b20` | — | [method.md](../FUN_00749b20_0x749b20/method.md) | No |
| `thunk_FUN_0156d750` | `0x4096d0` | — | [method.md](../thunk_FUN_0156d750_0x4096d0/method.md) | No |
| `FUN_005342b0` | `0x5342b0` | — | [method.md](../FUN_005342b0_0x5342b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x534314` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x534314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x534314` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x534317` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x534319` | **CBRANCH** | `` | `(ram, 0x5343eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x53431f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 6 | `0x53431f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x534322` | **CBRANCH** | `` | `(ram, 0x534340, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x534325` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49cce0, 8)` | Direct function call |
| 9 | `0x534325` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x534325` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x534325` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x53432d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x53432f` | **CBRANCH** | `` | `(ram, 0x534340, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x534331` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x534331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x534331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x534335` | **CALL** | `` | `(ram, 0x49ce40, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x534335` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x534335` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x534335` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x53433f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x53433f` | **COPY** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2)` | Direct copy/assignment of a value |
| 23 | `0x53433f` | **COPY** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2)` | Direct copy/assignment of a value |
| 24 | `0x53433f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x534340` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 26 | `0x534340` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x534340` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x534340` | **MULTIEQUAL** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (ram, 0x8cd644, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x534340` | **MULTIEQUAL** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (ram, 0x8cd648, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x534340` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x534340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x534344` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd644, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x53434b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x53434d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x534355` | **CBRANCH** | `` | `(ram, 0x534362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x534357` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd648, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x53435e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x534360` | **CBRANCH** | `` | `(ram, 0x534382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x534368` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x53436f` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 41 | `0x53436f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x53436f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x53436f` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53436f` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53436f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53436f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53436f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x53437c` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 49 | `0x53437c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x53437c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x53437c` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53437c` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53437c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53437c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53437c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x534382` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 57 | `0x534382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x534382` | **MULTIEQUAL** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (ram, 0x8cd644, 2)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x534382` | **MULTIEQUAL** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (ram, 0x8cd648, 2)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x534382` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x534382` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x534382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x534385` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x534385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x534385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x534388` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 67 | `0x53438e` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 68 | `0x53438e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 69 | `0x53438e` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x53438e` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53438e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53438e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x534391` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 74 | `0x534391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x534395` | **CBRANCH** | `` | `(ram, 0x53439c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x534397` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x534397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| 78 | `0x534397` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 79 | `0x534397` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x534397` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x534397` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x534397` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x534397` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x53439a` | **BRANCH** | `` | `(ram, 0x5343a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x53439c` | **CALL** | `` | `(ram, 0x749b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 86 | `0x53439c` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53439c` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53439c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53439c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5343a1` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 91 | `0x5343a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5343a1` | **MULTIEQUAL** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (ram, 0x8cd644, 2)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5343a1` | **MULTIEQUAL** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (ram, 0x8cd648, 2)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5343a1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5343a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5343a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5343a8` | **CALL** | `` | `(ram, 0x4096d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 98 | `0x5343a8` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5343a8` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5343a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5343a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x5343b2` | **CALL** | `` | `(ram, 0x5342b0, 8)` | Direct function call |
| 103 | `0x5343b2` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5343b2` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5343b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5343b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x5343b7` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 108 | `0x5343b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5343b7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x5343b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5343bb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd644, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 112 | `0x5343c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x5343c4` | **CBRANCH** | `` | `(ram, 0x5343d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5343c6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd648, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x5343cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x5343cf` | **CBRANCH** | `` | `(ram, 0x5343e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5343de` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 118 | `0x5343de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5343de` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (stack, 0xfffffff...` | Indirect (virtual/computed) function call |
| 120 | `0x5343de` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5343de` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5343de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5343de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5343de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5343e4` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 126 | `0x5343e4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x5343e4` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 128 | `0x5343e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 129 | `0x5343e4` | **INDIRECT** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5343e4` | **MULTIEQUAL** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (ram, 0x8cd644, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5343e4` | **INDIRECT** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5343e4` | **MULTIEQUAL** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (ram, 0x8cd648, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5343e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5343e4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5343e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5343eb` | **MULTIEQUAL** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2), (ram, 0x8cd644, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5343eb` | **MULTIEQUAL** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2), (ram, 0x8cd648, 2)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5343eb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x5343ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 140 | `0x5343ed` | **COPY** | `(ram, 0x8cd644, 2)` | `(ram, 0x8cd644, 2)` | Direct copy/assignment of a value |
| 141 | `0x5343ed` | **COPY** | `(ram, 0x8cd648, 2)` | `(ram, 0x8cd648, 2)` | Direct copy/assignment of a value |
| 142 | `0x5343ed` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |