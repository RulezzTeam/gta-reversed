# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684e88` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x684e88` .. `0x684f47` |

## Function Metadata

**Comment:**

TaskBasic.h:1077
DWARF DIE: cfb6ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x684e88
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSitDownThenIdleThenStandUp @ 0x3317d0 | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: int | int
 * TYPE: bool8[4] | bool8[4
 * TYPE: bool | bool
 */

/* TaskBasic.h:1077
   DWARF DIE: cfb6ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexSitDownThenIdleThenStandUp::CreateTask(void)

{
  bool bVar1;
  CTaskComplexSitDownThenIdleThenStandUp *this;
  bool8 local_38 [4];
  bool8 local_34 [4];
  int local_30;
  undefined1[4] auStack_2c [4];
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int m_iDuration@[???]
                       Unresolved local var: bool8 m_doInstantly@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: bool8 m_sitOnStep@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_2c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_30,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_38,1);
  this = CTask::operator_new(0x20);
  CTaskComplexSitDownThenIdleThenStandUp(this,local_30,local_34[0],local_38[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x684e88` | **COPY** | `(unique, 0x1000008b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x684ea4` | **CBRANCH** | `` | `(ram, 0x684ebc, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x684ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x684eb0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x684eb4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x684eb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x684eb4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x684eb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x684eb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x684ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x684ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x684ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x684ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x684ec4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x684ec4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x684ec4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x684ec4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x684ec4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000008e, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x684ec4` | **COPY** | `(unique, 0x1000008c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x684ec4` | **COPY** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008b, 1)` | Direct copy/assignment of a value |
| 20 | `0x684ecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x684ecc` | **CBRANCH** | `` | `(ram, 0x684ee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x684ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x684ed8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x684edc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x684edc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x684edc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x684edc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x684edc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x684ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x684ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x684ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x684ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x684eec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 34 | `0x684eec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x684eec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x684eec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x684eec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000008f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x684eec` | **COPY** | `(unique, 0x1000008d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x684eec` | **COPY** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008c, 1)` | Direct copy/assignment of a value |
| 40 | `0x684ef4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x684ef4` | **CBRANCH** | `` | `(ram, 0x684f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x684ef8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x684f00` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x684f04` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x684f04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x684f04` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x684f04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x684f04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x684f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x684f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x684f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x684f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x684f14` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x684f14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x684f14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x684f14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x684f14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000090, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x684f14` | **COPY** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008d, 1)` | Direct copy/assignment of a value |
| 59 | `0x684f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 60 | `0x684f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x684f1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x684f1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x684f1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x684f30` | **CALL** | `` | `(ram, 0x3317d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd0...` | Direct function call |
| 65 | `0x684f30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x684f34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x684f44` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000091, 8)` | Return from current function |
| 68 | `0x684f44` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x684f44` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 115 | 128 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 352 | 362 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 352 | 362 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 353 | 362 | 9 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 353 | 361 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 354 | 361 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 355 | 361 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 355 | 360 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 356 | 360 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 357 | 360 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 357 | 358 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 127 | 358 | 231 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 341 | 351 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 341 | 351 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 342 | 351 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 342 | 350 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 343 | 350 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 344 | 350 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 344 | 349 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 345 | 349 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 346 | 349 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 346 | 347 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 127 | 347 | 220 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 330 | 340 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 330 | 340 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 331 | 340 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 331 | 339 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 332 | 339 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 333 | 339 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 333 | 338 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 334 | 338 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 335 | 338 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 335 | 336 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 127 | 336 | 209 |
| bVar1 | (unique, 0x1000008b, 1) | ? | — | 428 | 431 | 3 |
| bVar1 | (unique, 0x1000008c, 1) | ? | — | 429 | 432 | 3 |
| bVar1 | (unique, 0x1000008d, 1) | ? | — | 430 | 433 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x684ebc | INDIRECT@0x684ec4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x684ee4 | INDIRECT@0x684eec |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x684f0c | INDIRECT@0x684f14 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x684ebc | INDIRECT@0x684ec4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x684ee4 | INDIRECT@0x684eec |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x684f0c | INDIRECT@0x684f14 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x684ebc | INDIRECT@0x684ec4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x684ee4 | INDIRECT@0x684eec |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x684f0c | INDIRECT@0x684f14 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 81

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x684e88 | — |
| block_1 | BlockNode | B1 | 0x684ea8 | — |
| block_2 | BlockNode | B2 | 0x684ebc | — |
| block_3 | BlockNode | B3 | 0x684ed0 | — |
| block_4 | BlockNode | B4 | 0x684ee4 | — |
| block_5 | BlockNode | B5 | 0x684ef8 | — |
| block_6 | BlockNode | B6 | 0x684f0c | — |
| stmt_0 | StmtNode | assignment | 0x684e88 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x684ea4 | 1 |
| expr_3 | ExprNode | None (ram, 0x684ebc, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x684ea8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x684eb0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x684eb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x684eb4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x684eb4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x684eb4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x684eb4 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x684ebc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x684ebc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x684ebc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x684ebc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x684ec4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x684ec4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x684ec4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x684ec4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x684ec4 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000008e, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x684ec4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x684ec4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x684ecc | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x684ecc | 21 |
| expr_43 | ExprNode | None (ram, 0x684ee4, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x684ed0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x684ed8 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x684edc | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x684edc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x684edc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x684edc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x684edc | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x684ee4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x684ee4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x684ee4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x684ee4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x684eec | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x684eec | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x684eec | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x684eec | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x684eec | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000008f, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x684eec | 38 |
| expr_77 | ExprNode | (unique, 0x1000008d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x684eec | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x684ef4 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x684ef4 | 41 |
| expr_83 | ExprNode | None (ram, 0x684f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x684ef8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x684f00 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x684f04 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x684f04 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x684f04 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x684f04 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x684f04 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x684f0c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x684f0c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x684f0c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x684f0c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x684f14 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x684f14 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x684f14 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x684f14 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x684f14 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000090, 1), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x684f14 | 58 |
| expr_117 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008d, 1) | — | — |
| stmt_118 | StmtNode | call | 0x684f1c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x684f1c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x684f1c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x684f1c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x684f1c | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | call | 0x684f30 | 64 |
| expr_129 | ExprNode | None (ram, 0x3317d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd0, 4... | — | — |
| stmt_130 | StmtNode | assignment | 0x684f30 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x684f34 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x684f44 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x684f44 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x684f44 | 69 |
| expr_139 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x684e88 | (unique, 0x1000008b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008b, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x684ea4 | if ((ram, 0xd88608, 1)) goto (ram, 0x684ebc, 1) |  | (ram, 0x684ebc, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x684ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 3 | 0x684eb0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x684eb4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x684eb4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | inferred |
| 6 | 0x684eb4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x29, 4) | inferred |
| 7 | 0x684eb4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x29, 4) | inferred |
| 8 | 0x684eb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x684ebc | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 10 | 0x684ebc | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 11 | 0x684ebc | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 12 | 0x684ebc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 13 | 0x684ec4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 14 | 0x684ec4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x36, 4) | inferred |
| 15 | 0x684ec4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x36, 4) | inferred |
| 16 | 0x684ec4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x36, 4) | inferred |
| 17 | 0x684ec4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000008e, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000008e, 1), (const, 0x36, 4) | inferred |
| 18 | 0x684ec4 | (unique, 0x1000008c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008c, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x684ec4 | (unique, 0x1000008e, 1) = copy((unique, 0x1000008b, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000008b, 1) | inferred |
| 20 | 0x684ecc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x684ecc | if ((unique, 0x31500, 1)) goto (ram, 0x684ee4, 1) |  | (ram, 0x684ee4, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x684ed0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x684ed8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x684edc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x684edc | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x49, 4) | inferred |
| 26 | 0x684edc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x49, 4) | inferred |
| 27 | 0x684edc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x49, 4) | inferred |
| 28 | 0x684edc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 29 | 0x684ee4 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 30 | 0x684ee4 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 31 | 0x684ee4 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 32 | 0x684ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 33 | 0x684eec | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 34 | 0x684eec | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x56, 4) | inferred |
| 35 | 0x684eec | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x56, 4) | inferred |
| 36 | 0x684eec | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x56, 4) | inferred |
| 37 | 0x684eec | (ram, 0xd88608, 1) = indirect((unique, 0x1000008f, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000008f, 1), (const, 0x56, 4) | inferred |
| 38 | 0x684eec | (unique, 0x1000008d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008d, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x684eec | (unique, 0x1000008f, 1) = copy((unique, 0x1000008c, 1)) | (unique, 0x1000008f, 1) | (unique, 0x1000008c, 1) | inferred |
| 40 | 0x684ef4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x684ef4 | if ((unique, 0x31500, 1)) goto (ram, 0x684f0c, 1) |  | (ram, 0x684f0c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x684ef8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 43 | 0x684f00 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x684f04 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 45 | 0x684f04 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x63, 4) | inferred |
| 46 | 0x684f04 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x63, 4) | inferred |
| 47 | 0x684f04 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x63, 4) | inferred |
| 48 | 0x684f04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 49 | 0x684f0c | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 50 | 0x684f0c | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 51 | 0x684f0c | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 52 | 0x684f0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 53 | 0x684f14 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 54 | 0x684f14 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x70, 4) | inferred |
| 55 | 0x684f14 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x70, 4) | inferred |
| 56 | 0x684f14 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x70, 4) | inferred |
| 57 | 0x684f14 | (ram, 0xd88608, 1) = indirect((unique, 0x10000090, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000090, 1), (const, 0x70, 4) | inferred |
| 58 | 0x684f14 | (unique, 0x10000090, 1) = copy((unique, 0x1000008d, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008d, 1) | inferred |
| 59 | 0x684f1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 60 | 0x684f1c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x73, 4) | inferred |
| 61 | 0x684f1c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x73, 4) | inferred |
| 62 | 0x684f1c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x73, 4) | inferred |
| 63 | 0x684f1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 64 | 0x684f30 | (ram, 0x3317d0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc8, 1)) |  | (ram, 0x3317d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 65 | 0x684f30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 66 | 0x684f34 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x684f44 | return (unique, 0x10000091, 8) |  | (const, 0x0, 8), (unique, 0x10000091, 8) | inferred |
| 68 | 0x684f44 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x684f44 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x684e88\n0x684ea4"]
    BB1["Block 1\n0x684ea8\n0x684eb8"]
    BB2["Block 2\n0x684ebc\n0x684ecc"]
    BB3["Block 3\n0x684ed0\n0x684ee0"]
    BB4["Block 4\n0x684ee4\n0x684ef4"]
    BB5["Block 5\n0x684ef8\n0x684f08"]
    BB6["Block 6\n0x684f0c\n0x684f44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684e88 | 0x684ea4 | 0 | 2 |
| 1 | 0x684ea8 | 0x684eb8 | 1 | 1 |
| 2 | 0x684ebc | 0x684ecc | 2 | 2 |
| 3 | 0x684ed0 | 0x684ee0 | 1 | 1 |
| 4 | 0x684ee4 | 0x684ef4 | 2 | 2 |
| 5 | 0x684ef8 | 0x684f08 | 1 | 1 |
| 6 | 0x684f0c | 0x684f44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x684e88\n0x684ea7"]
    BB1["Block 1\n0x684ea8\n0x684ebb"]
    BB2["Block 2\n0x684ebc\n0x684ecf"]
    BB3["Block 3\n0x684ed0\n0x684ee3"]
    BB4["Block 4\n0x684ee4\n0x684ef7"]
    BB5["Block 5\n0x684ef8\n0x684f0b"]
    BB6["Block 6\n0x684f0c\n0x684f47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x684e88 | 0x684ea7 | 8 |
| 1 | 0x684ea8 | 0x684ebb | 5 |
| 2 | 0x684ebc | 0x684ecf | 5 |
| 3 | 0x684ed0 | 0x684ee3 | 5 |
| 4 | 0x684ee4 | 0x684ef7 | 5 |
| 5 | 0x684ef8 | 0x684f0b | 5 |
| 6 | 0x684f0c | 0x684f47 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3317d0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000091 |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexSitDownThenIdleThenStandUp_callee["CTaskComplexSitDownThenIdleThenStandUp"]
    CreateTask -->|"call"| CTaskComplexSitDownThenIdleThenStandUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x31ea90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684eb4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684ec4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684edc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684eec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684f04` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684f14` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x684f1c` | No | Yes | operator_new |
| `CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x3317d0` | `0x684f30` | No | Yes | CTaskComplexSitDownThenIdleThenStandUp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405f8` | — | — | DATA | No | Yes |
| `0x31ea9c` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | COMPUTED_CALL | Yes | Yes |
| `0x87c340` | — | — | INDIRECTION | No | Yes |
| `0x8e0098` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
