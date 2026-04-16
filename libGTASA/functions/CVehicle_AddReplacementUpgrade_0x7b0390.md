# Function: `AddReplacementUpgrade`

> **Qualified Name:** `CVehicle::AddReplacementUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0390` |
| **Signature** | `void AddReplacementUpgrade(CVehicle * this, int32 modelId, int32 component)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x7b0390` .. `0x7b04f3` |

## Function Metadata

**Comment:**

Vehicle.cpp:8321
DWARF DIE: 11cc6e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddReplacementUpgrade(CVehicle * this, int32 modelId, int32 component)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0390
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void AddReplacementUpgrade(CVehicle * this, int32 modelId, int32 component)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * CALLEE: CreateReplacementAtomic @ 0x7b10d8 | CVehicle
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: SetupClumpAfterVehicleUpgrade @ 0x320810 | CCustomCarPlateMgr
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwFrame * | RwFrame
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8321
   DWARF DIE: 11cc6e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddReplacementUpgrade(CVehicle * this, int32 modelId, int32
   component) */

void __thiscall CVehicle::AddReplacementUpgrade(CVehicle *this,int32 modelId,int32 component)

{
  int iVar1;
  RwFrame *frame;
  RpAtomic *pRVar2;
  void *pvVar3;
  CBaseModelInfo *pUpgradeModel;
  int32 local_34;
  
                    /* Unresolved local var: int32 flags@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: CBaseModelInfo * pUpgradeModel@[???] */
  frame = CClumpModelInfo::GetFrameFromId
                    ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,component);
  local_34 = 0;
                    /* Begin: inline RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData) */
  RwFrameForAllObjects(frame,RemoveObjectsCB,&local_34);
  RwFrameForAllChildren(frame,RemoveObjectsCB,&local_34);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pUpgradeModel = CModelInfo::ms_modelInfoPtrs[modelId];
  CreateReplacementAtomic(this,pUpgradeModel,frame,local_34,false,false);
  if (component == 0x13) {
    if ((*(byte *)((long)&this->pHandling->mFlags + 1) >> 5 & 1) != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RpAtomic * pExtraAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: float xOffset@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
      pRVar2 = CreateReplacementAtomic(this,pUpgradeModel,frame,local_34,false,true);
      pvVar3 = (pRVar2->object).object.parent;
      *(float *)((long)pvVar3 + 0x50) = (frame->modelling).pos.x * -2.0;
      RwMatrixUpdate((RwMatrix *)((long)pvVar3 + 0x20));
    }
  }
  else if ((component | 1U) == 0xd) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade
              ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,
               *(RpMaterial **)
                &CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]
                 [1].m_hashKey,
               CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex][1].
               m_modelName[0xd]);
  }
  iVar1 = (*pUpgradeModel->_vptr_CBaseModelInfo[3])(pUpgradeModel);
                    /* Begin: inline void SetComponentVisibility(CVehicle * this, RwFrame * pFrame,
                       uint32 flag) */
  if ((iVar1 != 0) &&
     (CreateReplacementAtomic(this,pUpgradeModel,frame,local_34,true,false), frame != (RwFrame *)0x0
     )) {
    RwFrameForAllObjects(frame,SetVehicleAtomicVisibilityCB,(void *)0x1);
    RwFrameForAllChildren(frame,SetVehicleAtomicVisibilityCB,(void *)0x1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b03a8` | **LOAD** | `(unique, 0x100001d1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7b03a8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b03a8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b03a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b03a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 5 | `0x7b03b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 6 | `0x7b03bc` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7b03c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b03d0` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000081, 8), (...` | Direct function call |
| 9 | `0x7b03d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7b03d0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b03dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b03e4` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000089, 8), (...` | Direct function call |
| 13 | `0x7b03e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b03e4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b03fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7b03fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7b03fc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b03fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7b040c` | **CALL** | `` | `(ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 20 | `0x7b040c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7b0410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 22 | `0x7b0414` | **CBRANCH** | `` | `(ram, 0x7b0460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7b0418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7b0418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b041c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x7b041c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b041c` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x7b041c` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 29 | `0x7b041c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 30 | `0x7b0420` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x7b0420` | **CBRANCH** | `` | `(ram, 0x7b0484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7b0420` | **INT_RIGHT** | `(unique, 0x1000006b, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x7b0420` | **INT_AND** | `(unique, 0x1000006c, 1)` | `(unique, 0x1000006b, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x7b043c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 35 | `0x7b043c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7b0440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x7b0440` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b0440` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b0440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b0444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 41 | `0x7b0444` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b0444` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b0444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b044c` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x20, 8)` | Integer addition |
| 45 | `0x7b044c` | **CAST** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 46 | `0x7b044c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 47 | `0x7b0450` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 48 | `0x7b0454` | **INT_ADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x50, 8)` | Integer addition |
| 49 | `0x7b0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x7b0454` | **CAST** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x7b0454` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 52 | `0x7b0458` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x7b0458` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7b045c` | **BRANCH** | `` | `(ram, 0x7b0484, 1)` | Unconditional jump to target address |
| 55 | `0x7b0460` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise OR |
| 56 | `0x7b0464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 57 | `0x7b0468` | **CBRANCH** | `` | `(ram, 0x7b0484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7b046c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x7b046c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x7b046c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7b046c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b046c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000161, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b0470` | **LOAD** | `(unique, 0x100001d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x7b0470` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b0470` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b0470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7b0470` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 68 | `0x7b0474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x7b0474` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b0474` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7b0478` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 72 | `0x7b0478` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7b0478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7b0478` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 75 | `0x7b047c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x7b047c` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7b047c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b047c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000199, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7b0480` | **CALL** | `` | `(ram, 0x320810, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 80 | `0x7b0480` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7b0484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 82 | `0x7b0484` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7b0484` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b048c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x7b048c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7b0490` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x7b0490` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7b0494` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x7b0494` | **CBRANCH** | `` | `(ram, 0x7b04e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7b04b0` | **CALL** | `` | `(ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 91 | `0x7b04b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7b04b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x7b04b4` | **CBRANCH** | `` | `(ram, 0x7b04e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7b04c8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (...` | Direct function call |
| 95 | `0x7b04c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7b04c8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x7ac20c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b04dc` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000079, 8), (...` | Direct function call |
| 98 | `0x7b04dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7b04dc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x7ac258, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b04f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUpgradeModel | (register, 0x40a8, 8) | ? | — | 77 | 801 | 724 |
| component | (register, 0x4010, 4) | ? | — | 35 | 208 | 173 |
| modelId | (register, 0x4008, 4) | ? | — | 73 | 73 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 38 | 683 | 645 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 683 | 684 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 84 | 685 | 601 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 117 | 694 | 577 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 687 | 688 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 688 | 694 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 686 | 694 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 689 | 694 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 168 | 690 | 522 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 690 | 691 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 691 | 692 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 692 | 692 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 798 | 714 |
| frame | (register, 0x4000, 8) | ? | — | 35 | 793 | 758 |
| iVar1 | (register, 0x4000, 4) | ? | — | 155 | 156 | 1 |
| pvVar3 | (register, 0x4040, 8) | ? | — | 119 | 828 | 709 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 117 | 791 | 674 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| component | typedef int32 sdword | 1 |
| modelId | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x7b0484 | INDIRECT@0x7b0490 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 63

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0390 | — |
| block_1 | BlockNode | B1 | 0x7b0460 | — |
| block_2 | BlockNode | B2 | 0x7b046c | — |
| block_3 | BlockNode | B3 | 0x7b0418 | — |
| block_4 | BlockNode | B4 | 0x7b0424 | — |
| block_5 | BlockNode | B5 | 0x7b0484 | — |
| block_6 | BlockNode | B6 | 0x7b0498 | — |
| block_7 | BlockNode | B7 | 0x7b04b8 | — |
| block_8 | BlockNode | B8 | 0x7b04e0 | — |
| stmt_0 | StmtNode | load | 0x7b03a8 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b03a8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b03a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b03a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b03a8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7b03b8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7b03bc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b03c8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7b03d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000081, 8), (uni... | — | — |
| stmt_18 | StmtNode | assignment | 0x7b03d0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b03d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x7b0da4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b03dc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7b03e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000089, 8), (uni... | — | — |
| stmt_26 | StmtNode | assignment | 0x7b03e4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b03e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x7b0e34, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b03fc | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7b03fc | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b03fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b03fc | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | call | 0x7b040c | 19 |
| expr_39 | ExprNode | None (ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_40 | StmtNode | assignment | 0x7b040c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b0410 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x13, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7b0414 | 22 |
| expr_45 | ExprNode | None (ram, 0x7b0460, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7b0418 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0418 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7b041c | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b041c | 26 |
| expr_53 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b041c | 27 |
| expr_55 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b041c | 28 |
| expr_57 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b041c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0420 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006c, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7b0420 | 31 |
| expr_63 | ExprNode | None (ram, 0x7b0484, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b0420 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b0420 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x1000006b, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | call | 0x7b043c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x7b043c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7b0440 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b0440 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b0440 | 38 |
| expr_77 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b0440 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7b0444 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b0444 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b0444 | 42 |
| expr_85 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b0444 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b044c | 44 |
| expr_89 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b044c | 45 |
| expr_91 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b044c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000201, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b0450 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b0454 | 48 |
| expr_97 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7b0454 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b0454 | 50 |
| expr_101 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b0454 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8) | — | — |
| stmt_104 | StmtNode | call | 0x7b0458 | 52 |
| expr_105 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b0458 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7b045c | 54 |
| expr_109 | ExprNode | None (ram, 0x7b0484, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b0460 | 55 |
| expr_111 | ExprNode | (unique, 0x59b00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b0464 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xd, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7b0468 | 57 |
| expr_115 | ExprNode | None (ram, 0x7b0484, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7b046c | 58 |
| expr_117 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b046c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b046c | 60 |
| expr_121 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b046c | 61 |
| expr_123 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b046c | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000161, 8), (const, 0x32, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7b0470 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b0470 | 64 |
| expr_129 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b0470 | 65 |
| expr_131 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b0470 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b0470 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7b0474 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b0474 | 69 |
| expr_139 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b0474 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | load | 0x7b0478 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b0478 | 72 |
| expr_145 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b0478 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b0478 | 74 |
| expr_149 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7b047c | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b047c | 76 |
| expr_153 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b047c | 77 |
| expr_155 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b047c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000199, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | call | 0x7b0480 | 79 |
| expr_159 | ExprNode | None (ram, 0x320810, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_160 | StmtNode | assignment | 0x7b0480 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xee, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7b0484 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b0484 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7b0484 | 83 |
| expr_167 | ExprNode | (unique, 0x10000131, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7b048c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b048c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7b0490 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b0490 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b0494 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x7b0494 | 89 |
| expr_179 | ExprNode | None (ram, 0x7b04e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x7b04b0 | 90 |
| expr_181 | ExprNode | None (ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_182 | StmtNode | assignment | 0x7b04b0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b04b4 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x7b04b4 | 93 |
| expr_187 | ExprNode | None (ram, 0x7b04e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x7b04c8 | 94 |
| expr_189 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (con... | — | — |
| stmt_190 | StmtNode | assignment | 0x7b04c8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b04c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x7ac20c, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7b04dc | 97 |
| expr_195 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000079, 8), (con... | — | — |
| stmt_196 | StmtNode | assignment | 0x7b04dc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b04dc | 99 |
| expr_199 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x7ac258, 8) | — | — |
| stmt_200 | StmtNode | return | 0x7b04f0 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b03a8 | (unique, 0x100001d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7b03a8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b03a8 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b03a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7b03a8 | (register, 0x4000, 8) = cast((unique, 0x100001d1, 8)) | (register, 0x4000, 8) | (unique, 0x100001d1, 8) | inferred |
| 5 | 0x7b03b8 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 6 | 0x7b03bc | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7b03c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 8 | 0x7b03d0 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000081, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000081, 8),... | inferred |
| 9 | 0x7b03d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x33, 4) | inferred |
| 10 | 0x7b03d0 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 11 | 0x7b03dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 12 | 0x7b03e4 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000089, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000089, 8),... | inferred |
| 13 | 0x7b03e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x40, 4) | inferred |
| 14 | 0x7b03e4 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 15 | 0x7b03fc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x7b03fc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x7b03fc | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x7b03fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7b040c | (ram, 0x7b10d8, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffcc, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 20 | 0x7b040c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x54, 4) | inferred |
| 21 | 0x7b0410 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x13, 4) | inferred |
| 22 | 0x7b0414 | if ((register, 0x108, 1)) goto (ram, 0x7b0460, 1) |  | (ram, 0x7b0460, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7b0418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7b0418 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 25 | 0x7b041c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x7b041c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 27 | 0x7b041c | (unique, 0x100001f1, 8) = (unique, 0x100001e9, 8) + (const, 0x1, 8) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x1, 8) | exact |
| 28 | 0x7b041c | (unique, 0x100001e9, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000d1, 8) | inferred |
| 29 | 0x7b041c | (unique, 0xbc00, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f1, 8) | inferred |
| 30 | 0x7b0420 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006c, 1), (const, 0x0, 1) | inferred |
| 31 | 0x7b0420 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0484, 1) |  | (ram, 0x7b0484, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x7b0420 | (unique, 0x1000006b, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000006b, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 33 | 0x7b0420 | (unique, 0x1000006c, 1) = int_and((unique, 0x1000006b, 1), (const, 0x1, 1)) | (unique, 0x1000006c, 1) | (unique, 0x1000006b, 1), (const, 0x1, 1) | inferred |
| 34 | 0x7b043c | (register, 0x4000, 8) = (ram, 0x7b10d8, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffcc, 4), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 35 | 0x7b043c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | inferred |
| 36 | 0x7b0440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x7b0440 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7b0440 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7b0440 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7b0444 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 41 | 0x7b0444 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x7b0444 | (unique, 0x10000101, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7b0444 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8), (const, 0x30, 8) | inferred |
| 44 | 0x7b044c | (unique, 0x10000201, 8) = (unique, 0x100001f9, 8) + (const, 0x20, 8) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x20, 8) | exact |
| 45 | 0x7b044c | (unique, 0x100001f9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f9, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x7b044c | (unique, 0x23700, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x23700, 8) | (unique, 0x10000201, 8) | inferred |
| 47 | 0x7b0450 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 48 | 0x7b0454 | (unique, 0x10000211, 8) = (unique, 0x10000209, 8) + (const, 0x50, 8) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x50, 8) | exact |
| 49 | 0x7b0454 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x7b0454 | (unique, 0x10000209, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x7b0454 | (unique, 0xc000, 8) = cast((unique, 0x10000211, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8) | inferred |
| 52 | 0x7b0458 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x7b0458 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | inferred |
| 54 | 0x7b045c | branch((ram, 0x7b0484, 1)) |  | (ram, 0x7b0484, 1) | inferred |
| 55 | 0x7b0460 | (unique, 0x59b00, 4) = int_or((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 56 | 0x7b0464 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xd, 4) | inferred |
| 57 | 0x7b0468 | if ((register, 0x108, 1)) goto (ram, 0x7b0484, 1) |  | (ram, 0x7b0484, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7b046c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x7b046c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 60 | 0x7b046c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7b046c | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7b046c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000161, 8), (const, 0x32, 8) | inferred |
| 63 | 0x7b0470 | (unique, 0x100001d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x7b0470 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7b0470 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7b0470 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x20, 8) | inferred |
| 67 | 0x7b0470 | (register, 0x4000, 8) = cast((unique, 0x100001d9, 8)) | (register, 0x4000, 8) | (unique, 0x100001d9, 8) | inferred |
| 68 | 0x7b0474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x7b0474 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 70 | 0x7b0474 | (unique, 0xe300, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7b0478 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 72 | 0x7b0478 | (unique, 0x10000181, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 73 | 0x7b0478 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7b0478 | (unique, 0x100001e1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc200, 8) | inferred |
| 75 | 0x7b047c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x7b047c | (unique, 0x10000191, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 77 | 0x7b047c | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0xc, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0xc, 8) | inferred |
| 78 | 0x7b047c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000199, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000199, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 79 | 0x7b0480 | (ram, 0x320810, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4a100, 1)) |  | (ram, 0x320810, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 80 | 0x7b0480 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xee, 4) | inferred |
| 81 | 0x7b0484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 82 | 0x7b0484 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 83 | 0x7b0484 | (unique, 0x10000131, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7b048c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x7b048c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7b0490 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 87 | 0x7b0490 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4) | inferred |
| 88 | 0x7b0494 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x7b0494 | if ((unique, 0x31600, 1)) goto (ram, 0x7b04e0, 1) |  | (ram, 0x7b04e0, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x7b04b0 | (ram, 0x7b10d8, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffcc, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x7b10d8, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 91 | 0x7b04b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | inferred |
| 92 | 0x7b04b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7b04b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b04e0, 1) |  | (ram, 0x7b04e0, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x7b04c8 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000071, 8),... | inferred |
| 95 | 0x7b04c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4) | inferred |
| 96 | 0x7b04c8 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x7ac20c, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x7ac20c, 8) | inferred |
| 97 | 0x7b04dc | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000079, 8),... | inferred |
| 98 | 0x7b04dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4) | inferred |
| 99 | 0x7b04dc | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x7ac258, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x7ac258, 8) | inferred |
| 100 | 0x7b04f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0390\n0x7b0414"]
    BB1["Block 1\n0x7b0460\n0x7b0468"]
    BB2["Block 2\n0x7b046c\n0x7b0480"]
    BB3["Block 3\n0x7b0418\n0x7b0420"]
    BB4["Block 4\n0x7b0424\n0x7b045c"]
    BB5["Block 5\n0x7b0484\n0x7b0494"]
    BB6["Block 6\n0x7b0498\n0x7b04b4"]
    BB7["Block 7\n0x7b04b8\n0x7b04dc"]
    BB8["Block 8\n0x7b04e0\n0x7b04f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0390 | 0x7b0414 | 0 | 2 |
| 1 | 0x7b0460 | 0x7b0468 | 1 | 2 |
| 2 | 0x7b046c | 0x7b0480 | 1 | 1 |
| 3 | 0x7b0418 | 0x7b0420 | 1 | 2 |
| 4 | 0x7b0424 | 0x7b045c | 1 | 1 |
| 5 | 0x7b0484 | 0x7b0494 | 4 | 2 |
| 6 | 0x7b0498 | 0x7b04b4 | 1 | 2 |
| 7 | 0x7b04b8 | 0x7b04dc | 1 | 1 |
| 8 | 0x7b04e0 | 0x7b04f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0390\n0x7b0417"]
    BB1["Block 1\n0x7b0418\n0x7b0423"]
    BB2["Block 2\n0x7b0424\n0x7b045f"]
    BB3["Block 3\n0x7b0460\n0x7b046b"]
    BB4["Block 4\n0x7b046c\n0x7b0483"]
    BB5["Block 5\n0x7b0484\n0x7b0497"]
    BB6["Block 6\n0x7b0498\n0x7b04b7"]
    BB7["Block 7\n0x7b04b8\n0x7b04df"]
    BB8["Block 8\n0x7b04e0\n0x7b04f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0390 | 0x7b0417 | 34 |
| 1 | 0x7b0418 | 0x7b0423 | 3 |
| 2 | 0x7b0424 | 0x7b045f | 15 |
| 3 | 0x7b0460 | 0x7b046b | 3 |
| 4 | 0x7b046c | 0x7b0483 | 6 |
| 5 | 0x7b0484 | 0x7b0497 | 5 |
| 6 | 0x7b0498 | 0x7b04b7 | 8 |
| 7 | 0x7b04b8 | 0x7b04df | 10 |
| 8 | 0x7b04e0 | 0x7b04f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | component | typedef int32 sdword |
| parameter | modelId | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x7b10d8, 8) |
| call_arg | callee: (ram, 0x7b10d8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x320810, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x7b10d8, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddReplacementUpgrade["AddReplacementUpgrade"]
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> AddReplacementUpgrade
    GetFrameFromId_callee["GetFrameFromId"]
    AddReplacementUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    AddReplacementUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    AddReplacementUpgrade -->|"call"| RwFrameForAllChildren_callee
    CreateReplacementAtomic_callee["CreateReplacementAtomic"]
    AddReplacementUpgrade -->|"call"| CreateReplacementAtomic_callee
    CreateReplacementAtomic_callee["CreateReplacementAtomic"]
    AddReplacementUpgrade -->|"call"| CreateReplacementAtomic_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    AddReplacementUpgrade -->|"call"| RwMatrixUpdate_callee
    SetupClumpAfterVehicleUpgrade_callee["SetupClumpAfterVehicleUpgrade"]
    AddReplacementUpgrade -->|"call"| SetupClumpAfterVehicleUpgrade_callee
    None_callee[""]
    AddReplacementUpgrade --->|"indirect"| None_callee
    CreateReplacementAtomic_callee["CreateReplacementAtomic"]
    AddReplacementUpgrade -->|"call"| CreateReplacementAtomic_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    AddReplacementUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    AddReplacementUpgrade -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b03b8` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b03d0` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b03e4` | No | Yes | RwFrameForAllChildren |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` | `0x7b040c` | No | No |  |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` | `0x7b043c` | No | No |  |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7b0458` | No | Yes | RwMatrixUpdate |
| `SetupClumpAfterVehicleUpgrade` | `CCustomCarPlateMgr` | `0x320810` | `0x7b0480` | No | Yes | SetupClumpAfterVehicleUpgrade |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b0490` | Yes | No |  |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` | `0x7b04b0` | No | No |  |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b04c8` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b04dc` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ab0` | — | — | INDIRECTION | No | Yes |
| `0x907450` | — | — | DATA | No | Yes |
| `0x7b006c` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0094` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b00a4` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b00b4` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0188` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicle::AddReplacementUpgrade | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
