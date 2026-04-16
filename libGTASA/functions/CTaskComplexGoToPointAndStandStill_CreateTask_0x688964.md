# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688964` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x688964` .. `0x688a53` |

## Function Metadata

**Comment:**

TaskGoTo.h:454
DWARF DIE: d02f17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x688964
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 */

/* TaskGoTo.h:454
   DWARF DIE: d02f17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexGoToPointAndStandStill::CreateTask(void)

{
  bool bVar1;
  CTaskComplexGoToPointAndStandStill *this;
  float local_38;
  float fStack_34;
  CVector CStack_30;
  int local_24;
  
                    /* Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: float m_fTargetRadius@[???]
                       Unresolved local var: float m_fSlowDownDistance@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,0xc);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_34,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  this = CTask::operator_new(0x38);
  CTaskComplexGoToPointAndStandStill(this,local_24,&CStack_30,fStack_34,local_38,false,false);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x688964` | **COPY** | `(unique, 0x100000b6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x688980` | **CBRANCH** | `` | `(ram, 0x688998, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x688984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68898c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x688990` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x688990` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x688990` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x688990` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x688990` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x688998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x688998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x688998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x688998` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6889a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x6889a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6889a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6889a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6889a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ba, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6889a0` | **COPY** | `(unique, 0x100000b7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x6889a0` | **COPY** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b6, 1)` | Direct copy/assignment of a value |
| 20 | `0x6889a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6889a8` | **CBRANCH** | `` | `(ram, 0x6889c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6889ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6889b4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6889b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x6889b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6889b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6889b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6889b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6889c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6889c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6889c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6889c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6889c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 34 | `0x6889c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6889c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6889c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6889c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000bb, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6889c8` | **COPY** | `(unique, 0x100000b8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x6889c8` | **COPY** | `(unique, 0x100000bb, 1)` | `(unique, 0x100000b7, 1)` | Direct copy/assignment of a value |
| 40 | `0x6889d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6889d0` | **CBRANCH** | `` | `(ram, 0x6889e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6889d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6889dc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6889e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x6889e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6889e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6889e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6889e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6889e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6889e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6889e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6889e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6889f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x6889f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6889f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6889f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6889f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000bc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6889f0` | **COPY** | `(unique, 0x100000b9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 59 | `0x6889f0` | **COPY** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000b8, 1)` | Direct copy/assignment of a value |
| 60 | `0x6889f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x6889f8` | **CBRANCH** | `` | `(ram, 0x688a10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6889fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x688a04` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x688a08` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x688a08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x688a08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x688a08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x688a08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x688a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x688a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x688a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x688a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x688a18` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 74 | `0x688a18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x688a18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x688a18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x688a18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000bd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x688a18` | **COPY** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000b9, 1)` | Direct copy/assignment of a value |
| 79 | `0x688a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 80 | `0x688a20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x688a20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x688a20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x688a20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x688a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x688a3c` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 86 | `0x688a3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x688a40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x688a50` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000be, 8)` | Return from current function |
| 89 | `0x688a50` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 90 | `0x688a50` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 151 | 181 | 30 |
| bVar1 | (unique, 0x100000b6, 1) | ? | — | 717 | 721 | 4 |
| bVar1 | (unique, 0x100000b7, 1) | ? | — | 718 | 722 | 4 |
| bVar1 | (unique, 0x100000b8, 1) | ? | — | 719 | 723 | 4 |
| bVar1 | (unique, 0x100000b9, 1) | ? | — | 720 | 724 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 619 | 632 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 619 | 632 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 620 | 632 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 620 | 631 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 621 | 631 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 622 | 631 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 622 | 630 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 623 | 630 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 624 | 630 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 624 | 629 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 625 | 629 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 626 | 629 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 626 | 627 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 180 | 627 | 447 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 605 | 618 | 13 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 605 | 618 | 13 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 606 | 618 | 12 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 606 | 617 | 11 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 607 | 617 | 10 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 608 | 617 | 9 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 608 | 616 | 8 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 609 | 616 | 7 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 610 | 616 | 6 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 610 | 615 | 5 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 611 | 615 | 4 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 612 | 615 | 3 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 612 | 613 | 1 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 180 | 613 | 433 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 591 | 604 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 591 | 604 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 592 | 604 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 592 | 603 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 593 | 603 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 594 | 603 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 594 | 602 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 595 | 602 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 596 | 602 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 596 | 601 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 597 | 601 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 598 | 601 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 598 | 599 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 180 | 599 | 419 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688998 | INDIRECT@0x6889a0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6889c0 | INDIRECT@0x6889c8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6889e8 | INDIRECT@0x6889f0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688a10 | INDIRECT@0x688a18 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688998 | INDIRECT@0x6889a0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x6889c0 | INDIRECT@0x6889c8 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x6889e8 | INDIRECT@0x6889f0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x688a10 | INDIRECT@0x688a18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688998 | INDIRECT@0x6889a0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6889c0 | INDIRECT@0x6889c8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6889e8 | INDIRECT@0x6889f0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688a10 | INDIRECT@0x688a18 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 104

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x688964 | — |
| block_1 | BlockNode | B1 | 0x688984 | — |
| block_2 | BlockNode | B2 | 0x688998 | — |
| block_3 | BlockNode | B3 | 0x6889ac | — |
| block_4 | BlockNode | B4 | 0x6889c0 | — |
| block_5 | BlockNode | B5 | 0x6889d4 | — |
| block_6 | BlockNode | B6 | 0x6889e8 | — |
| block_7 | BlockNode | B7 | 0x6889fc | — |
| block_8 | BlockNode | B8 | 0x688a10 | — |
| stmt_0 | StmtNode | assignment | 0x688964 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x688980 | 1 |
| expr_3 | ExprNode | None (ram, 0x688998, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x688984 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68898c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x688990 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x688990 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x688990 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x688990 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x688990 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x688998 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x688998 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x688998 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x688998 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6889a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6889a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6889a0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6889a0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6889a0 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ba, 1), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6889a0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6889a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b6, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6889a8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6889a8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6889c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6889ac | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6889b4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6889b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6889b8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6889b8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6889b8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6889b8 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6889c0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6889c0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6889c0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6889c0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6889c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6889c8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6889c8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6889c8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6889c8 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000bb, 1), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6889c8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6889c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bb, 1) (unique, 0x100000b7, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6889d0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6889d0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6889e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6889d4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6889dc | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6889e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6889e0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6889e0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6889e0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6889e0 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6889e8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6889e8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6889e8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6889e8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6889f0 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6889f0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6889f0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6889f0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6889f0 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000bc, 1), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6889f0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6889f0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x100000b8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6889f8 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6889f8 | 61 |
| expr_123 | ExprNode | None (ram, 0x688a10, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6889fc | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x688a04 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x688a08 | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x688a08 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x688a08 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x688a08 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x688a08 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x688a10 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x688a10 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x688a10 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x688a10 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x688a18 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x688a18 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x688a18 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x688a18 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x688a18 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000bd, 1), (const, 0x92, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x688a18 | 78 |
| expr_157 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x100000b9, 1) | — | — |
| stmt_158 | StmtNode | call | 0x688a20 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x688a20 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x97, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x688a20 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x97, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x688a20 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x97, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x688a20 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x688a2c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x688a3c | 85 |
| expr_171 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_172 | StmtNode | assignment | 0x688a3c | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x688a40 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x688a50 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (unique, 0x100000be, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x688a50 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x688a50 | 90 |
| expr_181 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x688964 | (unique, 0x100000b6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b6, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x688980 | if ((ram, 0xd88608, 1)) goto (ram, 0x688998, 1) |  | (ram, 0x688998, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x688984 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x68898c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x688990 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x688990 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x688990 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x688990 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 8 | 0x688990 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x688998 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 10 | 0x688998 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 11 | 0x688998 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x688998 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x6889a0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 14 | 0x6889a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 15 | 0x6889a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 16 | 0x6889a0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 17 | 0x6889a0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000ba, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ba, 1), (const, 0x30, 4) | inferred |
| 18 | 0x6889a0 | (unique, 0x100000b7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b7, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x6889a0 | (unique, 0x100000ba, 1) = copy((unique, 0x100000b6, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000b6, 1) | inferred |
| 20 | 0x6889a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6889a8 | if ((unique, 0x31500, 1)) goto (ram, 0x6889c0, 1) |  | (ram, 0x6889c0, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6889ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 23 | 0x6889b4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6889b8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x6889b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | inferred |
| 26 | 0x6889b8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 27 | 0x6889b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 28 | 0x6889b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 29 | 0x6889c0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 30 | 0x6889c0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 31 | 0x6889c0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 32 | 0x6889c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 33 | 0x6889c8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 34 | 0x6889c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | inferred |
| 35 | 0x6889c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | inferred |
| 36 | 0x6889c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | inferred |
| 37 | 0x6889c8 | (ram, 0xd88608, 1) = indirect((unique, 0x100000bb, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000bb, 1), (const, 0x52, 4) | inferred |
| 38 | 0x6889c8 | (unique, 0x100000b8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b8, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x6889c8 | (unique, 0x100000bb, 1) = copy((unique, 0x100000b7, 1)) | (unique, 0x100000bb, 1) | (unique, 0x100000b7, 1) | inferred |
| 40 | 0x6889d0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6889d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6889e8, 1) |  | (ram, 0x6889e8, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6889d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 43 | 0x6889dc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6889e0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 45 | 0x6889e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 46 | 0x6889e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | inferred |
| 47 | 0x6889e0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | inferred |
| 48 | 0x6889e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 49 | 0x6889e8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 50 | 0x6889e8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 51 | 0x6889e8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 52 | 0x6889e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 53 | 0x6889f0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x6889f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | inferred |
| 55 | 0x6889f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | inferred |
| 56 | 0x6889f0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 57 | 0x6889f0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000bc, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000bc, 1), (const, 0x72, 4) | inferred |
| 58 | 0x6889f0 | (unique, 0x100000b9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b9, 1) | (ram, 0xd88608, 1) | inferred |
| 59 | 0x6889f0 | (unique, 0x100000bc, 1) = copy((unique, 0x100000b8, 1)) | (unique, 0x100000bc, 1) | (unique, 0x100000b8, 1) | inferred |
| 60 | 0x6889f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6889f8 | if ((unique, 0x31500, 1)) goto (ram, 0x688a10, 1) |  | (ram, 0x688a10, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x6889fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 63 | 0x688a04 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x688a08 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 65 | 0x688a08 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 66 | 0x688a08 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | inferred |
| 67 | 0x688a08 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 68 | 0x688a08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 69 | 0x688a10 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 70 | 0x688a10 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 71 | 0x688a10 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 72 | 0x688a10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 73 | 0x688a18 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 74 | 0x688a18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | inferred |
| 75 | 0x688a18 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | inferred |
| 76 | 0x688a18 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | inferred |
| 77 | 0x688a18 | (ram, 0xd88608, 1) = indirect((unique, 0x100000bd, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000bd, 1), (const, 0x92, 4) | inferred |
| 78 | 0x688a18 | (unique, 0x100000bd, 1) = copy((unique, 0x100000b9, 1)) | (unique, 0x100000bd, 1) | (unique, 0x100000b9, 1) | inferred |
| 79 | 0x688a20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 80 | 0x688a20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x97, 4) | inferred |
| 81 | 0x688a20 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x97, 4) | inferred |
| 82 | 0x688a20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x97, 4) | inferred |
| 83 | 0x688a20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 84 | 0x688a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 85 | 0x688a3c | (ram, 0x319aa0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 86 | 0x688a3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 87 | 0x688a40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x688a50 | return (unique, 0x100000be, 8) |  | (const, 0x0, 8), (unique, 0x100000be, 8) | inferred |
| 89 | 0x688a50 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 90 | 0x688a50 | (unique, 0x100000be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x688964\n0x688980"]
    BB1["Block 1\n0x688984\n0x688994"]
    BB2["Block 2\n0x688998\n0x6889a8"]
    BB3["Block 3\n0x6889ac\n0x6889bc"]
    BB4["Block 4\n0x6889c0\n0x6889d0"]
    BB5["Block 5\n0x6889d4\n0x6889e4"]
    BB6["Block 6\n0x6889e8\n0x6889f8"]
    BB7["Block 7\n0x6889fc\n0x688a0c"]
    BB8["Block 8\n0x688a10\n0x688a50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x688964 | 0x688980 | 0 | 2 |
| 1 | 0x688984 | 0x688994 | 1 | 1 |
| 2 | 0x688998 | 0x6889a8 | 2 | 2 |
| 3 | 0x6889ac | 0x6889bc | 1 | 1 |
| 4 | 0x6889c0 | 0x6889d0 | 2 | 2 |
| 5 | 0x6889d4 | 0x6889e4 | 1 | 1 |
| 6 | 0x6889e8 | 0x6889f8 | 2 | 2 |
| 7 | 0x6889fc | 0x688a0c | 1 | 1 |
| 8 | 0x688a10 | 0x688a50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x688964\n0x688983"]
    BB1["Block 1\n0x688984\n0x688997"]
    BB2["Block 2\n0x688998\n0x6889ab"]
    BB3["Block 3\n0x6889ac\n0x6889bf"]
    BB4["Block 4\n0x6889c0\n0x6889d3"]
    BB5["Block 5\n0x6889d4\n0x6889e7"]
    BB6["Block 6\n0x6889e8\n0x6889fb"]
    BB7["Block 7\n0x6889fc\n0x688a0f"]
    BB8["Block 8\n0x688a10\n0x688a53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x688964 | 0x688983 | 8 |
| 1 | 0x688984 | 0x688997 | 5 |
| 2 | 0x688998 | 0x6889ab | 5 |
| 3 | 0x6889ac | 0x6889bf | 5 |
| 4 | 0x6889c0 | 0x6889d3 | 5 |
| 5 | 0x6889d4 | 0x6889e7 | 5 |
| 6 | 0x6889e8 | 0x6889fb | 5 |
| 7 | 0x6889fc | 0x688a0f | 5 |
| 8 | 0x688a10 | 0x688a53 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000be |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointAndStandStill` | `0x326ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688990` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6889a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6889b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6889c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6889e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6889f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688a08` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688a18` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x688a20` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x688a3c` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944680` | — | — | DATA | No | Yes |
| `0x326bac` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | COMPUTED_CALL | Yes | Yes |
| `0x87c4f8` | — | — | INDIRECTION | No | Yes |
| `0x8e0798` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
