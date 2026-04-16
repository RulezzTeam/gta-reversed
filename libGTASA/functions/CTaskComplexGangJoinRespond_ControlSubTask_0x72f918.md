# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGangJoinRespond::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f918` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangJoinRespond` |
| **Class** | `CTaskComplexGangJoinRespond` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x72f918` .. `0x72fa8f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4510
DWARF DIE: f9f41b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f918
 * Qualified namespace: CTaskComplexGangJoinRespond
 * Class / struct (namespace): CTaskComplexGangJoinRespond
 * Signature: CTask * ControlSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexGangJoinRespond * | CTaskComplexGangJoinRespond
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4510
   DWARF DIE: f9f41b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexGangJoinRespond::ControlSubTask(CTaskComplexGangJoinRespond *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool8 bVar3;
  bool bVar4;
  int32 iVar5;
  CPlayerPed *pCVar6;
  CMatrix *pCVar7;
  CVehicle *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector local_30;
  
                    /* Unresolved local var: CVector vDir@[???]
                       Unresolved local var: float fDesiredHeading@[???] */
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_30.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x
  ;
  local_30.super_RwV3d.z = 0.0;
  local_30.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y
  ;
  CVector::Normalise(&local_30);
  fVar10 = CGeneral::GetRadianAngleBetweenPoints
                     (local_30.super_RwV3d.x,local_30.super_RwV3d.y,0.0,0.0);
  fVar10 = CGeneral::LimitRadianAngle(fVar10);
  pPed->m_fDesiredHeading = fVar10;
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  bVar3 = this->m_animsReferenced;
  pCVar8 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar8 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar10 = (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar11 = (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar12 = (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 <= 0.040000003)) {
    bVar4 = CStreaming::IsVeryBusy();
    bVar4 = !bVar4;
  }
  else {
    bVar4 = false;
  }
  if (bVar3 == '\0') {
    if (bVar4) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
      iVar5 = CAnimManager::GetAnimationBlockIndex("gangs");
      if (CAnimManager::ms_aAnimBlocks[iVar5].m_loaded == true) {
        CAnimManager::AddAnimBlockRef(iVar5);
        this->m_animsReferenced = '\x01';
      }
      else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar5 + 0x63e7,8);
      }
    }
  }
  else if (!bVar4) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 blockIndex@[???] */
    iVar5 = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(iVar5);
    this->m_animsReferenced = '\0';
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f918` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72f934` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x72f934` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x72f938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x72f938` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72f938` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72f938` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72f938` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72f938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72f93c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x72f93c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72f93c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72f93c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72f93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72f940` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72f940` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72f940` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72f940` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72f940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72f944` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72f944` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72f944` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72f944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72f948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x72f94c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72f950` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x72f950` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000396, 8), (unique, 0x1000039e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x72f950` | **COPY** | `(unique, 0x10000396, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x72f950` | **COPY** | `(unique, 0x1000039e, 8)` | `(unique, 0x100003a6, 8)` | Direct copy/assignment of a value |
| 29 | `0x72f950` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x72f954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72f958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x72f95c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x72f95c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000386, 8), (unique, 0x1000038e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x72f95c` | **COPY** | `(unique, 0x10000386, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x72f95c` | **COPY** | `(unique, 0x1000038e, 8)` | `(unique, 0x100003ae, 8)` | Direct copy/assignment of a value |
| 36 | `0x72f95c` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x72f960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 38 | `0x72f960` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72f960` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72f960` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72f964` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 42 | `0x72f964` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72f964` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72f964` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72f96c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 46 | `0x72f974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x72f974` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72f974` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72f974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72f978` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x72f978` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72f978` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72f978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72f97c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x72f980` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x72f988` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 57 | `0x72f988` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x72f988` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x72f988` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x72f988` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x72f998` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffd0, 4), (stack, 0xfffffff...` | Direct function call |
| 62 | `0x72f998` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x72f998` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x72f998` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x72f998` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x72f99c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 67 | `0x72f99c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x72f99c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x72f99c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x72f99c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x72f9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x72f9a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x72f9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72f9b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x72f9c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x72f9c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72f9c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 78 | `0x72f9c4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72f9c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x72f9c4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72f9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x72f9c8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72f9c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72f9cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x72f9cc` | **CBRANCH** | `` | `(ram, 0x72fa44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x72f9d0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72f9d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028e, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72f9d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 89 | `0x72f9d4` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x72f9d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x72f9d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 92 | `0x72f9d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x72f9d8` | **CBRANCH** | `` | `(ram, 0x72fa44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x72f9d8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x72f9dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 96 | `0x72f9dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x72f9dc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x72f9dc` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72f9dc` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72f9dc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x72f9dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000029e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72f9dc` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002b6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72f9dc` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72f9dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000356, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x72f9e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x72f9e0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72f9e0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100002c6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x72f9e0` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x72f9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x72f9ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 111 | `0x72f9f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x72f9f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x72f9f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 114 | `0x72f9f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x72f9fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 116 | `0x72f9fc` | **CBRANCH** | `` | `(ram, 0x72fa44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x72fa00` | **COPY** | `(unique, 0x1000009a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x72fa08` | **CBRANCH** | `` | `(ram, 0x72fa7c, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 119 | `0x72fa14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 120 | `0x72fa14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000089, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x72fa14` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000008d, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72fa14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000091, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x72fa14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x72fa14` | **COPY** | `(unique, 0x1000009b, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 125 | `0x72fa20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x72fa28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x72fa28` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72fa28` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x72fa28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x72fa2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 131 | `0x72fa30` | **CBRANCH** | `` | `(ram, 0x72fa6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x72fa34` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 133 | `0x72fa34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x72fa34` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x72fa34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x72fa34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x72fa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 138 | `0x72fa3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x72fa3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x72fa40` | **BRANCH** | `` | `(ram, 0x72fa7c, 1)` | Unconditional jump to target address |
| 141 | `0x72fa44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 142 | `0x72fa44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x72fa44` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x72fa44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x72fa44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x72fa48` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 147 | `0x72fa4c` | **INT_EQUAL** | `(unique, 0x10000088, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 148 | `0x72fa4c` | **CBRANCH** | `` | `(ram, 0x72fa08, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 149 | `0x72fa4c` | **MULTIEQUAL** | `(unique, 0x10000089, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x72fa4c` | **MULTIEQUAL** | `(unique, 0x1000008d, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x72fa4c` | **MULTIEQUAL** | `(unique, 0x10000091, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x72fa4c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x72fa4c` | **MULTIEQUAL** | `(unique, 0x10000098, 1)` | `(unique, 0x3f800, 1), (unique, 0x1000009a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x72fa50` | **CBRANCH** | `` | `(ram, 0x72fa7c, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 155 | `0x72fa50` | **BOOL_NEGATE** | `(unique, 0x10000099, 1)` | `(unique, 0x10000098, 1)` | Boolean NOT (logical negation) |
| 156 | `0x72fa5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 157 | `0x72fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000089, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x72fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000008d, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x72fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000091, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x72fa5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x72fa5c` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 162 | `0x72fa60` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 163 | `0x72fa60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x72fa60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x72fa60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x72fa60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x72fa64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x72fa64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x72fa64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x72fa68` | **BRANCH** | `` | `(ram, 0x72fa7c, 1)` | Unconditional jump to target address |
| 171 | `0x72fa70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 172 | `0x72fa78` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 173 | `0x72fa78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x72fa78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x72fa78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x72fa78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x72fa7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x72fa7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x72fa7c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x72fa7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x72fa8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 182 | `0x72fa8c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 456 | 1169 | 713 |
| pCVar1 | (unique, 0x10000396, 8) | ? | — | 456 | 1249 | 793 |
| pCVar1 | (unique, 0x1000039e, 8) | ? | — | 456 | 1250 | 794 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 455 | 1171 | 716 |
| pCVar2 | (unique, 0x10000386, 8) | ? | — | 455 | 1247 | 792 |
| pCVar2 | (unique, 0x1000038e, 8) | ? | — | 455 | 1248 | 793 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 171 | 358 | 187 |
| this | (register, 0x4000, 8) | ? | — | 1174 | 1179 | 5 |
| bVar4 | (unique, 0x3f800, 1) | ? | — | 1141 | 1148 | 7 |
| bVar4 | (unique, 0x10000098, 1) | ? | — | 253 | 1149 | 896 |
| bVar4 | (unique, 0x1000009a, 1) | ? | — | 1148 | 1150 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 355 | 1141 | 786 |
| iVar5 | (register, 0x4000, 4) | ? | — | 346 | 348 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 263 | 325 | 62 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 24 | 1161 | 1137 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 26 | 1165 | 1139 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 179 | 1223 | 1044 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 28 | 1166 | 1138 |
| fVar10 | (register, 0x5000, 4) | ? | — | 154 | 156 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 156 | 158 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 197 | 226 | 29 |
| fVar11 | (register, 0x5020, 4) | ? | — | 203 | 221 | 18 |
| fVar12 | (register, 0x5040, 4) | ? | — | 209 | 228 | 19 |
| local_30 | (unique, 0x10000089, 4) | ? | — | 1024 | 1120 | 96 |
| local_30 | (register, 0x5000, 4) | ? | — | 98 | 1020 | 922 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 154 | 1021 | 867 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1021 | 1022 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1022 | 1120 | 98 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1026 | 1028 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1028 | 1028 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1023 | 1120 | 97 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1024 | 1025 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1025 | 1025 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1027 | 1027 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 1159 | 1173 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangJoinRespond * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGangJoinRespond * | (register, 0x4000, 8) |
| pCVar6 | CPlayerPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72f950 | PTRSUB@0x72f960, PTRSUB@0x72f974 |
| pCVar2 | (unique, 0x3b500, 8) | 0x72f95c | PTRSUB@0x72f964, PTRSUB@0x72f978 |
| bVar4 | (unique, 0x10000098, 1) | 0x72fa4c | BOOL_NEGATE@0x72fa50, CBRANCH@0x72fa08 |
| local_30 | (unique, 0x10000089, 4) | 0x72fa4c | INDIRECT@0x72fa5c, INDIRECT@0x72fa14 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 88

## Decompiler AST

Nodes: 384 | Edges: 383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f918 | — |
| block_1 | BlockNode | B1 | 0x72f950 | — |
| block_2 | BlockNode | B2 | 0x72f950 | — |
| block_3 | BlockNode | B3 | 0x72f95c | — |
| block_4 | BlockNode | B4 | 0x72f95c | — |
| block_5 | BlockNode | B5 | 0x72f9d0 | — |
| block_6 | BlockNode | B6 | 0x72f9dc | — |
| block_7 | BlockNode | B7 | 0x72fa00 | — |
| block_8 | BlockNode | B8 | 0x72fa44 | — |
| block_9 | BlockNode | B9 | 0x72fa4c | — |
| block_10 | BlockNode | B10 | 0x72fa50 | — |
| block_11 | BlockNode | B11 | 0x72fa54 | — |
| block_12 | BlockNode | B12 | 0x72fa08 | — |
| block_13 | BlockNode | B13 | 0x72fa0c | — |
| block_14 | BlockNode | B14 | 0x72fa6c | — |
| block_15 | BlockNode | B15 | 0x72fa34 | — |
| block_16 | BlockNode | B16 | 0x72fa7c | — |
| stmt_0 | StmtNode | assignment | 0x72f918 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x72f934 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x72f934 | 2 |
| expr_5 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | load | 0x72f938 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72f938 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72f938 | 5 |
| expr_11 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72f938 | 6 |
| expr_13 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72f938 | 7 |
| expr_15 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72f938 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d6, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x72f93c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72f93c | 10 |
| expr_21 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72f93c | 11 |
| expr_23 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72f93c | 12 |
| expr_25 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72f93c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72f940 | 14 |
| expr_29 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72f940 | 15 |
| expr_31 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72f940 | 16 |
| expr_33 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72f940 | 17 |
| expr_35 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72f940 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72f944 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72f944 | 20 |
| expr_41 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72f944 | 21 |
| expr_43 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72f944 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72f948 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72f94c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x72f950 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x72f950 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000396, 8), (unique, 0x1000039e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72f950 | 27 |
| expr_55 | ExprNode | (unique, 0x10000396, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72f950 | 28 |
| expr_57 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100003a6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72f950 | 29 |
| expr_59 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72f954 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72f958 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x72f95c | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x72f95c | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72f95c | 34 |
| expr_69 | ExprNode | (unique, 0x10000386, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72f95c | 35 |
| expr_71 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72f95c | 36 |
| expr_73 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x72f960 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72f960 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72f960 | 39 |
| expr_79 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72f960 | 40 |
| expr_81 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x72f964 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72f964 | 42 |
| expr_85 | ExprNode | (unique, 0x10000123, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72f964 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72f964 | 44 |
| expr_89 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72f96c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | load | 0x72f974 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72f974 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72f974 | 48 |
| expr_97 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72f974 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x72f978 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72f978 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72f978 | 52 |
| expr_105 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72f978 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72f97c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x72f980 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | call | 0x72f988 | 56 |
| expr_113 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72f988 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x72f988 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0x80, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x72f988 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x72f988 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | call | 0x72f998 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (stack, 0xffffffffffffffd0, 4), (st... | — | — |
| stmt_124 | StmtNode | assignment | 0x72f998 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x72f998 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x72f998 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x72f998 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9a, 4) | — | — |
| stmt_132 | StmtNode | call | 0x72f99c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x72f99c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x72f99c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x9c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x72f99c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x72f99c | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | store | 0x72f9a0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x72f9a0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72f9a0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72f9b0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_150 | StmtNode | load | 0x72f9c0 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72f9c0 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_154 | StmtNode | load | 0x72f9c4 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72f9c4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72f9c4 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x72f9c4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x72f9c8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72f9c8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72f9c8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x708, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72f9cc | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x72f9cc | 85 |
| expr_171 | ExprNode | None (ram, 0x72fa44, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x72f9d0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72f9d0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028e, 8), (const, 0x584, 8) | — | — |
| stmt_176 | StmtNode | load | 0x72f9d4 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72f9d4 | 89 |
| expr_179 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72f9d8 | 90 |
| expr_181 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x72f9d8 | 91 |
| expr_183 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x72f9d8 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x72f9d8 | 93 |
| expr_187 | ExprNode | None (ram, 0x72fa44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x72f9d8 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | load | 0x72f9dc | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_192 | StmtNode | load | 0x72f9dc | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72f9dc | 97 |
| expr_195 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72f9dc | 98 |
| expr_197 | ExprNode | (unique, 0x100002ae, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72f9dc | 99 |
| expr_199 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72f9dc | 100 |
| expr_201 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72f9dc | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000029e, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72f9dc | 102 |
| expr_205 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002b6, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72f9dc | 103 |
| expr_207 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72f9dc | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000356, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x72f9e0 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72f9e0 | 106 |
| expr_213 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72f9e0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100002c6, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72f9e0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72f9e0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000366, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72f9ec | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72f9f0 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x72f9f0 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x72f9f4 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x72f9f4 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x72f9fc | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x72f9fc | 116 |
| expr_233 | ExprNode | None (ram, 0x72fa44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x72fa00 | 117 |
| expr_235 | ExprNode | (unique, 0x1000009a, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x72fa08 | 118 |
| expr_237 | ExprNode | None (ram, 0x72fa7c, 1), (unique, 0x10000098, 1) | — | — |
| stmt_238 | StmtNode | call | 0x72fa14 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72fa14 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x10000089, 4), (const, 0x107, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x72fa14 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x1000008d, 4), (const, 0x107, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72fa14 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000091, 4), (const, 0x107, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x72fa14 | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x107, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x72fa14 | 124 |
| expr_249 | ExprNode | (unique, 0x1000009b, 8) (const, 0x8608c0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72fa20 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | load | 0x72fa28 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72fa28 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72fa28 | 128 |
| expr_257 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000ab, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x72fa28 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018b, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72fa2c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x72fa30 | 131 |
| expr_263 | ExprNode | None (ram, 0x72fa6c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | call | 0x72fa34 | 132 |
| expr_265 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x72fa34 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x124, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x72fa34 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x124, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x72fa34 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x124, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x72fa34 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x124, 4) | — | — |
| stmt_274 | StmtNode | store | 0x72fa3c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x72fa3c | 138 |
| expr_277 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x128, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x72fa3c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x72fa40 | 140 |
| expr_281 | ExprNode | None (ram, 0x72fa7c, 1) | — | — |
| stmt_282 | StmtNode | call | 0x72fa44 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72fa44 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x163, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x72fa44 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x163, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x72fa44 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x163, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x72fa44 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x163, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x72fa48 | 146 |
| expr_293 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x72fa4c | 147 |
| expr_295 | ExprNode | (unique, 0x10000088, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x72fa4c | 148 |
| expr_297 | ExprNode | None (ram, 0x72fa08, 1), (unique, 0x10000088, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x72fa4c | 149 |
| expr_299 | ExprNode | (unique, 0x10000089, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x72fa4c | 150 |
| expr_301 | ExprNode | (unique, 0x1000008d, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x72fa4c | 151 |
| expr_303 | ExprNode | (unique, 0x10000091, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x72fa4c | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x72fa4c | 153 |
| expr_307 | ExprNode | (unique, 0x10000098, 1) (unique, 0x3f800, 1), (unique, 0x1000009a, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x72fa50 | 154 |
| expr_309 | ExprNode | None (ram, 0x72fa7c, 1), (unique, 0x10000099, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x72fa50 | 155 |
| expr_311 | ExprNode | (unique, 0x10000099, 1) (unique, 0x10000098, 1) | — | — |
| stmt_312 | StmtNode | call | 0x72fa5c | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72fa5c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x10000089, 4), (const, 0x15a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x72fa5c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x1000008d, 4), (const, 0x15a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x72fa5c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000091, 4), (const, 0x15a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x72fa5c | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x72fa5c | 161 |
| expr_323 | ExprNode | (unique, 0x100000a3, 8) (const, 0x8608c0, 8) | — | — |
| stmt_324 | StmtNode | call | 0x72fa60 | 162 |
| expr_325 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x72fa60 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x15c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x72fa60 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x15c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x72fa60 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x15c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x72fa60 | 166 |
| expr_333 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15c, 4) | — | — |
| stmt_334 | StmtNode | store | 0x72fa64 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x72fa64 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x160, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x72fa64 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x72fa68 | 170 |
| expr_341 | ExprNode | None (ram, 0x72fa7c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x72fa70 | 171 |
| expr_343 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_344 | StmtNode | call | 0x72fa78 | 172 |
| expr_345 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x72fa78 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x14b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x72fa78 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x14b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x72fa78 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x72fa78 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14b, 4) | — | — |
| stmt_354 | StmtNode | load | 0x72fa7c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x72fa7c | 178 |
| expr_357 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_358 | StmtNode | assignment | 0x72fa7c | 179 |
| expr_359 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x72fa7c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | return | 0x72fa8c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x72fa8c | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f918 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x72f934 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x72f934 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18, 4) | inferred |
| 3 | 0x72f938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x72f938 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72f938 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72f938 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72f938 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72f938 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d6, 8), (const, 0x18, 8) | inferred |
| 9 | 0x72f93c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x72f93c | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72f93c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72f93c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72f93c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x18, 8) | inferred |
| 14 | 0x72f940 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72f940 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72f940 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72f940 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72f940 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 19 | 0x72f944 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72f944 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72f944 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72f944 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 23 | 0x72f948 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72f94c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x72f950 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x72f950 | (unique, 0x3b500, 8) = phi((unique, 0x10000396, 8), (unique, 0x1000039e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000396, 8), (unique, 0x1000039e, 8) | inferred |
| 27 | 0x72f950 | (unique, 0x10000396, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000396, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x72f950 | (unique, 0x1000039e, 8) = copy((unique, 0x100003a6, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100003a6, 8) | inferred |
| 29 | 0x72f950 | (unique, 0x100003a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a6, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x72f954 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 31 | 0x72f958 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72f95c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x72f95c | (unique, 0x3b500, 8) = phi((unique, 0x10000386, 8), (unique, 0x1000038e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | inferred |
| 34 | 0x72f95c | (unique, 0x10000386, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000386, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x72f95c | (unique, 0x1000038e, 8) = copy((unique, 0x100003ae, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100003ae, 8) | inferred |
| 36 | 0x72f95c | (unique, 0x100003ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ae, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x72f960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 38 | 0x72f960 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72f960 | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72f960 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72f964 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 42 | 0x72f964 | (unique, 0x10000123, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72f964 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72f964 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72f96c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x72f974 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x72f974 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72f974 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72f974 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | inferred |
| 50 | 0x72f978 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x72f978 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x72f978 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x72f978 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 54 | 0x72f97c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x72f980 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x72f988 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 57 | 0x72f988 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x80, 4) | inferred |
| 58 | 0x72f988 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0x80, 4) | inferred |
| 59 | 0x72f988 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 60 | 0x72f988 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x80, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x80, 4) | inferred |
| 61 | 0x72f998 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd4, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffd0, 4), (stack, 0xfffff... | inferred |
| 62 | 0x72f998 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4) | inferred |
| 63 | 0x72f998 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4) | inferred |
| 64 | 0x72f998 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | inferred |
| 65 | 0x72f998 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9a, 4) | inferred |
| 66 | 0x72f99c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 67 | 0x72f99c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x9c, 4) | inferred |
| 68 | 0x72f99c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x9c, 4) | inferred |
| 69 | 0x72f99c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | inferred |
| 70 | 0x72f99c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9c, 4) | inferred |
| 71 | 0x72f9a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 72 | 0x72f9a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9e, 4) | inferred |
| 73 | 0x72f9a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 74 | 0x72f9b0 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 75 | 0x72f9c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x72f9c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 77 | 0x72f9c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 78 | 0x72f9c4 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 79 | 0x72f9c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 80 | 0x72f9c4 | (unique, 0x1000020b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 81 | 0x72f9c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x72f9c8 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x72f9c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x708, 8) | inferred |
| 84 | 0x72f9cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72f9cc | if ((unique, 0x31600, 1)) goto (ram, 0x72fa44, 1) |  | (ram, 0x72fa44, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x72f9d0 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x72f9d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028e, 8), (const, 0x584, 8) | inferred |
| 88 | 0x72f9d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 89 | 0x72f9d4 | (unique, 0x100003b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b6, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x72f9d8 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 91 | 0x72f9d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 92 | 0x72f9d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x72f9d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x72fa44, 1) |  | (ram, 0x72fa44, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x72f9d8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 95 | 0x72f9dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 96 | 0x72f9dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x72f9dc | (unique, 0x1000029e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x72f9dc | (unique, 0x100002ae, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72f9dc | (unique, 0x100002b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x72f9dc | (unique, 0x10000316, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 101 | 0x72f9dc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029e, 8), (const, 0x68, 8) | inferred |
| 102 | 0x72f9dc | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x68, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002b6, 8), (const, 0x68, 8) | inferred |
| 103 | 0x72f9dc | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 104 | 0x72f9dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000356, 8), (const, 0x4, 8) | inferred |
| 105 | 0x72f9e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x72f9e0 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x72f9e0 | (unique, 0x10000336, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x68, 8)) | (unique, 0x10000336, 8) | (unique, 0x100002c6, 8), (const, 0x68, 8) | inferred |
| 108 | 0x72f9e0 | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 109 | 0x72f9e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 110 | 0x72f9ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x72f9f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x72f9f0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x72f9f4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x72f9f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x72f9fc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 116 | 0x72f9fc | if ((unique, 0x2b00, 1)) goto (ram, 0x72fa44, 1) |  | (ram, 0x72fa44, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x72fa00 | (unique, 0x1000009a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000009a, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x72fa08 | if ((unique, 0x10000098, 1)) goto (ram, 0x72fa7c, 1) |  | (ram, 0x72fa7c, 1), (unique, 0x10000098, 1) | inferred |
| 119 | 0x72fa14 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000009b, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000009b, 8) | inferred |
| 120 | 0x72fa14 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x10000089, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x10000089, 4), (const, 0x107, 4) | inferred |
| 121 | 0x72fa14 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x1000008d, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x1000008d, 4), (const, 0x107, 4) | inferred |
| 122 | 0x72fa14 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000091, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000091, 4), (const, 0x107, 4) | inferred |
| 123 | 0x72fa14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x107, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x107, 4) | inferred |
| 124 | 0x72fa14 | (unique, 0x1000009b, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000009b, 8) | (const, 0x8608c0, 8) | inferred |
| 125 | 0x72fa20 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 126 | 0x72fa28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x72fa28 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 128 | 0x72fa28 | (unique, 0x1000018b, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 129 | 0x72fa28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018b, 8), (const, 0x10, 8) | inferred |
| 130 | 0x72fa2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 131 | 0x72fa30 | if ((register, 0x108, 1)) goto (ram, 0x72fa6c, 1) |  | (ram, 0x72fa6c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x72fa34 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x72fa34 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x124, 4) | inferred |
| 134 | 0x72fa34 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x124, 4) | inferred |
| 135 | 0x72fa34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x124, 4) | inferred |
| 136 | 0x72fa34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x124, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x124, 4) | inferred |
| 137 | 0x72fa3c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 138 | 0x72fa3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x128, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x128, 4) | inferred |
| 139 | 0x72fa3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 140 | 0x72fa40 | branch((ram, 0x72fa7c, 1)) |  | (ram, 0x72fa7c, 1) | inferred |
| 141 | 0x72fa44 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 142 | 0x72fa44 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x163, 4) | inferred |
| 143 | 0x72fa44 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x163, 4) | inferred |
| 144 | 0x72fa44 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x163, 4) | inferred |
| 145 | 0x72fa44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x163, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x163, 4) | inferred |
| 146 | 0x72fa48 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 147 | 0x72fa4c | (unique, 0x10000088, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000088, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 148 | 0x72fa4c | if ((unique, 0x10000088, 1)) goto (ram, 0x72fa08, 1) |  | (ram, 0x72fa08, 1), (unique, 0x10000088, 1) | inferred |
| 149 | 0x72fa4c | (unique, 0x10000089, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x10000089, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 150 | 0x72fa4c | (unique, 0x1000008d, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (unique, 0x1000008d, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 151 | 0x72fa4c | (unique, 0x10000091, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000091, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 152 | 0x72fa4c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 153 | 0x72fa4c | (unique, 0x10000098, 1) = phi((unique, 0x3f800, 1), (unique, 0x1000009a, 1)) | (unique, 0x10000098, 1) | (unique, 0x3f800, 1), (unique, 0x1000009a, 1) | inferred |
| 154 | 0x72fa50 | if ((unique, 0x10000099, 1)) goto (ram, 0x72fa7c, 1) |  | (ram, 0x72fa7c, 1), (unique, 0x10000099, 1) | inferred |
| 155 | 0x72fa50 | (unique, 0x10000099, 1) = bool_negate((unique, 0x10000098, 1)) | (unique, 0x10000099, 1) | (unique, 0x10000098, 1) | inferred |
| 156 | 0x72fa5c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000a3, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000a3, 8) | inferred |
| 157 | 0x72fa5c | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x10000089, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x10000089, 4), (const, 0x15a, 4) | inferred |
| 158 | 0x72fa5c | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x1000008d, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x1000008d, 4), (const, 0x15a, 4) | inferred |
| 159 | 0x72fa5c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000091, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000091, 4), (const, 0x15a, 4) | inferred |
| 160 | 0x72fa5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15a, 4) | inferred |
| 161 | 0x72fa5c | (unique, 0x100000a3, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x100000a3, 8) | (const, 0x8608c0, 8) | inferred |
| 162 | 0x72fa60 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 163 | 0x72fa60 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x15c, 4) | inferred |
| 164 | 0x72fa60 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x15c, 4) | inferred |
| 165 | 0x72fa60 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x15c, 4) | inferred |
| 166 | 0x72fa60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15c, 4) | inferred |
| 167 | 0x72fa64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 168 | 0x72fa64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x160, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x160, 4) | inferred |
| 169 | 0x72fa64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 170 | 0x72fa68 | branch((ram, 0x72fa7c, 1)) |  | (ram, 0x72fa7c, 1) | inferred |
| 171 | 0x72fa70 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 172 | 0x72fa78 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 173 | 0x72fa78 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x14b, 4) | inferred |
| 174 | 0x72fa78 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x14b, 4) | inferred |
| 175 | 0x72fa78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4) | inferred |
| 176 | 0x72fa78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14b, 4) | inferred |
| 177 | 0x72fa7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x72fa7c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 179 | 0x72fa7c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x72fa7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x10, 8) | inferred |
| 181 | 0x72fa8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x72fa8c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x72f918\n0x72f950"]
    BB1["Block 1\n0x72f950\n0x72f950"]
    BB2["Block 2\n0x72f950\n0x72f95c"]
    BB3["Block 3\n0x72f95c\n0x72f95c"]
    BB4["Block 4\n0x72f95c\n0x72f9cc"]
    BB5["Block 5\n0x72f9d0\n0x72f9d8"]
    BB6["Block 6\n0x72f9dc\n0x72f9fc"]
    BB7["Block 7\n0x72fa00\n0x72fa04"]
    BB8["Block 8\n0x72fa44\n0x72fa4c"]
    BB9["Block 9\n0x72fa4c\n0x72fa4c"]
    BB10["Block 10\n0x72fa50\n0x72fa50"]
    BB11["Block 11\n0x72fa54\n0x72fa68"]
    BB12["Block 12\n0x72fa08\n0x72fa08"]
    BB13["Block 13\n0x72fa0c\n0x72fa30"]
    BB14["Block 14\n0x72fa6c\n0x72fa78"]
    BB15["Block 15\n0x72fa34\n0x72fa40"]
    BB16["Block 16\n0x72fa7c\n0x72fa8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f918 | 0x72f950 | 0 | 2 |
| 1 | 0x72f950 | 0x72f950 | 1 | 1 |
| 2 | 0x72f950 | 0x72f95c | 2 | 2 |
| 3 | 0x72f95c | 0x72f95c | 1 | 1 |
| 4 | 0x72f95c | 0x72f9cc | 2 | 2 |
| 5 | 0x72f9d0 | 0x72f9d8 | 1 | 2 |
| 6 | 0x72f9dc | 0x72f9fc | 1 | 2 |
| 7 | 0x72fa00 | 0x72fa04 | 1 | 1 |
| 8 | 0x72fa44 | 0x72fa4c | 3 | 1 |
| 9 | 0x72fa4c | 0x72fa4c | 2 | 2 |
| 10 | 0x72fa50 | 0x72fa50 | 1 | 2 |
| 11 | 0x72fa54 | 0x72fa68 | 1 | 1 |
| 12 | 0x72fa08 | 0x72fa08 | 1 | 2 |
| 13 | 0x72fa0c | 0x72fa30 | 1 | 2 |
| 14 | 0x72fa6c | 0x72fa78 | 1 | 1 |
| 15 | 0x72fa34 | 0x72fa40 | 1 | 1 |
| 16 | 0x72fa7c | 0x72fa8c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x72f918\n0x72f9cf"]
    BB1["Block 1\n0x72f9d0\n0x72f9db"]
    BB2["Block 2\n0x72f9dc\n0x72f9ff"]
    BB3["Block 3\n0x72fa00\n0x72fa07"]
    BB4["Block 4\n0x72fa08\n0x72fa0b"]
    BB5["Block 5\n0x72fa0c\n0x72fa33"]
    BB6["Block 6\n0x72fa34\n0x72fa43"]
    BB7["Block 7\n0x72fa44\n0x72fa4f"]
    BB8["Block 8\n0x72fa50\n0x72fa53"]
    BB9["Block 9\n0x72fa54\n0x72fa6b"]
    BB10["Block 10\n0x72fa6c\n0x72fa7b"]
    BB11["Block 11\n0x72fa7c\n0x72fa8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f918 | 0x72f9cf | 46 |
| 1 | 0x72f9d0 | 0x72f9db | 3 |
| 2 | 0x72f9dc | 0x72f9ff | 9 |
| 3 | 0x72fa00 | 0x72fa07 | 2 |
| 4 | 0x72fa08 | 0x72fa0b | 1 |
| 5 | 0x72fa0c | 0x72fa33 | 10 |
| 6 | 0x72fa34 | 0x72fa43 | 4 |
| 7 | 0x72fa44 | 0x72fa4f | 3 |
| 8 | 0x72fa50 | 0x72fa53 | 1 |
| 9 | 0x72fa54 | 0x72fa6b | 6 |
| 10 | 0x72fa6c | 0x72fa7b | 4 |
| 11 | 0x72fa7c | 0x72fa8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 9 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangJoinRespond * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    FindPlayerPed_callee["FindPlayerPed"]
    ControlSubTask -->|"call"| FindPlayerPed_callee
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ControlSubTask -->|"call"| LimitRadianAngle_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    IsVeryBusy_callee["IsVeryBusy"]
    ControlSubTask -->|"call"| IsVeryBusy_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ControlSubTask -->|"call"| RemoveAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x72f934` | No | Yes | FindPlayerPed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x72f988` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x72f998` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72f99c` | No | Yes | LimitRadianAngle |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72fa14` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x72fa34` | No | Yes | AddAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72fa44` | No | Yes | IsVeryBusy |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72fa5c` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72fa60` | No | Yes | RemoveAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x72fa78` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882670` | — | — | INDIRECTION | No | Yes |
| `0x8f96e0` | — | — | DATA | No | Yes |
| `0x938d58` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangJoinRespond`

```mermaid
classDiagram
    class CTaskComplexGangJoinRespond {
        CTaskComplex super_CTaskComplex
        bool8 m_response
        bool8 m_animsReferenced
        int32 m_attempts
        CTaskComplexGangJoinRespond()
        CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ce8`
