_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057cd50`

> **Function:** `FUN_0057cd50` | **Entry:** `0x57cd50` | **Total ops:** 1221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0057c660` | `0x57c660` | — | [method.md](../FUN_0057c660_0x57c660/method.md) | No |
| `FUN_007f3530` | `0x7f3530` | — | [method.md](../FUN_007f3530_0x7f3530/method.md) | No |
| `thunk_FUN_00402012` | `0x745af0` | — | [method.md](../thunk_FUN_00402012_0x745af0/method.md) | No |
| `thunk_FUN_007f2cc0` | `0x745a70` | — | [method.md](../thunk_FUN_007f2cc0_0x745a70/method.md) | No |
| `FUN_00745c70` | `0x745c70` | — | [method.md](../FUN_00745c70_0x745c70/method.md) | No |
| `FUN_0057c520` | `0x57c520` | — | [method.md](../FUN_0057c520_0x57c520/method.md) | No |
| `FUN_007046d0` | `0x7046d0` | — | [method.md](../FUN_007046d0_0x7046d0/method.md) | No |
| `FUN_007f84e0` | `0x7f84e0` | — | [method.md](../FUN_007f84e0_0x7f84e0/method.md) | No |
| `FUN_007f8a90` | `0x7f8a90` | — | [method.md](../FUN_007f8a90_0x7f8a90/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_0049ea40` | `0x49ea40` | — | [method.md](../FUN_0049ea40_0x49ea40/method.md) | No |
| `FUN_00573ae0` | `0x573ae0` | — | [method.md](../FUN_00573ae0_0x573ae0/method.md) | No |
| `FUN_00531f20` | `0x531f20` | — | [method.md](../FUN_00531f20_0x531f20/method.md) | No |
| `FUN_00573680` | `0x573680` | — | [method.md](../FUN_00573680_0x573680/method.md) | No |
| `FUN_00573260` | `0x573260` | — | [method.md](../FUN_00573260_0x573260/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| bool | bool | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57cd54` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1 | `0x57cd54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x57cd54` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x57cd54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x57cd5b` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 5 | `0x57cd5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x57cd5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x57cd5e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x57cd67` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 9 | `0x57cd67` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000310, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 10 | `0x57cd67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x57cd67` | **PTRSUB** | `(unique, 0x10000300, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x57cd67` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 13 | `0x57cd76` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x57cd88` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 15 | `0x57cd94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6745, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x57cda0` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 17 | `0x57cda0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57cda0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(register, 0x206, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57cda0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57cda0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x57cda7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x57cdaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 23 | `0x57cdaa` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 24 | `0x57cdaa` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 25 | `0x57cdaa` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 26 | `0x57cdaa` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x57cdad` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x4, 4), (const, 0xb1, 4)` | Integer addition |
| 28 | `0x57cdad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x57cdad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x57cdb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x57cdb8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb1, 4)` | Integer addition |
| 32 | `0x57cdb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000412, 4), (register, 0x...` | Store value to memory address |
| 33 | `0x57cdb8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57cdb8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x57cdb8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57cdb8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57cdb8` | **CAST** | `(unique, 0x10000412, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x57cdc0` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 39 | `0x57cdc0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57cdc0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x57cdc0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x57cdc0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x57cdc7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x57cdca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 45 | `0x57cdca` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 46 | `0x57cdca` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 47 | `0x57cdca` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 48 | `0x57cdca` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x57cdcd` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Integer addition |
| 50 | `0x57cdcd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x57cdcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x57cdd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x57cdda` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Integer addition |
| 54 | `0x57cdda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040a, 4), (register, 0x...` | Store value to memory address |
| 55 | `0x57cdda` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x57cdda` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x57cdda` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x57cdda` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x57cdda` | **CAST** | `(unique, 0x1000040a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x57cde0` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 61 | `0x57cde0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x57cde0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57cde0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x57cde0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x57cde7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x57cdea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 67 | `0x57cdea` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 68 | `0x57cdea` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 69 | `0x57cdea` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 70 | `0x57cdea` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x57cded` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x4, 4), (const, 0xb3, 4)` | Integer addition |
| 72 | `0x57cded` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x57cded` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x57cdf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x57cdfa` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb3, 4)` | Integer addition |
| 76 | `0x57cdfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000402, 4), (register, 0x...` | Store value to memory address |
| 77 | `0x57cdfa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57cdfa` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57cdfa` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57cdfa` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57cdfa` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x57ce00` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 83 | `0x57ce00` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57ce00` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57ce00` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57ce00` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x57ce07` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x57ce0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 89 | `0x57ce0a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 90 | `0x57ce0a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 91 | `0x57ce0a` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 92 | `0x57ce0a` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x57ce0d` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 94 | `0x57ce0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x57ce0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x57ce13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x57ce18` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 98 | `0x57ce18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fa, 4), (register, 0x...` | Store value to memory address |
| 99 | `0x57ce18` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57ce18` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57ce18` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x57ce18` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x57ce18` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x57ce20` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 105 | `0x57ce20` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57ce20` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57ce20` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57ce20` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x57ce27` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x57ce2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 111 | `0x57ce2a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 112 | `0x57ce2a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 113 | `0x57ce2a` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 114 | `0x57ce2a` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x57ce2d` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4), (const, 0xb5, 4)` | Integer addition |
| 116 | `0x57ce2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x57ce2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x57ce33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x57ce3a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb5, 4)` | Integer addition |
| 120 | `0x57ce3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f2, 4), (register, 0x...` | Store value to memory address |
| 121 | `0x57ce3a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x57ce3a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57ce3a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57ce3a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57ce3a` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x57ce40` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 127 | `0x57ce40` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57ce40` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57ce40` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57ce40` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x57ce47` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x57ce4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 133 | `0x57ce4a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 134 | `0x57ce4a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 135 | `0x57ce4a` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 136 | `0x57ce4a` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x57ce4d` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (const, 0xb6, 4)` | Integer addition |
| 138 | `0x57ce4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x57ce4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x57ce53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x57ce5a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb6, 4)` | Integer addition |
| 142 | `0x57ce5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ea, 4), (register, 0x...` | Store value to memory address |
| 143 | `0x57ce5a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57ce5a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57ce5a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57ce5a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57ce5a` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x57ce60` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 149 | `0x57ce60` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57ce60` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57ce60` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57ce60` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x57ce67` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x57ce6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 155 | `0x57ce6a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 156 | `0x57ce6a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 157 | `0x57ce6a` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 158 | `0x57ce6a` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x57ce6d` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 160 | `0x57ce6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x57ce6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x57ce73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x57ce75` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x57ce80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc02, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x57ce8d` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 166 | `0x57ce8d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57ce8d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57ce8d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(register, 0x206, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57ce8d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x57ce94` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x57ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 172 | `0x57ce97` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 173 | `0x57ce97` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 174 | `0x57ce97` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 175 | `0x57ce97` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x57ce9a` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 177 | `0x57ce9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x57ce9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x57cea0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x57cea2` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x57cead` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc03, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x57ceba` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 183 | `0x57ceba` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57ceba` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57ceba` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57ceba` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(register, 0x206, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x57cec1` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x57cec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 189 | `0x57cec4` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 190 | `0x57cec4` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 191 | `0x57cec4` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 192 | `0x57cec4` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x57cec7` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 194 | `0x57cec7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x57cec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x57ceca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x57ced1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 198 | `0x57ced1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049e, 4), (register, 0x...` | Store value to memory address |
| 199 | `0x57ced1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x57ced1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57ced1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57ced1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x57ced1` | **CAST** | `(unique, 0x1000049e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x57ced4` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 205 | `0x57ced4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x57ced4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x57ced4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57ced4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x57cedb` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x57cede` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 211 | `0x57cede` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 212 | `0x57cede` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 213 | `0x57cede` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 214 | `0x57cede` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x57cee1` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 216 | `0x57cee1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x57cee1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x57cee7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x57cee9` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x57ceef` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 221 | `0x57ceef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x57ceef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x57cef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x57cefe` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 225 | `0x57cefe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000045e, 4), (register, 0x...` | Store value to memory address |
| 226 | `0x57cefe` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x57cefe` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x57cefe` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x57cefe` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x57cefe` | **CAST** | `(unique, 0x1000045e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x57cf04` | **CALL** | `` | `(ram, 0x7f3530, 8), (register, 0x206, 1)` | Direct function call |
| 232 | `0x57cf04` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x57cf04` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57cf04` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57cf04` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x57cf0e` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 237 | `0x57cf0e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x57cf0e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x57cf0e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57cf0e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x57cf15` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x57cf18` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 243 | `0x57cf18` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 244 | `0x57cf18` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 245 | `0x57cf18` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 246 | `0x57cf18` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x57cf1b` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| 248 | `0x57cf1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x57cf1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x57cf21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x57cf28` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| 252 | `0x57cf28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000356, 4), (register, 0x...` | Store value to memory address |
| 253 | `0x57cf28` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x57cf28` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x57cf28` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x57cf28` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x57cf28` | **CAST** | `(unique, 0x10000356, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x57cf2e` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 259 | `0x57cf2e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x57cf2e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x57cf2e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x57cf2e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x57cf35` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x57cf38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 265 | `0x57cf38` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 266 | `0x57cf38` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 267 | `0x57cf38` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 268 | `0x57cf38` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x57cf3b` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 270 | `0x57cf3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x57cf3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x57cf41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x57cf48` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 274 | `0x57cf48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034e, 4), (register, 0x...` | Store value to memory address |
| 275 | `0x57cf48` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57cf48` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57cf48` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57cf48` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57cf48` | **CAST** | `(unique, 0x1000034e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x57cf4e` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 281 | `0x57cf4e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57cf4e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x57cf4e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x57cf4e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x57cf55` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x57cf58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 287 | `0x57cf58` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 288 | `0x57cf58` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 289 | `0x57cf58` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 290 | `0x57cf58` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x57cf5b` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 292 | `0x57cf5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x57cf5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 294 | `0x57cf5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x57cf61` | **CBRANCH** | `` | `(ram, 0x57cf7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x57cf63` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 297 | `0x57cf63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 298 | `0x57cf63` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x57cf63` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57cf63` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x57cf63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x57cf6c` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x57cf72` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 304 | `0x57cf72` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57cf72` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57cf72` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x57cf72` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x57cf79` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x57cf7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 310 | `0x57cf7c` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 311 | `0x57cf7c` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 312 | `0x57cf7c` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 313 | `0x57cf7c` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x57cf7f` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 315 | `0x57cf7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 316 | `0x57cf7f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x57cf7f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x57cf7f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x57cf7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x57cf87` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x57cf8e` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 322 | `0x57cf8e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57cf8e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57cf8e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57cf8e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x57cf95` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x57cf98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 328 | `0x57cf98` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 329 | `0x57cf98` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 330 | `0x57cf98` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 331 | `0x57cf98` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x57cf9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x57cfa1` | **CBRANCH** | `` | `(ram, 0x57d07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x57cfa7` | **CALL** | `(unique, 0x100003ae, 4)` | `(ram, 0x745af0, 8)` | Direct function call |
| 335 | `0x57cfa7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x57cfa7` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x57cfa7` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x57cfa7` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x57cfa7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x57cfac` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 341 | `0x57cfac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x57cfac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x57cfba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 344 | `0x57cfba` | **CBRANCH** | `` | `(ram, 0x57d020, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x57cfbc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 346 | `0x57cfbf` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 347 | `0x57cfbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 348 | `0x57cfbf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x57cfbf` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x57cfbf` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x57cfbf` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57cfbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x57cfc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 354 | `0x57cfc5` | **INT_EQUAL** | `(unique, 0x10000334, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 355 | `0x57cfc5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x57cfc9` | **CBRANCH** | `` | `(ram, 0x57cfdf, 1), (unique, 0x10000334, 1)` | Conditional branch based on boolean condition |
| 357 | `0x57cfc9` | **MULTIEQUAL** | `(unique, 0x10000330, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x57cfc9` | **MULTIEQUAL** | `(unique, 0x10000335, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x57cfc9` | **MULTIEQUAL** | `(unique, 0x10000336, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x57cfc9` | **MULTIEQUAL** | `(unique, 0x10000337, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x57cfc9` | **MULTIEQUAL** | `(unique, 0x10000338, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x57cfc9` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x57cfd0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000330, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 364 | `0x57cfd3` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 365 | `0x57cfd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 366 | `0x57cfd3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(unique, 0x10000335, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x57cfd3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(unique, 0x10000336, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x57cfd3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(unique, 0x10000337, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x57cfd3` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(unique, 0x10000338, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x57cfd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x57cfd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 372 | `0x57cfd9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x57cfdf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745a70, 8)` | Direct function call |
| 374 | `0x57cfdf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(unique, 0x10000335, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57cfdf` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(unique, 0x10000336, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57cfdf` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(unique, 0x10000337, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x57cfdf` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(unique, 0x10000338, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x57cfe4` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 379 | `0x57cfe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 380 | `0x57cfe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x57cfea` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 382 | `0x57cfea` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x57cff0` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 384 | `0x57cff0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x57cff0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57cff0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57cff0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x57cff0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x57cff0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x57cffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 391 | `0x57cffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x57cffd` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x57d003` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 394 | `0x57d003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x57d003` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x57d003` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x57d003` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x57d003` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x57d003` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x57d009` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 401 | `0x57d00c` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 402 | `0x57d00c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 403 | `0x57d00c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57d00c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57d00c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57d00c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57d00c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x57d012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 409 | `0x57d012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 410 | `0x57d012` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x57d016` | **CBRANCH** | `` | `(ram, 0x57d003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x57d01a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x57d01d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 414 | `0x57d01d` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 415 | `0x57d01d` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 416 | `0x57d01d` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 417 | `0x57d01d` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x57d020` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 419 | `0x57d023` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 420 | `0x57d023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 421 | `0x57d023` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x57d023` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x57d023` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x57d023` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x57d023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x57d029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 427 | `0x57d029` | **INT_EQUAL** | `(unique, 0x100002f6, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 428 | `0x57d029` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x57d02d` | **CBRANCH** | `` | `(ram, 0x57d03f, 1), (unique, 0x100002f6, 1)` | Conditional branch based on boolean condition |
| 430 | `0x57d02d` | **MULTIEQUAL** | `(unique, 0x100002f2, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x57d02d` | **MULTIEQUAL** | `(unique, 0x100002f7, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x57d02d` | **MULTIEQUAL** | `(unique, 0x100002f8, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x57d02d` | **MULTIEQUAL** | `(unique, 0x100002f9, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x57d02d` | **MULTIEQUAL** | `(unique, 0x100002fa, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x57d02d` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x57d030` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002f2, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 437 | `0x57d033` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 438 | `0x57d033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 439 | `0x57d033` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(unique, 0x100002f7, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x57d033` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(unique, 0x100002f8, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x57d033` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(unique, 0x100002f9, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x57d033` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(unique, 0x100002fa, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x57d033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x57d039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 445 | `0x57d039` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x57d03f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002f2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 447 | `0x57d041` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x57d047` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745a70, 8)` | Direct function call |
| 449 | `0x57d047` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(unique, 0x100002f7, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x57d047` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(unique, 0x100002f8, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x57d047` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(unique, 0x100002f9, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x57d047` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(unique, 0x100002fa, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x57d04c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 454 | `0x57d04d` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 455 | `0x57d04d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 456 | `0x57d04d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x57d04d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x57d04d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x57d04d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x57d04d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x57d053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 462 | `0x57d053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 463 | `0x57d053` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x57d057` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x57d060` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 466 | `0x57d060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x57d060` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x57d060` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x57d060` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x57d060` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x57d060` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x57d066` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 473 | `0x57d069` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 474 | `0x57d069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 475 | `0x57d069` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x57d069` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x57d069` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x57d069` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x57d069` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x57d06f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 481 | `0x57d06f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 482 | `0x57d06f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x57d073` | **CBRANCH** | `` | `(ram, 0x57d060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x57d077` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x57d07a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 486 | `0x57d07a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 487 | `0x57d07a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 488 | `0x57d07a` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 489 | `0x57d07a` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x57d07d` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 491 | `0x57d07d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 492 | `0x57d07d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x57d083` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 494 | `0x57d083` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x57d083` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 496 | `0x57d083` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x57d089` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x57d090` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 499 | `0x57d090` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 500 | `0x57d090` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x57d090` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57d090` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57d090` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57d090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x57d096` | **CALL** | `` | `(ram, 0x745c70, 8), (unique, 0x17200, 4)` | Direct function call |
| 506 | `0x57d096` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x57d096` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x57d096` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x57d096` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x57d0a0` | **CALL** | `` | `(ram, 0x57c520, 8)` | Direct function call |
| 511 | `0x57d0a0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x57d0a0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x57d0a0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x57d0a0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x57d0a7` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 516 | `0x57d0a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 517 | `0x57d0a7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x57d0a7` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x57d0a7` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x57d0a7` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x57d0a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x57d0ad` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 523 | `0x57d0ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 524 | `0x57d0ad` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x57d0ad` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x57d0ad` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x57d0ad` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x57d0ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x57d0b4` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 530 | `0x57d0b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x57d0b4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x57d0b4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x57d0b4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x57d0b9` | **CALL** | `` | `(ram, 0x7046d0, 8)` | Direct function call |
| 535 | `0x57d0b9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x57d0b9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x57d0b9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x57d0b9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x57d0c0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x57d0c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 541 | `0x57d0c3` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 542 | `0x57d0c3` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 543 | `0x57d0c3` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 544 | `0x57d0c3` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x57d0ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x57d0cc` | **CBRANCH** | `` | `(ram, 0x57d149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x57d0d4` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 548 | `0x57d0d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 549 | `0x57d0d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x57d0da` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 551 | `0x57d0da` | **CBRANCH** | `` | `(ram, 0x57d109, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x57d0dc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 553 | `0x57d0e2` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 554 | `0x57d0e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 555 | `0x57d0e2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x57d0e2` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x57d0e2` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x57d0e2` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x57d0e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x57d0e8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x4, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 561 | `0x57d0e8` | **CBRANCH** | `` | `(ram, 0x57d0fb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x57d0ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f84e0, 8)` | Direct function call |
| 563 | `0x57d0ea` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x57d0ea` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x57d0ea` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x57d0ea` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x57d0ef` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 568 | `0x57d0ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 569 | `0x57d0ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x57d0f5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 571 | `0x57d0f5` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x57d0fb` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x57d0fb` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x57d0fb` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x57d0fb` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 576 | `0x57d0fc` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 577 | `0x57d0fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 578 | `0x57d0fc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x57d0fc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x57d0fc` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x57d0fc` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x57d0fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x57d103` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x57d106` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 585 | `0x57d106` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 586 | `0x57d106` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 587 | `0x57d106` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 588 | `0x57d106` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x57d109` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 590 | `0x57d10e` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 591 | `0x57d10e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 592 | `0x57d10e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57d10e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x57d10e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x57d10e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x57d10e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x57d114` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 598 | `0x57d114` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x57d11a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f84e0, 8)` | Direct function call |
| 600 | `0x57d11a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x57d11a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x57d11a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x57d11a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x57d126` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 605 | `0x57d126` | **CBRANCH** | `` | `(ram, 0x57d136, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x57d129` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 607 | `0x57d129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 4)` | Store value to memory address |
| 608 | `0x57d129` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x57d129` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x57d129` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x57d129` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x57d129` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x57d130` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x57d133` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 615 | `0x57d133` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 616 | `0x57d133` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 617 | `0x57d133` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 618 | `0x57d133` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x57d136` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f84e0, 8)` | Direct function call |
| 620 | `0x57d136` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x57d136` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x57d136` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x57d136` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x57d13c` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 625 | `0x57d13c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 626 | `0x57d13c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x57d13c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x57d13c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x57d13c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x57d13c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x57d143` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x57d146` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 633 | `0x57d146` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 634 | `0x57d146` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 635 | `0x57d146` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 636 | `0x57d146` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 637 | `0x57d149` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 638 | `0x57d149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 639 | `0x57d149` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x57d14f` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 641 | `0x57d14f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 642 | `0x57d14f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 643 | `0x57d14f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x57d155` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x57d15c` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 646 | `0x57d15c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 647 | `0x57d15c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x57d15c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x57d15c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x57d15c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x57d15c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x57d162` | **CALL** | `` | `(ram, 0x7f8a90, 8), (unique, 0x17200, 4)` | Direct function call |
| 653 | `0x57d162` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57d162` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57d162` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x57d162` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x57d167` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 658 | `0x57d167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 659 | `0x57d167` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x57d16e` | **CALL** | `` | `(ram, 0x745c70, 8), (unique, 0x17200, 4)` | Direct function call |
| 661 | `0x57d16e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x57d16e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x57d16e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x57d16e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x57d178` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 666 | `0x57d178` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x57d178` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x57d178` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x57d178` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x57d17f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x57d182` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 672 | `0x57d182` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 673 | `0x57d182` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 674 | `0x57d182` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 675 | `0x57d182` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x57d18a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 677 | `0x57d18a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x57d18a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x57d18a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x57d18a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x57d18f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 682 | `0x57d197` | **CBRANCH** | `` | `(ram, 0x57d1af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x57d19b` | **CALL** | `` | `(ram, 0x49ea40, 8), (const, 0x0, 4)` | Direct function call |
| 684 | `0x57d19b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x57d19b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x57d19b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x57d19b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x57d1a2` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 689 | `0x57d1a2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x57d1a2` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x57d1a2` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x57d1a2` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x57d1a9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x57d1ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 695 | `0x57d1ac` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 696 | `0x57d1ac` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 697 | `0x57d1ac` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 698 | `0x57d1ac` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x57d1af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 700 | `0x57d1af` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x57d1af` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x57d1af` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x57d1af` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x57d1b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x57d1bc` | **CBRANCH** | `` | `(ram, 0x57d1d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x57d1c0` | **CALL** | `` | `(ram, 0x49ea40, 8), (const, 0x3, 4)` | Direct function call |
| 707 | `0x57d1c0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x57d1c0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x57d1c0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x57d1c0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 711 | `0x57d1c7` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 712 | `0x57d1c7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x57d1c7` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x57d1c7` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x57d1c7` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x57d1ce` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x57d1d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 718 | `0x57d1d1` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 719 | `0x57d1d1` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 720 | `0x57d1d1` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 721 | `0x57d1d1` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x57d1d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 723 | `0x57d1d4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x57d1d4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x57d1d4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x57d1d4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 727 | `0x57d1d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 728 | `0x57d1e0` | **CBRANCH** | `` | `(ram, 0x57d1f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x57d1e4` | **CALL** | `` | `(ram, 0x49ea40, 8), (const, 0x2, 4)` | Direct function call |
| 730 | `0x57d1e4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x57d1e4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x57d1e4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x57d1e4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x57d1eb` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 735 | `0x57d1eb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x57d1eb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x57d1eb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x57d1eb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_2.md)