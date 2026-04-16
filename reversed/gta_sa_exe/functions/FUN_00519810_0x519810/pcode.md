_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00519810`

> **Function:** `FUN_00519810` | **Entry:** `0x519810` | **Total ops:** 2572

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00541040` | `0x541040` | — | [method.md](../FUN_00541040_0x541040/method.md) | No |
| `FUN_005410c0` | `0x5410c0` | — | [method.md](../FUN_005410c0_0x5410c0/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0073e240` | `0x73e240` | — | [method.md](../FUN_0073e240_0x73e240/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0050a4f0` | `0x50a4f0` | — | [method.md](../FUN_0050a4f0_0x50a4f0/method.md) | No |
| `FUN_00514030` | `0x514030` | — | [method.md](../FUN_00514030_0x514030/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `thunk_FUN_004011cd` | `0x6d5cf0` | — | [method.md](../thunk_FUN_004011cd_0x6d5cf0/method.md) | No |
| `FUN_0073db40` | `0x73db40` | — | [method.md](../FUN_0073db40_0x73db40/method.md) | No |
| `FUN_0053ff90` | `0x53ff90` | — | [method.md](../FUN_0053ff90_0x53ff90/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |
| `FUN_00627cc0` | `0x627cc0` | — | [method.md](../FUN_00627cc0_0x627cc0/method.md) | No |
| `FUN_0050a970` | `0x50a970` | — | [method.md](../FUN_0050a970_0x50a970/method.md) | No |
| `FUN_006218c0` | `0x6218c0` | — | [method.md](../FUN_006218c0_0x6218c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| void * | void | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519810` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x519818` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c798, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x51981d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x51981d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x51981d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x519830` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 6 | `0x519830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x519830` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x519836` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 9 | `0x519836` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x519836` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x519839` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x51983c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x519840` | **CBRANCH** | `` | `(ram, 0x51a42d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x51984c` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 15 | `0x51984c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x51984c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x519852` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x519852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x519852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x519855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x519857` | **CBRANCH** | `` | `(ram, 0x51985e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x519859` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x519859` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x51985c` | **BRANCH** | `` | `(ram, 0x519861, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x51985e` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x51985e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x519861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 28 | `0x519861` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x519867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x519867` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x51986a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x51986a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x519871` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x519871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x519871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x519874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x51987a` | **CBRANCH** | `` | `(ram, 0x51988a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x51987c` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x51987c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x51987c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 41 | `0x51987c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x51987f` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 43 | `0x51987f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x51987f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 45 | `0x51987f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x519882` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 47 | `0x519886` | **CALLOTHER** | `(unique, 0x10000981, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 48 | `0x519886` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000981, 10)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x519888` | **BRANCH** | `` | `(ram, 0x51988d, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x51988a` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x51988a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x51988a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 53 | `0x51988a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x51988d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 55 | `0x51988d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 56 | `0x51988d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x519893` | **INT_ADD** | `(unique, 0x1000098b, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 58 | `0x519893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x519893` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x519899` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cd98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x51989b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 62 | `0x51989f` | **CBRANCH** | `` | `(ram, 0x5198b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5198a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 64 | `0x5198a3` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5198a3` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5198a3` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5198a3` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5198a3` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5198a3` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5198a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5198a3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5198a3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5198a3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5198a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000944, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5198a3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5198a3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5198a3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5198a3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0xa900, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5198a3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5198a3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5198a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5198a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5198a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5198a3` | **COPY** | `(unique, 0x10000944, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5198b4` | **BRANCH** | `` | `(ram, 0x5198c9, 1)` | Unconditional jump to target address |
| 86 | `0x5198b4` | **COPY** | `(unique, 0x10000934, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5198b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 88 | `0x5198b8` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5198b8` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5198b8` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5198b8` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5198b8` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5198b8` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5198b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5198b8` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5198b8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5198b8` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5198b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000940, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5198b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5198b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5198b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5198b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0xa900, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5198b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5198b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5198b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5198b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5198b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1487, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5198b8` | **COPY** | `(unique, 0x10000940, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5198c7` | **COPY** | `(unique, 0x10000930, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5198c9` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 111 | `0x5198c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x5198c9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000934, 4), (unique, 0x10000930, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5198c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5198c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5198c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5198d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x5198d4` | **CBRANCH** | `` | `(ram, 0x5198db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5198d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x5198d9` | **CBRANCH** | `` | `(ram, 0x51992f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x5198db` | **INT_ADD** | `(unique, 0x10000993, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x5198db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x5198db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5198de` | **INT_ADD** | `(unique, 0x10000997, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 143 | `0x5198de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x5198de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5198e1` | **INT_ADD** | `(unique, 0x1000099b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 146 | `0x5198e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5198e1` | **FLOAT_MULT** | `(unique, 0x100006c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x5198e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5198e4` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 150 | `0x5198e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x5198e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5198e7` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x5198e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x5198e7` | **FLOAT_MULT** | `(unique, 0x100006e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 155 | `0x5198e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5198ea` | **FLOAT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x100006e3, 4), (unique, 0x100006c7, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x5198ec` | **INT_ADD** | `(unique, 0x100009a7, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 158 | `0x5198ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x5198ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x5198ef` | **INT_ADD** | `(unique, 0x100009ab, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 161 | `0x5198ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5198ef` | **FLOAT_MULT** | `(unique, 0x100006d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 163 | `0x5198ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5198f2` | **FLOAT_ADD** | `(unique, 0x100006cf, 4)` | `(unique, 0x100006d7, 4), (unique, 0x100006cb, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x5198fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cc540, 4), (unique, 0x100006cf, 4)` | Floating-point less-than |
| | | | | | |
| 166 | `0x5198ff` | **CBRANCH** | `` | `(ram, 0x51992f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x519901` | **INT_ADD** | `(unique, 0x100009af, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 168 | `0x519901` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x519901` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x519904` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 171 | `0x519904` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x519904` | **FLOAT_MULT** | `(unique, 0x100006f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 173 | `0x519904` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x519907` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 175 | `0x519907` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x519907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x51990a` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x51990a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x51990a` | **FLOAT_MULT** | `(unique, 0x10000728, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 180 | `0x51990a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x51990d` | **FLOAT_ADD** | `(unique, 0x100006fc, 4)` | `(unique, 0x10000728, 4), (unique, 0x100006f8, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x51990f` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 183 | `0x51990f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x51990f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x519912` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 186 | `0x519912` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x519912` | **FLOAT_MULT** | `(unique, 0x1000071c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 188 | `0x519912` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x519915` | **FLOAT_ADD** | `(unique, 0x10000700, 4)` | `(unique, 0x1000071c, 4), (unique, 0x100006fc, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x519917` | **FLOAT_SUB** | `(unique, 0x10000704, 4)` | `(unique, 0x10000700, 4), (ram, 0x8cc540, 4)` | Floating-point subtraction |
| | | | | | |
| 191 | `0x51991d` | **FLOAT_MULT** | `(unique, 0x10000708, 4)` | `(unique, 0x10000704, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x519923` | **INT_ADD** | `(unique, 0x100009c7, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 193 | `0x519923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x519923` | **FLOAT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x10000708, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 195 | `0x519923` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x519929` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 197 | `0x519929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 198 | `0x519929` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x519929` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x519929` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x519929` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x519929` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x519929` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x519929` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x519929` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x519929` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x519929` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x519929` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x519929` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x51992f` | **INT_ADD** | `(unique, 0x100009cf, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 211 | `0x51992f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x51992f` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x51992f` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x51992f` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x51992f` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x51992f` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x51992f` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x51992f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x51992f` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x51992f` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x51992f` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x51992f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x51992f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x51993d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x428c0000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 225 | `0x519940` | **CBRANCH** | `` | `(ram, 0x51996f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x51994e` | **CALL** | `(unique, 0x100009d3, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 227 | `0x51994e` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x51994e` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x51994e` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x51994e` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x51994e` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x51994e` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x51994e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x51994e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x51994e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x51994e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x51994e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x51994e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x51994e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51994e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x51994e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x51994e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x51994e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51994e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x51994e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x51994e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x51994e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x51994e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x519953` | **INT_ADD** | `(unique, 0x100009dd, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 250 | `0x519953` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x519953` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 252 | `0x519953` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x519959` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x428c0000, 4)` | P-code operation |
| 254 | `0x519959` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 255 | `0x51995f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x519961` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x428c0000, 4)` | P-code operation |
| 257 | `0x519961` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 258 | `0x519967` | **INT_ADD** | `(unique, 0x100009e1, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 259 | `0x519967` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 260 | `0x519967` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 261 | `0x519967` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x519967` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x519967` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x519967` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x519967` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x519967` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x519967` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x519967` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x519967` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x519967` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x519967` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x519967` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x51996f` | **INT_ADD** | `(unique, 0x100009e5, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 274 | `0x51996f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x51996f` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x51996f` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x51996f` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x51996f` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x51996f` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x51996f` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x51996f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x51996f` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x51996f` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x51996f` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x51996f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x51996f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x51996f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x51997d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 298 | `0x519980` | **CBRANCH** | `` | `(ram, 0x51998e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x519982` | **INT_ADD** | `(unique, 0x100009f1, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 300 | `0x519982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 301 | `0x519982` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x519982` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x519982` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x519982` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x519982` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x519982` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x519982` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x519982` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x519982` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x519982` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x519982` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x519982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x51998c` | **BRANCH** | `` | `(ram, 0x5199ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x51998e` | **INT_ADD** | `(unique, 0x100009e9, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 315 | `0x51998e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x51998e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x519994` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| | | | | | |
| 318 | `0x51999f` | **CBRANCH** | `` | `(ram, 0x5199ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5199a1` | **INT_ADD** | `(unique, 0x100009ed, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 320 | `0x5199a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 321 | `0x5199a1` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5199a1` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5199a1` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5199a1` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5199a1` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5199a1` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5199a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5199a1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5199a1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5199a1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5199a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5199a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5199ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x5199ae` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (register, 0x14, 4)` | Direct function call |
| 345 | `0x5199ae` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5199ae` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5199ae` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5199ae` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5199ae` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5199ae` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5199ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5199ae` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5199ae` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5199ae` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5199ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5199ae` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5199ae` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5199ae` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5199ae` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5199ae` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5199ae` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5199ae` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5199ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5199ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5199ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x5199b3` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 367 | `0x5199bd` | **INT2FLOAT** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 368 | `0x5199c5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5410c0, 8), (register, 0x14, 4)` | Direct function call |
| 369 | `0x5199c5` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5199c5` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5199c5` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5199c5` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5199c5` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5199c5` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5199c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5199c5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5199c5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5199c5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5199c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5199c5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5199c5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5199c5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5199c5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5199c5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5199c5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5199c5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5199c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5199c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5199c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x5199ca` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 391 | `0x5199cd` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 392 | `0x5199d5` | **INT2FLOAT** | `(unique, 0x100007ba, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 393 | `0x5199dd` | **FLOAT_ABS** | `(unique, 0x1000073e, 4)` | `(unique, 0x10000135, 4)` | Floating-point absolute value |
| | | | | | |
| 394 | `0x5199e3` | **INT_ADD** | `(unique, 0x100009f5, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 395 | `0x5199e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x5199e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x5199e9` | **FLOAT_MULT** | `(unique, 0x10000776, 4)` | `(unique, 0xa900, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x5199f3` | **FLOAT_MULT** | `(unique, 0x1000076e, 4)` | `(unique, 0x10000776, 4), (const, 0x3d924925, 4)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x5199f9` | **FLOAT_MULT** | `(unique, 0x10000742, 4)` | `(unique, 0x1000076e, 4), (unique, 0x1000073e, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x5199fb` | **FLOAT_MULT** | `(unique, 0x10000746, 4)` | `(unique, 0x10000742, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 401 | `0x519a01` | **FLOAT_MULT** | `(unique, 0x1000074a, 4)` | `(unique, 0x10000746, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 402 | `0x519a07` | **FLOAT_MULT** | `(unique, 0x1000074e, 4)` | `(unique, 0x1000074a, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x519a0d` | **FLOAT_MULT** | `(unique, 0x10000752, 4)` | `(unique, 0x1000074e, 4), (unique, 0x10000135, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x519a11` | **INT_ADD** | `(unique, 0x100009f9, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 405 | `0x519a11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 406 | `0x519a11` | **FLOAT_ADD** | `(unique, 0x10000756, 4)` | `(unique, 0x10000752, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 407 | `0x519a11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x519a17` | **INT_ADD** | `(unique, 0x100009fd, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 409 | `0x519a17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 410 | `0x519a17` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x519a17` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x519a17` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x519a17` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x519a17` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x519a17` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x519a17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x519a17` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x519a17` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x519a17` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x519a17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x519a17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x519a21` | **FLOAT_ABS** | `(unique, 0x10000782, 4)` | `(unique, 0x100007ba, 4)` | Floating-point absolute value |
| | | | | | |
| 423 | `0x519a2b` | **FLOAT_MULT** | `(unique, 0x100007ae, 4)` | `(unique, 0x10000776, 4), (const, 0x3d2f8af9, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x519a31` | **FLOAT_MULT** | `(unique, 0x10000786, 4)` | `(unique, 0x100007ae, 4), (unique, 0x10000782, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x519a33` | **FLOAT_MULT** | `(unique, 0x1000078a, 4)` | `(unique, 0x10000786, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x519a39` | **FLOAT_MULT** | `(unique, 0x1000078e, 4)` | `(unique, 0x1000078a, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x519a3f` | **FLOAT_MULT** | `(unique, 0x10000792, 4)` | `(unique, 0x1000078e, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x519a45` | **FLOAT_MULT** | `(unique, 0x10000796, 4)` | `(unique, 0x10000792, 4), (unique, 0x100007ba, 4)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x519a47` | **INT_ADD** | `(unique, 0x10000a01, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 430 | `0x519a47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 431 | `0x519a47` | **FLOAT_ADD** | `(unique, 0x1000079a, 4)` | `(unique, 0x10000796, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 432 | `0x519a47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x519a4d` | **INT_ADD** | `(unique, 0x10000a05, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 434 | `0x519a4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 435 | `0x519a4d` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x519a4d` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x519a4d` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x519a4d` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x519a4d` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x519a4d` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x519a4d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x519a4d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x519a4d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x519a4d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x519a4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x519a4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x519a53` | **INT_ADD** | `(unique, 0x10000a09, 4)` | `(register, 0x14, 4), (const, 0x718, 4)` | Integer addition |
| 448 | `0x519a53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x519a53` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 450 | `0x519a53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x519a5a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 452 | `0x519a61` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 453 | `0x519a61` | **INT_ADD** | `(unique, 0x10000a0d, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 454 | `0x519a61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 455 | `0x519a61` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x519a6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 457 | `0x519a6f` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x519a6f` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x519a6f` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x519a6f` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x519a6f` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x519a6f` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x519a6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x519a6f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x519a6f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x519a6f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x519a6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000776, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x519a6f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x519a6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x519a6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x519a6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x519a76` | **CALL** | `(unique, 0x10000a11, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 480 | `0x519a76` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x519a76` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x519a76` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x519a76` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x519a76` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x519a76` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x519a76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x519a76` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x519a76` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x519a76` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x519a76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x519a76` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x519a76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x519a76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x519a76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x519a76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x519a7b` | **INT_ADD** | `(unique, 0x10000a15, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 504 | `0x519a7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x519a7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x519a81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x519a87` | **CBRANCH** | `` | `(ram, 0x519a8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x519a89` | **INT_ADD** | `(unique, 0x10000a1d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 509 | `0x519a89` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x519a8c` | **BRANCH** | `` | `(ram, 0x519a91, 1)` | Unconditional jump to target address |
| | | | | | |
| 511 | `0x519a8e` | **INT_ADD** | `(unique, 0x10000a19, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 512 | `0x519a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x519a91` | **INT_ADD** | `(unique, 0x10000a25, 4)` | `(unique, 0x10000a21, 4), (const, 0x8, 4)` | Integer addition |
| 514 | `0x519a91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x519a91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x519a91` | **CAST** | `(unique, 0x10000a21, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 517 | `0x519a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x519a94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x519a99` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 520 | `0x519a9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 521 | `0x519aa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 522 | `0x519aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x519aa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x519aac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x519aac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 526 | `0x519ab2` | **INT_ADD** | `(unique, 0x10000a29, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 527 | `0x519ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 528 | `0x519ab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x519abf` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 530 | `0x519abf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 531 | `0x519abf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x519ac7` | **CALL** | `(unique, 0x10000a31, 4)` | `(ram, 0x73e240, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 533 | `0x519ac7` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x519ac7` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x519ac7` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x519ac7` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x519ac7` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x519ac7` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x519ac7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x519ac7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x519ac7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x519ac7` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x519ac7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x519ac7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x519ac7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x519ac7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x519ac7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x519ac7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x519ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 558 | `0x519ad7` | **CBRANCH** | `` | `(ram, 0x519be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 559 | `0x519ad7` | **COPY** | `(unique, 0x1000094c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x519ae1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000073e, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| | | | | | |
| 561 | `0x519aec` | **CBRANCH** | `` | `(ram, 0x519be1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x519af6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000782, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| | | | | | |
| 563 | `0x519b01` | **CBRANCH** | `` | `(ram, 0x519be1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x519b13` | **CALL** | `(unique, 0x10000a35, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 565 | `0x519b13` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x519b13` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x519b13` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x519b13` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x519b13` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x519b13` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x519b13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x519b13` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x519b13` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x519b13` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x519b13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000094c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x519b13` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x519b13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x519b13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x519b13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x519b13` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a35, 10)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x519b18` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 591 | `0x519b18` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 592 | `0x519b1e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| | | | | | |
| 593 | `0x519b22` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 594 | `0x519b22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 595 | `0x519b22` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 596 | `0x519b22` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 597 | `0x519b22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x519b28` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x519b30` | **FLOAT_MULT** | `(unique, 0x100007c5, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x519b3a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0x100007c5, 4)` | P-code operation |
| | | | | | |
| 601 | `0x519b40` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 602 | `0x519b43` | **CBRANCH** | `` | `(ram, 0x519b4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x519b47` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007c5, 4)` | P-code operation |
| | | | | | |
| 604 | `0x519b4b` | **BRANCH** | `` | `(ram, 0x519b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 605 | `0x519b51` | **FLOAT_NEG** | `(unique, 0x10000195, 4)` | `(unique, 0x100007c5, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 606 | `0x519b57` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0x10000195, 4)` | P-code operation |
| 607 | `0x519b57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 608 | `0x519b60` | **CBRANCH** | `` | `(ram, 0x519b68, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x519b64` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000195, 4)` | P-code operation |
| | | | | | |
| 610 | `0x519b68` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 611 | `0x519b68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 612 | `0x519b68` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 613 | `0x519b68` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 614 | `0x519b68` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x519b68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x519b6e` | **INT_ADD** | `(unique, 0x10000a47, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 617 | `0x519b6e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 618 | `0x519b6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 619 | `0x519b6e` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x519b6e` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x519b6e` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x519b6e` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x519b6e` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x519b6e` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x519b6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x519b6e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x519b6e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x519b6e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x519b6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x519b6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x519b80` | **CALL** | `(unique, 0x10000a4b, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 632 | `0x519b80` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x519b80` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x519b80` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x519b80` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x519b80` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x519b80` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x519b80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x519b80` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x519b80` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x519b80` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x519b80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x519b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x519b80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x519b80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x519b80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x519b80` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a4b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x519b85` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 657 | `0x519b85` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 658 | `0x519b8b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff70, 4)` | P-code operation |
| | | | | | |
| 659 | `0x519b8f` | **INT_ADD** | `(unique, 0x10000a55, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 660 | `0x519b8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 661 | `0x519b8f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 662 | `0x519b8f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 663 | `0x519b8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x519b95` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x519b9d` | **FLOAT_MULT** | `(unique, 0x100007d2, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 666 | `0x519ba7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0x100007d2, 4)` | P-code operation |
| | | | | | |
| 667 | `0x519bad` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 668 | `0x519bb0` | **CBRANCH** | `` | `(ram, 0x519bba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x519bb4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007d2, 4)` | P-code operation |
| | | | | | |
| 670 | `0x519bb8` | **BRANCH** | `` | `(ram, 0x519bd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 671 | `0x519bbe` | **FLOAT_NEG** | `(unique, 0x100001a5, 4)` | `(unique, 0x100007d2, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 672 | `0x519bc4` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0x100001a5, 4)` | P-code operation |
| 673 | `0x519bc4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 674 | `0x519bcd` | **CBRANCH** | `` | `(ram, 0x519bd5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x519bd1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001a5, 4)` | P-code operation |
| | | | | | |
| 676 | `0x519bd5` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 677 | `0x519bd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 678 | `0x519bd5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 679 | `0x519bd5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 680 | `0x519bd5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x519bd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x519bdb` | **INT_ADD** | `(unique, 0x10000a5d, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 683 | `0x519bdb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 684 | `0x519bdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 685 | `0x519bdb` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x519bdb` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x519bdb` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x519bdb` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x519bdb` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x519bdb` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x519bdb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x519bdb` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x519bdb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x519bdb` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x519bdb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x519bdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x519be1` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 698 | `0x519be1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 699 | `0x519be1` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x519be1` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4), (ram, 0x8cc540, 4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x519be1` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4), (ram, 0x8cc600, 4...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x519be1` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4), (ram, 0x8cc608, 4...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x519be1` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x519be1` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x519be1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x519be1` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x519be1` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x519be1` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x519be1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000094c, 4), (unique, 0x1000094c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x519be1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x519be1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x519be7` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x519bfc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 723 | `0x519bff` | **CBRANCH** | `` | `(ram, 0x519c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x519c01` | **INT_ADD** | `(unique, 0x10000a65, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 725 | `0x519c01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 726 | `0x519c01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x519c07` | **INT_ADD** | `(unique, 0x10000a69, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 728 | `0x519c07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f66666...` | Store value to memory address |
| 729 | `0x519c07` | **INDIRECT** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x519c07` | **INDIRECT** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x519c07` | **INDIRECT** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x519c07` | **INDIRECT** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x519c07` | **INDIRECT** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x519c07` | **INDIRECT** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x519c07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x519c07` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x519c07` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x519c07` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x519c07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x519c07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x519c0d` | **FLOAT_SUB** | `(unique, 0x100001b9, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point subtraction |
| | | | | | |
| 742 | `0x519c17` | **INT_ADD** | `(unique, 0x10000a6d, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 743 | `0x519c17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 744 | `0x519c17` | **MULTIEQUAL** | `(ram, 0x8cc53c, 4)` | `(ram, 0x8cc53c, 4), (ram, 0x8cc53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x519c17` | **MULTIEQUAL** | `(ram, 0x8cc540, 4)` | `(ram, 0x8cc540, 4), (ram, 0x8cc540, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x519c17` | **MULTIEQUAL** | `(ram, 0x8cc600, 4)` | `(ram, 0x8cc600, 4), (ram, 0x8cc600, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x519c17` | **MULTIEQUAL** | `(ram, 0x8cc608, 4)` | `(ram, 0x8cc608, 4), (ram, 0x8cc608, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x519c17` | **MULTIEQUAL** | `(ram, 0x8ccd18, 4)` | `(ram, 0x8ccd18, 4), (ram, 0x8ccd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x519c17` | **MULTIEQUAL** | `(ram, 0x8ccd1c, 4)` | `(ram, 0x8ccd1c, 4), (ram, 0x8ccd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x519c17` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x519c17` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x519c17` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x519c17` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x519c17` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)