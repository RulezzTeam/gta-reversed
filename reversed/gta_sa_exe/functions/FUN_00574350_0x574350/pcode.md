# P-code Listing: `FUN_00574350`

> **Function:** `FUN_00574350` | **Entry:** `0x574350` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_00573ae0` | `0x573ae0` | — | [method.md](../FUN_00573ae0_0x573ae0/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574350` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x574352` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ce18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x57435d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x57435d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x574378` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x574383` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6800, 4), (const, 0x4, 4),...` | Direct function call |
| 6 | `0x574383` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x574383` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a9, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x574383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x574383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x574383` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x574383` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0x727230, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x574383` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0x7281e0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x574383` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 14 | `0x574383` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x57438e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x574392` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x574392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x574392` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x574392` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x574398` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ade, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x574398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x574398` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x574398` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x57439e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1b0b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x57439e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x57439e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57439e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5743a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1b0a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5743a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5743a4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5743a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5743aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5743aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5743aa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5743aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5743aa` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5743b0` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x1b, 4)` | Direct function call |
| 38 | `0x5743b0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5743b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5743b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5743b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5743b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5743b9` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x24, 4)` | Direct function call |
| 44 | `0x5743b9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5743b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5743b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5743b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5743b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5743be` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5743be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x5743be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5743be` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5743c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5743c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b9, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x5743c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5743c4` | **CAST** | `(unique, 0x100000b9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5743ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ae8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5743ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x5743ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5743d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5743d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bd, 4), (const, 0x9, 4)` | Store value to memory address |
| 62 | `0x5743d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5743d0` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5743d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5743d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c1, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5743d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5743d7` | **CAST** | `(unique, 0x100000c1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5743dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5743dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x5743dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5743e3` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5743ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5743ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c5, 4)` | Load value from memory address |
| 74 | `0x5743ea` | **CAST** | `(unique, 0x100000c5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5743f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5743f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c9, 4)` | Load value from memory address |
| 77 | `0x5743f0` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5743f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xbc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5743f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4), (unique, 0x17...` | Store value to memory address |
| 80 | `0x5743f6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5743f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5743f6` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x574400` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x90, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x574400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d1, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x574400` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x574400` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x574400` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x574406` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x574406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 90 | `0x574406` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x574406` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x57440d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x57440d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4), (unique, 0x17...` | Store value to memory address |
| 94 | `0x57440d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57440d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57440d` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x574413` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1af8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x574413` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x574413` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x574413` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x574413` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x574419` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1afc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x574419` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x574419` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x574419` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x574419` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x57441f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x57441f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x57441f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x57441f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x574425` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1b00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x574425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e1, 4), (const, 0x10, 4)` | Store value to memory address |
| 113 | `0x574425` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x574425` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x574425` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x57442f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x57442f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x57442f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57442f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57442f` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x574432` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x574432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x574432` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x574432` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x574435` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x3, 4)` | Direct function call |
| 126 | `0x574435` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x574435` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x574435` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x574435` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x574435` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x57443e` | **CALL** | `` | `(ram, 0x573ae0, 8), (const, 0x4, 4)` | Direct function call |
| 132 | `0x57443e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57443e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x57443e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x57443e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x57443e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x574447` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c10, 8), (const, 0x1, 4), (const, 0xd, 4)` | Direct function call |
| 138 | `0x574447` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x574447` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x574447` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x574447` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x574447` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x574450` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x52, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x574450` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 145 | `0x574450` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x574456` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x574456` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x574456` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x574459` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x574459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x574459` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x57445c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xeb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x57445c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x57445c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x574462` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x574462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x574462` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x574468` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x574468` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x574468` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x574468` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x57446e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x85, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x57446e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x57446e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x574474` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x574474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ed, 4), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x574474` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x574474` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x57447a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x57447a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x57447a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x57447d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x57447d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x57447d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x574480` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x574480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 177 | `0x574480` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x574483` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x574483` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x574483` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x574486` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x574486` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 183 | `0x574486` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x574489` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x574489` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x574489` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x57448c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x57448c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x57448c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x574492` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x574492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4), (const, 0x431...` | Store value to memory address |
| 192 | `0x574492` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x574492` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x574499` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 195 | `0x574499` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x57449c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x57449c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4), (const, 0xfff...` | Store value to memory address |
| 198 | `0x57449c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x57449c` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5744a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5744a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 202 | `0x5744a3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x5744a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5744a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4), (const, 0x439...` | Store value to memory address |
| 205 | `0x5744a7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5744a7` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5744ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5744ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4), (const, 0x43a...` | Store value to memory address |
| 209 | `0x5744ae` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5744ae` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5744b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5744b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000101, 4), (const, 0x436...` | Store value to memory address |
| 213 | `0x5744b5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5744b5` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5744c0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x5744ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 217 | `0x5744ca` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 218 | `0x5744ca` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |