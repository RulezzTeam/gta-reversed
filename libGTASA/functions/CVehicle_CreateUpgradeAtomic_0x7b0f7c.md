# Function: `CreateUpgradeAtomic`

> **Qualified Name:** `CVehicle::CreateUpgradeAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0f7c` |
| **Signature** | `RpAtomic * CreateUpgradeAtomic(CVehicle * this, CBaseModelInfo * pUpgradeModel, UpgradePosnDesc * pUpgradeDesc, RwFrame * pParentFrame, bool bDamaged)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x7b0f7c` .. `0x7b10d7` |

## Function Metadata

**Comment:**

Vehicle.cpp:8091
DWARF DIE: 11cd310
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RpAtomic * CreateUpgradeAtomic(CVehicle * this, CBaseModelInfo * pUpgradeModel, UpgradePosnDesc * pUpgradeDesc, RwFrame * pParentFrame, bool bDamaged)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0f7c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: RpAtomic * CreateUpgradeAtomic(CVehicle * this, CBaseModelInfo * pUpgradeModel, UpgradePosnDesc * pUpgradeDesc, RwFrame * pParentFrame, bool bDamaged)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get @ 0x31ba00 | CQuaternion
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: RwFrameAddChild @ 0x32f970 | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: SetAtomicId @ 0x31d300 | CVisibilityPlugins
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: SetRenderPipelinesCB @ 0x3245e0 | CVehicleModelInfo
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: uint | uint
 * TYPE: RwFrame * | RwFrame
 * TYPE: char[4] | char[4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: UpgradePosnDesc * | UpgradePosnDesc
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8091
   DWARF DIE: 11cd310
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RpAtomic * CreateUpgradeAtomic(CVehicle * this, CBaseModelInfo *
   pUpgradeModel, UpgradePosnDesc * pUpgradeDesc, RwFrame * pParentFrame, bool bDamaged) */

RpAtomic * __thiscall
CVehicle::CreateUpgradeAtomic
          (CVehicle *this,CBaseModelInfo *pUpgradeModel,UpgradePosnDesc *pUpgradeDesc,
          RwFrame *pParentFrame,bool bDamaged)

{
  RwReal RVar1;
  uint uVar2;
  int32 id;
  RwFrame *child;
  char local_54 [4];
  RpAtomic *atomic;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: bool hasAlpha@[???] */
  if (bDamaged) {
                    /* Begin: inline void SetCreateDamagedVersion(bool bDamaged) */
    CDamageAtomicModelInfo::m_bCreateDamagedVersion = true;
  }
  uVar2 = (*pUpgradeModel->_vptr_CBaseModelInfo[0xb])(pUpgradeModel);
  atomic = (RpAtomic *)(ulong)uVar2;
  child = (atomic->object).object.parent;
  CQuaternion::Get(&pUpgradeDesc->quat,&child->modelling);
  (child->modelling).pos.z = (pUpgradeDesc->posn).super_RwV3d.z;
  RVar1 = (pUpgradeDesc->posn).super_RwV3d.y;
  (child->modelling).pos.x = (pUpgradeDesc->posn).super_RwV3d.x;
  (child->modelling).pos.y = RVar1;
  RwMatrixUpdate(&child->modelling);
  RpClumpAddAtomic((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,atomic);
  RwFrameAddChild(pParentFrame,child);
  CBaseModelInfo::AddRef(pUpgradeModel);
  if (bDamaged) {
    id = 2;
  }
  else {
    id = 1;
  }
  CVisibilityPlugins::SetAtomicId(atomic,id);
  CVisibilityPlugins::SetAtomicFlag(atomic,0x800);
  CVisibilityPlugins::SetAtomicFlag(atomic,0x400);
  local_54[0] = '\0';
  RpGeometryForAllMaterials(atomic->geometry,CVehicleModelInfo::HasAlphaMaterialCB,local_54);
  if (local_54[0] == '\0') {
    CVisibilityPlugins::SetAtomicRenderCallback(atomic,CVisibilityPlugins::RenderVehicleHiDetailCB);
  }
  else {
    CVisibilityPlugins::SetAtomicRenderCallback
              (atomic,CVisibilityPlugins::RenderVehicleHiDetailAlphaCB);
    CVisibilityPlugins::SetAtomicFlag(atomic,0x40);
  }
  CVehicleModelInfo::SetRenderPipelinesCB(atomic,(void *)0x0);
                    /* Begin: inline void SetCreateDamagedVersion(bool bDamaged) */
  CDamageAtomicModelInfo::m_bCreateDamagedVersion = false;
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0fac` | **CBRANCH** | `` | `(ram, 0x7b0fc0, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7b0fbc` | **COPY** | `(ram, 0xb06660, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x7b0fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 3 | `0x7b0fc0` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7b0fc0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b0fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7b0fc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b0fcc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7b0fcc` | **INT_ZEXT** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7b0fcc` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7b0fcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 11 | `0x7b0fd4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7b0fd4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b0fd4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b0fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b0fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b0fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b0fe4` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x7b0fe4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7b0fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7b0fe8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b0fe8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b0fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b0ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x7b0ff0` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7b0ff0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b0ff0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000e1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b0ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b0ff4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b0ff4` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b0ff4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b0ff4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b0ff4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b0ff4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b0ff4` | **LOAD** | `(unique, 0x100001d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 35 | `0x7b0ff4` | **LOAD** | `(unique, 0x100001d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 36 | `0x7b0ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100001d1, 4)` | Store value to memory address |
| 37 | `0x7b0ff8` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7b0ff8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b0ff8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b0ff8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b0ff8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b0ff8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b0ff8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b0ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x100001d5, 4)` | Store value to memory address |
| 45 | `0x7b0ffc` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x7b0ffc` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b1000` | **LOAD** | `(unique, 0x10000211, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7b1000` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b1000` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7b1000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b1000` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 52 | `0x7b1008` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x7b1008` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7b1014` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x4018, 8), (register, 0x40c8, 8)` | Direct function call |
| 55 | `0x7b1014` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7b101c` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x7b101c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7b1020` | **CBRANCH** | `` | `(ram, 0x7b102c, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7b1024` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 60 | `0x7b1028` | **BRANCH** | `` | `(ram, 0x7b1030, 1)` | Unconditional jump to target address |
| 61 | `0x7b102c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b1030` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7b1034` | **CALL** | `` | `(ram, 0x31d300, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 64 | `0x7b1034` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b1040` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x800, 2)` | Direct function call |
| 66 | `0x7b1040` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7b104c` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x400, 2)` | Direct function call |
| 68 | `0x7b104c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7b1050` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x7b1058` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x7b1058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b1060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7b1064` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000091, 8), (...` | Direct function call |
| 74 | `0x7b1064` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7b1064` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7b1064` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x55f400, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b106c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x7b106c` | **CBRANCH** | `` | `(ram, 0x7b1090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7b107c` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 80 | `0x7b107c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7b107c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7b107c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0x7fa4d0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b1088` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x40, 2)` | Direct function call |
| 84 | `0x7b1088` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7b1088` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7b108c` | **BRANCH** | `` | `(ram, 0x7b10a0, 1)` | Unconditional jump to target address |
| 87 | `0x7b109c` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x10000099, 8)` | Direct function call |
| 88 | `0x7b109c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7b109c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7b109c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x7fa3ac, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7b10a0` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7b10a8` | **CALL** | `` | `(ram, 0x3245e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 94 | `0x7b10a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7b10a8` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7b10b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x7b10cc` | **COPY** | `(ram, 0xb06660, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x7b10d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x7b10d4` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100001d5, 4) | ? | — | 684 | 691 | 7 |
| atomic | (register, 0x4000, 8) | ? | — | 99 | 692 | 593 |
| uVar2 | (register, 0x4000, 4) | ? | — | 62 | 331 | 269 |
| child | (register, 0x40c8, 8) | ? | — | 65 | 688 | 623 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 128 | 467 | 339 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 146 | 469 | 323 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 469 | 470 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 470 | 472 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 468 | 472 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 471 | 472 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 471 | 471 | 0 |
| id | (register, 0x4008, 4) | ? | — | 116 | 456 | 340 |
| id | (register, 0x4008, 4) | ? | — | 454 | 456 | 2 |
| id | (register, 0x4008, 4) | ? | — | 455 | 456 | 1 |
| pUpgradeDesc | (register, 0x4010, 8) | ? | — | 649 | 680 | 31 |
| pUpgradeModel | (register, 0x4008, 8) | ? | — | 62 | 646 | 584 |
| this | (register, 0x4000, 8) | ? | — | 658 | 658 | 0 |
| bDamaged | (register, 0x4020, 1) | ? | — | 47 | 111 | 64 |
| pParentFrame | (register, 0x4018, 8) | ? | — | 103 | 103 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pUpgradeDesc | UpgradePosnDesc * | 1 |
| pUpgradeModel | CBaseModelInfo * | 1 |
| this | CVehicle * | 1 |
| bDamaged | bool | 1 |
| pParentFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| this | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x7b10a0 | INDIRECT@0x7b10a8 |
| id | (register, 0x4008, 4) | 0x7b1030 | CALL@0x7b1034 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0f7c | — |
| block_1 | BlockNode | B1 | 0x7b0fb0 | — |
| block_2 | BlockNode | B2 | 0x7b0fc0 | — |
| block_3 | BlockNode | B3 | 0x7b102c | — |
| block_4 | BlockNode | B4 | 0x7b1024 | — |
| block_5 | BlockNode | B5 | 0x7b1030 | — |
| block_6 | BlockNode | B6 | 0x7b1090 | — |
| block_7 | BlockNode | B7 | 0x7b1070 | — |
| block_8 | BlockNode | B8 | 0x7b10a0 | — |
| stmt_0 | StmtNode | branch | 0x7b0fac | 0 |
| expr_1 | ExprNode | None (ram, 0x7b0fc0, 1), (register, 0x4020, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0fbc | 1 |
| expr_3 | ExprNode | (ram, 0xb06660, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7b0fc0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0fc0 | 3 |
| expr_7 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0fc0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7b0fc8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b0fc8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b0fcc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0fcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0fcc | 9 |
| expr_19 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0fcc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000209, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7b0fd4 | 11 |
| expr_23 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0fd4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0fd4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b0fd4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0fd8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0fdc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7b0fe4 | 17 |
| expr_35 | ExprNode | None (ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b0fe4 | 18 |
| expr_37 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x52, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7b0fe8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0fe8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b0fe8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b0fe8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7b0ff0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0ff0 | 24 |
| expr_49 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x58, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b0ff0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b0ff0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000e1, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b0ff0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b0ff4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b0ff4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0ff4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b0ff4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b0ff4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b0ff4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7b0ff4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001d1, 4) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7b0ff4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d5, 4) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7b0ff8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100001d1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b0ff8 | 37 |
| expr_75 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b0ff8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d9, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b0ff8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b0ff8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b0ff8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f1, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b0ff8 | 42 |
| expr_85 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b0ff8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7b0ff8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x100001d5, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7b0ffc | 45 |
| expr_91 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b0ffc | 46 |
| expr_93 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | load | 0x7b1000 | 47 |
| expr_95 | ExprNode | (unique, 0x10000211, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b1000 | 48 |
| expr_97 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b1000 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b1000 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b1000 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x10000211, 8) | — | — |
| stmt_104 | StmtNode | call | 0x7b1008 | 52 |
| expr_105 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b1008 | 53 |
| expr_107 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7b1014 | 54 |
| expr_109 | ExprNode | None (ram, 0x32f970, 8), (register, 0x4018, 8), (register, 0x40c8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b1014 | 55 |
| expr_111 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7b101c | 56 |
| expr_113 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b101c | 57 |
| expr_115 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x6a, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7b1020 | 58 |
| expr_117 | ExprNode | None (ram, 0x7b102c, 1), (register, 0x4020, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b1024 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7b1028 | 60 |
| expr_121 | ExprNode | None (ram, 0x7b1030, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b102c | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b1030 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7b1034 | 63 |
| expr_127 | ExprNode | None (ram, 0x31d300, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b1034 | 64 |
| expr_129 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x74, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7b1040 | 65 |
| expr_131 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x800, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b1040 | 66 |
| expr_133 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7b104c | 67 |
| expr_135 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x400, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b104c | 68 |
| expr_137 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b1050 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffac, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | load | 0x7b1058 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b1058 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b1060 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_146 | StmtNode | call | 0x7b1064 | 73 |
| expr_147 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000091, 8), (uni... | — | — |
| stmt_148 | StmtNode | assignment | 0x7b1064 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b1064 | 75 |
| expr_151 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x8e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b1064 | 76 |
| expr_153 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x55f400, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b106c | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffac, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7b106c | 78 |
| expr_157 | ExprNode | None (ram, 0x7b1090, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x7b107c | 79 |
| expr_159 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b107c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x99, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b107c | 81 |
| expr_163 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x99, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b107c | 82 |
| expr_165 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0x7fa4d0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x7b1088 | 83 |
| expr_167 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x40, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b1088 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b1088 | 85 |
| expr_171 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7b108c | 86 |
| expr_173 | ExprNode | None (ram, 0x7b10a0, 1) | — | — |
| stmt_174 | StmtNode | call | 0x7b109c | 87 |
| expr_175 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x10000099, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b109c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xd7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b109c | 89 |
| expr_179 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xd7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b109c | 90 |
| expr_181 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x7fa3ac, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b10a0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x7b10a0 | 92 |
| expr_185 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_186 | StmtNode | call | 0x7b10a8 | 93 |
| expr_187 | ExprNode | None (ram, 0x3245e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b10a8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xa2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b10a8 | 95 |
| expr_191 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xa2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b10b4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b10cc | 97 |
| expr_195 | ExprNode | (ram, 0xb06660, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | return | 0x7b10d4 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b10d4 | 99 |
| expr_199 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0fac | if ((register, 0x4020, 1)) goto (ram, 0x7b0fc0, 1) |  | (ram, 0x7b0fc0, 1), (register, 0x4020, 1) | inferred |
| 1 | 0x7b0fbc | (ram, 0xb06660, 1) = copy((const, 0x1, 1)) | (ram, 0xb06660, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x7b0fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 3 | 0x7b0fc0 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 4 | 0x7b0fc0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b0fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7b0fc8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7b0fcc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x7b0fcc | (unique, 0x10000209, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000209, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x7b0fcc | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x3e, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x3e, 4) | inferred |
| 10 | 0x7b0fcc | (register, 0x4000, 8) = cast((unique, 0x10000209, 8)) | (register, 0x4000, 8) | (unique, 0x10000209, 8) | inferred |
| 11 | 0x7b0fd4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7b0fd4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b0fd4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b0fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7b0fd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 16 | 0x7b0fdc | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7b0fe4 | (ram, 0x31ba00, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ba00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x7b0fe4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x52, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x52, 4) | inferred |
| 19 | 0x7b0fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7b0fe8 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b0fe8 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b0fe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7b0ff0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x7b0ff0 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x58, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x58, 4) | inferred |
| 25 | 0x7b0ff0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100000e1, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 26 | 0x7b0ff0 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x30, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000e1, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7b0ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7b0ff4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7b0ff4 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7b0ff4 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7b0ff4 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b0ff4 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7b0ff4 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7b0ff4 | (unique, 0x100001d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 4) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 35 | 0x7b0ff4 | (unique, 0x100001d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d5, 4) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 36 | 0x7b0ff8 | *((unique, 0x100001e9, 8)) = (unique, 0x100001d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100001d1, 4) | exact |
| 37 | 0x7b0ff8 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x5c, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x5c, 4) | inferred |
| 38 | 0x7b0ff8 | (unique, 0x100001d9, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100001d9, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 39 | 0x7b0ff8 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x30, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x30, 8) | inferred |
| 40 | 0x7b0ff8 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b0ff8 | (unique, 0x100001f1, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100001f1, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 42 | 0x7b0ff8 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x30, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x30, 8) | inferred |
| 43 | 0x7b0ff8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 44 | 0x7b0ff8 | *((unique, 0x10000201, 8)) = (unique, 0x100001d5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x100001d5, 4) | exact |
| 45 | 0x7b0ffc | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x7b0ffc | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x5e, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x7b1000 | (unique, 0x10000211, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000211, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7b1000 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7b1000 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7b1000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x20, 8) | inferred |
| 51 | 0x7b1000 | (register, 0x4000, 8) = cast((unique, 0x10000211, 8)) | (register, 0x4000, 8) | (unique, 0x10000211, 8) | inferred |
| 52 | 0x7b1008 | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x7b1008 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x63, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x63, 4) | inferred |
| 54 | 0x7b1014 | (ram, 0x32f970, 8)((register, 0x4018, 8), (register, 0x40c8, 8)) |  | (ram, 0x32f970, 8), (register, 0x4018, 8), (register, 0x40c8, 8) | inferred |
| 55 | 0x7b1014 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x67, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x67, 4) | inferred |
| 56 | 0x7b101c | (ram, 0x3314b0, 8)((register, 0x4008, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x7b101c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x6a, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x6a, 4) | inferred |
| 58 | 0x7b1020 | if ((register, 0x4020, 1)) goto (ram, 0x7b102c, 1) |  | (ram, 0x7b102c, 1), (register, 0x4020, 1) | inferred |
| 59 | 0x7b1024 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 60 | 0x7b1028 | branch((ram, 0x7b1030, 1)) |  | (ram, 0x7b1030, 1) | inferred |
| 61 | 0x7b102c | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 62 | 0x7b1030 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 63 | 0x7b1034 | (ram, 0x31d300, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x31d300, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 64 | 0x7b1034 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x74, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x74, 4) | inferred |
| 65 | 0x7b1040 | (ram, 0x31a940, 8)((register, 0x4000, 8), (const, 0x800, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x800, 2) | inferred |
| 66 | 0x7b1040 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x78, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x78, 4) | inferred |
| 67 | 0x7b104c | (ram, 0x31a940, 8)((register, 0x4000, 8), (const, 0x400, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x400, 2) | inferred |
| 68 | 0x7b104c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x7c, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x7c, 4) | inferred |
| 69 | 0x7b1050 | (stack, 0xffffffffffffffac, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffac, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x7b1058 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x7b1058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x7b1060 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 73 | 0x7b1064 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000091, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000091, 8),... | inferred |
| 74 | 0x7b1064 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x8e, 4) | inferred |
| 75 | 0x7b1064 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x8e, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x8e, 4) | inferred |
| 76 | 0x7b1064 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x55f400, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x55f400, 8) | inferred |
| 77 | 0x7b106c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffac, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x0, 1) | inferred |
| 78 | 0x7b106c | if ((unique, 0x31500, 1)) goto (ram, 0x7b1090, 1) |  | (ram, 0x7b1090, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x7b107c | (ram, 0x32b420, 8)((register, 0x4000, 8), (unique, 0x100000a1, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8) | inferred |
| 80 | 0x7b107c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x99, 4) | inferred |
| 81 | 0x7b107c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x99, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x99, 4) | inferred |
| 82 | 0x7b107c | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa4d0, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0x7fa4d0, 8) | inferred |
| 83 | 0x7b1088 | (ram, 0x31a940, 8)((register, 0x4000, 8), (const, 0x40, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (const, 0x40, 2) | inferred |
| 84 | 0x7b1088 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x9d, 4) | inferred |
| 85 | 0x7b1088 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x9d, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x9d, 4) | inferred |
| 86 | 0x7b108c | branch((ram, 0x7b10a0, 1)) |  | (ram, 0x7b10a0, 1) | inferred |
| 87 | 0x7b109c | (ram, 0x32b420, 8)((register, 0x4000, 8), (unique, 0x10000099, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x10000099, 8) | inferred |
| 88 | 0x7b109c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xd7, 4) | inferred |
| 89 | 0x7b109c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xd7, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xd7, 4) | inferred |
| 90 | 0x7b109c | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa3ac, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x7fa3ac, 8) | inferred |
| 91 | 0x7b10a0 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 92 | 0x7b10a0 | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 93 | 0x7b10a8 | (ram, 0x3245e0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x3245e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7b10a8 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xa2, 4) | inferred |
| 95 | 0x7b10a8 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xa2, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xa2, 4) | inferred |
| 96 | 0x7b10b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x7b10cc | (ram, 0xb06660, 1) = copy((const, 0x0, 1)) | (ram, 0xb06660, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x7b10d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x7b10d4 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0f7c\n0x7b0fac"]
    BB1["Block 1\n0x7b0fb0\n0x7b0fbc"]
    BB2["Block 2\n0x7b0fc0\n0x7b1020"]
    BB3["Block 3\n0x7b102c\n0x7b102c"]
    BB4["Block 4\n0x7b1024\n0x7b1028"]
    BB5["Block 5\n0x7b1030\n0x7b106c"]
    BB6["Block 6\n0x7b1090\n0x7b109c"]
    BB7["Block 7\n0x7b1070\n0x7b108c"]
    BB8["Block 8\n0x7b10a0\n0x7b10d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0f7c | 0x7b0fac | 0 | 2 |
| 1 | 0x7b0fb0 | 0x7b0fbc | 1 | 1 |
| 2 | 0x7b0fc0 | 0x7b1020 | 2 | 2 |
| 3 | 0x7b102c | 0x7b102c | 1 | 1 |
| 4 | 0x7b1024 | 0x7b1028 | 1 | 1 |
| 5 | 0x7b1030 | 0x7b106c | 2 | 2 |
| 6 | 0x7b1090 | 0x7b109c | 1 | 1 |
| 7 | 0x7b1070 | 0x7b108c | 1 | 1 |
| 8 | 0x7b10a0 | 0x7b10d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0f7c\n0x7b0faf"]
    BB1["Block 1\n0x7b0fb0\n0x7b0fbf"]
    BB2["Block 2\n0x7b0fc0\n0x7b1023"]
    BB3["Block 3\n0x7b1024\n0x7b102b"]
    BB4["Block 4\n0x7b102c\n0x7b102f"]
    BB5["Block 5\n0x7b1030\n0x7b106f"]
    BB6["Block 6\n0x7b1070\n0x7b108f"]
    BB7["Block 7\n0x7b1090\n0x7b109f"]
    BB8["Block 8\n0x7b10a0\n0x7b10d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0f7c | 0x7b0faf | 13 |
| 1 | 0x7b0fb0 | 0x7b0fbf | 4 |
| 2 | 0x7b0fc0 | 0x7b1023 | 25 |
| 3 | 0x7b1024 | 0x7b102b | 2 |
| 4 | 0x7b102c | 0x7b102f | 1 |
| 5 | 0x7b1030 | 0x7b106f | 16 |
| 6 | 0x7b1070 | 0x7b108f | 8 |
| 7 | 0x7b1090 | 0x7b109f | 4 |
| 8 | 0x7b10a0 | 0x7b10d7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pUpgradeDesc | UpgradePosnDesc * |
| parameter | pUpgradeModel | CBaseModelInfo * |
| parameter | this | CVehicle * |
| parameter | bDamaged | bool |
| parameter | pParentFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ba00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x32f970, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x31d300, 8) |
| call_arg | callee: (ram, 0x31a940, 8) |
| call_arg | callee: (ram, 0x31a940, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| call_arg | callee: (ram, 0x31a940, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| call_arg | callee: (ram, 0x3245e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateUpgradeAtomic["CreateUpgradeAtomic"]
    AddUpgrade_caller["AddUpgrade"]
    AddUpgrade_caller --> CreateUpgradeAtomic
    None_callee[""]
    CreateUpgradeAtomic --->|"indirect"| None_callee
    Get_callee["Get"]
    CreateUpgradeAtomic -->|"call"| Get_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    CreateUpgradeAtomic -->|"call"| RwMatrixUpdate_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CreateUpgradeAtomic -->|"call"| RpClumpAddAtomic_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    CreateUpgradeAtomic -->|"call"| RwFrameAddChild_callee
    AddRef_callee["AddRef"]
    CreateUpgradeAtomic -->|"call"| AddRef_callee
    SetAtomicId_callee["SetAtomicId"]
    CreateUpgradeAtomic -->|"call"| SetAtomicId_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    CreateUpgradeAtomic -->|"call"| SetAtomicFlag_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    CreateUpgradeAtomic -->|"call"| SetAtomicFlag_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    CreateUpgradeAtomic -->|"call"| RpGeometryForAllMaterials_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    CreateUpgradeAtomic -->|"call"| SetAtomicRenderCallback_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    CreateUpgradeAtomic -->|"call"| SetAtomicFlag_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    CreateUpgradeAtomic -->|"call"| SetAtomicRenderCallback_callee
    SetRenderPipelinesCB_callee["SetRenderPipelinesCB"]
    CreateUpgradeAtomic -->|"call"| SetRenderPipelinesCB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b0fcc` | Yes | No |  |
| `Get` | `CQuaternion` | `0x31ba00` | `0x7b0fe4` | No | Yes | Get |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7b0ffc` | No | Yes | RwMatrixUpdate |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7b1008` | No | Yes | RpClumpAddAtomic |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x7b1014` | No | Yes | RwFrameAddChild |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x7b101c` | No | Yes | AddRef |
| `SetAtomicId` | `CVisibilityPlugins` | `0x31d300` | `0x7b1034` | No | Yes | SetAtomicId |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x7b1040` | No | Yes | SetAtomicFlag |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x7b104c` | No | Yes | SetAtomicFlag |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7b1064` | No | Yes | RpGeometryForAllMaterials |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x7b107c` | No | Yes | SetAtomicRenderCallback |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x7b1088` | No | Yes | SetAtomicFlag |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x7b109c` | No | Yes | SetAtomicRenderCallback |
| `SetRenderPipelinesCB` | `CVehicleModelInfo` | `0x3245e0` | `0x7b10a8` | No | Yes | SetRenderPipelinesCB |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885b20` | — | — | INDIRECTION | No | Yes |
| `0x907630` | — | — | DATA | No | Yes |
| `0x7b0624` | CVehicle::AddUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b06b8` | CVehicle::AddUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
