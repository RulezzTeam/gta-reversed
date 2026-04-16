# P-code Listing: `FUN_005267c0`

> **Function:** `FUN_005267c0` | **Entry:** `0x5267c0` | **Total ops:** 205

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `thunk_FUN_00409b61` | `0x51d770` | — | [method.md](../thunk_FUN_00409b61_0x51d770/method.md) | No |
| `thunk_FUN_004014e2` | `0x51e560` | — | [method.md](../thunk_FUN_004014e2_0x51e560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5267c8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5267ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5267d3` | **CBRANCH** | `` | `(ram, 0x526828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5267dc` | **COPY** | `(ram, 0x8cceec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5267e6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (ram, 0x8cc381, 1)` | Signed integer less-than (<) |
| 5 | `0x5267e6` | **CBRANCH** | `` | `(ram, 0x526819, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5267e8` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0xcf0, 4)` | Integer addition |
| 7 | `0x5267e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5267e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5267ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5267f0` | **CBRANCH** | `` | `(ram, 0x526819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5267fa` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0x8cc381, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 12 | `0x52680b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000b4, 4), (const, 0x1,...` | Direct function call |
| 13 | `0x52680b` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(register, 0x0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x52680b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x52680b` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x52680b` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x52680b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x52680b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x52680b` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x52680b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x52680b` | **COPY** | `(unique, 0x100000b4, 4)` | `(const, 0x863248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x526811` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0x526811` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x526811` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x526811` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x526811` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x526811` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x526811` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x526811` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x526811` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x526819` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x526819` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x526819` | **MULTIEQUAL** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (ram, 0x8cc854, 4), (ram, 0x8cc854, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x526819` | **MULTIEQUAL** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (ram, 0x8cceec, 4), (ram, 0x8cceec, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x526819` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x526819` | **MULTIEQUAL** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (ram, 0xb70120, 4), (ram, 0xb70120, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x526819` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x52681e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x526820` | **COPY** | `(ram, 0xb6ec34, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x526826` | **CBRANCH** | `` | `(ram, 0x52684b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x526828` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x526828` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x526828` | **MULTIEQUAL** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (ram, 0x8cc854, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x526828` | **MULTIEQUAL** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (ram, 0x8cceec, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x526828` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x526828` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x526828` | **MULTIEQUAL** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (ram, 0xb70120, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x526828` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x526833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x526833` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0x8cc828, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x526833` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b8, 4), (ram, 0x8cceec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x52683e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51d770, 8), (unique, 0x17200, 4), (ram, 0xb70120, 4)` | Direct function call |
| 53 | `0x52683e` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x52683e` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x52683e` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x52683e` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x52683e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x52683e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x52683e` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x52683e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x526843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x526845` | **CBRANCH** | `` | `(ram, 0x52692f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x52684b` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cc471, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x52684b` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x52684b` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x52684b` | **MULTIEQUAL** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (ram, 0x8cc854, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x52684b` | **MULTIEQUAL** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (ram, 0x8cceec, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x52684b` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x52684b` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x52684b` | **MULTIEQUAL** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (ram, 0xb70120, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x52684b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x526852` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8cceec, 4)` | Integer addition |
| | | | | | |
| 73 | `0x52685e` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 74 | `0x526860` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 75 | `0x526868` | **CBRANCH** | `` | `(ram, 0x526871, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x52686a` | **COPY** | `(register, 0x8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x52686f` | **BRANCH** | `` | `(ram, 0x526878, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x526874` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 79 | `0x526874` | **CBRANCH** | `` | `(ram, 0x52687e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x526876` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x52687e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 82 | `0x52687e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x52687e` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0x8cc828, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x52687e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bc, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x526888` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 86 | `0x526888` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x526888` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x526888` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x526888` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(register, 0x8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x526888` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x526888` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x526888` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x526888` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x52688d` | **INT_EQUAL** | `(unique, 0x10000095, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x52688f` | **CBRANCH** | `` | `(ram, 0x5268dd, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 96 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x10000091, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x10000096, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x10000097, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(ram, 0x8cc854, 4), (ram, 0x8cc854, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(ram, 0x8cceec, 4), (ram, 0x8cceec, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x100000a0, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x100000a1, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(ram, 0xb70120, 4), (ram, 0xb70120, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x52688f` | **MULTIEQUAL** | `(unique, 0x100000a6, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x52688f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x526894` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000091, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 107 | `0x526894` | **CBRANCH** | `` | `(ram, 0x5268dd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x526896` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000097, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 109 | `0x52689d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000009c, 4)` | Integer addition |
| | | | | | |
| 110 | `0x5268a9` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 111 | `0x5268ab` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 112 | `0x5268b3` | **CBRANCH** | `` | `(ram, 0x5268bc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5268b5` | **COPY** | `(register, 0x8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5268ba` | **BRANCH** | `` | `(ram, 0x5268c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x5268bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 116 | `0x5268bf` | **CBRANCH** | `` | `(ram, 0x5268c9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5268c1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5268c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 119 | `0x5268c9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5268c9` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x8cc828, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x5268c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5268d3` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000091, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 123 | `0x5268d4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 124 | `0x5268d4` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(unique, 0x10000096, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5268d4` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(unique, 0x10000097, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5268d4` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(unique, 0x10000098, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5268d4` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(register, 0x8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5268d4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(unique, 0x100000a0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5268d4` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(unique, 0x100000a1, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5268d4` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(unique, 0x100000a2, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5268d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100000a6, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5268ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa, 4), (unique, 0x10000091, 4)` | Signed integer less-than (<) |
| 133 | `0x5268ea` | **CBRANCH** | `` | `(ram, 0x52691a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5268ea` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5268f5` | **COPY** | `(ram, 0x8cceec, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x5268ff` | **CALL** | `` | `(ram, 0x51e560, 8), (unique, 0x10000098, 4)` | Direct function call |
| 137 | `0x5268ff` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(unique, 0x10000096, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5268ff` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(unique, 0x10000097, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5268ff` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(unique, 0x10000098, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5268ff` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5268ff` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(unique, 0x100000a0, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5268ff` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(unique, 0x100000a1, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5268ff` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(unique, 0x100000de, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5268ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100000a6, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x52690b` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 146 | `0x52690b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8cceec, 4)` | Store value to memory address |
| 147 | `0x52690b` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x52690b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x52690b` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x52690b` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x52690b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x52690b` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x52690b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x52690b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x526912` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x526919` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 157 | `0x526919` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 158 | `0x526919` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 159 | `0x526919` | **COPY** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4)` | Direct copy/assignment of a value |
| 160 | `0x526919` | **COPY** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4)` | Direct copy/assignment of a value |
| 161 | `0x526919` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 162 | `0x526919` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 163 | `0x526919` | **COPY** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4)` | Direct copy/assignment of a value |
| 164 | `0x526919` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x526920` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 166 | `0x526920` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 167 | `0x526920` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(unique, 0x10000096, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x526920` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(unique, 0x10000097, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x526920` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(unique, 0x10000098, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x526920` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(unique, 0x1000009c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x526920` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(unique, 0x100000a1, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x526920` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(unique, 0x100000de, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x526920` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100000a6, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x526920` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x526927` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x52692e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 177 | `0x52692e` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 178 | `0x52692e` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 179 | `0x52692e` | **COPY** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4)` | Direct copy/assignment of a value |
| 180 | `0x52692e` | **COPY** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4)` | Direct copy/assignment of a value |
| 181 | `0x52692e` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 182 | `0x52692e` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 183 | `0x52692e` | **COPY** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4)` | Direct copy/assignment of a value |
| 184 | `0x52692e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x526936` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 186 | `0x526936` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8cceec, 4)` | Store value to memory address |
| 187 | `0x526936` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x526936` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x526936` | **INDIRECT** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x526936` | **INDIRECT** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x526936` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x526936` | **INDIRECT** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x526936` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x526936` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x52693d` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x526944` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 197 | `0x526944` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 198 | `0x526944` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 199 | `0x526944` | **COPY** | `(ram, 0x8cc854, 4)` | `(ram, 0x8cc854, 4)` | Direct copy/assignment of a value |
| 200 | `0x526944` | **COPY** | `(ram, 0x8cceec, 4)` | `(ram, 0x8cceec, 4)` | Direct copy/assignment of a value |
| 201 | `0x526944` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 202 | `0x526944` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 203 | `0x526944` | **COPY** | `(ram, 0xb70120, 4)` | `(ram, 0xb70120, 4)` | Direct copy/assignment of a value |
| 204 | `0x526944` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SREM** | Signed integer remainder / modulo |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |