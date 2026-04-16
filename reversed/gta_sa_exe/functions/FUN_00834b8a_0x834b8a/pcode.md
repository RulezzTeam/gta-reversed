_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00834b8a`

> **Function:** `FUN_00834b8a` | **Entry:** `0x834b8a` | **Total ops:** 1265

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858230` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `_strncnt` | `0x834b6e` | — | [method.md](../strncnt_0x834b6e/method.md) | No |
| `?` | `0x858058` | — | — | No |
| `?` | `0x8580f4` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_008344ca` | `0x8344ca` | — | [method.md](../FUN_008344ca_0x8344ca/method.md) | No |
| `FUN_00834513` | `0x834513` | — | [method.md](../FUN_00834513_0x834513/method.md) | No |
| `?` | `0x85822c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ... | /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ""    4   BYTE[2]   2   DefaultChar   ""    6   BYTE[12]   12   LeadByte   "" } Length: 20 Alignment: 4 | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| typedef UINT uint | typedef UINT uint | — |
| typedef size_t uint | typedef size_t uint | — |
| byte * | byte | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef BOOL int | typedef BOOL int | — |
| BYTE * | BYTE | — |
| typedef LCID DWORD | typedef LCID DWORD | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x834b8c` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x88ddd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x834b91` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x834b96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x834b9b` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3 | `0x834ba1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x834ba6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x834bac` | **CBRANCH** | `` | `(ram, 0x834be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x834bb9` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x834bbf, 4)` | Direct copy/assignment of a value |
| 7 | `0x834bb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858230, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 8 | `0x834bb9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x834bb9` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x834bb9` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x834bb9` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x834bb9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x834bb9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x1c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x834bb9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x834bb9` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x834bb9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x834bb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x834bb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x834bb9` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x834bb9` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x834bb9` | **PTRSUB** | `(unique, 0x1000048a, 4)` | `(const, 0x0, 4), (const, 0x88be7c, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x834bb9` | **PTRSUB** | `(unique, 0x1000048e, 4)` | `(const, 0x0, 4), (const, 0x88be7c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x834bb9` | **CAST** | `(unique, 0x10000652, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| 24 | `0x834bb9` | **CAST** | `(unique, 0x10000656, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x834bbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x834bc1` | **CBRANCH** | `` | `(ram, 0x834bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x834bc3` | **COPY** | `(ram, 0xc9af9c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x834bc9` | **BRANCH** | `` | `(ram, 0x834be0, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x834bcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 30 | `0x834bcb` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x834bcb` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x834bcb` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x834bcb` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x834bcb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x834bcb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x834bcb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x834bcb` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x834bcb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x834bcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x834bcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x834bcb` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x834bcb` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x834bd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x834bd4` | **CBRANCH** | `` | `(ram, 0x834be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x834bd6` | **COPY** | `(ram, 0xc9af9c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x834be0` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x834be0` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x834be0` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x834be0` | **MULTIEQUAL** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (ram, 0xc9af9c, 4), (ram, 0xc9af9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x834be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x834be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffa0, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x834be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x834be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x834be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x834be0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x834be0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x834be0` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4), (ram, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x834be0` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4), (ram, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x834be3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000065a, 4)` | Signed integer less-than (<) |
| 60 | `0x834be3` | **CBRANCH** | `` | `(ram, 0x834bf4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x834be3` | **CAST** | `(unique, 0x1000065a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x834beb` | **CALL** | `(unique, 0x1000065e, 4)` | `(ram, 0x834b6e, 8), (stack, 0x10, 4), (stack, 0xfffffffff...` | Direct function call |
| 63 | `0x834beb` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x834beb` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x834beb` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x834beb` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x834beb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x834beb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x834beb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x834beb` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x834beb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x834beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x834beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x834beb` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x834beb` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x834beb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x834bf4` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x834bf4` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x834bf4` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x834bf4` | **MULTIEQUAL** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (ram, 0xc9af9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x834bf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x834bf4` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x834bf4` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x834bf9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000662, 4)` | Signed integer less-than (<) |
| 92 | `0x834bf9` | **CBRANCH** | `` | `(ram, 0x834c08, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x834bf9` | **CAST** | `(unique, 0x10000662, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x834bff` | **CALL** | `(unique, 0x10000666, 4)` | `(ram, 0x834b6e, 8), (stack, 0x18, 4), (stack, 0xfffffffff...` | Direct function call |
| 95 | `0x834bff` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x834bff` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x834bff` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x834bff` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x834bff` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x834bff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x834bff` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x834bff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x834bff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x834bff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x834bff` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x834bff` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x834bff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x834c08` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x834c08` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x834c08` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x834c08` | **MULTIEQUAL** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (ram, 0xc9af9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x834c08` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x834c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x834c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x834c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x834c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x834c08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x834c08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x834c08` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x834c08` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x834c11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af9c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x834c13` | **CBRANCH** | `` | `(ram, 0x834e52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x834c19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x834c1b` | **CBRANCH** | `` | `(ram, 0x834e52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x834c21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af9c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x834c23` | **CBRANCH** | `` | `(ram, 0x834e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x834c29` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x834c2c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x834c2f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x834c32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x834c35` | **CBRANCH** | `` | `(ram, 0x834c40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x834c3d` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x834c40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x834c40` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x834c43` | **CBRANCH** | `` | `(ram, 0x834c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x834c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x834c47` | **CBRANCH** | `` | `(ram, 0x834cf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x834c4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x834c50` | **CBRANCH** | `` | `(ram, 0x834c59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x834c5b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (unique, 0x10000682, 4)` | Signed integer less-than (<) |
| 141 | `0x834c5b` | **CBRANCH** | `` | `(ram, 0x834efe, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 142 | `0x834c5b` | **CAST** | `(unique, 0x10000682, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x834c64` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x10000686, 4)` | Signed integer less-than (<) |
| 144 | `0x834c64` | **CBRANCH** | `` | `(ram, 0x834c6e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x834c64` | **CAST** | `(unique, 0x10000686, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x834c6e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x834c75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858058, 8), (stack, 0x1c, 4), (unique, 0x6600, 4)` | Direct function call |
| 148 | `0x834c75` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x834c75` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x834c75` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x834c75` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x834c75` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x834c75` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x834c75` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x834c75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x834c75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x834c75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x834c75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x834c75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x834c75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x834c75` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x834c75` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x834c7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x834c7d` | **CBRANCH** | `` | `(ram, 0x834e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x834c86` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000068a, 4)` | Signed integer less-than (<) |
| 166 | `0x834c86` | **CBRANCH** | `` | `(ram, 0x834cb3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x834c86` | **CAST** | `(unique, 0x1000068a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x834c88` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 169 | `0x834c8b` | **CBRANCH** | `` | `(ram, 0x834c66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x834c8d` | **PTRSUB** | `(unique, 0x10000614, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x834c8d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x834c90` | **INT_EQUAL** | `(unique, 0x1000060e, 1)` | `(unique, 0x10000610, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x834c94` | **CBRANCH** | `` | `(ram, 0x834c66, 1), (unique, 0x1000060e, 1)` | Conditional branch based on boolean condition |
| 174 | `0x834c94` | **MULTIEQUAL** | `(unique, 0x1000060a, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x834c94` | **MULTIEQUAL** | `(unique, 0x10000610, 1)` | `(stack, 0xffffffffffffffc6, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x834c96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000060a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x834c96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 178 | `0x834c99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x834c9b` | **CBRANCH** | `` | `(ram, 0x834c66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x834ca0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x834ca2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000060a, 4)` | Load value from memory address |
| 182 | `0x834ca2` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 183 | `0x834ca4` | **CBRANCH** | `` | `(ram, 0x834caa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x834ca8` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 185 | `0x834ca8` | **CBRANCH** | `` | `(ram, 0x834c52, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x834caa` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000060a, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x834cac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x834cb6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000068e, 4)` | Signed integer less-than (<) |
| 189 | `0x834cb6` | **CBRANCH** | `` | `(ram, 0x834cf6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x834cb6` | **CAST** | `(unique, 0x1000068e, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x834cb8` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 192 | `0x834cbb` | **CBRANCH** | `` | `(ram, 0x834efe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x834cc1` | **PTRSUB** | `(unique, 0x1000061c, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x834cc1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x834cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x834cc8` | **CBRANCH** | `` | `(ram, 0x834efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x834cce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x834cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x834cce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x834cd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x834cd3` | **CBRANCH** | `` | `(ram, 0x834efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x834cdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x834cde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 204 | `0x834cde` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 205 | `0x834ce0` | **CBRANCH** | `` | `(ram, 0x834cea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x834ce4` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 207 | `0x834ce4` | **CBRANCH** | `` | `(ram, 0x834c52, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x834cea` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x834cec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 210 | `0x834cec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x834cef` | **CBRANCH** | `` | `(ram, 0x834cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x834cf6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x834cf6` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x834cf6` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x834cf6` | **MULTIEQUAL** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (ram, 0xc9af9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x834cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x834cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x834cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x834cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x834cf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x834cf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x834cf6` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x834cf6` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x834d03` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x834d09, 4)` | Direct copy/assignment of a value |
| 225 | `0x834d03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (stack, 0x1c, 4), (const, 0x9, 4), (u...` | Direct function call |
| 226 | `0x834d03` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x834d03` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x834d03` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x834d03` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x834d03` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x834d03` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x834d03` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x834d03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x834d03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x834d03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x834d03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x834d03` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x834d03` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x834d03` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x834d03` | **CAST** | `(unique, 0x10000692, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 241 | `0x834d03` | **CAST** | `(unique, 0x10000696, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x834d0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x834d10` | **CBRANCH** | `` | `(ram, 0x834e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x834d19` | **INT_MULT** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 245 | `0x834d1c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000027a, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 246 | `0x834d1f` | **INT_AND** | `(unique, 0x1000069a, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 247 | `0x834d1f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x834d22` | **INT_2COMP** | `(unique, 0x1000014a, 4)` | `(unique, 0x1000069e, 4)` | Two's complement negation (unary minus) |
| 249 | `0x834d22` | **PTRSUB** | `(unique, 0x100004ae, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x834d22` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100004ae, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 251 | `0x834d22` | **PTRSUB** | `(unique, 0x100004ba, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x834d22` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100004ba, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 253 | `0x834d22` | **CAST** | `(unique, 0x1000069e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x834d27` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x834d2f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x834d54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x834d56` | **CBRANCH** | `` | `(ram, 0x834d70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x834d58` | **INT_MULT** | `(unique, 0x100002aa, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 259 | `0x834d5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a2, 4), (unique, 0x10...` | Store value to memory address |
| 260 | `0x834d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x834d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x834d5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x834d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x834d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x834d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x834d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x834d5b` | **PTRSUB** | `(unique, 0x100004ce, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x834d5b` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100004ce, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 269 | `0x834d5b` | **PTRSUB** | `(unique, 0x100004da, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x834d5b` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100004da, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 271 | `0x834d5b` | **CAST** | `(unique, 0x100006a2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x834d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a6, 4), (const, 0x834...` | Store value to memory address |
| 273 | `0x834d5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 274 | `0x834d5c` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x100006aa, 4)` | Load value from memory address |
| 275 | `0x834d5c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x834d5c` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x834d5c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x834d5c` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x834d5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x834d5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x834d5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x834d5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x834d5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x834d5c` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x834d5c` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x834d5c` | **PTRSUB** | `(unique, 0x10000572, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x834d5c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000572, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 298 | `0x834d5c` | **CAST** | `(unique, 0x100006a6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 299 | `0x834d5c` | **CAST** | `(unique, 0x100006aa, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x834d65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x834d67` | **CBRANCH** | `` | `(ram, 0x834e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x834d6d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x834d70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006ae, 4), (register, 0x...` | Store value to memory address |
| 304 | `0x834d70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x834d70` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x834d70` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x834d70` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x834d70` | **MULTIEQUAL** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (ram, 0xc9af9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x834d70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x834d70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x834d70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x834d70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x834d70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x834d70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x834d70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x834d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x834d70` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x834d70` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x834d70` | **PTRSUB** | `(unique, 0x1000057e, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x834d70` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000057e, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 328 | `0x834d70` | **CAST** | `(unique, 0x100006ae, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x834d71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b2, 4), (register, 0x...` | Store value to memory address |
| 330 | `0x834d71` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x834d71` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x834d71` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x834d71` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x834d71` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x834d71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x834d71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x834d71` | **PTRSUB** | `(unique, 0x1000058a, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x834d71` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000058a, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 339 | `0x834d71` | **CAST** | `(unique, 0x100006b2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x834d72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b6, 4), (stack, 0x10, 4)` | Store value to memory address |
| 341 | `0x834d72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x834d72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x834d72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x834d72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x834d72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x834d72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x834d72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x834d72` | **PTRSUB** | `(unique, 0x10000596, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x834d72` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000596, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 350 | `0x834d72` | **CAST** | `(unique, 0x100006b6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x834d75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006ba, 4), (stack, 0xc, 4)` | Store value to memory address |
| 352 | `0x834d75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x834d75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x834d75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x834d75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x834d75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x834d75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x834d75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x834d75` | **PTRSUB** | `(unique, 0x100005a2, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x834d75` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100005a2, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 361 | `0x834d75` | **CAST** | `(unique, 0x100006ba, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x834d78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006be, 4), (const, 0x1, 4)` | Store value to memory address |
| 363 | `0x834d78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x834d78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x834d78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x834d78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x834d78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x834d78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x834d78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x834d78` | **PTRSUB** | `(unique, 0x100005ae, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x834d78` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100005ae, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 372 | `0x834d78` | **CAST** | `(unique, 0x100006be, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x834d79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006c2, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 374 | `0x834d79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x834d79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x834d79` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x834d79` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x834d79` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x834d79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x834d79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x834d79` | **PTRSUB** | `(unique, 0x100005ba, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x834d79` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100005ba, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 383 | `0x834d79` | **CAST** | `(unique, 0x100006c2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x834d7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x834d82, 4)` | Store value to memory address |
| 385 | `0x834d7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x10000356, 4), (unique, 0x1...` | Direct function call |
| 386 | `0x834d7c` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x834d7c` | **LOAD** | `(unique, 0x10000356, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d6, 4)` | Load value from memory address |
| 388 | `0x834d7c` | **LOAD** | `(unique, 0x1000035e, 4)` | `(const, 0x1a1, 4), (unique, 0x100006da, 4)` | Load value from memory address |
| 389 | `0x834d7c` | **LOAD** | `(unique, 0x10000366, 4)` | `(const, 0x1a1, 4), (unique, 0x100006de, 4)` | Load value from memory address |
| 390 | `0x834d7c` | **LOAD** | `(unique, 0x1000036e, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e2, 4)` | Load value from memory address |
| 391 | `0x834d7c` | **LOAD** | `(unique, 0x10000376, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e6, 4)` | Load value from memory address |
| 392 | `0x834d7c` | **LOAD** | `(unique, 0x1000037e, 4)` | `(const, 0x1a1, 4), (unique, 0x100006ea, 4)` | Load value from memory address |
| 393 | `0x834d7c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x834d7c` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x834d7c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x834d7c` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x834d7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x834d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x834d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x834d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x834d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x834d7c` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x834d7c` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x834d7c` | **PTRSUB** | `(unique, 0x10000522, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x834d7c` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(unique, 0x100006c6, 4), (unique, 0x1000014a, 4)` | Integer addition |
| 417 | `0x834d7c` | **PTRSUB** | `(unique, 0x1000052e, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x834d7c` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(unique, 0x100006ce, 4), (unique, 0x1000014a, 4)` | Integer addition |
| 419 | `0x834d7c` | **PTRSUB** | `(unique, 0x100005c6, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x834d7c` | **PTRADD** | `(unique, 0x10000352, 4)` | `(unique, 0x100005c6, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 421 | `0x834d7c` | **PTRSUB** | `(unique, 0x100005d2, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 422 | `0x834d7c` | **PTRADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x100005d2, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 423 | `0x834d7c` | **PTRSUB** | `(unique, 0x100005de, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 424 | `0x834d7c` | **PTRADD** | `(unique, 0x10000362, 4)` | `(unique, 0x100005de, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 425 | `0x834d7c` | **PTRSUB** | `(unique, 0x100005ea, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x834d7c` | **PTRADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x100005ea, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 427 | `0x834d7c` | **PTRSUB** | `(unique, 0x100005f6, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x834d7c` | **PTRADD** | `(unique, 0x10000372, 4)` | `(unique, 0x100005f6, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 429 | `0x834d7c` | **PTRSUB** | `(unique, 0x10000602, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x834d7c` | **PTRADD** | `(unique, 0x1000037a, 4)` | `(unique, 0x10000602, 4), (unique, 0x1000014a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 431 | `0x834d7c` | **CAST** | `(unique, 0x100006c6, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| 432 | `0x834d7c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| 433 | `0x834d7c` | **CAST** | `(unique, 0x100006ce, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| 434 | `0x834d7c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| 435 | `0x834d7c` | **CAST** | `(unique, 0x100006d6, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| 436 | `0x834d7c` | **CAST** | `(unique, 0x100006da, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| 437 | `0x834d7c` | **CAST** | `(unique, 0x100006de, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| 438 | `0x834d7c` | **CAST** | `(unique, 0x100006e2, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| 439 | `0x834d7c` | **CAST** | `(unique, 0x100006e6, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| 440 | `0x834d7c` | **CAST** | `(unique, 0x100006ea, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x834d82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x834d84` | **CBRANCH** | `` | `(ram, 0x834e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 443 | `0x834d84` | **COPY** | `(unique, 0x10000642, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x834d8a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x834d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006ee, 4), (const, 0x0, 4)` | Store value to memory address |
| 446 | `0x834d8a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x834d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x834d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x834d8a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x834d8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x834d8a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x834d8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x834d8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x834d8a` | **CAST** | `(unique, 0x100006ee, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x834d8c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x834d8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006f2, 4), (const, 0x0, 4)` | Store value to memory address |
| 457 | `0x834d8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x834d8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x834d8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x834d8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x834d8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x834d8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x834d8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x834d8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x834d8c` | **CAST** | `(unique, 0x100006f2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x834d8e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 467 | `0x834d8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006f6, 4), (stack, 0x18, 4)` | Store value to memory address |
| 468 | `0x834d8e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x834d8e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x834d8e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x834d8e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x834d8e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x834d8e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x834d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x834d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x834d8e` | **CAST** | `(unique, 0x100006f6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x834d91` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x834d91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006fa, 4), (stack, 0x14, 4)` | Store value to memory address |
| 479 | `0x834d91` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x834d91` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x834d91` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x834d91` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x834d91` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x834d91` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x834d91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x834d91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x834d91` | **CAST** | `(unique, 0x100006fa, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x834d94` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 489 | `0x834d94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006fe, 4), (const, 0x9, 4)` | Store value to memory address |
| 490 | `0x834d94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x834d94` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x834d94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x834d94` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x834d94` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x834d94` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x834d94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x834d94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x834d94` | **CAST** | `(unique, 0x100006fe, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x834d96` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x834d96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000702, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 501 | `0x834d96` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x834d96` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x834d96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x834d96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x834d96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x834d96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x834d96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x834d96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x834d96` | **CAST** | `(unique, 0x10000702, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x834d99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000706, 4), (const, 0x834...` | Store value to memory address |
| 511 | `0x834d99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x10000386, 4), (unique, 0x1...` | Direct function call |
| 512 | `0x834d99` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x834d99` | **PTRADD** | `(unique, 0x10000382, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x834d99` | **LOAD** | `(unique, 0x10000386, 4)` | `(const, 0x1a1, 4), (unique, 0x1000070a, 4)` | Load value from memory address |
| 515 | `0x834d99` | **PTRADD** | `(unique, 0x1000038a, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 516 | `0x834d99` | **LOAD** | `(unique, 0x1000038e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000070e, 4)` | Load value from memory address |
| 517 | `0x834d99` | **PTRADD** | `(unique, 0x10000392, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 518 | `0x834d99` | **LOAD** | `(unique, 0x10000396, 4)` | `(const, 0x1a1, 4), (unique, 0x10000712, 4)` | Load value from memory address |
| 519 | `0x834d99` | **PTRADD** | `(unique, 0x1000039a, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 520 | `0x834d99` | **LOAD** | `(unique, 0x1000039e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000716, 4)` | Load value from memory address |
| 521 | `0x834d99` | **PTRADD** | `(unique, 0x100003a2, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 522 | `0x834d99` | **LOAD** | `(unique, 0x100003a6, 4)` | `(const, 0x1a1, 4), (unique, 0x1000071a, 4)` | Load value from memory address |
| 523 | `0x834d99` | **PTRADD** | `(unique, 0x100003aa, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 524 | `0x834d99` | **LOAD** | `(unique, 0x100003ae, 4)` | `(const, 0x1a1, 4), (unique, 0x1000071e, 4)` | Load value from memory address |
| 525 | `0x834d99` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x834d99` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x834d99` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x834d99` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x834d99` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x834d99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x834d99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x834d99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x834d99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x834d99` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 546 | `0x834d99` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x834d99` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x834d99` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x834d99` | **CAST** | `(unique, 0x10000706, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 550 | `0x834d99` | **CAST** | `(unique, 0x1000070a, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| 551 | `0x834d99` | **CAST** | `(unique, 0x1000070e, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| 552 | `0x834d99` | **CAST** | `(unique, 0x10000712, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| 553 | `0x834d99` | **CAST** | `(unique, 0x10000716, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| 554 | `0x834d99` | **CAST** | `(unique, 0x1000071a, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| 555 | `0x834d99` | **CAST** | `(unique, 0x1000071e, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x834da4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 557 | `0x834da6` | **CBRANCH** | `` | `(ram, 0x834e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 558 | `0x834da6` | **COPY** | `(unique, 0x10000646, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x834db3` | **INT_MULT** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 560 | `0x834db6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000027e, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 561 | `0x834db9` | **INT_AND** | `(unique, 0x10000722, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 562 | `0x834db9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x834dbc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 564 | `0x834dbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000726, 4), (const, 0x834...` | Store value to memory address |
| 565 | `0x834dbc` | **INT_2COMP** | `(unique, 0x1000019a, 4)` | `(unique, 0x1000072a, 4)` | Two's complement negation (unary minus) |
| 566 | `0x834dbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x834dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x834dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x834dbc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x834dbc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x834dbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x834dbc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000019a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 573 | `0x834dbc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000019a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 574 | `0x834dbc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000019a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 575 | `0x834dbc` | **CAST** | `(unique, 0x10000726, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 576 | `0x834dbc` | **CAST** | `(unique, 0x1000072a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x834dc1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x834dc9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x834de7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 580 | `0x834de9` | **CBRANCH** | `` | `(ram, 0x834e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x834deb` | **INT_MULT** | `(unique, 0x100002ae, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 582 | `0x834def` | **COPY** | `(ram, 0xfffffff8, 4)` | `(const, 0x834df4, 4)` | Direct copy/assignment of a value |
| 583 | `0x834def` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x100002ae, 4)` | Direct function call |
| 584 | `0x834def` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x834def` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x834def` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x834def` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x834def` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x834def` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x834def` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x834def` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x834def` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x834def` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x834def` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x834def` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x834def` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x834def` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(unique, 0x100002ae, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x834df7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x834df9` | **CBRANCH** | `` | `(ram, 0x834e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x834dfb` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x834e02` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000536, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 602 | `0x834e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000072e, 4), (register, 0x...` | Store value to memory address |
| 603 | `0x834e02` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x834e02` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x834e02` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x834e02` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x834e02` | **MULTIEQUAL** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (ram, 0xc9af9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x834e02` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x834e02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x834e02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x834e02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x834e02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x834e02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x834e02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x834e02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x834e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x834e02` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x834e02` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x834e02` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 627 | `0x834e02` | **CAST** | `(unique, 0x1000072e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x834e03` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000053a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 629 | `0x834e03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000732, 4), (register, 0x...` | Store value to memory address |
| 630 | `0x834e03` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x834e03` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x834e03` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x834e03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x834e03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x834e03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x834e03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x834e03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x834e03` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 639 | `0x834e03` | **CAST** | `(unique, 0x10000732, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x834e04` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000053e, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 641 | `0x834e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000736, 4), (stack, 0x18, 4)` | Store value to memory address |
| 642 | `0x834e04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x834e04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x834e04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x834e04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x834e04` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x834e04` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x834e04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x834e04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x834e04` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 651 | `0x834e04` | **CAST** | `(unique, 0x10000736, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x834e07` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000542, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 653 | `0x834e07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000073a, 4), (stack, 0x14, 4)` | Store value to memory address |
| 654 | `0x834e07` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x834e07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x834e07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x834e07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x834e07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x834e07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x834e07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x834e07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x834e07` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 663 | `0x834e07` | **CAST** | `(unique, 0x1000073a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x834e0a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000546, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 665 | `0x834e0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000073e, 4), (const, 0x1, 4)` | Store value to memory address |
| 666 | `0x834e0a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x834e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x834e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x834e0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x834e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x834e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x834e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x834e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x834e0a` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(unique, 0x1000019a, 4), (const, 0xffffffec, 4)` | Integer addition |
| 675 | `0x834e0a` | **CAST** | `(unique, 0x1000073e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x834e0c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000054a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 677 | `0x834e0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000742, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 678 | `0x834e0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x834e0c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x834e0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x834e0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x834e0c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x834e0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x834e0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x834e0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x834e0c` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x1000019a, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 687 | `0x834e0c` | **CAST** | `(unique, 0x10000742, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x834e0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000746, 4), (const, 0x834...` | Store value to memory address |
| 689 | `0x834e0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x100003b6, 4), (unique, 0x1...` | Direct function call |
| 690 | `0x834e0f` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x834e0f` | **PTRADD** | `(unique, 0x100003b2, 4)` | `(register, 0x10, 4), (unique, 0x1000054e, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 692 | `0x834e0f` | **LOAD** | `(unique, 0x100003b6, 4)` | `(const, 0x1a1, 4), (unique, 0x1000074a, 4)` | Load value from memory address |
| 693 | `0x834e0f` | **PTRADD** | `(unique, 0x100003ba, 4)` | `(register, 0x10, 4), (unique, 0x10000552, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 694 | `0x834e0f` | **LOAD** | `(unique, 0x100003be, 4)` | `(const, 0x1a1, 4), (unique, 0x1000074e, 4)` | Load value from memory address |
| 695 | `0x834e0f` | **PTRADD** | `(unique, 0x100003c2, 4)` | `(register, 0x10, 4), (unique, 0x10000556, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 696 | `0x834e0f` | **LOAD** | `(unique, 0x100003c6, 4)` | `(const, 0x1a1, 4), (unique, 0x10000752, 4)` | Load value from memory address |
| 697 | `0x834e0f` | **PTRADD** | `(unique, 0x100003ca, 4)` | `(register, 0x10, 4), (unique, 0x1000055a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 698 | `0x834e0f` | **LOAD** | `(unique, 0x100003ce, 4)` | `(const, 0x1a1, 4), (unique, 0x10000756, 4)` | Load value from memory address |
| 699 | `0x834e0f` | **PTRADD** | `(unique, 0x100003d2, 4)` | `(register, 0x10, 4), (unique, 0x1000055e, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 700 | `0x834e0f` | **LOAD** | `(unique, 0x100003d6, 4)` | `(const, 0x1a1, 4), (unique, 0x1000075a, 4)` | Load value from memory address |
| 701 | `0x834e0f` | **PTRADD** | `(unique, 0x100003da, 4)` | `(register, 0x10, 4), (unique, 0x10000562, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 702 | `0x834e0f` | **LOAD** | `(unique, 0x100003de, 4)` | `(const, 0x1a1, 4), (unique, 0x1000075e, 4)` | Load value from memory address |
| 703 | `0x834e0f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x834e0f` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x834e0f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x834e0f` | **INDIRECT** | `(ram, 0xc9af9c, 4)` | `(ram, 0xc9af9c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x834e0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x834e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x834e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x834e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x834e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x834e0f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000566, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 724 | `0x834e0f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000056a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 725 | `0x834e0f` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x834e0f` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x834e0f` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(unique, 0x1000019a, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 728 | `0x834e0f` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0x1000019a, 4), (const, 0xffffffec, 4)` | Integer addition |
| 729 | `0x834e0f` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 730 | `0x834e0f` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 731 | `0x834e0f` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 732 | `0x834e0f` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 733 | `0x834e0f` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(unique, 0x1000019a, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 734 | `0x834e0f` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(unique, 0x1000019a, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 735 | `0x834e0f` | **CAST** | `(unique, 0x10000746, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 736 | `0x834e0f` | **CAST** | `(unique, 0x1000074a, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| 737 | `0x834e0f` | **CAST** | `(unique, 0x1000074e, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| 738 | `0x834e0f` | **CAST** | `(unique, 0x10000752, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| 739 | `0x834e0f` | **CAST** | `(unique, 0x10000756, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| 740 | `0x834e0f` | **CAST** | `(unique, 0x1000075a, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| 741 | `0x834e0f` | **CAST** | `(unique, 0x1000075e, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x834e15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 743 | `0x834e17` | **CBRANCH** | `` | `(ram, 0x834e2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 744 | `0x834e17` | **COPY** | `(unique, 0x1000063e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x834e19` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 746 | `0x834e19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000762, 4), (register, 0x...` | Store value to memory address |
| 747 | `0x834e19` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x834e19` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x834e19` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x834e19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x834e19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x834e19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x834e19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x834e19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x834e19` | **CAST** | `(unique, 0x10000762, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x834e1a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 757 | `0x834e1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000766, 4), (register, 0x...` | Store value to memory address |
| 758 | `0x834e1a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x834e1a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x834e1a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x834e1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x834e1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x834e1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x834e1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x834e1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x834e1a` | **CAST** | `(unique, 0x10000766, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x834e1b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 768 | `0x834e1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000076a, 4), (register, 0x...` | Store value to memory address |
| 769 | `0x834e1b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x834e1b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x834e1b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x834e1b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x834e1b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x834e1b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x834e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x834e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x834e1b` | **CAST** | `(unique, 0x1000076a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x834e1c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 779 | `0x834e1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000076e, 4), (register, 0x...` | Store value to memory address |
| 780 | `0x834e1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x834e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x834e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x834e1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x834e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x834e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x834e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x834e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x834e1c` | **CAST** | `(unique, 0x1000076e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x834e1f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x834e1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000772, 4), (stack, 0x8, 4)` | Store value to memory address |
| 791 | `0x834e1f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x834e1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x834e1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x834e1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x834e1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x834e1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x834e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x834e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x834e1f` | **CAST** | `(unique, 0x10000772, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x834e22` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 801 | `0x834e22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000776, 4), (stack, 0x4, 4)` | Store value to memory address |
| 802 | `0x834e22` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x834e22` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x834e22` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x834e22` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x834e22` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x834e22` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x834e22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)