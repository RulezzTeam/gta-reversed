_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `__output`

> **Function:** `__output` | **Entry:** `0x115de75` | **Total ops:** 1562

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `write_char` | `0x115dde7` | — | [method.md](../write_char_0x115dde7/method.md) | No |
| `_wctomb` | `0x1162f9b` | — | [method.md](../wctomb_0x1162f9b/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `?` | `(unique, 0x100005f7, 4)` | — | — | Yes |
| `?` | `(unique, 0x100005fb, 4)` | — | — | Yes |
| `?` | `(unique, 0x100005ff, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `__aulldvrm` | `0x1163010` | — | [method.md](../aulldvrm_0x1163010/method.md) | No |
| `write_multi_char` | `0x115de1a` | — | [method.md](../write_multi_char_0x115de1a/method.md) | No |
| `write_string` | `0x115de3e` | — | [method.md](../write_string_0x115de3e/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| wchar_t * | wchar_t | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| char | char | — |
| wchar_t[255] | wchar_t[255 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| bool | bool | — |
| longlong | longlong | — |
| byte * | byte | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115de88` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115de90` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115de93` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115de96` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115dea0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x115dea2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x115dea4` | **INT_EQUAL** | `(unique, 0x100003b3, 1)` | `(unique, 0x100003ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x115dea6` | **CBRANCH** | `` | `(ram, 0x115e638, 1), (unique, 0x100003b3, 1)` | Conditional branch based on boolean condition |
| 8 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003ae, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003b4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003b8, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003bc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003c0, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003c4, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003c8, 4)` | `(unique, 0x1000059a, 4), (unique, 0x1000059e, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003cc, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003cd, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003d1, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003d9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003da, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003db, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003df, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003e3, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003e7, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003eb, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003ef, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003f3, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003f7, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003fb, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x100003ff, 4)` | `(unique, 0x100005a2, 4), (unique, 0x100005a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x10000403, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x10000407, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x1000040b, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x1000040f, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x10000413, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x115dea6` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x115dea6` | **COPY** | `(unique, 0x1000059a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 39 | `0x115dea6` | **COPY** | `(unique, 0x100005a2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x115deb5` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x115deb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100003bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 42 | `0x115dec0` | **CBRANCH** | `` | `(ram, 0x115e636, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x115dec9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100005b6, 1), (const, 0x20, 1)` | Signed integer less-than (<) |
| 44 | `0x115dec9` | **CBRANCH** | `` | `(ram, 0x115dedf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x115dec9` | **CAST** | `(unique, 0x100005b6, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x115dece` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x78, 1), (unique, 0x100005b7, 1)` | Signed integer less-than (<) |
| 47 | `0x115dece` | **CBRANCH** | `` | `(ram, 0x115dedf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x115dece` | **CAST** | `(unique, 0x100005b7, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x115ded0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005b8, 1)` | Sign-extend integer to a larger bit-width |
| 50 | `0x115ded0` | **CAST** | `(unique, 0x100005b8, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x115ded3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000326, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x115ded3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x115ded3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005b9, 1)` | Sign-extend integer to a larger bit-width |
| 54 | `0x115ded3` | **PTRSUB** | `(unique, 0x10000326, 4)` | `(const, 0x0, 4), (const, 0x1545a98, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x115ded3` | **CAST** | `(unique, 0x100005b9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x115deda` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x115dedd` | **BRANCH** | `` | `(ram, 0x115dee1, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x115dedf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x115dee1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 60 | `0x115dee1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 61 | `0x115dee1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 62 | `0x115dee1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005ba, 1)` | Sign-extend integer to a larger bit-width |
| 63 | `0x115dee1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x115dee1` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(const, 0x0, 4), (const, 0x1545ab8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x115dee1` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x7b00, 4), (unique, 0x100003af, 4)` | Integer addition |
| 66 | `0x115dee1` | **CAST** | `(unique, 0x100005ba, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x115deeb` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 68 | `0x115defa` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 69 | `0x115defa` | **COPY** | `(unique, 0x1000046e, 4)` | `(unique, 0x100003ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x115df03` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x115df07` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x115df0a` | **COPY** | `(stack, 0xfffffffffffffdc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x115df0d` | **COPY** | `(stack, 0xfffffffffffffdd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x115df10` | **COPY** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x115df13` | **COPY** | `(stack, 0xfffffffffffffdec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x115df16` | **COPY** | `(stack, 0xfffffffffffffdcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x115df19` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x115df21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x115df24` | **CBRANCH** | `` | `(ram, 0x115df61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x115df26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x115df29` | **CBRANCH** | `` | `(ram, 0x115df58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x115df2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x115df2e` | **CBRANCH** | `` | `(ram, 0x115df4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x115df31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x115df32` | **CBRANCH** | `` | `(ram, 0x115df46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x115df34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x115df37` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x115df3d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 89 | `0x115df41` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x115df46` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x115df4a` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x115df4f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 93 | `0x115df53` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x115df58` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 95 | `0x115df5c` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x115df61` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 97 | `0x115df65` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x115df6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x115df6d` | **CBRANCH** | `` | `(ram, 0x115df96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x115df6f` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x115df7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000067f, 4)` | Load value from memory address |
| 102 | `0x115df7c` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x115df7f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 104 | `0x115df84` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 105 | `0x115df84` | **COPY** | `(unique, 0x100004be, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x115df8a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 107 | `0x115df8e` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 108 | `0x115df91` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x115df99` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000067e, 1)` | Sign-extend integer to a larger bit-width |
| 110 | `0x115df99` | **CAST** | `(unique, 0x1000067e, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x115df9f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 112 | `0x115df9f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100003df, 4), (const, 0xa, 4)` | Integer multiplication |
| 113 | `0x115df9f` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 114 | `0x115dfa6` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x115dfab` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x115dfaf` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x115dfb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x115dfb7` | **CBRANCH** | `` | `(ram, 0x115dfdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x115dfb9` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x115dfc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000067a, 4)` | Load value from memory address |
| 121 | `0x115dfc6` | **CAST** | `(unique, 0x1000067a, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x115dfc9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 123 | `0x115dfce` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 124 | `0x115dfce` | **COPY** | `(unique, 0x100004ae, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x115dfd4` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x115dfd8` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x115dfe0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000679, 1)` | Sign-extend integer to a larger bit-width |
| 128 | `0x115dfe0` | **CAST** | `(unique, 0x10000679, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x115dfe6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 130 | `0x115dfe6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100003d1, 4), (const, 0xa, 4)` | Integer multiplication |
| 131 | `0x115dfe6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 132 | `0x115dfed` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x115dff2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x49, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x115dff5` | **CBRANCH** | `` | `(ram, 0x115e025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x115dff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x68, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x115dffa` | **CBRANCH** | `` | `(ram, 0x115e01c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x115dffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x115dfff` | **CBRANCH** | `` | `(ram, 0x115e013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x115e001` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x115e004` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x115e00a` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 142 | `0x115e00e` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x115e013` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 144 | `0x115e017` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x115e01c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 146 | `0x115e020` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x115e025` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x115e027` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x115e029` | **CBRANCH** | `` | `(ram, 0x115e042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x115e02b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x115e02b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x115e02b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x115e02f` | **CBRANCH** | `` | `(ram, 0x115e042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x115e032` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x115e033` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 156 | `0x115e03d` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x115e042` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x33, 1)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x115e044` | **CBRANCH** | `` | `(ram, 0x115e05d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x115e046` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x115e046` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x115e046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x115e04a` | **CBRANCH** | `` | `(ram, 0x115e05d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x115e04d` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x115e04e` | **INT_AND** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 165 | `0x115e058` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x115e05d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x115e05f` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x115e065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x115e067` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x115e06d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x115e06f` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x115e075` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x75, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x115e077` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x115e07d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x115e07f` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x115e085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x115e087` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x115e08d` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x115e091` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x115e097` | **COPY** | `(stack, 0xfffffffffffffdcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x115e09b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003ae, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 182 | `0x115e09e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 183 | `0x115e09e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000040f, 4), (unique, 0x1000033a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 184 | `0x115e09e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 185 | `0x115e09e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 186 | `0x115e09e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x115e09e` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 188 | `0x115e0a3` | **CBRANCH** | `` | `(ram, 0x115e0be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x115e0b0` | **CALL** | `` | `(ram, 0x115dde7, 8)` | Direct function call |
| 190 | `0x115e0b0` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x115e0b0` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x115e0b0` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x115e0b0` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x115e0b0` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x115e0b0` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x115e0b0` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100003fb, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x100003f7, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x100003f3, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(unique, 0x100003ef, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(unique, 0x100003eb, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x100003e7, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x100003c0, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x100003df, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100003db, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(unique, 0x100003da, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(unique, 0x100003d9, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100003bc, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100003b8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x100003d5, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x100003d1, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x100003cc, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x115e0b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x115e0b7` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x115e0be` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (ram, 0x14caf94, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x115e0be` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (ram, 0x14caf98, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x115e0be` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x115e0be` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x115e0be` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (ram, 0x14cb0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x115e0be` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (ram, 0x14cb0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x115e0be` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (ram, 0x14cb0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100003fb, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x100003f7, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x100003f3, 4), (stack, 0xfffffffffffffdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(unique, 0x100003ef, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(unique, 0x100003eb, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x100003e7, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x100003c0, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x100003df, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100003db, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(unique, 0x100003da, 1), (stack, 0xfffffffffffffdd8, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(unique, 0x100003d9, 1), (stack, 0xfffffffffffffdd9, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100003bc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100003b8, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x100003d5, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x100003d1, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x100003cc, 1), (stack, 0xfffffffffffffdf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x115e0be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x115e0c9` | **CALL** | `` | `(ram, 0x115dde7, 8)` | Direct function call |
| 247 | `0x115e0c9` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x115e0c9` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115e0c9` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x115e0c9` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x115e0c9` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x115e0c9` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x115e0c9` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x115e0c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x115e0ce` | **BRANCH** | `` | `(ram, 0x115e626, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x115e0d9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100005bb, 1), (const, 0x68, 1)` | Signed integer less-than (<) |
| 276 | `0x115e0d9` | **CBRANCH** | `` | `(ram, 0x115e337, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 277 | `0x115e0d9` | **CAST** | `(unique, 0x100005bb, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x115e0e2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100005c4, 1), (const, 0x65, 1)` | Signed integer less-than (<) |
| 279 | `0x115e0e2` | **CBRANCH** | `` | `(ram, 0x115e16e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 280 | `0x115e0e2` | **CAST** | `(unique, 0x100005c4, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x115e0e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x115e0eb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100005c5, 1), (const, 0x59, 1)` | Signed integer less-than (<) |
| 283 | `0x115e0eb` | **CBRANCH** | `` | `(ram, 0x115e1cf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 284 | `0x115e0eb` | **CAST** | `(unique, 0x100005c5, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x115e0f1` | **CBRANCH** | `` | `(ram, 0x115e3b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x115e0f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x43, 1)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x115e0fa` | **CBRANCH** | `` | `(ram, 0x115e18e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x115e101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x45, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x115e102` | **CBRANCH** | `` | `(ram, 0x115e164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x115e105` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x47, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x115e106` | **CBRANCH** | `` | `(ram, 0x115e164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x115e108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x115e10b` | **CBRANCH** | `` | `(ram, 0x115e512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 294 | `0x115e10b` | **COPY** | `(unique, 0x10000502, 4)` | `(unique, 0x100003d5, 4)` | Direct copy/assignment of a value |
| 295 | `0x115e10b` | **COPY** | `(unique, 0x1000056e, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x115e111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 297 | `0x115e111` | **INT_AND** | `(unique, 0x100002a3, 4)` | `(unique, 0x100003cd, 4), (const, 0x830, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0x115e117` | **CBRANCH** | `` | `(ram, 0x115e11d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x115e119` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 300 | `0x115e11d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (stack, 0xfffffffffffffdec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x115e120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d1, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x115e123` | **CBRANCH** | `` | `(ram, 0x115e12a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 303 | `0x115e123` | **COPY** | `(unique, 0x10000436, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x115e125` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x115e12a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000436, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x115e12a` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x115e131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x115e131` | **INT_AND** | `(unique, 0x100002af, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x810, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x115e13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c6, 4)` | Load value from memory address |
| 310 | `0x115e13d` | **CAST** | `(unique, 0x100005c6, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x115e143` | **CBRANCH** | `` | `(ram, 0x115e38d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x115e149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x115e14b` | **CBRANCH** | `` | `(ram, 0x115e155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x115e152` | **COPY** | `(unique, 0x10000566, 4)` | `(unique, 0x100005e2, 4)` | Direct copy/assignment of a value |
| 315 | `0x115e152` | **CAST** | `(unique, 0x100005e2, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x115e155` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000566, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x115e158` | **COPY** | `(stack, 0xfffffffffffffdcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x115e15f` | **BRANCH** | `` | `(ram, 0x115e37f, 1)` | Unconditional jump to target address |
| 319 | `0x115e15f` | **COPY** | `(unique, 0x10000432, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x115e164` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x115e16b` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x100003ae, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 322 | `0x115e16e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x40, 4)` | Bitwise OR |
| 323 | `0x115e16e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100003ae, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x115e16e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(unique, 0x100003ef, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x115e172` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100003d1, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 326 | `0x115e172` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x115e176` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x115e17c` | **CBRANCH** | `` | `(ram, 0x115e27b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 329 | `0x115e17c` | **COPY** | `(unique, 0x100005aa, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 330 | `0x115e17c` | **COPY** | `(unique, 0x100005ae, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x115e182` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x115e189` | **BRANCH** | `` | `(ram, 0x115e2c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x115e18e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 334 | `0x115e18e` | **INT_AND** | `(unique, 0x100002b4, 4)` | `(unique, 0x100003cd, 4), (const, 0x830, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x115e194` | **CBRANCH** | `` | `(ram, 0x115e19a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x115e196` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 337 | `0x115e19a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (stack, 0xfffffffffffffdec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x115e19a` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x115e1a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002bf, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 340 | `0x115e1a1` | **INT_AND** | `(unique, 0x100002bf, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x810, 4)` | Bitwise AND |
| | | | | | |
| 341 | `0x115e1ad` | **CBRANCH** | `` | `(ram, 0x115e214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x115e1af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| | | | | | |
| 343 | `0x115e1b4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x115e1b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162f9b, 8), (unique, 0x10000627, 4), (unique, 0x...` | Direct function call |
| 345 | `0x115e1b8` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x115e1b8` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x115e1b8` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x115e1b8` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x115e1b8` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x115e1b8` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x115e1b8` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100003fb, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x100003f7, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x100003f3, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(unique, 0x100003ef, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(unique, 0x100003eb, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x100003e7, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x100003c0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(unique, 0x100003e3, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x100003df, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100003db, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(unique, 0x100003da, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(unique, 0x100003d9, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100003bc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100003b8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x100003d5, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x100003d1, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x100003cc, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x115e1b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x115e1b8` | **CAST** | `(unique, 0x10000627, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x115e1bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000062b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 374 | `0x115e1bd` | **CAST** | `(unique, 0x1000062b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x115e1c4` | **CBRANCH** | `` | `(ram, 0x115e221, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x115e1c6` | **COPY** | `(stack, 0xfffffffffffffdc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x115e1cd` | **BRANCH** | `` | `(ram, 0x115e221, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x115e1cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x5a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x115e1d2` | **CBRANCH** | `` | `(ram, 0x115e22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x115e1d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x115e1d7` | **CBRANCH** | `` | `(ram, 0x115e19a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x115e1d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x115e1da` | **CBRANCH** | `` | `(ram, 0x115e512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 384 | `0x115e1da` | **COPY** | `(unique, 0x10000512, 4)` | `(unique, 0x100003d5, 4)` | Direct copy/assignment of a value |
| 385 | `0x115e1da` | **COPY** | `(unique, 0x1000057e, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x115e1e0` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x100003cd, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 387 | `0x115e1e4` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 388 | `0x115e1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0xa300, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x115e1eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x115e1eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100003db, 4), (stack, 0xfffffffffffffdd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x115e1eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(unique, 0x100003da, 1), (stack, 0xfffffffffffffdd8, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x115e1eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(unique, 0x100003d9, 1), (register, 0x0, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x115e1eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x115e1eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x115e1eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (unique, 0x100003cd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x115e1f3` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x8000, 4)` | Bitwise AND |
| 397 | `0x115e1f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x115e1f5` | **CBRANCH** | `` | `(ram, 0x115e42e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x115e201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000639, 4)` | Load value from memory address |
| 400 | `0x115e201` | **CAST** | `(unique, 0x10000639, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x115e203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000063d, 4)` | Load value from memory address |
| 402 | `0x115e203` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x115e203` | **CAST** | `(unique, 0x1000063d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x115e206` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100003ff, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x115e20f` | **BRANCH** | `` | `(ram, 0x115e45c, 1)` | Unconditional jump to target address |
| | | | | | |
| 406 | `0x115e214` | **LOAD** | `(unique, 0x1000041c, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 407 | `0x115e214` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000041c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 408 | `0x115e217` | **COPY** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x115e21a` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x115e221` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x115e221` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x115e221` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x115e221` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x115e221` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x115e221` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x115e221` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x115e221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x115e221` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x115e227` | **BRANCH** | `` | `(ram, 0x115e512, 1)` | Unconditional jump to target address |
| 438 | `0x115e227` | **COPY** | `(unique, 0x1000045a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 439 | `0x115e227` | **COPY** | `(unique, 0x10000506, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 440 | `0x115e227` | **COPY** | `(unique, 0x10000572, 4)` | `(stack, 0xfffffffffffffde8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x115e22c` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x115e239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060b, 4)` | Load value from memory address |
| 443 | `0x115e239` | **CAST** | `(unique, 0x1000060b, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x115e23c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x115e23e` | **CBRANCH** | `` | `(ram, 0x115e26d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 446 | `0x115e23e` | **COPY** | `(unique, 0x100004ee, 4)` | `(unique, 0x1000060f, 4)` | Direct copy/assignment of a value |
| 447 | `0x115e23e` | **COPY** | `(unique, 0x1000054a, 4)` | `(unique, 0x10000613, 4)` | Direct copy/assignment of a value |
| 448 | `0x115e23e` | **COPY** | `(unique, 0x1000055a, 4)` | `(unique, 0x1000054a, 4)` | Direct copy/assignment of a value |
| 449 | `0x115e23e` | **CAST** | `(unique, 0x1000060f, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| 450 | `0x115e23e` | **CAST** | `(unique, 0x10000613, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x115e240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000617, 4)` | Load value from memory address |
| 452 | `0x115e240` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 453 | `0x115e240` | **CAST** | `(unique, 0x10000617, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x115e243` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x115e245` | **CBRANCH** | `` | `(ram, 0x115e26d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 456 | `0x115e245` | **COPY** | `(unique, 0x1000054e, 4)` | `(unique, 0x1000061b, 4)` | Direct copy/assignment of a value |
| 457 | `0x115e245` | **COPY** | `(unique, 0x1000055e, 4)` | `(unique, 0x1000054e, 4)` | Direct copy/assignment of a value |
| 458 | `0x115e245` | **CAST** | `(unique, 0x1000061b, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x115e247` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 460 | `0x115e247` | **INT_AND** | `(unique, 0x100002c5, 4)` | `(unique, 0x100003cd, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 461 | `0x115e24b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 462 | `0x115e24b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 463 | `0x115e251` | **CBRANCH** | `` | `(ram, 0x115e264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x115e256` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x10000623, 4), (const, 0x2, 4)` | Signed integer division |
| 465 | `0x115e256` | **CAST** | `(unique, 0x10000623, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x115e258` | **COPY** | `(stack, 0xfffffffffffffdcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x115e25f` | **BRANCH** | `` | `(ram, 0x115e50f, 1)` | Unconditional jump to target address |
| | | | | | |
| 468 | `0x115e264` | **COPY** | `(stack, 0xfffffffffffffdcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x115e268` | **BRANCH** | `` | `(ram, 0x115e50f, 1)` | Unconditional jump to target address |
| | | | | | |
| 470 | `0x115e27b` | **CBRANCH** | `` | `(ram, 0x115e28b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x115e27d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x115e280` | **CBRANCH** | `` | `(ram, 0x115e2c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x115e282` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x115e289` | **BRANCH** | `` | `(ram, 0x115e2c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 475 | `0x115e293` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x200, 4), (unique, 0x100003d1, 4)` | Signed integer less-than (<) |
| 476 | `0x115e293` | **CBRANCH** | `` | `(ram, 0x115e298, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x115e295` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x115e298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x100003d1, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x115e2a0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa3, 4), (stack, 0xfffffffffffffde8, 4)` | Signed integer less-than (<) |
| 480 | `0x115e2a0` | **CBRANCH** | `` | `(ram, 0x115e2c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x115e2a5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x15d, 4)` | Integer addition |
| | | | | | |
| 482 | `0x115e2ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 483 | `0x115e2ab` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x115e2ab` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x115e2ab` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x115e2ab` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x115e2ab` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x115e2ab` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x115e2ab` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100003fb, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x100003f7, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x100003f3, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(unique, 0x100003eb, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x100003e7, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x100003c0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(unique, 0x100003e3, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x100003df, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100003db, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(unique, 0x100003da, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(unique, 0x100003d9, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100003bc, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100003b8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x100004fe, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0xa300, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x100003cc, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x115e2ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x115e2ab` | **COPY** | `(unique, 0x100004fe, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x115e2b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x115e2b6` | **CBRANCH** | `` | `(ram, 0x115e2bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 513 | `0x115e2b6` | **COPY** | `(unique, 0x10000452, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 514 | `0x115e2b6` | **COPY** | `(unique, 0x1000052a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 515 | `0x115e2b6` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x1000052a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x115e2bf` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| 517 | `0x115e2bf` | **COPY** | `(unique, 0x1000044e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 518 | `0x115e2bf` | **COPY** | `(unique, 0x1000053e, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x115e2c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005aa, 4), (unique, 0x100005aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x115e2c2` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (unique, 0x10000417, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x115e2c2` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (unique, 0x10000413, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x115e2c2` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x115e2c2` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (unique, 0x1000040f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x115e2c2` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000040b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x115e2c2` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (unique, 0x10000407, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x115e2c2` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (unique, 0x10000403, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x100003f3, 4), (unique, 0x100003f3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100003eb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x100003e7, 4), (unique, 0x100003e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100003c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100003e3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x100003df, 4), (unique, 0x100003df, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100003db, 4), (unique, 0x100003db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(unique, 0x100003da, 1), (unique, 0x100003da, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(unique, 0x100003d9, 1), (unique, 0x100003d9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100003b8, 4), (unique, 0x100003b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x115e2c2` | **MULTIEQUAL** | `(unique, 0x10000546, 4)` | `(unique, 0x100005ae, 4), (unique, 0x100005ae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (unique, 0x100003d1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x100003cc, 1), (unique, 0x100003cc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x115e2c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (unique, 0x100003b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x115e2c2` | **COPY** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x10000546, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x115e2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ee, 4)` | Load value from memory address |
| 547 | `0x115e2c8` | **CAST** | `(unique, 0x100005ee, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x115e2cd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100003ff, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x115e2d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f2, 4)` | Load value from memory address |
| 550 | `0x115e2d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x115e2d9` | **CAST** | `(unique, 0x100005f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x115e2df` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005f6, 1)` | Sign-extend integer to a larger bit-width |
| 553 | `0x115e2df` | **CAST** | `(unique, 0x100005f6, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x115e2e3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x115e2eb` | **CALLIND** | `` | `(unique, 0x100005f7, 4), (unique, 0x6600, 4), (register, ...` | Indirect (virtual/computed) function call |
| 556 | `0x115e2eb` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x115e2eb` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x115e2eb` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x115e2eb` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x115e2eb` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x115e2eb` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x115e2eb` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x17200, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x17200, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x115e2eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x115e2eb` | **CAST** | `(unique, 0x100005f7, 4)` | `(ram, 0x14cb0f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x115e2f7` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x80, 4)` | Bitwise AND |
| 585 | `0x115e2f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x115e2fd` | **CBRANCH** | `` | `(ram, 0x115e30d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x115e2ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0x115e303` | **CBRANCH** | `` | `(ram, 0x115e30d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x115e306` | **CALLIND** | `` | `(unique, 0x100005fb, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 590 | `0x115e306` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x115e306` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x115e306` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x115e306` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x115e306` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x115e306` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x115e306` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x115e306` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x115e306` | **CAST** | `(unique, 0x100005fb, 4)` | `(ram, 0x14cb0fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x115e30d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| 619 | `0x115e30d` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (ram, 0x14caf94...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x115e30d` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (ram, 0x14caf98...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x115e30d` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x115e30d` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x115e30d` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (ram, 0x14cb0f0...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x115e30d` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (ram, 0x14cb0f4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x115e30d` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (ram, 0x14cb0fc...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x115e30d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 646 | `0x115e310` | **CBRANCH** | `` | `(ram, 0x115e31e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x115e312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 648 | `0x115e314` | **CBRANCH** | `` | `(ram, 0x115e31e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x115e317` | **CALLIND** | `` | `(unique, 0x100005ff, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 650 | `0x115e317` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x115e317` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x115e317` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x115e317` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x115e317` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x115e317` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x115e317` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x115e317` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x115e317` | **CAST** | `(unique, 0x100005ff, 4)` | `(ram, 0x14cb0f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x115e31e` | **LOAD** | `(unique, 0x1000041e, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 679 | `0x115e31e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 680 | `0x115e31e` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (ram, 0x14caf94...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x115e31e` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (ram, 0x14caf98...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x115e31e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x115e31e` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x115e31e` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (ram, 0x14cb0f0...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x115e31e` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (ram, 0x14cb0f4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x115e31e` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (ram, 0x14cb0fc...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x115e31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)