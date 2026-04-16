# Function: `CreateReplacementAtomic`

> **Qualified Name:** `CVehicle::CreateReplacementAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b10d8` |
| **Signature** | `RpAtomic * CreateReplacementAtomic(CVehicle * this, CBaseModelInfo * pUpgradeModel, RwFrame * pParentFrame, int32 flags, bool bDamaged, bool bCreateFrame)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x7b10d8` .. `0x7b124f` |

## Function Metadata

**Comment:**

Vehicle.cpp:8269
DWARF DIE: 11cd3fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RpAtomic * CreateReplacementAtomic(CVehicle * this, CBaseModelInfo * pUpgradeModel, RwFrame * pParentFrame, int32 flags, bool bDamaged, bool bCreateFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b10d8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: RpAtomic * CreateReplacementAtomic(CVehicle * this, CBaseModelInfo * pUpgradeModel, RwFrame * pParentFrame, int32 flags, bool bDamaged, bool bCreateFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: SetFrameHierarchyId @ 0x32a4e0 | CVisibilityPlugins
 * CALLEE: RwFrameAddChild @ 0x32f970 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: SetAtomicId @ 0x31d300 | CVisibilityPlugins
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: SetRenderPipelinesCB @ 0x3245e0 | CVehicleModelInfo
 * TYPE: bool | bool
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicle * | CVehicle
 * TYPE: char[4] | char[4
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8269
   DWARF DIE: 11cd3fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RpAtomic * CreateReplacementAtomic(CVehicle * this, CBaseModelInfo *
   pUpgradeModel, RwFrame * pParentFrame, int32 flags, bool bDamaged, bool bCreateFrame) */

RpAtomic * __thiscall
CVehicle::CreateReplacementAtomic
          (CVehicle *this,CBaseModelInfo *pUpgradeModel,RwFrame *pParentFrame,int32 flags,
          bool bDamaged,bool bCreateFrame)

{
  uint uVar1;
  uint16 flag;
  code *renderCB;
  RwFrame *frame;
  char local_44 [4];
  RpAtomic *atomic;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: bool hasAlpha@[???] */
  if (bDamaged) {
                    /* Begin: inline void SetCreateDamagedVersion(bool bDamaged) */
    CDamageAtomicModelInfo::m_bCreateDamagedVersion = true;
  }
  uVar1 = (*pUpgradeModel->_vptr_CBaseModelInfo[0xb])(pUpgradeModel);
  atomic = (RpAtomic *)(ulong)uVar1;
  CBaseModelInfo::AddRef(pUpgradeModel);
  frame = (atomic->object).object.parent;
  RpClumpAddAtomic((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,atomic);
  if (bCreateFrame) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwMatrix * pMatrix@[???] */
    (frame->modelling).at.z = 1.0;
    (frame->modelling).up.x = 0.0;
    (frame->modelling).up.y = 1.0;
    (frame->modelling).right.x = 1.0;
    uVar1 = (frame->modelling).flags;
    (frame->modelling).right.y = 0.0;
    (frame->modelling).right.z = 0.0;
    (frame->modelling).at.x = 0.0;
    (frame->modelling).at.y = 0.0;
    (frame->modelling).up.z = 0.0;
    (frame->modelling).pos.y = 0.0;
    (frame->modelling).pos.z = 0.0;
    (frame->modelling).pos.x = 0.0;
    (frame->modelling).flags = uVar1 | 0x20003;
    RwMatrixUpdate(&frame->modelling);
    CVisibilityPlugins::SetFrameHierarchyId(frame,0);
    RwFrameAddChild(pParentFrame,frame);
  }
  else {
    RpAtomicSetFrame(atomic,pParentFrame);
    RwFrameDestroy(frame);
  }
  CVisibilityPlugins::SetAtomicId(atomic,flags & 0xfffffffc);
  if (bDamaged) {
    flag = 2;
  }
  else {
    flag = 1;
  }
  CVisibilityPlugins::SetAtomicFlag(atomic,flag);
  local_44[0] = '\0';
  RpGeometryForAllMaterials(atomic->geometry,CVehicleModelInfo::HasAlphaMaterialCB,local_44);
  if (local_44[0] == '\0') {
    renderCB = CVisibilityPlugins::RenderVehicleHiDetailCB;
  }
  else {
    renderCB = CVisibilityPlugins::RenderVehicleHiDetailAlphaCB;
  }
  CVisibilityPlugins::SetAtomicRenderCallback(atomic,renderCB);
  CVehicleModelInfo::SetRenderPipelinesCB(atomic,(void *)0x0);
                    /* Begin: inline void SetCreateDamagedVersion(bool bDamaged) */
  CDamageAtomicModelInfo::m_bCreateDamagedVersion = false;
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1108` | **CBRANCH** | `` | `(ram, 0x7b111c, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7b1118` | **COPY** | `(ram, 0xb06660, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x7b111c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 3 | `0x7b111c` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7b111c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b1124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7b1124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b1128` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7b1128` | **INT_ZEXT** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7b1128` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7b1128` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 11 | `0x7b1134` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x7b1134` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7b1138` | **LOAD** | `(unique, 0x10000301, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7b1138` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b1138` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b1138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000191, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b1138` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000301, 8)` | Type cast without changing bit representation |
| 18 | `0x7b113c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7b113c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b113c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b113c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b1144` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x7b1144` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7b1148` | **CBRANCH** | `` | `(ram, 0x7b11a8, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b1154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 26 | `0x7b1154` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7b1154` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b1154` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b1154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b1158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x7b1158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 32 | `0x7b1158` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7b1158` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7b1158` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b1158` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b1158` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b1158` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b1158` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b1158` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b115c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 41 | `0x7b115c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b115c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b115c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b115c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b1160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x7b1160` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b1160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b116c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x7b116c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7b116c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b116c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b116c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7b116c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7b116c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b116c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b116c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x7b1170` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 58 | `0x7b1174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x7b1174` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7b1174` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7b1174` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b1174` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b1174` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b1174` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b1174` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b1174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x7b1178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x7b1178` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7b1178` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b1178` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000131, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b1178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x7b117c` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7b117c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7b117c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b117c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b117c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b117c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7b117c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7b117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x7b1180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x7b1180` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7b1180` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b1180` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b1180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b1184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 87 | `0x7b1184` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7b1184` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b1184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b1188` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x7b1188` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7b1194` | **CALL** | `` | `(ram, 0x32a4e0, 8), (register, 0x40b8, 8), (const, 0x0, 8)` | Direct function call |
| 93 | `0x7b1194` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7b11a0` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x4010, 8), (register, 0x40b8, 8)` | Direct function call |
| 95 | `0x7b11a0` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7b11a4` | **BRANCH** | `` | `(ram, 0x7b11bc, 1)` | Unconditional jump to target address |
| 97 | `0x7b11b0` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 98 | `0x7b11b0` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7b11b8` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40b8, 8)` | Direct function call |
| 100 | `0x7b11b8` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7b11bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 102 | `0x7b11bc` | **MULTIEQUAL** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (ram, 0xb06660, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7b11c4` | **CALL** | `` | `(ram, 0x31d300, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 104 | `0x7b11c4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7b11c8` | **CBRANCH** | `` | `(ram, 0x7b11d4, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7b11cc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 107 | `0x7b11d0` | **BRANCH** | `` | `(ram, 0x7b11d8, 1)` | Unconditional jump to target address |
| 108 | `0x7b11d4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 109 | `0x7b11d8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7b11dc` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 111 | `0x7b11dc` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7b11e0` | **COPY** | `(stack, 0xffffffffffffffbc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x7b11e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7b11e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b11f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7b11f4` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000089, 8), (...` | Direct function call |
| 117 | `0x7b11f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b11f4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b11f4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x55f400, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7b11fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x7b11fc` | **CBRANCH** | `` | `(ram, 0x7b120c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7b1204` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa4d0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7b1208` | **BRANCH** | `` | `(ram, 0x7b1214, 1)` | Unconditional jump to target address |
| 124 | `0x7b1210` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa3ac, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7b1214` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7b1218` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 127 | `0x7b1218` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7b1218` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7b1224` | **CALL** | `` | `(ram, 0x3245e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 130 | `0x7b1224` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b1224` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b1230` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 133 | `0x7b1244` | **COPY** | `(ram, 0xb06660, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x7b124c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x7b124c` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |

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
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDamaged | (register, 0x4020, 1) | ? | — | 44 | 140 | 96 |
| flag | (register, 0x4008, 2) | ? | — | 145 | 503 | 358 |
| flag | (register, 0x4008, 2) | ? | — | 501 | 503 | 2 |
| flag | (register, 0x4008, 2) | ? | — | 502 | 503 | 1 |
| flags | (register, 0x4018, 4) | ? | — | 131 | 131 | 0 |
| renderCB | (register, 0x4008, 8) | ? | — | 175 | 381 | 206 |
| renderCB | (register, 0x4008, 8) | ? | — | 171 | 381 | 210 |
| renderCB | (register, 0x4008, 8) | ? | — | 219 | 381 | 162 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 93 | 103 | 10 |
| uVar1 | (register, 0x4000, 4) | ? | — | 59 | 355 | 296 |
| atomic | (register, 0x4000, 8) | ? | — | 70 | 754 | 684 |
| bCreateFrame | (register, 0x4028, 1) | ? | — | 75 | 75 | 0 |
| frame | (register, 0x40b8, 8) | ? | — | 67 | 750 | 683 |
| this | (register, 0x4000, 8) | ? | — | 675 | 675 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 149 | 530 | 381 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 167 | 531 | 364 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 531 | 532 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 532 | 532 | 0 |
| pParentFrame | (register, 0x4010, 8) | ? | — | 129 | 224 | 95 |
| pUpgradeModel | (register, 0x4008, 8) | ? | — | 59 | 674 | 615 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDamaged | bool | 1 |
| flags | typedef int32 sdword | 1 |
| bCreateFrame | bool | 1 |
| this | CVehicle * | 1 |
| pParentFrame | RwFrame * | 1 |
| pUpgradeModel | CBaseModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| this | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| flag | (register, 0x4008, 2) | 0x7b11d8 | CALL@0x7b11dc |
| renderCB | (register, 0x4008, 8) | 0x7b1214 | CALL@0x7b1218 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 62

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b10d8 | — |
| block_1 | BlockNode | B1 | 0x7b110c | — |
| block_2 | BlockNode | B2 | 0x7b111c | — |
| block_3 | BlockNode | B3 | 0x7b11a8 | — |
| block_4 | BlockNode | B4 | 0x7b114c | — |
| block_5 | BlockNode | B5 | 0x7b11bc | — |
| block_6 | BlockNode | B6 | 0x7b11d4 | — |
| block_7 | BlockNode | B7 | 0x7b11cc | — |
| block_8 | BlockNode | B8 | 0x7b11d8 | — |
| block_9 | BlockNode | B9 | 0x7b120c | — |
| block_10 | BlockNode | B10 | 0x7b1200 | — |
| block_11 | BlockNode | B11 | 0x7b1214 | — |
| stmt_0 | StmtNode | branch | 0x7b1108 | 0 |
| expr_1 | ExprNode | None (ram, 0x7b111c, 1), (register, 0x4020, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b1118 | 1 |
| expr_3 | ExprNode | (ram, 0xb06660, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7b111c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b111c | 3 |
| expr_7 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b111c | 4 |
| expr_9 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7b1124 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1124 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b1128 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b1128 | 8 |
| expr_17 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b1128 | 9 |
| expr_19 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1128 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7b1134 | 11 |
| expr_23 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b1134 | 12 |
| expr_25 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7b1138 | 13 |
| expr_27 | ExprNode | (unique, 0x10000301, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b1138 | 14 |
| expr_29 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b1138 | 15 |
| expr_31 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b1138 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000191, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b1138 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000301, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7b113c | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b113c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b113c | 20 |
| expr_41 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b113c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7b1144 | 22 |
| expr_45 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b1144 | 23 |
| expr_47 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7b1148 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b11a8, 1), (register, 0x4028, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7b1154 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b1154 | 26 |
| expr_53 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b1154 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b1154 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000b9, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b1154 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7b1158 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x7b1158 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b1158 | 32 |
| expr_65 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b1158 | 33 |
| expr_67 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b1158 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c9, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b1158 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b1158 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e1, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b1158 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c9, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b1158 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000e1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b1158 | 39 |
| expr_79 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x7b115c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b115c | 41 |
| expr_83 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b115c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b115c | 43 |
| expr_87 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b115c | 44 |
| expr_89 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7b1160 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b1160 | 46 |
| expr_93 | ExprNode | (unique, 0x10000101, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b1160 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7b116c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b116c | 49 |
| expr_99 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b116c | 50 |
| expr_101 | ExprNode | (unique, 0x10000269, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b116c | 51 |
| expr_103 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b116c | 52 |
| expr_105 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b116c | 53 |
| expr_107 | ExprNode | (unique, 0x10000281, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b116c | 54 |
| expr_109 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b116c | 55 |
| expr_111 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7b116c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b1170 | 57 |
| expr_115 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7b1174 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b1174 | 59 |
| expr_119 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b1174 | 60 |
| expr_121 | ExprNode | (unique, 0x10000299, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b1174 | 61 |
| expr_123 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b1174 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b1174 | 63 |
| expr_127 | ExprNode | (unique, 0x100002b1, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b1174 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b1174 | 65 |
| expr_131 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7b1174 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x7b1178 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b1178 | 68 |
| expr_137 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b1178 | 69 |
| expr_139 | ExprNode | (unique, 0x10000131, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b1178 | 70 |
| expr_141 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000131, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b1178 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7b117c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b117c | 73 |
| expr_147 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b117c | 74 |
| expr_149 | ExprNode | (unique, 0x100002c9, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b117c | 75 |
| expr_151 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b117c | 76 |
| expr_153 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b117c | 77 |
| expr_155 | ExprNode | (unique, 0x100002e1, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b117c | 78 |
| expr_157 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b117c | 79 |
| expr_159 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7b117c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | store | 0x7b1180 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b1180 | 82 |
| expr_165 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x75, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b1180 | 83 |
| expr_167 | ExprNode | (unique, 0x10000151, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b1180 | 84 |
| expr_169 | ExprNode | (unique, 0x10000161, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b1180 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | store | 0x7b1184 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b1184 | 87 |
| expr_175 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x77, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b1184 | 88 |
| expr_177 | ExprNode | (unique, 0x10000169, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b1184 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7b1188 | 90 |
| expr_181 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b1188 | 91 |
| expr_183 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x79, 4) | — | — |
| stmt_184 | StmtNode | call | 0x7b1194 | 92 |
| expr_185 | ExprNode | None (ram, 0x32a4e0, 8), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b1194 | 93 |
| expr_187 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x7d, 4) | — | — |
| stmt_188 | StmtNode | call | 0x7b11a0 | 94 |
| expr_189 | ExprNode | None (ram, 0x32f970, 8), (register, 0x4010, 8), (register, 0x40b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b11a0 | 95 |
| expr_191 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7b11a4 | 96 |
| expr_193 | ExprNode | None (ram, 0x7b11bc, 1) | — | — |
| stmt_194 | StmtNode | call | 0x7b11b0 | 97 |
| expr_195 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b11b0 | 98 |
| expr_197 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xe0, 4) | — | — |
| stmt_198 | StmtNode | call | 0x7b11b8 | 99 |
| expr_199 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40b8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b11b8 | 100 |
| expr_201 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xe3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b11bc | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b11bc | 102 |
| expr_205 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (ram, 0xb06660, 1) | — | — |
| stmt_206 | StmtNode | call | 0x7b11c4 | 103 |
| expr_207 | ExprNode | None (ram, 0x31d300, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b11c4 | 104 |
| expr_209 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x87, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x7b11c8 | 105 |
| expr_211 | ExprNode | None (ram, 0x7b11d4, 1), (register, 0x4020, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b11cc | 106 |
| expr_213 | ExprNode | (register, 0x4008, 2) (const, 0x2, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x7b11d0 | 107 |
| expr_215 | ExprNode | None (ram, 0x7b11d8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b11d4 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b11d8 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_220 | StmtNode | call | 0x7b11dc | 110 |
| expr_221 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b11dc | 111 |
| expr_223 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x91, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b11e0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffbc, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | load | 0x7b11e8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b11e8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b11f0 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_232 | StmtNode | call | 0x7b11f4 | 116 |
| expr_233 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000089, 8), (uni... | — | — |
| stmt_234 | StmtNode | assignment | 0x7b11f4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xa3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b11f4 | 118 |
| expr_237 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xa3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b11f4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x55f400, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b11fc | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x7b11fc | 121 |
| expr_243 | ExprNode | None (ram, 0x7b120c, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b1204 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa4d0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7b1208 | 123 |
| expr_247 | ExprNode | None (ram, 0x7b1214, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b1210 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa3ac, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b1214 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | call | 0x7b1218 | 126 |
| expr_253 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b1218 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xaf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b1218 | 128 |
| expr_257 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xaf, 4) | — | — |
| stmt_258 | StmtNode | call | 0x7b1224 | 129 |
| expr_259 | ExprNode | None (ram, 0x3245e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b1224 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b1224 | 131 |
| expr_263 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b1230 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b1244 | 133 |
| expr_267 | ExprNode | (ram, 0xb06660, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | return | 0x7b124c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b124c | 135 |
| expr_271 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1108 | if ((register, 0x4020, 1)) goto (ram, 0x7b111c, 1) |  | (ram, 0x7b111c, 1), (register, 0x4020, 1) | inferred |
| 1 | 0x7b1118 | (ram, 0xb06660, 1) = copy((const, 0x1, 1)) | (ram, 0xb06660, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x7b111c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 3 | 0x7b111c | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 4 | 0x7b111c | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b1124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7b1124 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7b1128 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x7b1128 | (unique, 0x100002f9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002f9, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x7b1128 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x3b, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x3b, 4) | inferred |
| 10 | 0x7b1128 | (register, 0x4000, 8) = cast((unique, 0x100002f9, 8)) | (register, 0x4000, 8) | (unique, 0x100002f9, 8) | inferred |
| 11 | 0x7b1134 | (ram, 0x3314b0, 8)((register, 0x4008, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x7b1134 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x3f, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x3f, 4) | inferred |
| 13 | 0x7b1138 | (unique, 0x10000301, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000301, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7b1138 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7b1138 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b1138 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000191, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7b1138 | (register, 0x4000, 8) = cast((unique, 0x10000301, 8)) | (register, 0x4000, 8) | (unique, 0x10000301, 8) | inferred |
| 18 | 0x7b113c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7b113c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7b113c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b113c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7b1144 | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7b1144 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x46, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x46, 4) | inferred |
| 24 | 0x7b1148 | if ((register, 0x4028, 1)) goto (ram, 0x7b11a8, 1) |  | (ram, 0x7b11a8, 1), (register, 0x4028, 1) | inferred |
| 25 | 0x7b1154 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 26 | 0x7b1154 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x51, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x51, 4) | inferred |
| 27 | 0x7b1154 | (unique, 0x100000b9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100000b9, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 28 | 0x7b1154 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x20, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000b9, 8), (const, 0x20, 8) | inferred |
| 29 | 0x7b1154 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7b1158 | *((unique, 0x100000d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | exact |
| 31 | 0x7b1158 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 32 | 0x7b1158 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x56, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x56, 4) | inferred |
| 33 | 0x7b1158 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x58, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x58, 4) | inferred |
| 34 | 0x7b1158 | (unique, 0x100000c9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100000c9, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 35 | 0x7b1158 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7b1158 | (unique, 0x100000e1, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100000e1, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 37 | 0x7b1158 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c9, 8), (const, 0x10, 8) | inferred |
| 38 | 0x7b1158 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000e1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7b1158 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7b115c | *((unique, 0x100001d9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x3f800000, 4) | exact |
| 41 | 0x7b115c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x5b, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x5b, 4) | inferred |
| 42 | 0x7b115c | (register, 0x4000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 43 | 0x7b115c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b115c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7b1160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x7b1160 | (unique, 0x10000101, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000101, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 47 | 0x7b1160 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0xc, 8) | inferred |
| 48 | 0x7b116c | *((unique, 0x10000279, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 4) | exact |
| 49 | 0x7b116c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x66, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x66, 4) | inferred |
| 50 | 0x7b116c | (unique, 0x10000269, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000269, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 51 | 0x7b116c | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7b116c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 53 | 0x7b116c | (unique, 0x10000281, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000281, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 54 | 0x7b116c | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7b116c | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7b116c | *((unique, 0x10000291, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 4) | exact |
| 57 | 0x7b1170 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 58 | 0x7b1174 | *((unique, 0x100002a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (const, 0x0, 4) | exact |
| 59 | 0x7b1174 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x6b, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x6b, 4) | inferred |
| 60 | 0x7b1174 | (unique, 0x10000299, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000299, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 61 | 0x7b1174 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x20, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x20, 8) | inferred |
| 62 | 0x7b1174 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7b1174 | (unique, 0x100002b1, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002b1, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 64 | 0x7b1174 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x20, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x20, 8) | inferred |
| 65 | 0x7b1174 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x4, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x4, 8) | inferred |
| 66 | 0x7b1174 | *((unique, 0x100002c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 4) | exact |
| 67 | 0x7b1178 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x7b1178 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x6e, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x6e, 4) | inferred |
| 69 | 0x7b1178 | (unique, 0x10000131, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000131, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 70 | 0x7b1178 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x10, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000131, 8), (const, 0x10, 8) | inferred |
| 71 | 0x7b1178 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7b117c | *((unique, 0x100002d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4) | exact |
| 73 | 0x7b117c | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x72, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x72, 4) | inferred |
| 74 | 0x7b117c | (unique, 0x100002c9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002c9, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 75 | 0x7b117c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x30, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x30, 8) | inferred |
| 76 | 0x7b117c | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7b117c | (unique, 0x100002e1, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002e1, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 78 | 0x7b117c | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x30, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x30, 8) | inferred |
| 79 | 0x7b117c | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 80 | 0x7b117c | *((unique, 0x100002f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | exact |
| 81 | 0x7b1180 | *((unique, 0x10000161, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x0, 4) | exact |
| 82 | 0x7b1180 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x75, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x75, 4) | inferred |
| 83 | 0x7b1180 | (unique, 0x10000151, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 84 | 0x7b1180 | (unique, 0x10000161, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b1180 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x30, 8) | inferred |
| 86 | 0x7b1184 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 87 | 0x7b1184 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x77, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x77, 4) | inferred |
| 88 | 0x7b1184 | (unique, 0x10000169, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000169, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 89 | 0x7b1184 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0xc, 8) | inferred |
| 90 | 0x7b1188 | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x7b1188 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x79, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x79, 4) | inferred |
| 92 | 0x7b1194 | (ram, 0x32a4e0, 8)((register, 0x40b8, 8), (const, 0x0, 8)) |  | (ram, 0x32a4e0, 8), (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7b1194 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x7d, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x7d, 4) | inferred |
| 94 | 0x7b11a0 | (ram, 0x32f970, 8)((register, 0x4010, 8), (register, 0x40b8, 8)) |  | (ram, 0x32f970, 8), (register, 0x4010, 8), (register, 0x40b8, 8) | inferred |
| 95 | 0x7b11a0 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x81, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x81, 4) | inferred |
| 96 | 0x7b11a4 | branch((ram, 0x7b11bc, 1)) |  | (ram, 0x7b11bc, 1) | inferred |
| 97 | 0x7b11b0 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 98 | 0x7b11b0 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xe0, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xe0, 4) | inferred |
| 99 | 0x7b11b8 | (ram, 0x31ade0, 8)((register, 0x40b8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40b8, 8) | inferred |
| 100 | 0x7b11b8 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xe3, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xe3, 4) | inferred |
| 101 | 0x7b11bc | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0xfffffffc, 4) | inferred |
| 102 | 0x7b11bc | (ram, 0xb06660, 1) = phi((ram, 0xb06660, 1), (ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (ram, 0xb06660, 1) | inferred |
| 103 | 0x7b11c4 | (ram, 0x31d300, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) |  | (ram, 0x31d300, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 104 | 0x7b11c4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x87, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x87, 4) | inferred |
| 105 | 0x7b11c8 | if ((register, 0x4020, 1)) goto (ram, 0x7b11d4, 1) |  | (ram, 0x7b11d4, 1), (register, 0x4020, 1) | inferred |
| 106 | 0x7b11cc | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 107 | 0x7b11d0 | branch((ram, 0x7b11d8, 1)) |  | (ram, 0x7b11d8, 1) | inferred |
| 108 | 0x7b11d4 | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 109 | 0x7b11d8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 110 | 0x7b11dc | (ram, 0x31a940, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 111 | 0x7b11dc | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x91, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x91, 4) | inferred |
| 112 | 0x7b11e0 | (stack, 0xffffffffffffffbc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffbc, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x7b11e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7b11e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x7b11f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 116 | 0x7b11f4 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000089, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000089, 8),... | inferred |
| 117 | 0x7b11f4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xa3, 4) | inferred |
| 118 | 0x7b11f4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xa3, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xa3, 4) | inferred |
| 119 | 0x7b11f4 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x55f400, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x55f400, 8) | inferred |
| 120 | 0x7b11fc | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffbc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x0, 1) | inferred |
| 121 | 0x7b11fc | if ((unique, 0x31500, 1)) goto (ram, 0x7b120c, 1) |  | (ram, 0x7b120c, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x7b1204 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa4d0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa4d0, 8) | inferred |
| 123 | 0x7b1208 | branch((ram, 0x7b1214, 1)) |  | (ram, 0x7b1214, 1) | inferred |
| 124 | 0x7b1210 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa3ac, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa3ac, 8) | inferred |
| 125 | 0x7b1214 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 126 | 0x7b1218 | (ram, 0x32b420, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 127 | 0x7b1218 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xaf, 4) | inferred |
| 128 | 0x7b1218 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xaf, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xaf, 4) | inferred |
| 129 | 0x7b1224 | (ram, 0x3245e0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x3245e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7b1224 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xb3, 4) | inferred |
| 131 | 0x7b1224 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0xb3, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0xb3, 4) | inferred |
| 132 | 0x7b1230 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x7b1244 | (ram, 0xb06660, 1) = copy((const, 0x0, 1)) | (ram, 0xb06660, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x7b124c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x7b124c | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7b10d8\n0x7b1108"]
    BB1["Block 1\n0x7b110c\n0x7b1118"]
    BB2["Block 2\n0x7b111c\n0x7b1148"]
    BB3["Block 3\n0x7b11a8\n0x7b11b8"]
    BB4["Block 4\n0x7b114c\n0x7b11a4"]
    BB5["Block 5\n0x7b11bc\n0x7b11c8"]
    BB6["Block 6\n0x7b11d4\n0x7b11d4"]
    BB7["Block 7\n0x7b11cc\n0x7b11d0"]
    BB8["Block 8\n0x7b11d8\n0x7b11fc"]
    BB9["Block 9\n0x7b120c\n0x7b1210"]
    BB10["Block 10\n0x7b1200\n0x7b1208"]
    BB11["Block 11\n0x7b1214\n0x7b124c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b10d8 | 0x7b1108 | 0 | 2 |
| 1 | 0x7b110c | 0x7b1118 | 1 | 1 |
| 2 | 0x7b111c | 0x7b1148 | 2 | 2 |
| 3 | 0x7b11a8 | 0x7b11b8 | 1 | 1 |
| 4 | 0x7b114c | 0x7b11a4 | 1 | 1 |
| 5 | 0x7b11bc | 0x7b11c8 | 2 | 2 |
| 6 | 0x7b11d4 | 0x7b11d4 | 1 | 1 |
| 7 | 0x7b11cc | 0x7b11d0 | 1 | 1 |
| 8 | 0x7b11d8 | 0x7b11fc | 2 | 2 |
| 9 | 0x7b120c | 0x7b1210 | 1 | 1 |
| 10 | 0x7b1200 | 0x7b1208 | 1 | 1 |
| 11 | 0x7b1214 | 0x7b124c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7b10d8\n0x7b110b"]
    BB1["Block 1\n0x7b110c\n0x7b111b"]
    BB2["Block 2\n0x7b111c\n0x7b114b"]
    BB3["Block 3\n0x7b114c\n0x7b11a7"]
    BB4["Block 4\n0x7b11a8\n0x7b11bb"]
    BB5["Block 5\n0x7b11bc\n0x7b11cb"]
    BB6["Block 6\n0x7b11cc\n0x7b11d3"]
    BB7["Block 7\n0x7b11d4\n0x7b11d7"]
    BB8["Block 8\n0x7b11d8\n0x7b11ff"]
    BB9["Block 9\n0x7b1200\n0x7b120b"]
    BB10["Block 10\n0x7b120c\n0x7b1213"]
    BB11["Block 11\n0x7b1214\n0x7b124f"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b10d8 | 0x7b110b | 13 |
| 1 | 0x7b110c | 0x7b111b | 4 |
| 2 | 0x7b111c | 0x7b114b | 12 |
| 3 | 0x7b114c | 0x7b11a7 | 23 |
| 4 | 0x7b11a8 | 0x7b11bb | 5 |
| 5 | 0x7b11bc | 0x7b11cb | 4 |
| 6 | 0x7b11cc | 0x7b11d3 | 2 |
| 7 | 0x7b11d4 | 0x7b11d7 | 1 |
| 8 | 0x7b11d8 | 0x7b11ff | 10 |
| 9 | 0x7b1200 | 0x7b120b | 3 |
| 10 | 0x7b120c | 0x7b1213 | 2 |
| 11 | 0x7b1214 | 0x7b124f | 15 |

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
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDamaged | bool |
| parameter | flags | typedef int32 sdword |
| parameter | bCreateFrame | bool |
| parameter | this | CVehicle * |
| parameter | pParentFrame | RwFrame * |
| parameter | pUpgradeModel | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x100002a9, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x32a4e0, 8) |
| call_arg | callee: (ram, 0x32f970, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31d300, 8) |
| call_arg | callee: (ram, 0x31a940, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| call_arg | callee: (ram, 0x3245e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateReplacementAtomic["CreateReplacementAtomic"]
    AddReplacementUpgrade_caller["AddReplacementUpgrade"]
    AddReplacementUpgrade_caller --> CreateReplacementAtomic
    None_callee[""]
    CreateReplacementAtomic --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    CreateReplacementAtomic -->|"call"| AddRef_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CreateReplacementAtomic -->|"call"| RpClumpAddAtomic_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    CreateReplacementAtomic -->|"call"| RwMatrixUpdate_callee
    SetFrameHierarchyId_callee["SetFrameHierarchyId"]
    CreateReplacementAtomic -->|"call"| SetFrameHierarchyId_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    CreateReplacementAtomic -->|"call"| RwFrameAddChild_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateReplacementAtomic -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    CreateReplacementAtomic -->|"call"| RwFrameDestroy_callee
    SetAtomicId_callee["SetAtomicId"]
    CreateReplacementAtomic -->|"call"| SetAtomicId_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    CreateReplacementAtomic -->|"call"| SetAtomicFlag_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    CreateReplacementAtomic -->|"call"| RpGeometryForAllMaterials_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    CreateReplacementAtomic -->|"call"| SetAtomicRenderCallback_callee
    SetRenderPipelinesCB_callee["SetRenderPipelinesCB"]
    CreateReplacementAtomic -->|"call"| SetRenderPipelinesCB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1128` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x7b1134` | No | Yes | AddRef |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7b1144` | No | Yes | RpClumpAddAtomic |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7b1188` | No | Yes | RwMatrixUpdate |
| `SetFrameHierarchyId` | `CVisibilityPlugins` | `0x32a4e0` | `0x7b1194` | No | Yes | SetFrameHierarchyId |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x7b11a0` | No | Yes | RwFrameAddChild |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x7b11b0` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7b11b8` | No | Yes | RwFrameDestroy |
| `SetAtomicId` | `CVisibilityPlugins` | `0x31d300` | `0x7b11c4` | No | Yes | SetAtomicId |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x7b11dc` | No | Yes | SetAtomicFlag |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7b11f4` | No | Yes | RpGeometryForAllMaterials |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x7b1218` | No | Yes | SetAtomicRenderCallback |
| `SetRenderPipelinesCB` | `CVehicleModelInfo` | `0x3245e0` | `0x7b1224` | No | Yes | SetRenderPipelinesCB |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885b28` | — | — | INDIRECTION | No | Yes |
| `0x907660` | — | — | DATA | No | Yes |
| `0x7b040c` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b043c` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b04b0` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CVehicle::CreateReplacementAtomic | CVehicle | WRITE | Yes | Yes |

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
