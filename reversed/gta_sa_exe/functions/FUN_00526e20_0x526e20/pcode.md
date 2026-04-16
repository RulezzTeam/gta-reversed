# P-code Listing: `FUN_00526e20`

> **Function:** `FUN_00526e20` | **Entry:** `0x526e20` | **Total ops:** 201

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
| 0 | `0x526e28` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x526e2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x526e33` | **CBRANCH** | `` | `(ram, 0x526e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x526e3c` | **COPY** | `(ram, 0x8ccefc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x526e46` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (ram, 0x8cc381, 1)` | Signed integer less-than (<) |
| 5 | `0x526e46` | **CBRANCH** | `` | `(ram, 0x526e79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x526e48` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0xcf0, 4)` | Integer addition |
| 7 | `0x526e48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x526e48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x526e4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x526e50` | **CBRANCH** | `` | `(ram, 0x526e79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x526e5a` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0x8cc381, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 12 | `0x526e6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000009b, 4), (const, 0x1,...` | Direct function call |
| 13 | `0x526e6b` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(register, 0x0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x526e6b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x526e6b` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x526e6b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x526e6b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x526e6b` | **INDIRECT** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x526e6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x526e6b` | **COPY** | `(unique, 0x1000009b, 4)` | `(const, 0x863248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x526e71` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x526e71` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x526e71` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x526e71` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x526e71` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x526e71` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x526e71` | **INDIRECT** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x526e71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x526e79` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x526e79` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x526e79` | **MULTIEQUAL** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x526e79` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x526e79` | **MULTIEQUAL** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (ram, 0xb70130, 4), (ram, 0xb70130, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x526e79` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x526e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x526e80` | **COPY** | `(ram, 0xb6ec34, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x526e86` | **CBRANCH** | `` | `(ram, 0x526eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x526e88` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x526e88` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x526e88` | **MULTIEQUAL** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x526e88` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x526e88` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x526e88` | **MULTIEQUAL** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (ram, 0xb70130, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x526e88` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x526e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 46 | `0x526e93` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x8cc8b0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x526e93` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009f, 4), (ram, 0x8ccefc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x526e9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51d770, 8), (unique, 0x17200, 4), (ram, 0xb70130, 4)` | Direct function call |
| 49 | `0x526e9e` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x526e9e` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x526e9e` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x526e9e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x526e9e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x526e9e` | **INDIRECT** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x526e9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x526ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x526ea5` | **CBRANCH** | `` | `(ram, 0x526f7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x526eab` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cc471, 1)` | Sign-extend integer to a larger bit-width |
| 59 | `0x526eab` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x526eab` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x526eab` | **MULTIEQUAL** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x526eab` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x526eab` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x526eab` | **MULTIEQUAL** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (ram, 0xb70130, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x526eab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x526eb2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8ccefc, 4)` | Integer addition |
| | | | | | |
| 67 | `0x526ebe` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 68 | `0x526ec0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 69 | `0x526ec8` | **CBRANCH** | `` | `(ram, 0x526ed1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x526eca` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x526ecf` | **BRANCH** | `` | `(ram, 0x526ed8, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x526ed4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 73 | `0x526ed4` | **CBRANCH** | `` | `(ram, 0x526ede, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x526ed6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x526ede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 76 | `0x526ede` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x526ede` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x8cc8b0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x526ede` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x526ee8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 80 | `0x526ee8` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x526ee8` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x526ee8` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(register, 0x8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x526ee8` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x526ee8` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x526ee8` | **INDIRECT** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x526ee8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x526eed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x526eef` | **CBRANCH** | `` | `(ram, 0x526f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x526ef5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x526ef5` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x526ef5` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x526ef5` | **MULTIEQUAL** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x526ef5` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x526ef5` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x526ef5` | **MULTIEQUAL** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (ram, 0xb70130, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x526ef5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x526ef8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 98 | `0x526ef8` | **CBRANCH** | `` | `(ram, 0x526f46, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x526efa` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8cc471, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 100 | `0x526f01` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8ccefc, 4)` | Integer addition |
| | | | | | |
| 101 | `0x526f0d` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 102 | `0x526f0f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 103 | `0x526f17` | **CBRANCH** | `` | `(ram, 0x526f20, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x526f19` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x526f1e` | **BRANCH** | `` | `(ram, 0x526f27, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x526f23` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 107 | `0x526f23` | **CBRANCH** | `` | `(ram, 0x526f2d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x526f25` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x526f2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 110 | `0x526f2d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x526f2d` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x8cc8b0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x526f2d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x526f37` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x526f38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51e560, 8), (unique, 0x17200, 4)` | Direct function call |
| 115 | `0x526f38` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x526f38` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x526f38` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(register, 0x8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x526f38` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x526f38` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x526f38` | **INDIRECT** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x526f38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x526f3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x526f3f` | **CBRANCH** | `` | `(ram, 0x526ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x526f44` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 125 | `0x526f44` | **CBRANCH** | `` | `(ram, 0x526f8f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x526f46` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 127 | `0x526f46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x526f46` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x526f46` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x526f46` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x526f46` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x526f46` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x526f46` | **MULTIEQUAL** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (ram, 0xb70130, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x526f46` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x526f46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x526f4a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x526f50` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 138 | `0x526f50` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 139 | `0x526f50` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 140 | `0x526f50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| 141 | `0x526f50` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x526f5e` | **COPY** | `(ram, 0x8ccefc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x526f63` | **CBRANCH** | `` | `(ram, 0x526f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x526f69` | **CALL** | `` | `(ram, 0x51e560, 8), (const, 0x1d, 4)` | Direct function call |
| 145 | `0x526f69` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x526f69` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x526f69` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x526f69` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x526f69` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x526f69` | **INDIRECT** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x526f69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x526f74` | **COPY** | `(ram, 0xb70130, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x526f7f` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x526f7f` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x526f7f` | **MULTIEQUAL** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x526f7f` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x526f7f` | **MULTIEQUAL** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (ram, 0xb70130, 4), (ram, 0xb70130, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x526f7f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x526f80` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 160 | `0x526f80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ccefc, 4)` | Store value to memory address |
| 161 | `0x526f80` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x526f80` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x526f80` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x526f80` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x526f80` | **INDIRECT** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x526f80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x526f80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x526f87` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x526f8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 170 | `0x526f8e` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 171 | `0x526f8e` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 172 | `0x526f8e` | **COPY** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4)` | Direct copy/assignment of a value |
| 173 | `0x526f8e` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 174 | `0x526f8e` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 175 | `0x526f8e` | **COPY** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4)` | Direct copy/assignment of a value |
| 176 | `0x526f8e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x526f8f` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x526f8f` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x526f8f` | **MULTIEQUAL** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (ram, 0x8ccefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x526f8f` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x526f8f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x526f8f` | **COPY** | `(unique, 0x100000bb, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x526f9c` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0xc34, 4)` | Integer addition |
| 184 | `0x526f9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ccefc, 4)` | Store value to memory address |
| 185 | `0x526f9c` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x526f9c` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x526f9c` | **INDIRECT** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x526f9c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x526f9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x526f9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x526fa3` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x526fa9` | **COPY** | `(ram, 0xb70130, 4)` | `(unique, 0x100000bb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x526fb0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 194 | `0x526fb0` | **COPY** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1)` | Direct copy/assignment of a value |
| 195 | `0x526fb0` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 196 | `0x526fb0` | **COPY** | `(ram, 0x8ccefc, 4)` | `(ram, 0x8ccefc, 4)` | Direct copy/assignment of a value |
| 197 | `0x526fb0` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 198 | `0x526fb0` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 199 | `0x526fb0` | **COPY** | `(ram, 0xb70130, 4)` | `(ram, 0xb70130, 4)` | Direct copy/assignment of a value |
| 200 | `0x526fb0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SREM** | Signed integer remainder / modulo |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |