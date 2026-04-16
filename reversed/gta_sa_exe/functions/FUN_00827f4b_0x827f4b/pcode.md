_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00827f4b`

> **Function:** `FUN_00827f4b` | **Entry:** `0x827f4b` | **Total ops:** 1576

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `write_char` | `0x827e9e` | — | [method.md](../write_char_0x827e9e/method.md) | No |
| `_wctomb` | `0x83353c` | — | [method.md](../wctomb_0x83353c/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `?` | `(unique, 0x100005c6, 4)` | — | — | Yes |
| `?` | `(unique, 0x100005ca, 4)` | — | — | Yes |
| `?` | `(unique, 0x100005ce, 4)` | — | — | Yes |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `__aulldvrm` | `0x833570` | — | [method.md](../aulldvrm_0x833570/method.md) | No |
| `write_multi_char` | `0x827ed1` | — | [method.md](../write_multi_char_0x827ed1/method.md) | No |
| `write_string` | `0x827ef5` | — | [method.md](../write_string_0x827ef5/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| byte | byte | — |
| wchar_t * | wchar_t | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| uint | uint | — |
| longlong | longlong | — |
| bool | bool | — |
| wchar_t[255] | wchar_t[255 | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827f59` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x827f5d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x827f62` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x827f65` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x827f68` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x827f6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x827f70` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x827f72` | **INT_EQUAL** | `(unique, 0x100003b3, 1)` | `(unique, 0x100003ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x827f74` | **CBRANCH** | `` | `(ram, 0x8286af, 1), (unique, 0x100003b3, 1)` | Conditional branch based on boolean condition |
| 9 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003ae, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003b4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003b8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003bc, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003c0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003c4, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003c8, 4)` | `(unique, 0x10000566, 4), (unique, 0x1000056a, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003cc, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003d0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003d4, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003d8, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003d9, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003da, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003de, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003e2, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003e6, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003ea, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003ee, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003f2, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003f6, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003fa, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003fe, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x100003ff, 4)` | `(unique, 0x1000056e, 4), (unique, 0x10000572, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x10000403, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x10000407, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x1000040b, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x1000040f, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x10000413, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x827f74` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x827f74` | **COPY** | `(unique, 0x10000566, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 40 | `0x827f74` | **COPY** | `(unique, 0x1000056e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x827f83` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x827f84` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100003bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 43 | `0x827f8b` | **CBRANCH** | `` | `(ram, 0x8286ad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x827f94` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000057e, 1), (const, 0x20, 1)` | Signed integer less-than (<) |
| 45 | `0x827f94` | **CBRANCH** | `` | `(ram, 0x827faa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 46 | `0x827f94` | **CAST** | `(unique, 0x1000057e, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x827f99` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x78, 1), (unique, 0x1000057f, 1)` | Signed integer less-than (<) |
| 48 | `0x827f99` | **CBRANCH** | `` | `(ram, 0x827faa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x827f99` | **CAST** | `(unique, 0x1000057f, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x827f9b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000580, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x827f9b` | **CAST** | `(unique, 0x10000580, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x827f9e` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(unique, 0x10000581, 4), (register, 0x0, 4)` | Integer addition |
| 53 | `0x827f9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x827f9e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x827f9e` | **PTRSUB** | `(unique, 0x10000326, 4)` | `(const, 0x0, 4), (const, 0x888368, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x827f9e` | **CAST** | `(unique, 0x10000581, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| 57 | `0x827f9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x827fa5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x827fa8` | **BRANCH** | `` | `(ram, 0x827fac, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x827faa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x827fac` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 62 | `0x827fac` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 63 | `0x827fac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 64 | `0x827fac` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000589, 1)` | Sign-extend integer to a larger bit-width |
| 65 | `0x827fac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x827fac` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(const, 0x0, 4), (const, 0x888388, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x827fac` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x7b00, 4), (unique, 0x100003af, 4)` | Integer addition |
| 68 | `0x827fac` | **CAST** | `(unique, 0x10000589, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x827fb6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 70 | `0x827fbc` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x827fc5` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 72 | `0x827fc5` | **COPY** | `(unique, 0x10000472, 4)` | `(unique, 0x100003ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x827fce` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x827fd2` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x827fd5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x827fd8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x827fdb` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x827fde` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x827fe1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x827fe4` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x827fec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x827fef` | **CBRANCH** | `` | `(ram, 0x82802c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x827ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x827ff4` | **CBRANCH** | `` | `(ram, 0x828023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x827ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x827ff9` | **CBRANCH** | `` | `(ram, 0x82801a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x827ffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x827ffd` | **CBRANCH** | `` | `(ram, 0x828011, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x827fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x828002` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x828008` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x8, 4)` | Bitwise OR |
| 92 | `0x828008` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x82800c` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x828011` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x4, 4)` | Bitwise OR |
| 95 | `0x828011` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x828015` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x82801a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x1, 4)` | Bitwise OR |
| 98 | `0x82801a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x82801e` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x828023` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 101 | `0x828027` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x82802c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x2, 4)` | Bitwise OR |
| 103 | `0x82802c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x828030` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x828035` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x828038` | **CBRANCH** | `` | `(ram, 0x82805b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x82803a` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x828041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000064e, 4)` | Load value from memory address |
| 109 | `0x828041` | **CAST** | `(unique, 0x1000064e, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x828044` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 111 | `0x828046` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x828049` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 113 | `0x828049` | **COPY** | `(unique, 0x100004be, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x82804f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x4, 4)` | Bitwise OR |
| 115 | `0x82804f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x828053` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| 117 | `0x828053` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x828056` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x82805e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000064d, 1)` | Sign-extend integer to a larger bit-width |
| 120 | `0x82805e` | **CAST** | `(unique, 0x1000064d, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x828064` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 122 | `0x828064` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100003de, 4), (const, 0xa, 4)` | Integer multiplication |
| 123 | `0x828064` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 124 | `0x828068` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x82806b` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x828070` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x828074` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x828079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x82807c` | **CBRANCH** | `` | `(ram, 0x82809c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x82807e` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x828085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000649, 4)` | Load value from memory address |
| 132 | `0x828085` | **CAST** | `(unique, 0x10000649, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x828088` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 134 | `0x82808d` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 135 | `0x82808d` | **COPY** | `(unique, 0x100004ae, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x828093` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x828097` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x82809f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000648, 1)` | Sign-extend integer to a larger bit-width |
| 139 | `0x82809f` | **CAST** | `(unique, 0x10000648, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x8280a5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 141 | `0x8280a5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100003d0, 4), (const, 0xa, 4)` | Integer multiplication |
| 142 | `0x8280a5` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 143 | `0x8280ac` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x8280b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x49, 1)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x8280b4` | **CBRANCH** | `` | `(ram, 0x8280e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x8280b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x68, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x8280b9` | **CBRANCH** | `` | `(ram, 0x8280db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x8280bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x8280be` | **CBRANCH** | `` | `(ram, 0x8280d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x8280c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x8280c3` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x8280c9` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 153 | `0x8280cd` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x8280d2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x10, 4)` | Bitwise OR |
| 155 | `0x8280d2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x8280d6` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x8280db` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x20, 4)` | Bitwise OR |
| 158 | `0x8280db` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x8280df` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x8280e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x8280e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x8280e8` | **CBRANCH** | `` | `(ram, 0x8280fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x8280ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x8280ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x8280ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x8280ee` | **CBRANCH** | `` | `(ram, 0x8280fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x8280f1` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x8280f2` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 169 | `0x8280f9` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x8280fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x33, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x828100` | **CBRANCH** | `` | `(ram, 0x828116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x828102` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x828102` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x828102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x828106` | **CBRANCH** | `` | `(ram, 0x828116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x828109` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x82810a` | **INT_AND** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x828111` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x828116` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x828118` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x82811e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x828120` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x828126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x828128` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x82812e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x75, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x828130` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x828136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x828138` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x82813e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x828140` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x828146` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x82814a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x828150` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x828154` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003ae, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 195 | `0x828157` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 196 | `0x828157` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000403, 4), (unique, 0x1000033a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 197 | `0x828157` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 198 | `0x828157` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 199 | `0x828157` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x828157` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 201 | `0x82815c` | **CBRANCH** | `` | `(ram, 0x828171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x828166` | **CALL** | `` | `(ram, 0x827e9e, 8)` | Direct function call |
| 203 | `0x828166` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x828166` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x828166` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x828166` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x828166` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x828166` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x828166` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x828166` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x100003fe, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003fa, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003f6, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f2, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003ee, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003ea, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003e6, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003de, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003da, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100003d9, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x100003d8, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bc, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003b8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x828166` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003d4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x828166` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x828166` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x828166` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x82816d` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x828171` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x828171` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x828171` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x828171` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x828171` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x828171` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x828171` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x828171` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x828171` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x100003fe, 1), (stack, 0xfffffffffffffda8, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003fa, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003f6, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f2, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003ee, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003ea, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003e6, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003de, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003da, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100003d9, 1), (stack, 0xffffffffffffffe0, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x100003d8, 1), (stack, 0xffffffffffffffe1, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bc, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003b8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x828171` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003d4, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x828171` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x828171` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x828171` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x828179` | **CALL** | `` | `(ram, 0x827e9e, 8)` | Direct function call |
| 260 | `0x828179` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x828179` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x828179` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x828179` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x828179` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x828179` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x828179` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x828179` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x828179` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x828179` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x828179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x828179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x82817e` | **BRANCH** | `` | `(ram, 0x8286a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x828189` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000058a, 1), (const, 0x68, 1)` | Signed integer less-than (<) |
| 289 | `0x828189` | **CBRANCH** | `` | `(ram, 0x8283d5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 290 | `0x828189` | **CAST** | `(unique, 0x1000058a, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x828192` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000593, 1), (const, 0x65, 1)` | Signed integer less-than (<) |
| 292 | `0x828192` | **CBRANCH** | `` | `(ram, 0x828218, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 293 | `0x828192` | **CAST** | `(unique, 0x10000593, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x828198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x82819b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000594, 1), (const, 0x59, 1)` | Signed integer less-than (<) |
| 296 | `0x82819b` | **CBRANCH** | `` | `(ram, 0x828279, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 297 | `0x82819b` | **CAST** | `(unique, 0x10000594, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x8281a1` | **CBRANCH** | `` | `(ram, 0x828456, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x8281a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x43, 1)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x8281aa` | **CBRANCH** | `` | `(ram, 0x82823b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x8281b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x45, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x8281b2` | **CBRANCH** | `` | `(ram, 0x82820e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x8281b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x47, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x8281b6` | **CBRANCH** | `` | `(ram, 0x82820e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x8281b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x8281bb` | **CBRANCH** | `` | `(ram, 0x82859e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 307 | `0x8281bb` | **COPY** | `(unique, 0x100004fa, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x8281c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 309 | `0x8281c1` | **INT_AND** | `(unique, 0x100002a3, 4)` | `(unique, 0x100003cc, 4), (const, 0x830, 4)` | Bitwise AND |
| | | | | | |
| 310 | `0x8281c7` | **CBRANCH** | `` | `(ram, 0x8281cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x8281c9` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 312 | `0x8281cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x8281d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x8281d3` | **CBRANCH** | `` | `(ram, 0x8281da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 315 | `0x8281d3` | **COPY** | `(unique, 0x1000043a, 4)` | `(unique, 0x100003d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x8281d5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x8281da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000043a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x8281da` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x8281de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 320 | `0x8281de` | **INT_AND** | `(unique, 0x100002af, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x810, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x8281e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000595, 4)` | Load value from memory address |
| 322 | `0x8281e7` | **CAST** | `(unique, 0x10000595, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x8281ed` | **CBRANCH** | `` | `(ram, 0x82842b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x8281f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x8281f5` | **CBRANCH** | `` | `(ram, 0x8281ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x8281fc` | **COPY** | `(unique, 0x1000055e, 4)` | `(unique, 0x100005b1, 4)` | Direct copy/assignment of a value |
| 327 | `0x8281fc` | **CAST** | `(unique, 0x100005b1, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x8281ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x1000055e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x828202` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x828209` | **BRANCH** | `` | `(ram, 0x82841d, 1)` | Unconditional jump to target address |
| 331 | `0x828209` | **COPY** | `(unique, 0x10000436, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x82820e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x828215` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x100003ae, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 334 | `0x828218` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x40, 4)` | Bitwise OR |
| 335 | `0x828218` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100003ae, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x828218` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003ee, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x82821c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100003d0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 338 | `0x82821c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x828220` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x828229` | **CBRANCH** | `` | `(ram, 0x82831f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 341 | `0x828229` | **COPY** | `(unique, 0x10000576, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 342 | `0x828229` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x82822f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x828236` | **BRANCH** | `` | `(ram, 0x828366, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x82823b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 346 | `0x82823b` | **INT_AND** | `(unique, 0x100002b4, 4)` | `(unique, 0x100003cc, 4), (const, 0x830, 4)` | Bitwise AND |
| | | | | | |
| 347 | `0x828241` | **CBRANCH** | `` | `(ram, 0x828247, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x828243` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 349 | `0x828247` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x828247` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x82824b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002bf, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 352 | `0x82824b` | **INT_AND** | `(unique, 0x100002bf, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x810, 4)` | Bitwise AND |
| | | | | | |
| 353 | `0x828254` | **CBRANCH** | `` | `(ram, 0x8282b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x828256` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x82825b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x828262` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x83353c, 8), (unique, 0x100005f6, 4), (unique, 0x1...` | Direct function call |
| 357 | `0x828262` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x828262` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x828262` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x828262` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x828262` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x828262` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x828262` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x828262` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x100003fe, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003fa, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003f6, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f2, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003ee, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003ea, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003e6, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003e2, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003de, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003da, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100003d9, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x100003d8, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003b8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x828262` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003d4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x828262` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x828262` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x828262` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x828262` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x828267` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100005fa, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 386 | `0x828267` | **CAST** | `(unique, 0x100005fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x82826e` | **CBRANCH** | `` | `(ram, 0x8282c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x828270` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x828277` | **BRANCH** | `` | `(ram, 0x8282c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 390 | `0x828279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x5a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x82827c` | **CBRANCH** | `` | `(ram, 0x8282d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x82827e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x828281` | **CBRANCH** | `` | `(ram, 0x828247, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x828283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x828284` | **CBRANCH** | `` | `(ram, 0x82859e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 396 | `0x828284` | **COPY** | `(unique, 0x1000050a, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x82828a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cc, 4), (const, 0x40, 4)` | Bitwise OR |
| 398 | `0x82828a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x82828e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 400 | `0x82828e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100003cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x828295` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x828295` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003da, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x828295` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100003d9, 1), (stack, 0xffffffffffffffe0, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x828295` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x100003d8, 1), (stack, 0xffffffffffffffe1, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x828295` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x828295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x828295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (unique, 0x100003cc, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x82829d` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8000, 4)` | Bitwise AND |
| 409 | `0x82829d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x82829f` | **CBRANCH** | `` | `(ram, 0x8284c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x8282a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000608, 4)` | Load value from memory address |
| 412 | `0x8282a8` | **CAST** | `(unique, 0x10000608, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x8282aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060c, 4)` | Load value from memory address |
| 414 | `0x8282aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 415 | `0x8282aa` | **CAST** | `(unique, 0x1000060c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x8282ad` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100003ff, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x8282b3` | **BRANCH** | `` | `(ram, 0x8284ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 418 | `0x8282b8` | **LOAD** | `(unique, 0x1000041c, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 419 | `0x8282b8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000041c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 420 | `0x8282bb` | **COPY** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x8282c1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x8282c8` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x8282c8` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x8282c8` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x8282c8` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x8282c8` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x8282c8` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x8282c8` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x8282c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x8282c8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 449 | `0x8282d1` | **BRANCH** | `` | `(ram, 0x82859e, 1)` | Unconditional jump to target address |
| 450 | `0x8282d1` | **COPY** | `(unique, 0x1000045e, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 451 | `0x8282d1` | **COPY** | `(unique, 0x100004fe, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x8282d6` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x8282dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005da, 4)` | Load value from memory address |
| 454 | `0x8282dd` | **CAST** | `(unique, 0x100005da, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x8282e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x8282e2` | **CBRANCH** | `` | `(ram, 0x828311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 457 | `0x8282e2` | **COPY** | `(unique, 0x100004ee, 4)` | `(unique, 0x100005de, 4)` | Direct copy/assignment of a value |
| 458 | `0x8282e2` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x100005e2, 4)` | Direct copy/assignment of a value |
| 459 | `0x8282e2` | **COPY** | `(unique, 0x10000552, 4)` | `(unique, 0x10000542, 4)` | Direct copy/assignment of a value |
| 460 | `0x8282e2` | **CAST** | `(unique, 0x100005de, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| 461 | `0x8282e2` | **CAST** | `(unique, 0x100005e2, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x8282e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e6, 4)` | Load value from memory address |
| 463 | `0x8282e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 464 | `0x8282e4` | **CAST** | `(unique, 0x100005e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x8282e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 466 | `0x8282e9` | **CBRANCH** | `` | `(ram, 0x828311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 467 | `0x8282e9` | **COPY** | `(unique, 0x10000546, 4)` | `(unique, 0x100005ea, 4)` | Direct copy/assignment of a value |
| 468 | `0x8282e9` | **COPY** | `(unique, 0x10000556, 4)` | `(unique, 0x10000546, 4)` | Direct copy/assignment of a value |
| 469 | `0x8282e9` | **CAST** | `(unique, 0x100005ea, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x8282eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 471 | `0x8282eb` | **INT_AND** | `(unique, 0x100002c5, 4)` | `(unique, 0x100003cc, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 472 | `0x8282ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 473 | `0x8282ef` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 474 | `0x8282f5` | **CBRANCH** | `` | `(ram, 0x828308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x8282fa` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x100005f2, 4), (const, 0x2, 4)` | Signed integer division |
| 476 | `0x8282fa` | **CAST** | `(unique, 0x100005f2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x8282fc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x828303` | **BRANCH** | `` | `(ram, 0x82859b, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x828308` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x82830c` | **BRANCH** | `` | `(ram, 0x82859b, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x82831f` | **CBRANCH** | `` | `(ram, 0x82832f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x828321` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x828324` | **CBRANCH** | `` | `(ram, 0x828366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x828326` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x82832d` | **BRANCH** | `` | `(ram, 0x828366, 1)` | Unconditional jump to target address |
| | | | | | |
| 486 | `0x828337` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x200, 4), (unique, 0x100003d0, 4)` | Signed integer less-than (<) |
| 487 | `0x828337` | **CBRANCH** | `` | `(ram, 0x82833c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x828339` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x82833c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x828344` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa3, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than (<) |
| 491 | `0x828344` | **CBRANCH** | `` | `(ram, 0x828366, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x828349` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15d, 4)` | Integer addition |
| | | | | | |
| 493 | `0x82834f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 494 | `0x82834f` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x82834f` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x82834f` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x82834f` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x82834f` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x82834f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x82834f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x82834f` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x100003fe, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003fa, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003f6, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f2, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003ea, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003e6, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003e2, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003de, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003da, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100003d9, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x100003d8, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003b8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x82834f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004f6, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x82834f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x82834f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x82834f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x82834f` | **COPY** | `(unique, 0x100004f6, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x828354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 523 | `0x82835a` | **CBRANCH** | `` | `(ram, 0x828363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 524 | `0x82835a` | **COPY** | `(unique, 0x10000456, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x82835a` | **COPY** | `(unique, 0x10000522, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x82835a` | **COPY** | `(unique, 0x1000053a, 4)` | `(unique, 0x10000522, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x828363` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| 528 | `0x828363` | **COPY** | `(unique, 0x10000452, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 529 | `0x828363` | **COPY** | `(unique, 0x10000536, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x828366` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000576, 4), (unique, 0x10000576, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x828366` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (unique, 0x10000417, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x828366` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (unique, 0x10000413, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x828366` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (unique, 0x1000040f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x828366` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000040b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x828366` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (unique, 0x10000407, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x828366` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x828366` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (unique, 0x10000403, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x828366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x100003fe, 1), (unique, 0x100003fe, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f2, 4), (unique, 0x100003f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003ea, 4), (unique, 0x100003ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003e6, 4), (unique, 0x100003e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100003c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003e2, 4), (unique, 0x100003e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003de, 4), (unique, 0x100003de, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003da, 4), (unique, 0x100003da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100003d9, 1), (unique, 0x100003d9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x100003d8, 1), (unique, 0x100003d8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x828366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003b8, 4), (unique, 0x100003b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x828366` | **MULTIEQUAL** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000057a, 4), (unique, 0x1000057a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x828366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100003d0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x828366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x828366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (unique, 0x100003b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x828366` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000053e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x828369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005bd, 4)` | Load value from memory address |
| 558 | `0x828369` | **CAST** | `(unique, 0x100005bd, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x82836e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100003ff, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x828377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c1, 4)` | Load value from memory address |
| 561 | `0x828377` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 562 | `0x828377` | **CAST** | `(unique, 0x100005c1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x82837d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005c5, 1)` | Sign-extend integer to a larger bit-width |
| 564 | `0x82837d` | **CAST** | `(unique, 0x100005c5, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x828381` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x828389` | **CALLIND** | `` | `(unique, 0x100005c6, 4), (unique, 0x6600, 4), (register, ...` | Indirect (virtual/computed) function call |
| 567 | `0x828389` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x828389` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x828389` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x828389` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x828389` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x828389` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x828389` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x828389` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x828389` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x828389` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x828389` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x828389` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x828389` | **CAST** | `(unique, 0x100005c6, 4)` | `(ram, 0x8e30f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x828395` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Bitwise AND |
| 596 | `0x828395` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 597 | `0x82839b` | **CBRANCH** | `` | `(ram, 0x8283ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x82839d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x8283a1` | **CBRANCH** | `` | `(ram, 0x8283ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x8283a4` | **CALLIND** | `` | `(unique, 0x100005ca, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 601 | `0x8283a4` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x8283a4` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x8283a4` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x8283a4` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x8283a4` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x8283a4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x8283a4` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x8283a4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x8283a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x8283a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x8283a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x8283a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x8283a4` | **CAST** | `(unique, 0x100005ca, 4)` | `(ram, 0x8e30fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x8283ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| 630 | `0x8283ab` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x8283ab` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x8283ab` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x8283ab` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x8283ab` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x8283ab` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x8283ab` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x8283ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x8283ae` | **CBRANCH** | `` | `(ram, 0x8283bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x8283b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x8283b2` | **CBRANCH** | `` | `(ram, 0x8283bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x8283b5` | **CALLIND** | `` | `(unique, 0x100005ce, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 661 | `0x8283b5` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x8283b5` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x8283b5` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x8283b5` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x8283b5` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x8283b5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x8283b5` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x8283b5` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x8283b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x8283b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x8283b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x8283b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x8283b5` | **CAST** | `(unique, 0x100005ce, 4)` | `(ram, 0x8e30f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x8283bc` | **LOAD** | `(unique, 0x1000041e, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 690 | `0x8283bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 691 | `0x8283bc` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x8283bc` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x8283bc` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x8283bc` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x8283bc` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x8283bc` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x8283bc` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)