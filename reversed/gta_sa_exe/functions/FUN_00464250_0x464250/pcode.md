# P-code Listing: `FUN_00464250`

> **Function:** `FUN_00464250` | **Entry:** `0x464250` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156e2b0` | `0x463ca0` | — | [method.md](../thunk_FUN_0156e2b0_0x463ca0/method.md) | No |
| `thunk_FUN_0156e350` | `0x463cf0` | — | [method.md](../thunk_FUN_0156e350_0x463cf0/method.md) | No |
| `FUN_00463cc0` | `0x463cc0` | — | [method.md](../FUN_00463cc0_0x463cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| ushort | ushort | — |
| char | char | — |
| ushort[2] | ushort[2 | — |
| short | short | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464255` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x464255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x464255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x46425a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x46425c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x464262` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x464267` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x464267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 8 | `0x464267` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x464270` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 10 | `0x464277` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x464277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x464277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x46427a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 14 | `0x46427a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x46427c` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x46427f` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x46427f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 18 | `0x46427f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x464282` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x464282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x464282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x46428a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x46428b` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x46428b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x46428b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x46428e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x464291` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x464294` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x464294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x464294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x464297` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x46429a` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (register, 0x0, 4)` | Integer addition |
| 33 | `0x46429a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x46429a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 35 | `0x46429a` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x46429a` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| 37 | `0x46429a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4642a0` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x4642a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x4642a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4642a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x4642a9` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x4642a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4642a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4642ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x4642b2` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x4642b6` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x4642b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 49 | `0x4642b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4642b9` | **CALL** | `(unique, 0x100000cd, 4)` | `(ram, 0x463ca0, 8), (unique, 0x17100, 2)` | Direct function call |
| 51 | `0x4642b9` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4642b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4642be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 54 | `0x4642be` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4642c0` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x4642c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x4642c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4642c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x4642c9` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x4642c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4642c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4642cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x4642ce` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4642cf` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x4642cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x4642cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4642d2` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x4642d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 69 | `0x4642d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4642d6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x4642dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x4642de` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x4642de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4642de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4642e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x4642e4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4642e7` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x4642e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 79 | `0x4642e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4642ea` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x4642ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x4642ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4642ee` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x4642f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 85 | `0x4642f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x4642fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x464302` | **CALL** | `` | `(ram, 0x463cf0, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 88 | `0x464302` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x464302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x464302` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x464307` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x464310` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x464310` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000081, 4)` | Integer addition |
| 94 | `0x464310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 95 | `0x464310` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 96 | `0x464310` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x464310` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| 98 | `0x464310` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| 99 | `0x464310` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x464317` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x464317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 102 | `0x464317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x46431f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x464320` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x464325` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x46432c` | **CALL** | `` | `(ram, 0x463cf0, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 107 | `0x46432c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x46432c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x46433e` | **CALL** | `(unique, 0x10000099, 4)` | `(ram, 0x463cc0, 8), (stack, 0xfffffffffffffff8, 2), (stac...` | Direct function call |
| 110 | `0x46433e` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x46433e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x464343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x464343` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x464345` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x464345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 116 | `0x464345` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x464345` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x464345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x46434d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |