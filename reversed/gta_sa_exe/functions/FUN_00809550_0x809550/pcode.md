# P-code Listing: `FUN_00809550`

> **Function:** `FUN_00809550` | **Entry:** `0x809550` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `FUN_00809700` | `0x809700` | — | [method.md](../FUN_00809700_0x809700/method.md) | No |
| `FUN_00809780` | `0x809780` | — | [method.md](../FUN_00809780_0x809780/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809559` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 1 | `0x809559` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x809562` | **LOAD** | `(unique, 0x1000017a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x809562` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x809564` | **INT_NOTEQUAL** | `(unique, 0x10000158, 1)` | `(unique, 0x10000154, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x80956a` | **CBRANCH** | `` | `(ram, 0x8096d2, 1), (unique, 0x10000158, 1)` | Conditional branch based on boolean condition |
| 6 | `0x80956a` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x80956a` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x80957b` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 9 | `0x80957b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x80957b` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| 11 | `0x80957b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x80957e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x80957e` | **INT_AND** | `(unique, 0x100000bb, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x809584` | **CBRANCH** | `` | `(ram, 0x809645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x80958c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x80958c` | **INT_AND** | `(unique, 0x100000bc, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 17 | `0x80958c` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 18 | `0x80958c` | **INT_AND** | `(register, 0x14, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x809593` | **CBRANCH** | `` | `(ram, 0x8095a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x809595` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x809598` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x80959b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 23 | `0x80959b` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 24 | `0x80959b` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x8095a0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x8095a0` | **CBRANCH** | `` | `(ram, 0x8095a2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x8095a0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x8095a0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 29 | `0x8095a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 30 | `0x8095a0` | **BRANCH** | `` | `(ram, 0x8095a0, 1)` | Unconditional jump to target address |
| 31 | `0x8095a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x8095a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x8095a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x8095a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8095a0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000159, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x8095a0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x8095a0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x8095a0` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 39 | `0x8095a0` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x8095a2` | **LOAD** | `(unique, 0x100001b2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x8095a2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000159, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x8095a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x8095a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x8095a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x8095ae` | **INT_NOTEQUAL** | `(unique, 0x1000014d, 1)` | `(unique, 0x10000149, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x8095b0` | **CBRANCH** | `` | `(ram, 0x8095c6, 1), (unique, 0x1000014d, 1)` | Conditional branch based on boolean condition |
| 47 | `0x8095b0` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x8095b0` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x8095b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x8095b6` | **LOAD** | `(unique, 0x100001b6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x8095b6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x8095b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000014e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8095b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x8095b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x8095b9` | **LOAD** | `(unique, 0x100001ba, 4)` | `(const, 0x1a1, 4), (unique, 0x10000149, 4)` | Load value from memory address |
| 56 | `0x8095b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x8095c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x8095c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x8095cc` | **INT_NOTEQUAL** | `(unique, 0x10000161, 1)` | `(unique, 0x1000015d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x8095ce` | **CBRANCH** | `` | `(ram, 0x8096b8, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 61 | `0x8095ce` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x8095ce` | **MULTIEQUAL** | `(unique, 0x10000162, 4)` | `(unique, 0x1000014e, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x8095dc` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x1000015d, 4), (const, 0x3, 4)` | Integer addition |
| 64 | `0x8095dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x8095dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x8095df` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 67 | `0x8095e1` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x100000d1, 1), (unique, 0x100000d2, 1)` | Boolean OR |
| 68 | `0x8095e1` | **INT_NOTEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x8095e1` | **INT_NOTEQUAL** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000d4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x8095e1` | **INT_AND** | `(unique, 0x100000d3, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 71 | `0x8095e4` | **CBRANCH** | `` | `(ram, 0x8095fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x8095e6` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000015d, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x8095e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x8095e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x8095e9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 76 | `0x8095ec` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 77 | `0x8095ef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 78 | `0x8095f5` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 79 | `0x8095f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000162, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x8095fd` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x1000015d, 4), (const, 0x90, 4)` | Integer addition |
| 81 | `0x8095fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x8095fd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000162, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x8095fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x809603` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x1000015d, 4), (const, 0x90, 4)` | Integer addition |
| 85 | `0x809603` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x809609` | **INT_NOTEQUAL** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000e2, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x80960b` | **CBRANCH** | `` | `(ram, 0x80961d, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| 88 | `0x80960b` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x80960b` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x80960d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x809611` | **LOAD** | `(unique, 0x100001ce, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x809611` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x809611` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000e7, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x809611` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x809611` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x809614` | **LOAD** | `(unique, 0x100001d2, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e2, 4)` | Load value from memory address |
| 97 | `0x809614` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x80961d` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x1000015d, 4), (const, 0x3, 4)` | Integer addition |
| 99 | `0x80961d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x80961d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x809620` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x1000015d, 4), (const, 0x98, 4)` | Integer addition |
| 102 | `0x809620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x809620` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x809626` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf3, 1)` | Bitwise AND |
| | | | | | |
| 105 | `0x80962a` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x1000015d, 4), (const, 0x3, 4)` | Integer addition |
| 106 | `0x80962a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 107 | `0x80962a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000e7, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x80962a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x80962d` | **CALL** | `` | `(ram, 0x809700, 8), (unique, 0x17200, 4), (register, 0xc, 1)` | Direct function call |
| 110 | `0x80962d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x809632` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x1000015d, 4), (const, 0x9c, 4)` | Integer addition |
| 112 | `0x809632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x809632` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x809645` | **LOAD** | `(unique, 0x10000186, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x809645` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x809645` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x80964b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x809651` | **INT_NOTEQUAL** | `(unique, 0x1000013b, 1)` | `(unique, 0x10000137, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x809653` | **CBRANCH** | `` | `(ram, 0x809669, 1), (unique, 0x1000013b, 1)` | Conditional branch based on boolean condition |
| 120 | `0x809653` | **MULTIEQUAL** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x809653` | **MULTIEQUAL** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000159, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x809655` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x809659` | **LOAD** | `(unique, 0x1000018a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x809659` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 125 | `0x809659` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000013c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x809659` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x809659` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x80965c` | **LOAD** | `(unique, 0x1000018e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000137, 4)` | Load value from memory address |
| 129 | `0x80965c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x809669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x809669` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x80966f` | **INT_NOTEQUAL** | `(unique, 0x10000144, 1)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x809671` | **CBRANCH** | `` | `(ram, 0x8096b8, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 134 | `0x809671` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x809671` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(unique, 0x1000013c, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x809673` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x10000140, 4), (const, 0x90, 4)` | Integer addition |
| 137 | `0x809673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x809673` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x809679` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x10000140, 4), (const, 0x90, 4)` | Integer addition |
| 140 | `0x809679` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x80967f` | **INT_NOTEQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d5, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x809681` | **CBRANCH** | `` | `(ram, 0x809693, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 143 | `0x809681` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x809681` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(unique, 0x10000145, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x809683` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x809687` | **LOAD** | `(unique, 0x1000019a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x809687` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 148 | `0x809687` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000da, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x809687` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x809687` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x80968a` | **LOAD** | `(unique, 0x1000019e, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4)` | Load value from memory address |
| 152 | `0x80968a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x809693` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x10000140, 4), (const, 0x3, 4)` | Integer addition |
| 154 | `0x809693` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x809693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x809696` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x10000140, 4), (const, 0x98, 4)` | Integer addition |
| 157 | `0x809696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x809696` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x80969c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 160 | `0x80969f` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000140, 4), (const, 0x3, 4)` | Integer addition |
| 161 | `0x80969f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 162 | `0x80969f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000da, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x80969f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x8096a2` | **CALL** | `` | `(ram, 0x809780, 8), (unique, 0x17200, 4)` | Direct function call |
| 165 | `0x8096a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x8096a7` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x10000140, 4), (const, 0x9c, 4)` | Integer addition |
| 167 | `0x8096a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x8096a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x8096b8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x8096bc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 171 | `0x8096be` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e6, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 172 | `0x8096be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 173 | `0x8096be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x8096be` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| 175 | `0x8096be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x8096c1` | **LOAD** | `(unique, 0x100001ee, 4)` | `(const, 0x1a1, 4), (unique, 0x10000154, 4)` | Load value from memory address |
| 177 | `0x8096c1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x8096d8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000159, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 179 | `0x8096dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f2, 4), (register, 0x...` | Store value to memory address |
| 180 | `0x8096dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000159, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x8096dd` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x8096e4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 183 | `0x8096ea` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(ram, 0xc97b24, 4), (const, 0xc0, 4)` | Integer addition |
| 184 | `0x8096ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 185 | `0x8096ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x8096ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x8096f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x8096f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 189 | `0x8096f8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **BOOL_OR** | Boolean OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |