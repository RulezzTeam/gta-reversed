# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleDuck::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685e04` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x685e04` .. `0x685ec3` |

## Function Metadata

**Comment:**

TaskSecondary.h:607
DWARF DIE: cfd715
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685e04
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * TYPE: uint16[2] | uint16[2
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: uint8[4] | uint8[4
 * TYPE: int16[2] | int16[2
 * TYPE: bool | bool
 */

/* TaskSecondary.h:607
   DWARF DIE: cfd715
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleDuck::CreateTask(void)

{
  bool bVar1;
  CTaskSimpleDuck *this;
  int16 local_38 [2];
  uint16 local_34 [2];
  uint8 local_30 [4];
  undefined1[4] auStack_2c [4];
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: uint16 m_nLengthOfDuck@[???]
                       Unresolved local var: uint16 m_nShotWhizzingCounter@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: uint8 m_nDuckControlType@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_2c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_30,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,2);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_38,2);
  this = CTask::operator_new(0x38);
  CTaskSimpleDuck(this,local_30[0],local_34[0],local_38[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685e04` | **COPY** | `(unique, 0x1000008b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685e20` | **CBRANCH** | `` | `(ram, 0x685e38, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x685e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x685e2c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x685e30` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x685e30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x685e30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685e30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685e30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x685e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x685e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x685e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x685e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x685e40` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x685e40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x685e40` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x685e40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x685e40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000008e, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x685e40` | **COPY** | `(unique, 0x1000008c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x685e40` | **COPY** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008b, 1)` | Direct copy/assignment of a value |
| 20 | `0x685e48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x685e48` | **CBRANCH** | `` | `(ram, 0x685e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x685e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x685e54` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x685e58` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x685e58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x685e58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x685e58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x685e58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x685e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x685e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x685e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x685e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x685e68` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 34 | `0x685e68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x685e68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x685e68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x685e68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000008f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x685e68` | **COPY** | `(unique, 0x1000008d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x685e68` | **COPY** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008c, 1)` | Direct copy/assignment of a value |
| 40 | `0x685e70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x685e70` | **CBRANCH** | `` | `(ram, 0x685e88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x685e74` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x685e7c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x685e80` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x685e80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x685e80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x685e80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x685e80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x685e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x685e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x685e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x685e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x685e90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 54 | `0x685e90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x685e90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x685e90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x685e90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000090, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x685e90` | **COPY** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008d, 1)` | Direct copy/assignment of a value |
| 59 | `0x685e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 60 | `0x685e98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x685e98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x685e98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x685e98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x685eac` | **CALL** | `` | `(ram, 0x327410, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd0...` | Direct function call |
| 65 | `0x685eac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x685eb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x685ec0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000091, 8)` | Return from current function |
| 68 | `0x685ec0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x685ec0` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 343 | 353 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 343 | 353 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 344 | 353 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 344 | 352 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 345 | 352 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 346 | 352 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 346 | 351 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 347 | 351 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 348 | 351 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 348 | 349 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 129 | 349 | 220 |
| this | (register, 0x4000, 8) | ? | — | 117 | 130 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 354 | 364 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 354 | 364 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 355 | 364 | 9 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 355 | 363 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 356 | 363 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 357 | 363 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 357 | 362 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 358 | 362 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 359 | 362 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 359 | 360 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 129 | 360 | 231 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 332 | 342 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 332 | 342 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 333 | 342 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 333 | 341 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 334 | 341 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 335 | 341 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 335 | 340 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 336 | 340 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 337 | 340 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 337 | 338 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 129 | 338 | 209 |
| bVar1 | (unique, 0x1000008b, 1) | ? | — | 430 | 433 | 3 |
| bVar1 | (unique, 0x1000008c, 1) | ? | — | 431 | 434 | 3 |
| bVar1 | (unique, 0x1000008d, 1) | ? | — | 432 | 435 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 2) | 0x685e38 | INDIRECT@0x685e40 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | 0x685e60 | INDIRECT@0x685e68 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | 0x685e88 | INDIRECT@0x685e90 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685e38 | INDIRECT@0x685e40 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685e60 | INDIRECT@0x685e68 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685e88 | INDIRECT@0x685e90 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | 0x685e38 | INDIRECT@0x685e40 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | 0x685e60 | INDIRECT@0x685e68 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | 0x685e88 | INDIRECT@0x685e90 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 81

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685e04 | — |
| block_1 | BlockNode | B1 | 0x685e24 | — |
| block_2 | BlockNode | B2 | 0x685e38 | — |
| block_3 | BlockNode | B3 | 0x685e4c | — |
| block_4 | BlockNode | B4 | 0x685e60 | — |
| block_5 | BlockNode | B5 | 0x685e74 | — |
| block_6 | BlockNode | B6 | 0x685e88 | — |
| stmt_0 | StmtNode | assignment | 0x685e04 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x685e20 | 1 |
| expr_3 | ExprNode | None (ram, 0x685e38, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x685e24 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x685e2c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x685e30 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x685e30 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685e30 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685e30 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685e30 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x685e38 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x685e38 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x685e38 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x685e38 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x685e40 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x685e40 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x685e40 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x685e40 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x685e40 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000008e, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x685e40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x685e40 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x685e48 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x685e48 | 21 |
| expr_43 | ExprNode | None (ram, 0x685e60, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x685e4c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x685e54 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x685e58 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x685e58 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x685e58 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x685e58 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x685e58 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685e60 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x685e60 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x685e60 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x685e60 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x685e68 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x685e68 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x685e68 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x685e68 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x685e68 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000008f, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x685e68 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x685e68 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x685e70 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x685e70 | 41 |
| expr_83 | ExprNode | None (ram, 0x685e88, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x685e74 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x685e7c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x685e80 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x685e80 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x685e80 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x685e80 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x685e80 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x685e88 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x685e88 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x685e88 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x685e88 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x685e90 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x685e90 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x685e90 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x685e90 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x685e90 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000090, 1), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x685e90 | 58 |
| expr_117 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008d, 1) | — | — |
| stmt_118 | StmtNode | call | 0x685e98 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x685e98 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x685e98 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x685e98 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x685e98 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | call | 0x685eac | 64 |
| expr_129 | ExprNode | None (ram, 0x327410, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd0, 1... | — | — |
| stmt_130 | StmtNode | assignment | 0x685eac | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x685eb0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x685ec0 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x685ec0 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x685ec0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685e04 | (unique, 0x1000008b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008b, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685e20 | if ((ram, 0xd88608, 1)) goto (ram, 0x685e38, 1) |  | (ram, 0x685e38, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x685e24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 3 | 0x685e2c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x685e30 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x685e30 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x29, 4) | inferred |
| 6 | 0x685e30 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x29, 4) | inferred |
| 7 | 0x685e30 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | inferred |
| 8 | 0x685e30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x685e38 | (stack, 0xffffffffffffffc8, 2) = phi((stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2) | inferred |
| 10 | 0x685e38 | (stack, 0xffffffffffffffcc, 2) = phi((stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2) | inferred |
| 11 | 0x685e38 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 12 | 0x685e38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 13 | 0x685e40 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 14 | 0x685e40 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x36, 4) | inferred |
| 15 | 0x685e40 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x36, 4) | inferred |
| 16 | 0x685e40 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | inferred |
| 17 | 0x685e40 | (ram, 0xd88608, 1) = indirect((unique, 0x1000008e, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000008e, 1), (const, 0x36, 4) | inferred |
| 18 | 0x685e40 | (unique, 0x1000008c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008c, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x685e40 | (unique, 0x1000008e, 1) = copy((unique, 0x1000008b, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000008b, 1) | inferred |
| 20 | 0x685e48 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x685e48 | if ((unique, 0x31500, 1)) goto (ram, 0x685e60, 1) |  | (ram, 0x685e60, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x685e4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x685e54 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x685e58 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x685e58 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x49, 4) | inferred |
| 26 | 0x685e58 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x49, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x49, 4) | inferred |
| 27 | 0x685e58 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | inferred |
| 28 | 0x685e58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 29 | 0x685e60 | (stack, 0xffffffffffffffc8, 2) = phi((stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2) | inferred |
| 30 | 0x685e60 | (stack, 0xffffffffffffffcc, 2) = phi((stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2) | inferred |
| 31 | 0x685e60 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 32 | 0x685e60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 33 | 0x685e68 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 34 | 0x685e68 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x56, 4) | inferred |
| 35 | 0x685e68 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x56, 4) | inferred |
| 36 | 0x685e68 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x56, 4) | inferred |
| 37 | 0x685e68 | (ram, 0xd88608, 1) = indirect((unique, 0x1000008f, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000008f, 1), (const, 0x56, 4) | inferred |
| 38 | 0x685e68 | (unique, 0x1000008d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000008d, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x685e68 | (unique, 0x1000008f, 1) = copy((unique, 0x1000008c, 1)) | (unique, 0x1000008f, 1) | (unique, 0x1000008c, 1) | inferred |
| 40 | 0x685e70 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x685e70 | if ((unique, 0x31500, 1)) goto (ram, 0x685e88, 1) |  | (ram, 0x685e88, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x685e74 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 43 | 0x685e7c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x685e80 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 45 | 0x685e80 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x63, 4) | inferred |
| 46 | 0x685e80 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x63, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x63, 4) | inferred |
| 47 | 0x685e80 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x63, 4) | inferred |
| 48 | 0x685e80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 49 | 0x685e88 | (stack, 0xffffffffffffffc8, 2) = phi((stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2) | inferred |
| 50 | 0x685e88 | (stack, 0xffffffffffffffcc, 2) = phi((stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2) | inferred |
| 51 | 0x685e88 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 52 | 0x685e88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 53 | 0x685e90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 54 | 0x685e90 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x70, 4) | inferred |
| 55 | 0x685e90 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x70, 4) | inferred |
| 56 | 0x685e90 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x70, 4) | inferred |
| 57 | 0x685e90 | (ram, 0xd88608, 1) = indirect((unique, 0x10000090, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000090, 1), (const, 0x70, 4) | inferred |
| 58 | 0x685e90 | (unique, 0x10000090, 1) = copy((unique, 0x1000008d, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008d, 1) | inferred |
| 59 | 0x685e98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 60 | 0x685e98 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x75, 4) | inferred |
| 61 | 0x685e98 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x75, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x75, 4) | inferred |
| 62 | 0x685e98 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x75, 4) | inferred |
| 63 | 0x685e98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 64 | 0x685eac | (ram, 0x327410, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc8, 2)) |  | (ram, 0x327410, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 65 | 0x685eac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 66 | 0x685eb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x685ec0 | return (unique, 0x10000091, 8) |  | (const, 0x0, 8), (unique, 0x10000091, 8) | inferred |
| 68 | 0x685ec0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x685ec0 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined2 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x685e04\n0x685e20"]
    BB1["Block 1\n0x685e24\n0x685e34"]
    BB2["Block 2\n0x685e38\n0x685e48"]
    BB3["Block 3\n0x685e4c\n0x685e5c"]
    BB4["Block 4\n0x685e60\n0x685e70"]
    BB5["Block 5\n0x685e74\n0x685e84"]
    BB6["Block 6\n0x685e88\n0x685ec0"]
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
| 0 | 0x685e04 | 0x685e20 | 0 | 2 |
| 1 | 0x685e24 | 0x685e34 | 1 | 1 |
| 2 | 0x685e38 | 0x685e48 | 2 | 2 |
| 3 | 0x685e4c | 0x685e5c | 1 | 1 |
| 4 | 0x685e60 | 0x685e70 | 2 | 2 |
| 5 | 0x685e74 | 0x685e84 | 1 | 1 |
| 6 | 0x685e88 | 0x685ec0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x685e04\n0x685e23"]
    BB1["Block 1\n0x685e24\n0x685e37"]
    BB2["Block 2\n0x685e38\n0x685e4b"]
    BB3["Block 3\n0x685e4c\n0x685e5f"]
    BB4["Block 4\n0x685e60\n0x685e73"]
    BB5["Block 5\n0x685e74\n0x685e87"]
    BB6["Block 6\n0x685e88\n0x685ec3"]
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
| 0 | 0x685e04 | 0x685e23 | 8 |
| 1 | 0x685e24 | 0x685e37 | 5 |
| 2 | 0x685e38 | 0x685e4b | 5 |
| 3 | 0x685e4c | 0x685e5f | 5 |
| 4 | 0x685e60 | 0x685e73 | 5 |
| 5 | 0x685e74 | 0x685e87 | 5 |
| 6 | 0x685e88 | 0x685ec3 | 15 |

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
| call_arg | callee: (ram, 0x327410, 8) |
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
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    CreateTask -->|"call"| CTaskSimpleDuck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleDuck` | `0x32a990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685e30` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685e40` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685e58` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685e68` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685e80` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685e90` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685e98` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x685eac` | No | Yes | CTaskSimpleDuck |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946578` | — | — | DATA | No | Yes |
| `0x32a99c` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x87c3c0` | — | — | INDIRECTION | No | Yes |
| `0x8e0298` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
