_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0148cbdc`

> **Function:** `FUN_0148cbdc` | **Entry:** `0x148cbdc` | **Total ops:** 774

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148cbe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x148cbed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148cbed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x148cbf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x148cbf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x148cbff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x148cbff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x148cc08` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 8 | `0x148cc0b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x148cc0e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 10 | `0x148cc14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 11 | `0x148cc14` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x148cc19` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xd76aa478, 4)` | Integer addition |
| 13 | `0x148cc19` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 14 | `0x148cc26` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x148cc2c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x148cc2f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x148cc37` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 18 | `0x148cc40` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x148cc43` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x148cc46` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x148cc4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x148cc4c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x148cc4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x148cc52` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xe8c7b756, 4)` | Integer addition |
| 25 | `0x148cc52` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 26 | `0x148cc5f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x148cc65` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x148cc68` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x148cc70` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 30 | `0x148cc79` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x148cc7c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x148cc7f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x148cc85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x148cc85` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x148cc85` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x148cc8b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x242070db, 4)` | Integer addition |
| 37 | `0x148cc8b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x148cc98` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x148cc9e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0x148cca1` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 41 | `0x148cca9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x148ccb2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 43 | `0x148ccb5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x148ccb8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 45 | `0x148ccbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x148ccbe` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 47 | `0x148ccbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x148ccc4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc1bdceee, 4)` | Integer addition |
| 49 | `0x148ccc4` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 50 | `0x148ccd1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x148ccd7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x148ccda` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x148cce2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x148cceb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 55 | `0x148ccee` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x148ccf1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 57 | `0x148ccf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x148ccf7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 59 | `0x148ccf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x148ccfd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xf57c0faf, 4)` | Integer addition |
| 61 | `0x148ccfd` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 62 | `0x148cd0a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x148cd10` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x148cd13` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 65 | `0x148cd1b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 66 | `0x148cd24` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 67 | `0x148cd27` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x148cd2a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 69 | `0x148cd30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x148cd30` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 71 | `0x148cd30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x148cd36` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x4787c62a, 4)` | Integer addition |
| 73 | `0x148cd36` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 74 | `0x148cd43` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 75 | `0x148cd49` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 76 | `0x148cd4c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0x148cd54` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 78 | `0x148cd5d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x148cd60` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x148cd63` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 81 | `0x148cd69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x148cd69` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 83 | `0x148cd69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x148cd6f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa8304613, 4)` | Integer addition |
| 85 | `0x148cd6f` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 86 | `0x148cd7c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x148cd82` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x148cd85` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 89 | `0x148cd8d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 90 | `0x148cd96` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 91 | `0x148cd99` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x148cd9c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 93 | `0x148cda2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x148cda2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 95 | `0x148cda2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x148cda8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xfd469501, 4)` | Integer addition |
| 97 | `0x148cda8` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 98 | `0x148cdb5` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x148cdbb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x148cdbe` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 101 | `0x148cdc6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 102 | `0x148cdcf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 103 | `0x148cdd2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x148cdd5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 105 | `0x148cddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x148cddb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 107 | `0x148cddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x148cde1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x698098d8, 4)` | Integer addition |
| 109 | `0x148cde1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 110 | `0x148cdee` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x148cdf4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x148cdf7` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 113 | `0x148cdff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 114 | `0x148ce08` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 115 | `0x148ce0b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x148ce0e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 117 | `0x148ce14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x148ce14` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 119 | `0x148ce14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x148ce1a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8b44f7af, 4)` | Integer addition |
| 121 | `0x148ce1a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 122 | `0x148ce27` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 123 | `0x148ce2d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 124 | `0x148ce30` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 125 | `0x148ce38` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 126 | `0x148ce41` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 127 | `0x148ce44` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x148ce47` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 129 | `0x148ce4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x148ce4d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 131 | `0x148ce4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x148ce53` | **INT_SUB** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xa44f, 4)` | Integer subtraction |
| 133 | `0x148ce53` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 134 | `0x148ce60` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x148ce66` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x148ce69` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 137 | `0x148ce71` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 138 | `0x148ce7a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 139 | `0x148ce7d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 140 | `0x148ce80` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 141 | `0x148ce86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x148ce86` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 143 | `0x148ce86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x148ce8c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x895cd7be, 4)` | Integer addition |
| 145 | `0x148ce8c` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 146 | `0x148ce99` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x148ce9f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 148 | `0x148cea2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 149 | `0x148ceaa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 150 | `0x148ceb3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 151 | `0x148ceb6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x148ceb9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 153 | `0x148cebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x148cebf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 155 | `0x148cebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x148cec5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x6b901122, 4)` | Integer addition |
| 157 | `0x148cec5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 158 | `0x148ced2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x148ced8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 160 | `0x148cedb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 161 | `0x148cee3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 162 | `0x148ceec` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 163 | `0x148ceef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x148cef2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 165 | `0x148cef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x148cef8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 167 | `0x148cef8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x148cefe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xfd987193, 4)` | Integer addition |
| 169 | `0x148cefe` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 170 | `0x148cf0b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x148cf11` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 172 | `0x148cf14` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 173 | `0x148cf1c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 174 | `0x148cf25` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 175 | `0x148cf28` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 176 | `0x148cf2b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 177 | `0x148cf31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x148cf31` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 179 | `0x148cf31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x148cf37` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xa679438e, 4)` | Integer addition |
| 181 | `0x148cf37` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 182 | `0x148cf44` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x148cf4a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 184 | `0x148cf4d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 185 | `0x148cf55` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 186 | `0x148cf5e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 187 | `0x148cf61` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x148cf64` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 189 | `0x148cf6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x148cf6a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 191 | `0x148cf6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x148cf70` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x49b40821, 4)` | Integer addition |
| 193 | `0x148cf70` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 194 | `0x148cf7d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 195 | `0x148cf83` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x148cf86` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 197 | `0x148cf8e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 198 | `0x148cf97` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 199 | `0x148cf9a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x148cf9d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 201 | `0x148cfa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x148cfa3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 203 | `0x148cfa3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x148cfa9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xf61e2562, 4)` | Integer addition |
| 205 | `0x148cfa9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 206 | `0x148cfb6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 207 | `0x148cfbc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 208 | `0x148cfbf` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 209 | `0x148cfc7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 210 | `0x148cfd0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 211 | `0x148cfd3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 212 | `0x148cfd6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 213 | `0x148cfdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x148cfdc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 215 | `0x148cfdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x148cfe2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xc040b340, 4)` | Integer addition |
| 217 | `0x148cfe2` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 218 | `0x148cfef` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 219 | `0x148cff5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 220 | `0x148cff8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 221 | `0x148d000` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 222 | `0x148d009` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 223 | `0x148d00c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 224 | `0x148d00f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 225 | `0x148d015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x148d015` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 227 | `0x148d015` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x148d01b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x265e5a51, 4)` | Integer addition |
| 229 | `0x148d01b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 230 | `0x148d028` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 231 | `0x148d02e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 232 | `0x148d031` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 233 | `0x148d039` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 234 | `0x148d042` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 235 | `0x148d045` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 236 | `0x148d048` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 237 | `0x148d04e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 238 | `0x148d04e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 239 | `0x148d053` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xe9b6c7aa, 4)` | Integer addition |
| 240 | `0x148d053` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 241 | `0x148d060` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 242 | `0x148d066` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 243 | `0x148d069` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 244 | `0x148d071` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 245 | `0x148d07a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 246 | `0x148d07d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 247 | `0x148d080` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 248 | `0x148d086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x148d086` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 250 | `0x148d086` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x148d08c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xd62f105d, 4)` | Integer addition |
| 252 | `0x148d08c` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 253 | `0x148d099` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 254 | `0x148d09f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 255 | `0x148d0a2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 256 | `0x148d0aa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 257 | `0x148d0b3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 258 | `0x148d0b6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 259 | `0x148d0b9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 260 | `0x148d0bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x148d0bf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 262 | `0x148d0bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x148d0c5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2441453, 4)` | Integer addition |
| 264 | `0x148d0c5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 265 | `0x148d0d2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x148d0d8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 267 | `0x148d0db` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 268 | `0x148d0e3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 269 | `0x148d0ec` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 270 | `0x148d0ef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 271 | `0x148d0f2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 272 | `0x148d0f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x148d0f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 274 | `0x148d0f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x148d0fe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xd8a1e681, 4)` | Integer addition |
| 276 | `0x148d0fe` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 277 | `0x148d10b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 278 | `0x148d111` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 279 | `0x148d114` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 280 | `0x148d11c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 281 | `0x148d125` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 282 | `0x148d128` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 283 | `0x148d12b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 284 | `0x148d131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x148d131` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 286 | `0x148d131` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x148d137` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xe7d3fbc8, 4)` | Integer addition |
| 288 | `0x148d137` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 289 | `0x148d144` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x148d14a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 291 | `0x148d14d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 292 | `0x148d155` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 293 | `0x148d15e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 294 | `0x148d161` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x148d164` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 296 | `0x148d16a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x148d16a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 298 | `0x148d16a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x148d170` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x21e1cde6, 4)` | Integer addition |
| 300 | `0x148d170` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 301 | `0x148d17d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 302 | `0x148d183` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 303 | `0x148d186` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 304 | `0x148d18e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 305 | `0x148d197` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 306 | `0x148d19a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 307 | `0x148d19d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 308 | `0x148d1a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x148d1a3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 310 | `0x148d1a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x148d1a9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xc33707d6, 4)` | Integer addition |
| 312 | `0x148d1a9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 313 | `0x148d1b6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 314 | `0x148d1bc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 315 | `0x148d1bf` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 316 | `0x148d1c7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 317 | `0x148d1d0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 318 | `0x148d1d3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x148d1d6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 320 | `0x148d1dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x148d1dc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 322 | `0x148d1dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x148d1e2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xf4d50d87, 4)` | Integer addition |
| 324 | `0x148d1e2` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 325 | `0x148d1ef` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 326 | `0x148d1f5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 327 | `0x148d1f8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 328 | `0x148d200` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 329 | `0x148d209` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 330 | `0x148d20c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 331 | `0x148d20f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 332 | `0x148d215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x148d215` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 334 | `0x148d215` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x148d21b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x455a14ed, 4)` | Integer addition |
| 336 | `0x148d21b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 337 | `0x148d228` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 338 | `0x148d22e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 339 | `0x148d231` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 340 | `0x148d239` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 341 | `0x148d242` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 342 | `0x148d245` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 343 | `0x148d248` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 344 | `0x148d24e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x148d24e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 346 | `0x148d24e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x148d254` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xa9e3e905, 4)` | Integer addition |
| 348 | `0x148d254` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 349 | `0x148d261` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 350 | `0x148d267` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 351 | `0x148d26a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 352 | `0x148d272` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 353 | `0x148d27b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 354 | `0x148d27e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 355 | `0x148d281` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 356 | `0x148d287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x148d287` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 358 | `0x148d287` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x148d28d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xfcefa3f8, 4)` | Integer addition |
| 360 | `0x148d28d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 361 | `0x148d29a` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 362 | `0x148d2a0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 363 | `0x148d2a3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 364 | `0x148d2ab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 365 | `0x148d2b4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 366 | `0x148d2b7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 367 | `0x148d2ba` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 368 | `0x148d2c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x148d2c0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 370 | `0x148d2c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x148d2c6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x676f02d9, 4)` | Integer addition |
| 372 | `0x148d2c6` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 373 | `0x148d2d3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0x148d2d9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 375 | `0x148d2dc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 376 | `0x148d2e4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 377 | `0x148d2ed` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 378 | `0x148d2f0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 379 | `0x148d2f3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 380 | `0x148d2f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x148d2f9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 382 | `0x148d2f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x148d2ff` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x8d2a4c8a, 4)` | Integer addition |
| 384 | `0x148d2ff` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 385 | `0x148d30c` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 386 | `0x148d312` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 387 | `0x148d315` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 388 | `0x148d31d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 389 | `0x148d326` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 390 | `0x148d329` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 391 | `0x148d32f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x148d32f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 393 | `0x148d32f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x148d335` | **INT_SUB** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5c6be, 4)` | Integer subtraction |
| 395 | `0x148d335` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 396 | `0x148d342` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 397 | `0x148d348` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 398 | `0x148d34b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 399 | `0x148d353` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 400 | `0x148d35c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 401 | `0x148d35f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 402 | `0x148d365` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x148d365` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 404 | `0x148d365` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x148d36b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8771f681, 4)` | Integer addition |
| 406 | `0x148d36b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 407 | `0x148d378` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x148d37e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 409 | `0x148d381` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 410 | `0x148d389` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 411 | `0x148d392` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 412 | `0x148d395` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 413 | `0x148d39b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x148d39b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 415 | `0x148d39b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x148d3a1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x6d9d6122, 4)` | Integer addition |
| 417 | `0x148d3a1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 418 | `0x148d3ae` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 419 | `0x148d3b4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x148d3b7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 421 | `0x148d3bf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 422 | `0x148d3c8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 423 | `0x148d3cb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 424 | `0x148d3d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x148d3d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 426 | `0x148d3d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x148d3d7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xfde5380c, 4)` | Integer addition |
| 428 | `0x148d3d7` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 429 | `0x148d3e4` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 430 | `0x148d3ea` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 431 | `0x148d3ed` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 432 | `0x148d3f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 433 | `0x148d3fe` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 434 | `0x148d401` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 435 | `0x148d407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x148d407` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 437 | `0x148d407` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x148d40d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa4beea44, 4)` | Integer addition |
| 439 | `0x148d40d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 440 | `0x148d41a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 441 | `0x148d420` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 442 | `0x148d423` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 443 | `0x148d42b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 444 | `0x148d434` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 445 | `0x148d437` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 446 | `0x148d43d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x148d43d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 448 | `0x148d43d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x148d443` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x4bdecfa9, 4)` | Integer addition |
| 450 | `0x148d443` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 451 | `0x148d450` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 452 | `0x148d456` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 453 | `0x148d459` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 454 | `0x148d461` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 455 | `0x148d46a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 456 | `0x148d46d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 457 | `0x148d473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x148d473` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 459 | `0x148d473` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x148d479` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xf6bb4b60, 4)` | Integer addition |
| 461 | `0x148d479` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 462 | `0x148d486` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 463 | `0x148d48c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 464 | `0x148d48f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 465 | `0x148d497` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 466 | `0x148d4a0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 467 | `0x148d4a3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 468 | `0x148d4a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x148d4a9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 470 | `0x148d4a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x148d4af` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbebfbc70, 4)` | Integer addition |
| 472 | `0x148d4af` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 473 | `0x148d4bc` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 474 | `0x148d4c2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 475 | `0x148d4c5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 476 | `0x148d4cd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 477 | `0x148d4d6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 478 | `0x148d4d9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 479 | `0x148d4df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x148d4df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 481 | `0x148d4df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x148d4e5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x289b7ec6, 4)` | Integer addition |
| 483 | `0x148d4e5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 484 | `0x148d4f2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 485 | `0x148d4f8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 486 | `0x148d4fb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 487 | `0x148d503` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 488 | `0x148d50c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 489 | `0x148d50f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 490 | `0x148d515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 491 | `0x148d515` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 492 | `0x148d51a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xeaa127fa, 4)` | Integer addition |
| 493 | `0x148d51a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 494 | `0x148d527` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 495 | `0x148d52d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 496 | `0x148d530` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 497 | `0x148d538` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 498 | `0x148d541` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 499 | `0x148d544` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 500 | `0x148d54a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x148d54a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 502 | `0x148d54a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x148d550` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd4ef3085, 4)` | Integer addition |
| 504 | `0x148d550` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 505 | `0x148d55d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 506 | `0x148d563` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 507 | `0x148d566` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 508 | `0x148d56e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 509 | `0x148d577` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 510 | `0x148d57a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 511 | `0x148d580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x148d580` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 513 | `0x148d580` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x148d586` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x4881d05, 4)` | Integer addition |
| 515 | `0x148d586` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 516 | `0x148d593` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 517 | `0x148d599` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 518 | `0x148d59c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 519 | `0x148d5a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 520 | `0x148d5ad` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 521 | `0x148d5b0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 522 | `0x148d5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x148d5b6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 524 | `0x148d5b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x148d5bc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xd9d4d039, 4)` | Integer addition |
| 526 | `0x148d5bc` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 527 | `0x148d5c9` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 528 | `0x148d5cf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 529 | `0x148d5d2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 530 | `0x148d5da` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 531 | `0x148d5e3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 532 | `0x148d5e6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 533 | `0x148d5ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x148d5ec` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 535 | `0x148d5ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x148d5f2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe6db99e5, 4)` | Integer addition |
| 537 | `0x148d5f2` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 538 | `0x148d5ff` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 539 | `0x148d605` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 540 | `0x148d608` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 541 | `0x148d610` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 542 | `0x148d619` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 543 | `0x148d61c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 544 | `0x148d622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x148d622` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 546 | `0x148d622` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x148d628` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x1fa27cf8, 4)` | Integer addition |
| 548 | `0x148d628` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 549 | `0x148d635` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 550 | `0x148d63b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 551 | `0x148d63e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 552 | `0x148d646` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 553 | `0x148d64f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 554 | `0x148d652` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 555 | `0x148d658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x148d658` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 557 | `0x148d658` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x148d65e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xc4ac5665, 4)` | Integer addition |
| 559 | `0x148d65e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |

---

[Next part →](pcode_2.md)