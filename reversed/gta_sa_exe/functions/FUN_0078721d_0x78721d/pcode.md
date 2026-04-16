_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0078721d`

> **Function:** `FUN_0078721d` | **Entry:** `0x78721d` | **Total ops:** 707

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785569` | `0x785569` | — | [method.md](../FUN_00785569_0x785569/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| double | double | — |
| int | int | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78721d` | **COPY** | `(unique, 0x100003f3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x78722f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| | | | | | |
| 2 | `0x787234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x787236` | **CBRANCH** | `` | `(ram, 0x787240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x787240` | **LOAD** | `(unique, 0x1000043f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x787240` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x787240` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x787243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x787245` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x787245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x787245` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x787248` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x787248` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x787248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x787248` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x78724b` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x78724b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x78724b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x787251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x787253` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x787253` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x787253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x787253` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x787256` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x787256` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x787256` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x787256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x787256` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x78725a` | **CBRANCH** | `` | `(ram, 0x787238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x78725c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x78725e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x787266` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x78726d` | **CBRANCH** | `` | `(ram, 0x7873e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x787273` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x787277` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x78727b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x78727e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x787281` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x787284` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x787284` | **CBRANCH** | `` | `(ram, 0x7873bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x78728a` | **LOAD** | `(unique, 0x10000457, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x78728a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x78728a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x78728d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x787296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x787296` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x787296` | **MULTIEQUAL** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000f2, 8), (unique, 0x1000009a, 8)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x787296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x787296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x787296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x787296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x787296` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x78729b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x78729d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x78729d` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 55 | `0x78729d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 56 | `0x78729d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7872a0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x7872a0` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x7872a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 60 | `0x7872a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7872a3` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 62 | `0x7872a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x7872a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7872a6` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 65 | `0x7872a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7872a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7872ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x7872ac` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 69 | `0x7872ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x7872ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7872b2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 72 | `0x7872b2` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 73 | `0x7872b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 74 | `0x7872b2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7872b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x7872bd` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x7872bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7872bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7872c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x7872c0` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 81 | `0x7872c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x7872c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7872c3` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x7872c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7872c3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 86 | `0x7872c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x7872c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7872c7` | **CBRANCH** | `` | `(ram, 0x7872db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7872cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7872cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 91 | `0x7872cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7872d0` | **CBRANCH** | `` | `(ram, 0x7872db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7872d2` | **COPY** | `(unique, 0x10000317, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7872d9` | **BRANCH** | `` | `(ram, 0x7872df, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x7872db` | **COPY** | `(unique, 0x10000316, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7872df` | **MULTIEQUAL** | `(unique, 0x10000314, 1)` | `(unique, 0x10000317, 1), (unique, 0x10000316, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x7872e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x7872e4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 99 | `0x7872e4` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 100 | `0x7872e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 101 | `0x7872e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7872e7` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x7872e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7872e7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 105 | `0x7872e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x7872e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7872eb` | **CBRANCH** | `` | `(ram, 0x7872ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7872f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7872f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 110 | `0x7872f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7872f4` | **CBRANCH** | `` | `(ram, 0x7872ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7872f6` | **COPY** | `(unique, 0x1000031b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7872fd` | **BRANCH** | `` | `(ram, 0x787303, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x7872ff` | **COPY** | `(unique, 0x1000031a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x787303` | **MULTIEQUAL** | `(unique, 0x10000318, 1)` | `(unique, 0x1000031b, 1), (unique, 0x1000031a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x78730a` | **CBRANCH** | `` | `(ram, 0x787318, 1), (unique, 0x10000314, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x78730e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000487, 4)` | Load value from memory address |
| 118 | `0x78730e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 119 | `0x78730e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x78730e` | **CAST** | `(unique, 0x10000487, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x787316` | **CBRANCH** | `` | `(ram, 0x787344, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x78731c` | **CBRANCH** | `` | `(ram, 0x78732d, 1), (unique, 0x10000318, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x787323` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000048b, 4)` | Load value from memory address |
| 124 | `0x787323` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 125 | `0x787323` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x787323` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x78732b` | **CBRANCH** | `` | `(ram, 0x787344, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x787331` | **CBRANCH** | `` | `(ram, 0x78735a, 1), (unique, 0x10000314, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x787337` | **CBRANCH** | `` | `(ram, 0x787349, 1), (unique, 0x10000318, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x78733c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000493, 4)` | Load value from memory address |
| 131 | `0x78733c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x78733c` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x78733f` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000497, 4)` | Load value from memory address |
| 134 | `0x78733f` | **FLOAT_MULT** | `(unique, 0x1000007a, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| 135 | `0x78733f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x78733f` | **CAST** | `(unique, 0x10000497, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x787342` | **FLOAT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (unique, 0x100000aa, 8)` | Floating-point addition |
| | | | | | |
| 138 | `0x787344` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x787344` | **MULTIEQUAL** | `(unique, 0x10000092, 8)` | `(unique, 0x100000aa, 8), (unique, 0x100000aa, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x787347` | **BRANCH** | `` | `(ram, 0x787378, 1)` | Unconditional jump to target address |
| 141 | `0x787347` | **COPY** | `(unique, 0x10000433, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x78734b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000049b, 4)` | Load value from memory address |
| 143 | `0x78734b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x78734b` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x78735a` | **BOOL_NEGATE** | `(unique, 0x10000319, 1)` | `(unique, 0x10000318, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 146 | `0x78735e` | **CBRANCH** | `` | `(ram, 0x787391, 1), (unique, 0x10000319, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x787365` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000048f, 4)` | Load value from memory address |
| 148 | `0x787365` | **FLOAT_NOTEQUAL** | `(unique, 0x100003e0, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| 149 | `0x787365` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x787365` | **CAST** | `(unique, 0x1000048f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x78736d` | **CBRANCH** | `` | `(ram, 0x787391, 1), (unique, 0x100003e0, 1)` | Conditional branch based on boolean condition |
| 152 | `0x78736d` | **MULTIEQUAL** | `(unique, 0x100003dc, 4)` | `(unique, 0x1000043b, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x78736d` | **MULTIEQUAL** | `(unique, 0xaa00, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x78736d` | **COPY** | `(unique, 0x1000043b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x787372` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x787375` | **COPY** | `(unique, 0x10000437, 4)` | `(unique, 0x100003dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x787378` | **MULTIEQUAL** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (unique, 0x100000aa, 8)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x787378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000433, 4), (unique, 0x10000437, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x787378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x787378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x78737b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 162 | `0x78737e` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x787382` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x787385` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 165 | `0x78738b` | **CBRANCH** | `` | `(ram, 0x787296, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x787391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 167 | `0x787391` | **MULTIEQUAL** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (unique, 0x100000aa, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x787391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x787391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x787391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x787395` | **CBRANCH** | `` | `(ram, 0x7873bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x787397` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 173 | `0x78739a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x78739d` | **CBRANCH** | `` | `(ram, 0x7873bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7873a1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 176 | `0x7873a8` | **CBRANCH** | `` | `(ram, 0x7873bf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7873aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 178 | `0x7873b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 179 | `0x7873b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7873b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7873b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7873bf` | **MULTIEQUAL** | `(unique, 0x10000102, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000a2, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7873bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x7873c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x7873c4` | **CBRANCH** | `` | `(ram, 0x7873e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7873cd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 187 | `0x7873cf` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 188 | `0x7873cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7873cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7873d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 191 | `0x7873dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 192 | `0x7873dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7873df` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x7873df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x7873df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7873e2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 197 | `0x7873e2` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 198 | `0x7873e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 199 | `0x7873e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7873e5` | **BRANCH** | `` | `(ram, 0x7873b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x7873eb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x7873ee` | **COPY** | `(unique, 0x10000313, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x7873f1` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x7873f1` | **CBRANCH** | `` | `(ram, 0x7875bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7873f1` | **COPY** | `(unique, 0x100003f7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7873f7` | **LOAD** | `(unique, 0x100004ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7873f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7873f7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7873fa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x787406` | **BRANCH** | `` | `(ram, 0x78740b, 1)` | Unconditional jump to target address |
| 211 | `0x787406` | **COPY** | `(unique, 0x10000427, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x78740b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x78740b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x78740b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x78740b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000427, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x78740b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x78740f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x787411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x787413` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 220 | `0x787413` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 221 | `0x787413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 222 | `0x787413` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x787416` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 224 | `0x787416` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 225 | `0x787416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 226 | `0x787416` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x787419` | **CBRANCH** | `` | `(ram, 0x787427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x78741b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x78741b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x78741e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x78741e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x787421` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 233 | `0x787421` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 234 | `0x787421` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 235 | `0x787421` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x787424` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 237 | `0x787424` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 238 | `0x787424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 239 | `0x787424` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x787427` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x787427` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x78742a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x78742f` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 244 | `0x78742f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x78742f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x787432` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 247 | `0x787432` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 248 | `0x787432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 249 | `0x787432` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x787435` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x787435` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x787435` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 253 | `0x787435` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 254 | `0x787435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x787439` | **CBRANCH** | `` | `(ram, 0x787450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x78743e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x78743e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 258 | `0x78743e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x787442` | **CBRANCH** | `` | `(ram, 0x787450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x787446` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100004cb, 4)` | Load value from memory address |
| 261 | `0x787446` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| 262 | `0x787446` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x787446` | **CAST** | `(unique, 0x100004cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x78744e` | **CBRANCH** | `` | `(ram, 0x787476, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x787453` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x787455` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 267 | `0x787455` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 268 | `0x787455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 269 | `0x787455` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x787458` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 271 | `0x787458` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x787458` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 273 | `0x787458` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 274 | `0x787458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x78745c` | **CBRANCH** | `` | `(ram, 0x787473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x787461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x787461` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 278 | `0x787461` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x787465` | **CBRANCH** | `` | `(ram, 0x787473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x787469` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100004d7, 4)` | Load value from memory address |
| 281 | `0x787469` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| 282 | `0x787469` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x787469` | **CAST** | `(unique, 0x100004d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x787471` | **CBRANCH** | `` | `(ram, 0x787476, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x787473` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 286 | `0x787476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x787479` | **PTRADD** | `(unique, 0xa300, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x78747d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x787480` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer subtraction |
| 290 | `0x787480` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x787486` | **CBRANCH** | `` | `(ram, 0x787408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x787488` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 293 | `0x78748b` | **CBRANCH** | `` | `(ram, 0x7875bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 294 | `0x78748b` | **COPY** | `(unique, 0x100003fb, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x787491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x787495` | **CBRANCH** | `` | `(ram, 0x7874a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x787497` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 298 | `0x787497` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x787497` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 300 | `0x787497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 301 | `0x787497` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x78749e` | **CBRANCH** | `` | `(ram, 0x7875bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 303 | `0x78749e` | **COPY** | `(unique, 0x100003ff, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x7874a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x7874a9` | **CBRANCH** | `` | `(ram, 0x7875f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x7874af` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 307 | `0x7874b2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x7874b5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x7874be` | **BRANCH** | `` | `(ram, 0x7874c6, 1)` | Unconditional jump to target address |
| 310 | `0x7874be` | **COPY** | `(unique, 0x1000042f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x7874c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x7874c6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7874c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000042f, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7874c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7874c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x7874ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x7874ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x7874cd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 319 | `0x7874cd` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 320 | `0x7874cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 321 | `0x7874cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x7874d0` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 323 | `0x7874d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x7874d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x7874d3` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 326 | `0x7874d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 327 | `0x7874d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7874d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x7874d6` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 330 | `0x7874d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 331 | `0x7874d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7874d9` | **CBRANCH** | `` | `(ram, 0x7874e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x7874db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x7874db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x7874de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 336 | `0x7874de` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 337 | `0x7874de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 338 | `0x7874de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x7874e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 340 | `0x7874e1` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 341 | `0x7874e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 342 | `0x7874e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7874e4` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 344 | `0x7874e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x7874e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7874e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 347 | `0x7874e7` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 348 | `0x7874e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 349 | `0x7874e7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7874e7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7874e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7874f0` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 353 | `0x7874f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x7874f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x7874f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x7874f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 357 | `0x7874f5` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 358 | `0x7874f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 359 | `0x7874f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7874f8` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 361 | `0x7874f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x7874f8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 363 | `0x7874f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 364 | `0x7874f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7874fc` | **CBRANCH** | `` | `(ram, 0x787510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7874fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x7874fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 368 | `0x7874fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x787502` | **CBRANCH** | `` | `(ram, 0x787510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x787506` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000050b, 4)` | Load value from memory address |
| 371 | `0x787506` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| 372 | `0x787506` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x787506` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x78750e` | **CBRANCH** | `` | `(ram, 0x78754f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x787513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 376 | `0x787515` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 377 | `0x787515` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 378 | `0x787515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 379 | `0x787515` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x787518` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 381 | `0x787518` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x787518` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 383 | `0x787518` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 384 | `0x787518` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x78751c` | **CBRANCH** | `` | `(ram, 0x787530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x78751e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x78751e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 388 | `0x78751e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x787522` | **CBRANCH** | `` | `(ram, 0x787530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x787526` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000517, 4)` | Load value from memory address |
| 391 | `0x787526` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| 392 | `0x787526` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 393 | `0x787526` | **CAST** | `(unique, 0x10000517, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x78752e` | **CBRANCH** | `` | `(ram, 0x78754f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x787536` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 396 | `0x787536` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 397 | `0x787536` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 398 | `0x787536` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x787539` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x787539` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x78753f` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 402 | `0x78753f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 403 | `0x78753f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x787542` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 405 | `0x787543` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 406 | `0x787547` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 407 | `0x787547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 408 | `0x787547` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x78754d` | **BRANCH** | `` | `(ram, 0x787552, 1)` | Unconditional jump to target address |
| 410 | `0x78754d` | **COPY** | `(unique, 0x1000042b, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x787552` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000042b, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x787552` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x787555` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 414 | `0x78755b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 415 | `0x78755e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 416 | `0x787564` | **CBRANCH** | `` | `(ram, 0x7874c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x78756a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x78756a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x78756d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 420 | `0x787570` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 421 | `0x787570` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x787574` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 423 | `0x787577` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 424 | `0x787577` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x78757c` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 426 | `0x78757c` | **COPY** | `(unique, 0x1000040f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 427 | `0x78757c` | **COPY** | `(unique, 0x1000041f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x78757f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 429 | `0x78757f` | **CBRANCH** | `` | `(ram, 0x787581, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 430 | `0x78757f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 431 | `0x78757f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 432 | `0x78757f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 433 | `0x78757f` | **BRANCH** | `` | `(ram, 0x78757f, 1)` | Unconditional jump to target address |
| 434 | `0x78757f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x78757f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000040f, 4), (unique, 0x10000413, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x78757f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000041f, 4), (unique, 0x10000423, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x78757f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x78757f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x78757f` | **COPY** | `(unique, 0x10000413, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 440 | `0x78757f` | **COPY** | `(unique, 0x10000423, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x787585` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x787589` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 443 | `0x787589` | **COPY** | `(unique, 0x10000407, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 444 | `0x787589` | **COPY** | `(unique, 0x10000417, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x78758b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 446 | `0x78758b` | **CBRANCH** | `` | `(ram, 0x78758d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 447 | `0x78758b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 448 | `0x78758b` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x1000052f, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x78758b` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x10000537, 4), (const, 0x1, 4)` | Integer addition |
| 450 | `0x78758b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4)` | Load value from memory address |
| 451 | `0x78758b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000543, 4), (unique, 0x12...` | Store value to memory address |
| 452 | `0x78758b` | **BRANCH** | `` | `(ram, 0x78758b, 1)` | Unconditional jump to target address |
| 453 | `0x78758b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x78758b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000407, 4), (unique, 0x1000040b, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x78758b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000417, 4), (unique, 0x1000041b, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x78758b` | **COPY** | `(unique, 0x1000040b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 457 | `0x78758b` | **COPY** | `(unique, 0x1000041b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 458 | `0x78758b` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 459 | `0x78758b` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| 460 | `0x78758b` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 461 | `0x78758b` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| 462 | `0x78758b` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 463 | `0x78758b` | **CAST** | `(unique, 0x10000543, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x78758d` | **CBRANCH** | `` | `(ram, 0x787596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x78758f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x25000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x787594` | **BRANCH** | `` | `(ram, 0x7875a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 467 | `0x787598` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 468 | `0x78759e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30000000, 4)` | Bitwise OR |
| | | | | | |
| 469 | `0x7875a4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x7875a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 471 | `0x7875a9` | **INT_MULT** | `(unique, 0x100002d4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 472 | `0x7875ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 473 | `0x7875ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x7875b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 475 | `0x7875b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 476 | `0x7875b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x7875bc` | **COPY** | `(unique, 0x10000403, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x7875bf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003f7, 4), (unique, 0x100003fb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7875bf` | **MULTIEQUAL** | `(unique, 0x10000310, 1)` | `(unique, 0x10000313, 1), (unique, 0x10000313, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x7875c2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 481 | `0x7875c2` | **CBRANCH** | `` | `(ram, 0x7875da, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x7875c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x7875c7` | **CBRANCH** | `` | `(ram, 0x787736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x7875cd` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 485 | `0x7875cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 486 | `0x7875cd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 487 | `0x7875cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 488 | `0x7875cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7875d4` | **CBRANCH** | `` | `(ram, 0x787736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x7875da` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x7875de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x7875e0` | **CBRANCH** | `` | `(ram, 0x78768e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x7875e8` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 494 | `0x7875ee` | **BRANCH** | `` | `(ram, 0x7875fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x7875f0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 496 | `0x7875fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 497 | `0x7875fa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7875fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x787601` | **CBRANCH** | `` | `(ram, 0x78761a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x787603` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 501 | `0x787603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x787603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x787606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x787606` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x787609` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000577, 4), (const, 0x4, 4)` | Integer multiplication |
| 506 | `0x787609` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 507 | `0x787609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 508 | `0x787609` | **CAST** | `(unique, 0x10000577, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 509 | `0x787609` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x78760f` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 511 | `0x78760f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 512 | `0x78760f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x787612` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 514 | `0x787612` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 515 | `0x787612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 516 | `0x787612` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x787615` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 518 | `0x787615` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 519 | `0x787615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 520 | `0x787615` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x787618` | **BRANCH** | `` | `(ram, 0x78763b, 1)` | Unconditional jump to target address |
| | | | | | |
| 522 | `0x78761a` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 523 | `0x78761a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x78761a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x78761d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x78761d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x787620` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000054f, 4), (const, 0x4, 4)` | Integer multiplication |
| 528 | `0x787620` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 529 | `0x787620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 530 | `0x787620` | **CAST** | `(unique, 0x1000054f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 531 | `0x787620` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x787626` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 533 | `0x787626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 534 | `0x787626` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x787629` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 536 | `0x787629` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 537 | `0x787629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 538 | `0x787629` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x78762c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 540 | `0x78762c` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 541 | `0x78762c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 542 | `0x78762c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x78762f` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 544 | `0x78762f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x78762f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x787632` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 547 | `0x787632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x787632` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x787635` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 550 | `0x787635` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 551 | `0x787635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 552 | `0x787635` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x787638` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 554 | `0x787638` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 555 | `0x787638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 556 | `0x787638` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x78763b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x78763b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x78763e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 560 | `0x787640` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 561 | `0x787640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x787640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x787643` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 564 | `0x787643` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 565 | `0x787643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 566 | `0x787643` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x787646` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 568 | `0x787646` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x787646` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 570 | `0x787646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 571 | `0x787646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x78764a` | **CBRANCH** | `` | `(ram, 0x78765e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x78764c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x78764c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 575 | `0x78764c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x787650` | **CBRANCH** | `` | `(ram, 0x78765e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x787654` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000597, 4)` | Load value from memory address |
| 578 | `0x787654` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| 579 | `0x787654` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 580 | `0x787654` | **CAST** | `(unique, 0x10000597, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x78765c` | **CBRANCH** | `` | `(ram, 0x78767b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x78765e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 583 | `0x787660` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 584 | `0x787660` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 585 | `0x787660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 586 | `0x787660` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x787663` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 588 | `0x787663` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x787663` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 590 | `0x787663` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 591 | `0x787663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x787667` | **CBRANCH** | `` | `(ram, 0x78768b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x787669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x787669` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 595 | `0x787669` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x78766d` | **CBRANCH** | `` | `(ram, 0x78768b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x787671` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005a3, 4)` | Load value from memory address |
| 598 | `0x787671` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| 599 | `0x787671` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 600 | `0x787671` | **CAST** | `(unique, 0x100005a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x787679` | **CBRANCH** | `` | `(ram, 0x78768b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x78767b` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x100005a7, 4), (const, 0x1, 4)` | Integer addition |
| 603 | `0x78767b` | **CAST** | `(unique, 0x100005a7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 604 | `0x78767b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x78767e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 606 | `0x787682` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 607 | `0x787685` | **CBRANCH** | `` | `(ram, 0x7875f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x78768e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x100005af, 4)` | Integer equality comparison (==) |
| 609 | `0x78768e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x78768e` | **CAST** | `(unique, 0x100005af, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x787691` | **CBRANCH** | `` | `(ram, 0x787736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x787697` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x78769b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 614 | `0x78769d` | **CBRANCH** | `` | `(ram, 0x787710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x7876a1` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 616 | `0x7876a7` | **BRANCH** | `` | `(ram, 0x7876ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 617 | `0x7876ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 618 | `0x7876ac` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7876ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x7876b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x7876b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x7876b6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005b3, 4), (const, 0x4, 4)` | Integer multiplication |
| 623 | `0x7876b6` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 624 | `0x7876b6` | **CAST** | `(unique, 0x100005b3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 625 | `0x7876b6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x7876b9` | **CBRANCH** | `` | `(ram, 0x7876c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x7876bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 628 | `0x7876bd` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 629 | `0x7876bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x7876bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x7876c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 632 | `0x7876c0` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 633 | `0x7876c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 634 | `0x7876c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x7876c3` | **BRANCH** | `` | `(ram, 0x7876d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 636 | `0x7876c5` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 637 | `0x7876c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x7876c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x7876c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 640 | `0x7876ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 641 | `0x7876ca` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 642 | `0x7876ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 643 | `0x7876ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x7876cd` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 645 | `0x7876cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x7876cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x7876d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 648 | `0x7876d0` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 649 | `0x7876d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 650 | `0x7876d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x7876d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 652 | `0x7876d6` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 653 | `0x7876d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x7876d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x7876dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 656 | `0x7876de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 657 | `0x7876de` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 658 | `0x7876de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 659 | `0x7876de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x7876e1` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 661 | `0x7876e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x7876e1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 663 | `0x7876e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 664 | `0x7876e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x7876e5` | **CBRANCH** | `` | `(ram, 0x787704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x7876ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x7876ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 668 | `0x7876ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x7876ee` | **CBRANCH** | `` | `(ram, 0x787704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x7876f2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005df, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)