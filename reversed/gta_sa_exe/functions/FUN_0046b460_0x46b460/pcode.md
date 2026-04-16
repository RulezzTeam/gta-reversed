_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0046b460`

> **Function:** `FUN_0046b460` | **Entry:** `0x46b460` | **Total ops:** 10028

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00463d50` | `0x463d50` | — | [method.md](../FUN_00463d50_0x463d50/method.md) | No |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_00572c40` | `0x572c40` | — | [method.md](../FUN_00572c40_0x572c40/method.md) | No |
| `FUN_00464370` | `0x464370` | — | [method.md](../FUN_00464370_0x464370/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00404910` | `0x404910` | — | [method.md](../FUN_00404910_0x404910/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004048e0` | `0x4048e0` | — | [method.md](../FUN_004048e0_0x4048e0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_0156e100` | `0x46ac10` | — | [method.md](../thunk_FUN_0156e100_0x46ac10/method.md) | No |
| `FUN_00465c20` | `0x465c20` | — | [method.md](../FUN_00465c20_0x465c20/method.md) | No |
| `FUN_00404ac0` | `0x404ac0` | — | [method.md](../FUN_00404ac0_0x404ac0/method.md) | No |
| `thunk_FUN_01565190` | `0x405850` | — | [method.md](../thunk_FUN_01565190_0x405850/method.md) | No |
| `thunk_FUN_0156a140` | `0x405890` | — | [method.md](../thunk_FUN_0156a140_0x405890/method.md) | No |
| `thunk_FUN_0156de30` | `0x4058d0` | — | [method.md](../thunk_FUN_0156de30_0x4058d0/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `FUN_00608da0` | `0x608da0` | — | [method.md](../FUN_00608da0_0x608da0/method.md) | No |
| `FUN_00608980` | `0x608980` | — | [method.md](../FUN_00608980_0x608980/method.md) | No |
| `FUN_006089a0` | `0x6089a0` | — | [method.md](../FUN_006089a0_0x6089a0/method.md) | No |
| `FUN_006a6050` | `0x6a6050` | — | [method.md](../FUN_006a6050_0x6a6050/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `thunk_FUN_0156f080` | `0x49ade0` | — | [method.md](../thunk_FUN_0156f080_0x49ade0/method.md) | No |
| `FUN_005a8050` | `0x5a8050` | — | [method.md](../FUN_005a8050_0x5a8050/method.md) | No |
| `FUN_00539860` | `0x539860` | — | [method.md](../FUN_00539860_0x539860/method.md) | No |
| `FUN_006d3b60` | `0x6d3b60` | — | [method.md](../FUN_006d3b60_0x6d3b60/method.md) | No |
| `FUN_006d3cb0` | `0x6d3cb0` | — | [method.md](../FUN_006d3cb0_0x6d3cb0/method.md) | No |
| `FUN_006f5eb0` | `0x6f5eb0` | — | [method.md](../FUN_006f5eb0_0x6f5eb0/method.md) | No |
| `thunk_FUN_015667f0` | `0x424160` | — | [method.md](../thunk_FUN_015667f0_0x424160/method.md) | No |
| `FUN_006d3cf0` | `0x6d3cf0` | — | [method.md](../FUN_006d3cf0_0x6d3cf0/method.md) | No |
| `thunk_FUN_0156f0d0` | `0x49ada0` | — | [method.md](../thunk_FUN_0156f0d0_0x49ada0/method.md) | No |
| `FUN_00464790` | `0x464790` | — | [method.md](../FUN_00464790_0x464790/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `thunk_FUN_0156b420` | `0x46a630` | — | [method.md](../thunk_FUN_0156b420_0x46a630/method.md) | No |
| `FUN_0049bf70` | `0x49bf70` | — | [method.md](../FUN_0049bf70_0x49bf70/method.md) | No |
| `FUN_00601640` | `0x601640` | — | [method.md](../FUN_00601640_0x601640/method.md) | No |
| `thunk_FUN_0156e2f0` | `0x49b200` | — | [method.md](../thunk_FUN_0156e2f0_0x49b200/method.md) | No |
| `thunk_FUN_01565320` | `0x49b240` | — | [method.md](../thunk_FUN_01565320_0x49b240/method.md) | No |
| `FUN_00465040` | `0x465040` | — | [method.md](../FUN_00465040_0x465040/method.md) | No |
| `FUN_0059f380` | `0x59f380` | — | [method.md](../FUN_0059f380_0x59f380/method.md) | No |
| `FUN_0059f3a0` | `0x59f3a0` | — | [method.md](../FUN_0059f3a0_0x59f3a0/method.md) | No |
| `FUN_0059f3c0` | `0x59f3c0` | — | [method.md](../FUN_0059f3c0_0x59f3c0/method.md) | No |
| `thunk_FUN_01561010` | `0x465070` | — | [method.md](../thunk_FUN_01561010_0x465070/method.md) | No |
| `thunk_FUN_0156cd40` | `0x4442d0` | — | [method.md](../thunk_FUN_0156cd40_0x4442d0/method.md) | No |
| `FUN_0059f3e0` | `0x59f3e0` | — | [method.md](../FUN_0059f3e0_0x59f3e0/method.md) | No |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `FUN_00635450` | `0x635450` | — | [method.md](../FUN_00635450_0x635450/method.md) | No |
| `FUN_00694b90` | `0x694b90` | — | [method.md](../FUN_00694b90_0x694b90/method.md) | No |
| `FUN_00608710` | `0x608710` | — | [method.md](../FUN_00608710_0x608710/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_0049d160` | `0x49d160` | — | [method.md](../FUN_0049d160_0x49d160/method.md) | No |
| `FUN_0067b4e0` | `0x67b4e0` | — | [method.md](../FUN_0067b4e0_0x67b4e0/method.md) | No |
| `FUN_00493960` | `0x493960` | — | [method.md](../FUN_00493960_0x493960/method.md) | No |
| `thunk_FUN_01561250` | `0x4810c0` | — | [method.md](../thunk_FUN_01561250_0x4810c0/method.md) | No |
| `FUN_00718710` | `0x718710` | — | [method.md](../FUN_00718710_0x718710/method.md) | No |
| `FUN_005071b0` | `0x5071b0` | — | [method.md](../FUN_005071b0_0x5071b0/method.md) | No |
| `FUN_005fbb70` | `0x5fbb70` | — | [method.md](../FUN_005fbb70_0x5fbb70/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |
| `thunk_FUN_01565670` | `0x46a470` | — | [method.md](../thunk_FUN_01565670_0x46a470/method.md) | No |
| `FUN_006f5dc0` | `0x6f5dc0` | — | [method.md](../FUN_006f5dc0_0x6f5dc0/method.md) | No |
| `FUN_006f5df0` | `0x6f5df0` | — | [method.md](../FUN_006f5df0_0x6f5df0/method.md) | No |
| `FUN_00583db0` | `0x583db0` | — | [method.md](../FUN_00583db0_0x583db0/method.md) | No |
| `thunk_FUN_0156d110` | `0x45a020` | — | [method.md](../thunk_FUN_0156d110_0x45a020/method.md) | No |
| `thunk_FUN_01560e90` | `0x45a060` | — | [method.md](../thunk_FUN_01560e90_0x45a060/method.md) | No |
| `thunk_FUN_01565110` | `0x46a2d0` | — | [method.md](../thunk_FUN_01565110_0x46a2d0/method.md) | No |
| `FUN_0059c3e0` | `0x59c3e0` | — | [method.md](../FUN_0059c3e0_0x59c3e0/method.md) | No |
| `FUN_0059c080` | `0x59c080` | — | [method.md](../FUN_0059c080_0x59c080/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_006f7140` | `0x6f7140` | — | [method.md](../FUN_006f7140_0x6f7140/method.md) | No |
| `FUN_006919c0` | `0x6919c0` | — | [method.md](../FUN_006919c0_0x6919c0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_0066c3e0` | `0x66c3e0` | — | [method.md](../FUN_0066c3e0_0x66c3e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| bool | bool | — |
| int * | int | — |
| char * | char | — |
| short | short | — |
| undefined1 | undefined1 | — |
| void * | void | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b460` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x46b462` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837f4d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x46b46d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x46b46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x46b491` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x46b499` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x46b4a1` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x46b4a9` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x46b4b7` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 79 | `0x46b4b7` | **COPY** | `(unique, 0x100012b2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x46b4c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x46b4c7` | **CALL** | `` | `(ram, 0x463d50, 8), (unique, 0x7600, 4), (const, 0x8, 4)` | Direct function call |
| 82 | `0x46b4c7` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x46b4c7` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x46b4c7` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x46b4c7` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x46b4c7` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x46b4c7` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x46b4c7` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x46b4c7` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x46b4c7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x46b4c7` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x46b4c7` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x46b4c7` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x46b4c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100011fe, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x46b4c7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x46b4c7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x46b4c7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x46b4c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x46b4c7` | **COPY** | `(unique, 0x100011fe, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x46b4d0` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 116 | `0x46b4d0` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x46b4d0` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x46b4d0` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x46b4d0` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x46b4d0` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x46b4d0` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x46b4d0` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x46b4d0` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x46b4d0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x46b4d0` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x46b4d0` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x46b4d0` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x46b4d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x46b4d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x46b4d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x46b4d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x46b4d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x46b4d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x46b4dc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x572c40, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 150 | `0x46b4dc` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x46b4dc` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x46b4dc` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x46b4dc` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x46b4dc` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x46b4dc` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x46b4dc` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x46b4dc` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x46b4dc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x46b4dc` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x46b4dc` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x46b4dc` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x46b4dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x46b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x46b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x46b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x46b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x46b4e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 183 | `0x46b4e7` | **CBRANCH** | `` | `(ram, 0x46c921, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x46b4ed` | **SUBPIECE** | `(ram, 0xa43c7c, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 185 | `0x46b4f3` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x46b4f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x46b4f9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10001499, 2)` | Zero-extend integer to a larger bit-width |
| 188 | `0x46b4f9` | **PTRSUB** | `(unique, 0x10000ee2, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x46b4f9` | **INT_MULT** | `(unique, 0x1000100a, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| 190 | `0x46b4f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ee2, 4), (unique, 0x1000100a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 191 | `0x46b4f9` | **CAST** | `(unique, 0x10001499, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x46b506` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 193 | `0x46b509` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000eda, 4), (unique, 0x10001012, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 194 | `0x46b509` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (ram, 0xa43c7c, 1)` | Store value to memory address |
| 195 | `0x46b509` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x46b509` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x46b509` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x46b509` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x46b509` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x46b509` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x46b509` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x46b509` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x46b509` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x46b509` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x46b509` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x46b509` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x46b509` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1655, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x46b509` | **PTRSUB** | `(unique, 0x10000eda, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x46b509` | **INT_ADD** | `(unique, 0x10001012, 4)` | `(unique, 0x1000149b, 4), (register, 0x0, 4)` | Integer addition |
| 210 | `0x46b509` | **CAST** | `(unique, 0x1000149b, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x46b512` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x46b519` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x46b520` | **CALL** | `` | `(ram, 0x463d50, 8), (unique, 0x7600, 4), (const, 0x8, 4)` | Direct function call |
| 214 | `0x46b520` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x46b520` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x46b520` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x46b520` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x46b520` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x46b520` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x46b520` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x46b520` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x46b520` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x46b520` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x46b520` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x46b520` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x46b520` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100011fa, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x46b520` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x46b520` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x46b520` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x46b520` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1587, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x46b520` | **COPY** | `(unique, 0x100011fa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x46b529` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 248 | `0x46b529` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x46b529` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x46b529` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x46b529` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x46b529` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x46b529` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x46b529` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x46b529` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x46b529` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x46b529` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x46b529` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x46b529` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x46b529` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x46b529` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x46b529` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x46b529` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x46b529` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x46b52e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x46b535` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x572c40, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 282 | `0x46b535` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x46b535` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x46b535` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x46b535` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x46b535` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x46b535` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x46b535` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x46b535` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x46b535` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x46b535` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x46b535` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x46b535` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x46b535` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x46b535` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x46b535` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x46b535` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x46b535` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1599, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x46b540` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 315 | `0x46b546` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x46b546` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000148e, 2)` | Zero-extend integer to a larger bit-width |
| 317 | `0x46b546` | **PTRSUB** | `(unique, 0x10000ede, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x46b546` | **INT_MULT** | `(unique, 0x1000101e, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| 319 | `0x46b546` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ede, 4), (unique, 0x1000101e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 320 | `0x46b546` | **CAST** | `(unique, 0x1000148e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x46b54d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 322 | `0x46b550` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ed6, 4), (unique, 0x10001026, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 323 | `0x46b550` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 324 | `0x46b550` | **INT_ZEXT** | `(unique, 0x10001495, 4)` | `(unique, 0x10001494, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x46b550` | **PTRSUB** | `(unique, 0x10000ed6, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x46b550` | **INT_ADD** | `(unique, 0x10001026, 4)` | `(unique, 0x10001490, 4), (register, 0x0, 4)` | Integer addition |
| 327 | `0x46b550` | **CAST** | `(unique, 0x10001490, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| 328 | `0x46b550` | **CAST** | `(unique, 0x10001494, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 329 | `0x46b550` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x46b565` | **CALL** | `` | `(ram, 0x464370, 8), (const, 0x1, 4)` | Direct function call |
| 331 | `0x46b565` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x46b565` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x46b565` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(register, 0x8, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x46b565` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x46b565` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x46b565` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x46b565` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x46b565` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x46b565` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x46b565` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x46b565` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x46b565` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x46b565` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x46b565` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x46b565` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x46b565` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x46b565` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x46b56c` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x46b57b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a7f0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 365 | `0x46b57b` | **COPY** | `(unique, 0x100012ba, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x46b57d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x46b57d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100012b6, 4), (unique, 0x100012ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x46b57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x46b57d` | **BOOL_NEGATE** | `(unique, 0x10000e68, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 400 | `0x46b58b` | **CALL** | `` | `(ram, 0x4859d0, 8), (unique, 0x10000e68, 1)` | Direct function call |
| 401 | `0x46b58b` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x46b58b` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x46b58b` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x46b58b` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x46b58b` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x46b58b` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x46b58b` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x46b58b` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x46b58b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x46b58b` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x46b58b` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x46b58b` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x46b58b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x46b58b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x46b58b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x46b58b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x46b58b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x46b592` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| 434 | `0x46b592` | **COPY** | `(unique, 0x1000122a, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x46b59b` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 436 | `0x46b59b` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x46b59b` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x46b59b` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x46b59b` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x46b59b` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x46b59b` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x46b59b` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x46b59b` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x46b59b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x46b59b` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x46b59b` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x46b59b` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x46b59b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100011f6, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x46b59b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x46b59b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x46b59b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x46b59b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x46b59b` | **COPY** | `(unique, 0x100011f6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x46b5ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404910, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 470 | `0x46b5ad` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x46b5ad` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x46b5ad` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x46b5ad` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x46b5ad` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x46b5ad` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x46b5ad` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x46b5ad` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x46b5ad` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x46b5ad` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x46b5ad` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x46b5ad` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x46b5ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x46b5ad` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x46b5ad` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x46b5ad` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x46b5ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1534, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x46b5b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x46b5ba` | **INT_ADD** | `(unique, 0x10001482, 4)` | `(register, 0x0, 4), (const, 0x470, 4)` | Integer addition |
| 504 | `0x46b5ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 505 | `0x46b5ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x46b5c0` | **CBRANCH** | `` | `(ram, 0x46b5d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x46b5c2` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise OR |
| | | | | | |
| 508 | `0x46b5c8` | **INT_ADD** | `(unique, 0x1000148a, 4)` | `(register, 0x0, 4), (const, 0x470, 4)` | Integer addition |
| 509 | `0x46b5c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 510 | `0x46b5c8` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x46b5c8` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x46b5c8` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x46b5c8` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x46b5c8` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x46b5c8` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x46b5c8` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x46b5c8` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x46b5c8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x46b5c8` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x46b5c8` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x46b5c8` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x46b5c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x46b5c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000148a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x46b5d0` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 525 | `0x46b5d5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xdfffffff, 4)` | Bitwise AND |
| | | | | | |
| 526 | `0x46b5db` | **INT_ADD** | `(unique, 0x10001486, 4)` | `(register, 0x0, 4), (const, 0x470, 4)` | Integer addition |
| 527 | `0x46b5db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 528 | `0x46b5db` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x46b5db` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x46b5db` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x46b5db` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x46b5db` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x46b5db` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x46b5db` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x46b5db` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x46b5db` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x46b5db` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x46b5db` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x46b5db` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x46b5db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x46b5db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x46b5e3` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 543 | `0x46b5ec` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 544 | `0x46b5ec` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x46b5ec` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x46b5ec` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x46b5ec` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x46b5ec` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x46b5ec` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x46b5ec` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x46b5ec` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x46b5ec` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x46b5ec` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x46b5ec` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x46b5ec` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x46b5ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100011f2, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x46b5ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x46b5ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x46b5ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x46b5ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x46b5ec` | **COPY** | `(unique, 0x100011f2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x46b5f7` | **LOAD** | `(unique, 0x10001472, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 578 | `0x46b5f7` | **PTRSUB** | `(unique, 0x10000eca, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 579 | `0x46b5f7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000eca, 4), (unique, 0x1000146e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 580 | `0x46b5f7` | **CAST** | `(unique, 0x1000146e, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| 581 | `0x46b5f7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x46b5fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 583 | `0x46b600` | **CBRANCH** | `` | `(ram, 0x46c921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x46b606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 585 | `0x46b60a` | **INT_ADD** | `(unique, 0x10001476, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 586 | `0x46b60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x46b60a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 588 | `0x46b60a` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x46b60a` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x46b60a` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x46b60a` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x46b60a` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x46b60a` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x46b60a` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x46b60a` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x46b60a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x46b60a` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x46b60a` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x46b60a` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x46b60a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x46b60a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x46b60a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x46b60a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x46b60a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x46b60a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x46b60d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 622 | `0x46b60f` | **CBRANCH** | `` | `(ram, 0x46c921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x46b615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x46b615` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x46b618` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 626 | `0x46b61a` | **CBRANCH** | `` | `(ram, 0x46c921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x46b620` | **SUBPIECE** | `(ram, 0xa43c7c, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 628 | `0x46b626` | **INT_ADD** | `(unique, 0x1000147e, 4)` | `(unique, 0x1000147a, 4), (const, 0x31, 4)` | Integer addition |
| 629 | `0x46b626` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xa43c7c, 1)` | Store value to memory address |
| 630 | `0x46b626` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x46b626` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x46b626` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x46b626` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x46b626` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x46b626` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x46b626` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x46b626` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x46b626` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x46b626` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x46b626` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x46b626` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x46b626` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x46b626` | **CAST** | `(unique, 0x1000147a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 644 | `0x46b626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000147e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x46b62b` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x46b634` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x4, 4)` | Direct function call |
| 647 | `0x46b634` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x46b634` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x46b634` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x46b634` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x46b634` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x46b634` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x46b634` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x46b634` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x46b634` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x46b634` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x46b634` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x46b634` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x46b634` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100011ee, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x46b634` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x46b634` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x46b634` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x46b634` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x46b634` | **COPY** | `(unique, 0x100010b2, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 679 | `0x46b634` | **COPY** | `(unique, 0x100010da, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 680 | `0x46b634` | **COPY** | `(unique, 0x100011ee, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x46b657` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x46b65b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4048e0, 8), (ram, 0xa43c7c, 4)` | Direct function call |
| 683 | `0x46b65b` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x46b65b` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x46b65b` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x46b65b` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x46b65b` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x46b65b` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x46b65b` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x46b65b` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x46b65b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x46b65b` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x46b65b` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x46b65b` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x46b65b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x46b65b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x46b65b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x46b65b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x46b65b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x46b660` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000146a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 716 | `0x46b660` | **CAST** | `(unique, 0x1000146a, 4)` | `(unique, 0x100010da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x46b664` | **CBRANCH** | `` | `(ram, 0x46b66b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x46b666` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xc350, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x46b66b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010da, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 720 | `0x46b66d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 721 | `0x46b66d` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x46b66d` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x46b66d` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x46b66d` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x46b66d` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x46b66d` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x46b66d` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x46b66d` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x46b66d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x46b66d` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x46b66d` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x46b66d` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x46b66d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x46b66d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x46b66d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x46b66d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x46b66d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x46b679` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x46b67b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x46b686` | **CBRANCH** | `` | `(ram, 0x46b6af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x46b6a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x46ac10, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 757 | `0x46b6a8` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x46b6a8` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x46b6a8` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x46b6a8` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x46b6a8` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x46b6a8` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x46b6a8` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x46b6a8` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x46b6a8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x46b6a8` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x46b6a8` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x46b6a8` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x46b6a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x46b6a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x46b6a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x46b6a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x46b6a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x46b6ad` | **BRANCH** | `` | `(ram, 0x46b6b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 790 | `0x46b6af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 791 | `0x46b6af` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100010c2, 4), (unique, 0x100010b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x46b6af` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x46b6af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x46b6af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x46b6af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)