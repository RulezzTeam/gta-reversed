_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01245760`

> **Function:** `FUN_01245760` | **Entry:** `0x1245760` | **Total ops:** 1525

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `0xe3d3a0` | — | [method.md](../FUN_00e3d3a0_0xe3d3a0/method.md) | No |
| `FUN_012446f0` | `0x12446f0` | — | [method.md](../FUN_012446f0_0x12446f0/method.md) | No |
| `basic_string<>` | `0xcc1420` | — | [method.md](../basic_string_0xcc1420/method.md) | No |
| `FID_conflict:length_error` | `0xcc1de0` | — | [method.md](../FID_conflict_length_error_0xcc1de0/method.md) | No |
| `__CxxThrowException@8` | `0x115bdce` | — | [method.md](../CxxThrowException@8_0x115bdce/method.md) | No |
| `FUN_01243c40` | `0x1243c40` | — | [method.md](../FUN_01243c40_0x1243c40/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_012434a0` | `0x12434a0` | — | [method.md](../FUN_012434a0_0x12434a0/method.md) | No |
| `FUN_012460c0` | `0x12460c0` | — | [method.md](../FUN_012460c0_0x12460c0/method.md) | No |
| `FUN_01243f40` | `0x1243f40` | — | [method.md](../FUN_01243f40_0x1243f40/method.md) | No |
| `FUN_01246080` | `0x1246080` | — | [method.md](../FUN_01246080_0x1246080/method.md) | No |
| `FUN_01245720` | `0x1245720` | — | [method.md](../FUN_01245720_0x1245720/method.md) | No |
| `FUN_00cc2a80` | `0xcc2a80` | — | [method.md](../FUN_00cc2a80_0xcc2a80/method.md) | No |
| `FUN_01243e10` | `0x1243e10` | — | [method.md](../FUN_01243e10_0x1243e10/method.md) | No |
| `FUN_01243f60` | `0x1243f60` | — | [method.md](../FUN_01243f60_0x1243f60/method.md) | No |
| `destroy` | `0x1246180` | std::allocator<struct_std::_Container_proxy> | [method.md](../std_allocator_struct_std_Container_proxy_destroy_0x1246180/method.md) | No |
| `deallocate` | `0x1097ba0` | — | [method.md](../deallocate_0x1097ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| _Container_proxy * | _Container_proxy | [doc](../../types/structs/Container_proxy/Container_proxy.md) |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1245763` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1245765` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12e6758, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1245770` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1245770` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1245782` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3d3a0, 8)` | Direct function call |
| 5 | `0x1245782` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000063e, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1245782` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1245782` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1245782` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1245782` | **COPY** | `(unique, 0x1000063e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1245788` | **CALL** | `(unique, 0x10000662, 4)` | `(ram, 0x12446f0, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x1245788` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1245788` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1245788` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1245788` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1245788` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1245790` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x1245793` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x1245795` | **CBRANCH** | `` | `(ram, 0x12457c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x124579f` | **CALL** | `` | `(ram, 0xcc1420, 8), (unique, 0x10000629, 4)` | Direct function call |
| 20 | `0x124579f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x124579f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x124579f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x124579f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x124579f` | **PTRSUB** | `(unique, 0x10000629, 4)` | `(const, 0x0, 4), (const, 0x1536a80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x12457a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x12457ab` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x12457b2` | **CALL** | `` | `(ram, 0xcc1de0, 8), (unique, 0x6600, 4)` | Direct function call |
| 28 | `0x12457b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12457b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12457b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12457b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x12457bc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x12457c0` | **CALL** | `` | `(ram, 0x115bdce, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 34 | `0x12457c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12457c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12457c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12457c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12457c0` | **PTRSUB** | `(unique, 0x1000062d, 4)` | `(const, 0x0, 4), (const, 0x154f570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x12457c5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x12457c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x12457c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x12457c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x12457c8` | **CALL** | `(unique, 0x10000666, 4)` | `(ram, 0xe3d3a0, 8)` | Direct function call |
| 44 | `0x12457c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12457c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12457c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12457c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12457c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x12457d3` | **CALL** | `` | `(ram, 0x1243c40, 8)` | Direct function call |
| 50 | `0x12457d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x12457d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x12457d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x12457d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x12457d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x12457db` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x12457e2` | **CALL** | `(unique, 0x1000066a, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 57 | `0x12457e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12457e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12457e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12457e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12457e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12457e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12457e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x12457ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x12457ed` | **CALL** | `(unique, 0x1000066e, 4)` | `(ram, 0x12446f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 66 | `0x12457ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12457ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12457ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12457ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x12457ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x12457ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x12457ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x12457f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x12457f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x12457fa` | **CBRANCH** | `` | `(ram, 0x124580f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x1245800` | **CALL** | `(unique, 0x1000068e, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 77 | `0x1245800` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1245800` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1245800` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1245800` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1245800` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1245800` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1245800` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000068e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x1245808` | **LOAD** | `(unique, 0x10000692, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 85 | `0x1245808` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x124580d` | **BRANCH** | `` | `(ram, 0x124585c, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x1245813` | **CALL** | `(unique, 0x10000672, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 88 | `0x1245813` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1245813` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1245813` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1245813` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1245813` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1245813` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1245813` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x124581b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x124581e` | **CALL** | `(unique, 0x10000676, 4)` | `(ram, 0x12446f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 97 | `0x124581e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x124581e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x124581e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x124581e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x124581e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x124581e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x124581e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1245826` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x1245829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x124582b` | **CBRANCH** | `` | `(ram, 0x1245840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x1245831` | **CALL** | `(unique, 0x10000686, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 108 | `0x1245831` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1245831` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1245831` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1245831` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1245831` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1245831` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1245831` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x1245839` | **LOAD** | `(unique, 0x1000068a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 116 | `0x1245839` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x124583e` | **BRANCH** | `` | `(ram, 0x124585c, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x1245843` | **CALL** | `(unique, 0x1000067a, 4)` | `(ram, 0xe3d3a0, 8)` | Direct function call |
| 119 | `0x1245843` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1245843` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1245843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1245843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1245843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1245843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1245843` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x124584f` | **CALL** | `(unique, 0x1000067e, 4)` | `(ram, 0x113f660, 8), (register, 0x0, 4)` | Direct function call |
| 127 | `0x124584f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x124584f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x124584f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x124584f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x124584f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x124584f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x124584f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x1245857` | **LOAD** | `(unique, 0x10000682, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 135 | `0x1245857` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x124585c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x124585c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x124585c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x124585c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x124585c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x124585c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x124585c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x124585f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x1245862` | **CBRANCH** | `` | `(ram, 0x1245983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x124586c` | **CALL** | `(unique, 0x1000071e, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 146 | `0x124586c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x124586c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x124586c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x124586c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x124586c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x124586c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x124586c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x124586c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x1245874` | **LOAD** | `(unique, 0x10000722, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 155 | `0x1245874` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x124587d` | **CALL** | `(unique, 0x10000726, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 157 | `0x124587d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x124587d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x124587d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x124587d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x124587d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x124587d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x124587d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x124587d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x124587d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x1245885` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x1245888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x124588a` | **CBRANCH** | `` | `(ram, 0x124589d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x1245890` | **CALL** | `(unique, 0x1000072a, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 170 | `0x1245890` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1245890` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1245890` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1245890` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1245890` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1245890` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1245890` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1245890` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1245890` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x124589b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000072...` | Store value to memory address |
| 180 | `0x124589b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x124589b` | **CAST** | `(unique, 0x1000072e, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x124589d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x124589d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x124589d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x124589d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x124589d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x124589d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x124589d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x124589d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x12458a0` | **CALL** | `(unique, 0x10000732, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 191 | `0x12458a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x12458a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12458a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12458a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12458a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x12458a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x12458a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x12458a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x12458a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000732, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x12458a5` | **LOAD** | `(unique, 0x10000736, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 201 | `0x12458a5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000736, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x12458a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x12458aa` | **CBRANCH** | `` | `(ram, 0x12458bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x12458af` | **CALL** | `(unique, 0x10000752, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 205 | `0x12458af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x12458af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x12458af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x12458af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x12458af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x12458af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x12458af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x12458af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x12458af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000752, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x12458b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000075...` | Store value to memory address |
| 215 | `0x12458b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12458b7` | **CAST** | `(unique, 0x10000756, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x12458b9` | **BRANCH** | `` | `(ram, 0x12458f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x12458bf` | **CALL** | `(unique, 0x1000073a, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 219 | `0x12458bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x12458bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x12458bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12458bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12458bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12458bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x12458bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x12458bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12458bf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000073a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x12458c7` | **LOAD** | `(unique, 0x1000073e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 229 | `0x12458c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000073e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x12458c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x12458cc` | **CBRANCH** | `` | `(ram, 0x12458e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x12458d2` | **CALL** | `(unique, 0x1000074a, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 233 | `0x12458d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x12458d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x12458d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x12458d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x12458d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x12458d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x12458d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12458d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12458d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000074a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x12458dd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000074...` | Store value to memory address |
| 243 | `0x12458dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12458dd` | **CAST** | `(unique, 0x1000074e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x12458df` | **BRANCH** | `` | `(ram, 0x12458f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x12458e5` | **CALL** | `(unique, 0x10000742, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 247 | `0x12458e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x12458e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x12458e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12458e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12458e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12458e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12458e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x12458e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12458e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000742, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x12458f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000074...` | Store value to memory address |
| 257 | `0x12458f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x12458f0` | **CAST** | `(unique, 0x10000746, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x12458f2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x12458f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x12458f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x12458f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x12458f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x12458f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x12458f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x12458f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x12458f5` | **CALL** | `(unique, 0x1000075a, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 268 | `0x12458f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x12458f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x12458f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x12458f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x12458f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x12458f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x12458f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x12458f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x12458f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000075a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x12458fa` | **LOAD** | `(unique, 0x1000075e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 278 | `0x12458fa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000075e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x12458fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x12458ff` | **CBRANCH** | `` | `(ram, 0x1245938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x1245905` | **CALL** | `(unique, 0x10000762, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 282 | `0x1245905` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1245905` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1245905` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1245905` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1245905` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1245905` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1245905` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1245905` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1245905` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000762, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x124590d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x1245910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x1245912` | **CBRANCH** | `` | `(ram, 0x124591c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x1245917` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x124591a` | **BRANCH** | `` | `(ram, 0x124592b, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x1245920` | **CALL** | `(unique, 0x10000766, 4)` | `(ram, 0x12460c0, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 297 | `0x1245920` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1245920` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1245920` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1245920` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1245920` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1245920` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1245920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1245920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1245920` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000766, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x124592b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x124592b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x124592e` | **CALL** | `(unique, 0x1000076a, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 316 | `0x124592e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x124592e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x124592e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x124592e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x124592e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x124592e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x124592e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x124592e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x124592e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000076a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x1245936` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000076...` | Store value to memory address |
| 326 | `0x1245936` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1245936` | **CAST** | `(unique, 0x1000076e, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x1245938` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1245938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1245938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1245938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x1245938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1245938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x1245938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x1245938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x124593b` | **CALL** | `(unique, 0x10000772, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 337 | `0x124593b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x124593b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x124593b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x124593b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x124593b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x124593b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x124593b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x124593b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x124593b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x1245940` | **LOAD** | `(unique, 0x10000776, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 347 | `0x1245940` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x1245942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x1245945` | **CBRANCH** | `` | `(ram, 0x124597e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x124594b` | **CALL** | `(unique, 0x1000077a, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 351 | `0x124594b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x124594b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x124594b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x124594b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x124594b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x124594b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x124594b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x124594b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x124594b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x1245953` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 361 | `0x1245956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x1245958` | **CBRANCH** | `` | `(ram, 0x1245962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x124595d` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x1245960` | **BRANCH** | `` | `(ram, 0x1245971, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x1245966` | **CALL** | `(unique, 0x1000077e, 4)` | `(ram, 0x1246080, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 366 | `0x1245966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1245966` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1245966` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1245966` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1245966` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1245966` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1245966` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1245966` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1245966` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x1245971` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x1245971` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x1245974` | **CALL** | `(unique, 0x10000782, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 385 | `0x1245974` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1245974` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1245974` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1245974` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1245974` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1245974` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1245974` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1245974` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1245974` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x124597c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000078...` | Store value to memory address |
| 395 | `0x124597c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x124597c` | **CAST** | `(unique, 0x10000786, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x1245987` | **CALL** | `(unique, 0x10000696, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 398 | `0x1245987` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1245987` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1245987` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1245987` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1245987` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1245987` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1245987` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1245987` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x124598f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 407 | `0x1245992` | **CALL** | `(unique, 0x1000069a, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 408 | `0x1245992` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1245992` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1245992` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1245992` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1245992` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1245992` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1245992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1245992` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x124599d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000069...` | Store value to memory address |
| 417 | `0x124599d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x124599d` | **CAST** | `(unique, 0x1000069e, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x12459a3` | **CALL** | `(unique, 0x100006a2, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 420 | `0x12459a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x12459a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x12459a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x12459a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x12459a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x12459a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x12459a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x12459a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x12459b1` | **CALL** | `(unique, 0x100006a6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 429 | `0x12459b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x12459b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x12459b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x12459b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x12459b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x12459b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x12459b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x12459b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x12459b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 438 | `0x12459bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 439 | `0x12459bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x12459c1` | **CALL** | `(unique, 0x100006aa, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 441 | `0x12459c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x12459c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x12459c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x12459c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x12459c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x12459c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x12459c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x12459c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x12459cc` | **LOAD** | `(unique, 0x100006ae, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 450 | `0x12459cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 451 | `0x12459cc` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x12459ce` | **CBRANCH** | `` | `(ram, 0x12459db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x12459d3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x12459d6` | **BRANCH** | `` | `(ram, 0x1245a5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 455 | `0x12459df` | **CALL** | `(unique, 0x100006b2, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 456 | `0x12459df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x12459df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x12459df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x12459df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x12459df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x12459df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x12459df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x12459df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x12459e7` | **LOAD** | `(unique, 0x100006b6, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 465 | `0x12459e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x12459f0` | **CALL** | `(unique, 0x100006ba, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 467 | `0x12459f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x12459f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x12459f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x12459f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x12459f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x12459f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x12459f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x12459f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x12459f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x12459f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 477 | `0x12459fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x12459fd` | **CBRANCH** | `` | `(ram, 0x1245a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x1245a03` | **CALL** | `(unique, 0x100006be, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 480 | `0x1245a03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1245a03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1245a03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1245a03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1245a03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1245a03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1245a03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1245a03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1245a03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x1245a0e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100006c...` | Store value to memory address |
| 490 | `0x1245a0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1245a0e` | **CAST** | `(unique, 0x100006c2, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x1245a10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x1245a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x1245a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x1245a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x1245a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x1245a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x1245a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x1245a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x1245a14` | **CALL** | `(unique, 0x100006c6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 501 | `0x1245a14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1245a14` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1245a14` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1245a14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1245a14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1245a14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1245a14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1245a14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1245a14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x1245a1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100006c...` | Store value to memory address |
| 511 | `0x1245a1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1245a1f` | **CAST** | `(unique, 0x100006ca, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x1245a25` | **CALL** | `(unique, 0x100006ce, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 514 | `0x1245a25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1245a25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1245a25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1245a25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1245a25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1245a25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1245a25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1245a25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1245a25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x1245a33` | **CALL** | `(unique, 0x100006d2, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 524 | `0x1245a33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1245a33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1245a33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1245a33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1245a33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1245a33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1245a33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1245a33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1245a33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x1245a3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 534 | `0x1245a3d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 535 | `0x1245a3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x1245a43` | **CALL** | `(unique, 0x100006d6, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 537 | `0x1245a43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1245a43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1245a43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1245a43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1245a43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1245a43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1245a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1245a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1245a43` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x1245a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 547 | `0x1245a4e` | **CALL** | `(unique, 0x100006da, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 548 | `0x1245a4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1245a4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1245a4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1245a4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1245a4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1245a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1245a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1245a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1245a4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x1245a59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100006d...` | Store value to memory address |
| 558 | `0x1245a59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1245a59` | **CAST** | `(unique, 0x100006de, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x1245a5b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x1245a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x1245a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x1245a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x1245a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x1245a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x1245a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x1245a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 568 | `0x1245a5e` | **CALL** | `(unique, 0x100006e2, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 569 | `0x1245a5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1245a5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1245a5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1245a5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1245a5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1245a5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1245a5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1245a5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1245a5e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x1245a63` | **LOAD** | `(unique, 0x100006e6, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 579 | `0x1245a63` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x1245a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0x1245a68` | **CBRANCH** | `` | `(ram, 0x1245a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x1245a6d` | **CALL** | `(unique, 0x1000070e, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 583 | `0x1245a6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1245a6d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1245a6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1245a6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1245a6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1245a6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1245a6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1245a6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1245a6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000070e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x1245a75` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000071...` | Store value to memory address |
| 593 | `0x1245a75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1245a75` | **CAST** | `(unique, 0x10000712, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x1245a77` | **BRANCH** | `` | `(ram, 0x1245ad1, 1)` | Unconditional jump to target address |
| | | | | | |
| 596 | `0x1245a7d` | **CALL** | `(unique, 0x100006ea, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 597 | `0x1245a7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1245a7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1245a7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1245a7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1245a7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1245a7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1245a7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1245a7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1245a7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x1245a85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 607 | `0x1245a88` | **CALL** | `(unique, 0x100006ee, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 608 | `0x1245a88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1245a88` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1245a88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1245a88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1245a88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1245a88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1245a88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1245a88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1245a88` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x1245a90` | **LOAD** | `(unique, 0x100006f2, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 618 | `0x1245a90` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x1245a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 620 | `0x1245a95` | **CBRANCH** | `` | `(ram, 0x1245ab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x1245a9b` | **CALL** | `(unique, 0x10000702, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 622 | `0x1245a9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1245a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1245a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1245a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1245a9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1245a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1245a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1245a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1245a9b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x1245aa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 632 | `0x1245aa6` | **CALL** | `(unique, 0x10000706, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 633 | `0x1245aa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1245aa6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1245aa6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1245aa6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1245aa6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1245aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1245aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1245aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1245aa6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000706, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x1245ab1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000070...` | Store value to memory address |
| 643 | `0x1245ab1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1245ab1` | **CAST** | `(unique, 0x1000070a, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x1245ab3` | **BRANCH** | `` | `(ram, 0x1245ad1, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x1245ab9` | **CALL** | `(unique, 0x100006f6, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 647 | `0x1245ab9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1245ab9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1245ab9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1245ab9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1245ab9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1245ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1245ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1245ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1245ab9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x1245ac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 657 | `0x1245ac4` | **CALL** | `(unique, 0x100006fa, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 658 | `0x1245ac4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1245ac4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1245ac4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1245ac4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1245ac4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1245ac4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1245ac4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1245ac4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1245ac4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x1245acf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100006f...` | Store value to memory address |
| 668 | `0x1245acf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1245acf` | **CAST** | `(unique, 0x100006fe, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x1245ad1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x1245ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x1245ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x1245ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x1245ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x1245ad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x1245ad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x1245ad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 678 | `0x1245ad5` | **CALL** | `(unique, 0x10000716, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 679 | `0x1245ad5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1245ad5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1245ad5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1245ad5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1245ad5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1245ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1245ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1245ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1245ad5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000716, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x1245ae3` | **CALL** | `(unique, 0x1000071a, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 689 | `0x1245ae3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1245ae3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1245ae3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1245ae3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1245ae3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1245ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1245ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1245ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1245ae3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000071a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x1245aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 699 | `0x1245aed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 700 | `0x1245aed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x1245af3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 702 | `0x1245af3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1245af3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1245af3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1245af3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1245af3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1245af3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1245af3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1245af3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 710 | `0x1245b00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4), (reg...` | Direct function call |
| 711 | `0x1245b00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1245b00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1245b00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1245b00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1245b00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1245b00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1245b00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1245b00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x1245b09` | **CALL** | `` | `(ram, 0xcc2a80, 8), (register, 0x0, 4)` | Direct function call |
| 720 | `0x1245b09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1245b09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1245b09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1245b09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1245b09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1245b09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1245b09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1245b09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 728 | `0x1245b11` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x1245b11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x1245b11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x1245b11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x1245b11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x1245b11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x1245b11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x1245b11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 736 | `0x1245b15` | **CALL** | `(unique, 0x1000078a, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 737 | `0x1245b15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1245b15` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1245b15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1245b15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1245b15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1245b15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1245b15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1245b15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1245b15` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x1245b1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 747 | `0x1245b20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 748 | `0x1245b23` | **CBRANCH** | `` | `(ram, 0x1245eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x1245b2b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x1245b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x1245b2b` | **MULTIEQUAL** | `(unique, 0x1000065e, 4)` | `(unique, 0x1000064e, 4), (unique, 0x10000652, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x1245b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x1245b2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x1245b2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x1245b2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x1245b2b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000065e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x1245b2f` | **CALL** | `(unique, 0x1000086e, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 758 | `0x1245b2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x1245b2f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000642, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x1245b2f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x1245b2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1245b2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x1245b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1245b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1245b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1245b2f` | **COPY** | `(unique, 0x10000642, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 767 | `0x1245b2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x1245b37` | **LOAD** | `(unique, 0x10000872, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 769 | `0x1245b37` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000872, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x1245b3c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x1245b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x1245b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x1245b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x1245b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x1245b3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x1245b3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x1245b3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |

---

[Next part →](pcode_2.md)