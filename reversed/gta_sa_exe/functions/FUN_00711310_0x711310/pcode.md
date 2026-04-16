# P-code Listing: `FUN_00711310`

> **Function:** `FUN_00711310` | **Entry:** `0x711310` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x711318` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x71131a` | **CBRANCH** | `` | `(ram, 0x711322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x71131d` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x4, 4)` | Direct function call |
| 4 | `0x71131d` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x71131d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x711322` | **LOAD** | `(unique, 0x10000075, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x711322` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x711322` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x711322` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x711322` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x711325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x711327` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x711327` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x711327` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x711329` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x6, 4)` | Integer addition |
| 16 | `0x711329` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x711329` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x711329` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x711329` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 20 | `0x711329` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x71132c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x71132c` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71132c` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71132c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x71132f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x71132f` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x71132f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71132f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x711332` | **CBRANCH** | `` | `(ram, 0x711340, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x711335` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x711335` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x711335` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x711335` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 34 | `0x711335` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x711335` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x711340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x711340` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x711343` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x711345` | **CBRANCH** | `` | `(ram, 0x711358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x711347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x711347` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x71134a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x711351` | **CBRANCH** | `` | `(ram, 0x711370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x711353` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x711353` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x711353` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x711353` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x711353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x711356` | **BRANCH** | `` | `(ram, 0x711370, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x711358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x711358` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x71135b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x71135d` | **CBRANCH** | `` | `(ram, 0x711364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x71135f` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x71135f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x71135f` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71135f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71135f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x711362` | **BRANCH** | `` | `(ram, 0x711370, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x711364` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x711364` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x711364` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x711364` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x711364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x711367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x711367` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x71136a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x71136a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x71136d` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x71136d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 71 | `0x71136d` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71136d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71136d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x711370` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4), (ram, 0xc6a168, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x711370` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(unique, 0x17200, 4), (ram, 0xc6a16c, 4), (ram, 0xc6a16c,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x711376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 77 | `0x711376` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x711376` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x711376` | **CAST** | `(unique, 0x10000091, 4)` | `(ram, 0xc6a168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x711379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x711379` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x711379` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x711382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x711382` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x711385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x711387` | **CBRANCH** | `` | `(ram, 0x71138c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x711387` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x711389` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 89 | `0x711389` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 90 | `0x711389` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(unique, 0x10000071, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x711389` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x711389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x71138c` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(unique, 0x10000071, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x71138c` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x71138e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x71138e` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 97 | `0x71138e` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |