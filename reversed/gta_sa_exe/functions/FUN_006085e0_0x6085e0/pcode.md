# P-code Listing: `FUN_006085e0`

> **Function:** `FUN_006085e0` | **Entry:** `0x6085e0` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab6a0` | `0x4ab6a0` | — | [method.md](../FUN_004ab6a0_0x4ab6a0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_006357c0` | `0x6357c0` | — | [method.md](../FUN_006357c0_0x6357c0/method.md) | No |
| `FUN_00608350` | `0x608350` | — | [method.md](../FUN_00608350_0x608350/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f8690` | `0x5f8690` | — | [method.md](../FUN_005f8690_0x5f8690/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_00681820` | `0x681820` | — | [method.md](../FUN_00681820_0x681820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6085e4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0b1f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6085f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6085f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6085f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x6085f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6085f7` | **CBRANCH** | `` | `(ram, 0x608606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6085f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6085f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x6085f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6085fc` | **CBRANCH** | `` | `(ram, 0x608606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6085fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x6085fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x608600` | **CBRANCH** | `` | `(ram, 0x6086fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x608606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x608608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x60860a` | **CBRANCH** | `` | `(ram, 0x608627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x60860c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x60860e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x60860e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x608611` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x608611` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x608614` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 22 | `0x608614` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x60861b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 24 | `0x60861b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x608622` | **BRANCH** | `` | `(ram, 0x6086fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x608627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x608629` | **CBRANCH** | `` | `(ram, 0x608653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x608635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x608635` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x608638` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ab6a0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 31 | `0x60863d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x60863f` | **CBRANCH** | `` | `(ram, 0x6086fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x608645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x608647` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x608649` | **CBRANCH** | `` | `(ram, 0x60860c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x60864c` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 37 | `0x608651` | **BRANCH** | `` | `(ram, 0x60860c, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x608653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x608653` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x608653` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x608656` | **CBRANCH** | `` | `(ram, 0x6086fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x60865c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x60865c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x60865f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x608662` | **CBRANCH** | `` | `(ram, 0x608680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x608665` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6357c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 47 | `0x60866d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x60866d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 49 | `0x60866d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x60866d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x608670` | **CBRANCH** | `` | `(ram, 0x6086fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x608679` | **CALL** | `` | `(ram, 0x608350, 8)` | Direct function call |
| | | | | | |
| 53 | `0x60867e` | **BRANCH** | `` | `(ram, 0x6086fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x608680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x608683` | **CBRANCH** | `` | `(ram, 0x60869f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x608686` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 57 | `0x60868e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x608690` | **CBRANCH** | `` | `(ram, 0x608676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x608692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x608698` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f8690, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 61 | `0x60869d` | **BRANCH** | `` | `(ram, 0x60866d, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x60869f` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 63 | `0x60869f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x60869f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6086a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6086a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6086a8` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x6086a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6086ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| | | | | | |
| 70 | `0x6086b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x6086b4` | **CBRANCH** | `` | `(ram, 0x6086bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6086b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 73 | `0x6086b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x6086bd` | **BRANCH** | `` | `(ram, 0x6086fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x6086bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x6086c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x6086c4` | **CBRANCH** | `` | `(ram, 0x6086d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6086c6` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x6086c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6086c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6086c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x6086cb` | **CBRANCH** | `` | `(ram, 0x6086d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x6086cd` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 84 | `0x6086cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6086cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6086d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 87 | `0x6086d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x6086d2` | **CBRANCH** | `` | `(ram, 0x6086f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6086d4` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 90 | `0x6086d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x6086d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 92 | `0x6086d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6086d7` | **CBRANCH** | `` | `(ram, 0x6086f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6086d9` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x6086d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6086d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 97 | `0x6086d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6086dc` | **CBRANCH** | `` | `(ram, 0x6086f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6086e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x681820, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 100 | `0x6086e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x6086e8` | **CBRANCH** | `` | `(ram, 0x608676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6086ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 103 | `0x6086ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x6086f1` | **BRANCH** | `` | `(ram, 0x6086fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x6086f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 106 | `0x6086f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x6086fa` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x608703` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc0bbf3, 4), (unique, 0x1000010f, 4)` | Signed integer less-than (<) |
| 109 | `0x608703` | **CBRANCH** | `` | `(ram, 0x6085f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 110 | `0x608703` | **CAST** | `(unique, 0x1000010f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x60870d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |