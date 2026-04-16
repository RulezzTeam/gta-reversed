# Function: `RcbanditCheck1CarWheels`

> **Qualified Name:** `CAutomobile::RcbanditCheck1CarWheels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e578` |
| **Signature** | `bool16 RcbanditCheck1CarWheels(CAutomobile * this, CPtrList * list)` |
| **Return Type** | `typedef bool16 word` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x77e578` .. `0x77e79b` |

## Function Metadata

**Comment:**

Automobile.cpp:9743
DWARF DIE: 10bdd29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool16 RcbanditCheck1CarWheels(CAutomobile * this, CPtrList * list)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e578
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool16 RcbanditCheck1CarWheels(CAutomobile * this, CPtrList * list)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TestSphereBox @ 0x327bc0 | CCollision
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAutomobile * | CAutomobile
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
 * TYPE: CColModel * | CColModel
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CPtrList * | CPtrList
 * TYPE: /DWARF/ColSphere.h/CSphere
pack()
Structure CSphere {
   0   CVector   12   m_vecCentre   ""
   12   | /DWARF/ColSphere.h/CSphere
pack()
Structure CSphere {
   0   CVector   12   m_vecCentre   ""
   12   float   4   m_fRadius   ""
}
Length: 16 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9743
   DWARF DIE: 10bdd29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool16 RcbanditCheck1CarWheels(CAutomobile * this, CPtrList * list) */

bool16 __thiscall CAutomobile::RcbanditCheck1CarWheels(CAutomobile *this,CPtrList *list)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CAutomobile *pCVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CColModel *box;
  CVehicleModelInfo *this_00;
  CPtrNode *pCVar9;
  CVector CVar10;
  CVector local_b8;
  CSphere local_a8;
  CVector CStack_90;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CAutomobile * pCar@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector WheelOffset@[???]
                       Unresolved local var: CColSphere WheelSphere@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar9 = list->m_pHead;
  box = CModelInfo::ms_modelInfoPtrs
        [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel;
  if (((RcbanditCheck1CarWheels(CPtrList&)::matW2B & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&RcbanditCheck1CarWheels(CPtrList&)::matW2B), iVar5 != 0)) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    RcbanditCheck1CarWheels::matW2B.m_pRwMat = (RwMatrix *)0x0;
    RcbanditCheck1CarWheels::matW2B.m_owner = 0;
    __cxa_atexit(CMatrix::~CMatrix,&RcbanditCheck1CarWheels::matW2B,&__dso_handle);
    __cxa_guard_release(&RcbanditCheck1CarWheels(CPtrList&)::matW2B);
  }
  if (pCVar9 != (CPtrNode *)0x0) {
    do {
      pCVar3 = pCVar9->m_pVoid;
      pCVar9 = pCVar9->m_pNext;
      if ((((pCVar3 != this) && ((pCVar3->super_CVehicle).m_baseVehicleType == 0)) &&
          (lVar6 = (long)(pCVar3->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex,
          lVar6 != 0x1b9)) &&
         ((pCVar3->super_CVehicle).super_CPhysical.super_CEntity.m_nScanCode !=
          CWorld::ms_nCurrentScanCode)) {
        (pCVar3->super_CVehicle).super_CPhysical.super_CEntity.m_nScanCode =
             CWorld::ms_nCurrentScanCode;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar3->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
        pCVar2 = &(pCVar3->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                  m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        if ((ABS((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x) < 10.0)
           && (ABS((pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) < 10.0
              )) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          this_00 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[lVar6];
          lVar6 = 0;
          do {
            if ((pCVar3->m_aRatioHistory[lVar6] < 1.0) ||
               (((byte)(pCVar3->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x10
               )) {
              CVehicleModelInfo::GetWheelPosn(this_00,(int32)lVar6,&CStack_90,false);
              pCVar7 = Invert((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                              m_pMat,&RcbanditCheck1CarWheels::matW2B);
              CMatrix::operator=(&RcbanditCheck1CarWheels::matW2B,pCVar7);
              CVar10 = operator*((pCVar3->super_CVehicle).super_CPhysical.super_CEntity.
                                 super_CPlaceable.m_pMat,&CStack_90);
              local_b8.super_RwV3d.z = CVar10.super_RwV3d.z;
              local_b8.super_RwV3d.y = CVar10.super_RwV3d.y;
              local_b8.super_RwV3d.x = CVar10.super_RwV3d.x;
              CVar10 = operator*(&RcbanditCheck1CarWheels::matW2B,&local_b8);
              local_a8.m_vecCentre.super_RwV3d.z = CVar10.super_RwV3d.z;
              local_a8.m_vecCentre.super_RwV3d.y = CVar10.super_RwV3d.y;
              local_a8.m_vecCentre.super_RwV3d.x = CVar10.super_RwV3d.x;
              local_a8.m_fRadius = this_00->m_wheelScale * 0.25;
              bVar4 = CCollision::TestSphereBox(&local_a8,(CBox *)box);
              if (bVar4) {
                return 1;
              }
            }
            bVar4 = lVar6 < 3;
            lVar6 = lVar6 + 1;
          } while (bVar4);
        }
      }
    } while (pCVar9 != (CPtrNode *)0x0);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e5a8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x77e5a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x77e5a8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77e5a8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77e5a8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77e5a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000037a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77e5b0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 7 | `0x77e5b0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77e5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x77e5b4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77e5b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x77e5c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x77e5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77e5c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x77e5c8` | **CBRANCH** | `` | `(ram, 0x77e60c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x77e5c8` | **INT_AND** | `(unique, 0x100000b2, 1)` | `(ram, 0xda20a8, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x77e5d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000102, 8)` | Direct function call |
| 17 | `0x77e5d4` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x77e5d4` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x77e5d4` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x77e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x77e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x77e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x77e5d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x77e5d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x77e5d4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xda20a8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x77e5d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x77e5d8` | **CBRANCH** | `` | `(ram, 0x77e60c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x77e5e4` | **COPY** | `(ram, 0xda2098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x77e5e8` | **COPY** | `(ram, 0xda20a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x77e5fc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000c2, 8), (unique, 0x100000e2, 8),...` | Direct function call |
| 34 | `0x77e5fc` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x77e5fc` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x77e5fc` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x77e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x77e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x77e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x77e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x77e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x77e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x77e5fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x77e5fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x77e5fc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77e5fc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77e5fc` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xda2058, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x77e608` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000010a, 8)` | Direct function call |
| 49 | `0x77e608` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77e608` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77e608` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77e608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77e608` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x77e608` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x77e608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x77e608` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x77e608` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x77e608` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x77e608` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x77e608` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xda20a8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77e60c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x77e60c` | **CBRANCH** | `` | `(ram, 0x77e768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x77e60c` | **MULTIEQUAL** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x77e60c` | **MULTIEQUAL** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x77e60c` | **MULTIEQUAL** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x77e60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x77e60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x77e60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x77e60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x77e60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x77e60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x77e60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x77e60c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x77e61c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77e61c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x77e61c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77e61c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77e61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x77e630` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 80 | `0x77e630` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 81 | `0x77e630` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x77e630` | **MULTIEQUAL** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (ram, 0xda2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x77e630` | **MULTIEQUAL** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (ram, 0xda20a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x77e630` | **MULTIEQUAL** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (ram, 0xda20a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x77e630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x77e630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x77e630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x77e630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x77e630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x77e630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x77e630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x77e630` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x77e630` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x77e630` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x77e634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 96 | `0x77e638` | **CBRANCH** | `` | `(ram, 0x77e764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x77e63c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x77e63c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77e63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77e640` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x77e640` | **CBRANCH** | `` | `(ram, 0x77e764, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x77e644` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x77e644` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x77e644` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x77e644` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77e644` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77e644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x77e648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1b9, 8)` | Integer inequality comparison (!=) |
| 109 | `0x77e64c` | **CBRANCH** | `` | `(ram, 0x77e764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x77e650` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x77e650` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77e650` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x77e650` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77e650` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003aa, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77e658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 116 | `0x77e65c` | **CBRANCH** | `` | `(ram, 0x77e764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x77e660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 118 | `0x77e660` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x77e660` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x77e660` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x77e660` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x77e660` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x77e660` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x77e660` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77e660` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ba, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77e664` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x77e664` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x77e664` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x77e664` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x77e664` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x77e664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x77e668` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x77e668` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x77e668` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x77e668` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x77e668` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x77e668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x77e66c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x77e66c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x77e66c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x77e66c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x77e66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x77e670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x77e674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x77e678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x77e67c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x77e67c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000512, 8), (unique, 0x1000051a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x77e67c` | **COPY** | `(unique, 0x10000512, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x77e67c` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000532, 8)` | Direct copy/assignment of a value |
| 150 | `0x77e67c` | **CAST** | `(unique, 0x10000532, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x77e680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x77e684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x77e684` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000502, 8), (unique, 0x1000050a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x77e684` | **COPY** | `(unique, 0x10000502, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 155 | `0x77e684` | **COPY** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000053a, 8)` | Direct copy/assignment of a value |
| 156 | `0x77e684` | **CAST** | `(unique, 0x1000053a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 157 | `0x77e688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 158 | `0x77e688` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x77e688` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x77e688` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x77e68c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 162 | `0x77e68c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x77e68c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x77e68c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x77e690` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 166 | `0x77e694` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 167 | `0x77e698` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 168 | `0x77e69c` | **CBRANCH** | `` | `(ram, 0x77e764, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x77e6a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x77e6a0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x77e6a0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x77e6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000322, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x77e6a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x77e6a4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x77e6a4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x77e6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x77e6a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 178 | `0x77e6ac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 179 | `0x77e6b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 180 | `0x77e6b4` | **CBRANCH** | `` | `(ram, 0x77e764, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x77e6c0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x77e6c8` | **LOAD** | `(unique, 0x10000542, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x77e6c8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x77e6c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x77e6c8` | **COPY** | `(unique, 0x10000522, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 186 | `0x77e6c8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000542, 8)` | Type cast without changing bit representation |
| 187 | `0x77e6cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 188 | `0x77e6cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000522, 8), (unique, 0x1000052a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x77e6cc` | **MULTIEQUAL** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (ram, 0xda2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x77e6cc` | **MULTIEQUAL** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (ram, 0xda20a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x77e6cc` | **MULTIEQUAL** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (ram, 0xda20a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x77e6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x77e6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x77e6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x77e6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x77e6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x77e6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x77e6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x77e6cc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x77e6cc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x48400, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x77e6cc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000021a, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x77e6d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 203 | `0x77e6d4` | **CBRANCH** | `` | `(ram, 0x77e6e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 204 | `0x77e6d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x77e6d8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x77e6d8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x77e6d8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x77e6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x77e6dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000054a, 1), (const, 0xf8, 1)` | Bitwise AND |
| 210 | `0x77e6dc` | **CAST** | `(unique, 0x1000054a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 211 | `0x77e6e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 212 | `0x77e6e4` | **CBRANCH** | `` | `(ram, 0x77e758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x77e6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x77e6f8` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40b8, 8), (unique, 0x100000a2, 4), (...` | Direct function call |
| 215 | `0x77e6f8` | **SUBPIECE** | `(unique, 0x100000a2, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x77e6f8` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x77e6f8` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x77e6f8` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x77e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x77e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x77e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x77e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x77e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x77e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x77e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x77e6f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x77e6fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x77e6fc` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x77e6fc` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x77e6fc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77e6fc` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x77e6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x77e704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 234 | `0x77e704` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x77e704` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x77e704` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x77e704` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x77e704` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x77e704` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x77e704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x77e704` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x77e704` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x77e704` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x77e704` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x77e704` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xda2058, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x77e710` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x100000f2, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x77e710` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x77e710` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x77e710` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x77e710` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x77e710` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x77e710` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x77e710` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x77e710` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x77e710` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x77e710` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x77e710` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x77e710` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xda2058, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x77e714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x77e714` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x77e714` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x77e714` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x77e714` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x77e714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x77e718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x77e71c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 267 | `0x77e71c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x77e71c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x77e71c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x77e71c` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x77e71c` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x77e71c` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x77e71c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x77e71c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x77e71c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x77e71c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x77e71c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x77e71c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x77e71c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x77e71c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x77e720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x77e730` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100000fa, 8), (unique, 0x23700, 8)` | Direct function call |
| 283 | `0x77e730` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x77e730` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x77e730` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x77e730` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x77e730` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x77e730` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x77e730` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x77e730` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x77e730` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x77e730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x77e730` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x77e730` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x77e730` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x77e730` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x77e730` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xda2058, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x77e73c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x77e73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x77e740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x77e748` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 302 | `0x77e750` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327bc0, 8), (unique, 0x23700, 8), (unique, 0x1000054b, 8)` | Direct function call |
| 303 | `0x77e750` | **INDIRECT** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x77e750` | **INDIRECT** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x77e750` | **INDIRECT** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x77e750` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x77e750` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x77e750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x77e750` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x77e750` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x77e750` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x77e750` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x77e750` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x77e750` | **CAST** | `(unique, 0x1000054b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 315 | `0x77e754` | **CBRANCH** | `` | `(ram, 0x77e794, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 316 | `0x77e758` | **MULTIEQUAL** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (ram, 0xda2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x77e758` | **MULTIEQUAL** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (ram, 0xda20a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x77e758` | **MULTIEQUAL** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (ram, 0xda20a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x77e758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x77e758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x77e758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x77e758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x77e758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x77e758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x77e758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x77e758` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x77e75c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 328 | `0x77e760` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 329 | `0x77e760` | **CBRANCH** | `` | `(ram, 0x77e6cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 330 | `0x77e760` | **COPY** | `(unique, 0x1000052a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 331 | `0x77e764` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 332 | `0x77e764` | **CBRANCH** | `` | `(ram, 0x77e630, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 333 | `0x77e764` | **MULTIEQUAL** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x77e764` | **MULTIEQUAL** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x77e764` | **MULTIEQUAL** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x77e764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x77e764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x77e764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x77e764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x77e764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x77e764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x77e764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x77e764` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x77e768` | **MULTIEQUAL** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8), (ram, 0xda2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x77e768` | **MULTIEQUAL** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4), (ram, 0xda20a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x77e768` | **MULTIEQUAL** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1), (ram, 0xda20a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x77e768` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x77e76c` | **COPY** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8)` | Direct copy/assignment of a value |
| 349 | `0x77e76c` | **COPY** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4)` | Direct copy/assignment of a value |
| 350 | `0x77e76c` | **COPY** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1)` | Direct copy/assignment of a value |
| 351 | `0x77e76c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 352 | `0x77e790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 353 | `0x77e790` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 354 | `0x77e790` | **COPY** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8)` | Direct copy/assignment of a value |
| 355 | `0x77e790` | **COPY** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4)` | Direct copy/assignment of a value |
| 356 | `0x77e790` | **COPY** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1)` | Direct copy/assignment of a value |
| 357 | `0x77e790` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 358 | `0x77e790` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 359 | `0x77e790` | **COPY** | `(ram, 0xda2098, 8)` | `(ram, 0xda2098, 8)` | Direct copy/assignment of a value |
| 360 | `0x77e790` | **COPY** | `(ram, 0xda20a0, 4)` | `(ram, 0xda20a0, 4)` | Direct copy/assignment of a value |
| 361 | `0x77e790` | **COPY** | `(ram, 0xda20a8, 1)` | `(ram, 0xda20a8, 1)` | Direct copy/assignment of a value |
| 362 | `0x77e790` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 363 | `0x77e790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (register, 0x4000, 4) | ? | — | 90 | 91 | 1 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 498 | 499 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 475 | 480 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 415 | 419 | 4 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 220 | 2065 | 1845 |
| lVar6 | (unique, 0x10000522, 8) | ? | — | 1173 | 2184 | 1011 |
| lVar6 | (unique, 0x1000052a, 8) | ? | — | 1173 | 2185 | 1012 |
| lVar6 | (register, 0x4040, 8) | ? | — | 188 | 2074 | 1886 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 494 | 2113 | 1619 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 767 | 2069 | 1302 |
| pCVar1 | (unique, 0x10000512, 8) | ? | — | 767 | 2182 | 1415 |
| pCVar1 | (unique, 0x1000051a, 8) | ? | — | 767 | 2183 | 1416 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 166 | 2083 | 1917 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 764 | 2071 | 1307 |
| pCVar2 | (unique, 0x10000502, 8) | ? | — | 764 | 2180 | 1416 |
| pCVar2 | (unique, 0x1000050a, 8) | ? | — | 764 | 2181 | 1417 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 430 | 588 | 158 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 446 | 592 | 146 |
| box | (register, 0x40a0, 8) | ? | — | 73 | 2190 | 2117 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 222 | 2066 | 1844 |
| pCVar9 | (unique, 0x48700, 8) | ? | — | 168 | 1187 | 1019 |
| pCVar9 | (register, 0x40c8, 8) | ? | — | 1187 | 2050 | 863 |
| pCVar9 | (register, 0x40c8, 8) | ? | — | 58 | 1187 | 1129 |
| this_00 | (register, 0x40b8, 8) | ? | — | 410 | 2188 | 1778 |
| this | (register, 0x4000, 8) | ? | — | 175 | 2081 | 1906 |
| list | (register, 0x4008, 8) | ? | — | 2045 | 2045 | 0 |
| local_a8 | (register, 0x5000, 4) | ? | — | 592 | 1697 | 1105 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1689 | 1704 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1689 | 1704 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1690 | 1691 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1691 | 1704 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1703 | 1704 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1700 | 1703 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1692 | 1701 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1692 | 1693 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1693 | 1694 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1694 | 1695 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1695 | 1696 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1696 | 1696 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1697 | 1698 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1698 | 1701 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1700 | 1703 | 3 |
| local_b8 | (register, 0x5000, 4) | ? | — | 588 | 1648 | 1060 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1641 | 1656 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1641 | 1656 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1642 | 1643 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1643 | 1656 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1655 | 1656 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1652 | 1655 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1644 | 1653 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1644 | 1645 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1645 | 1646 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1646 | 1647 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1647 | 1647 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1648 | 1649 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1649 | 1650 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1650 | 1653 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1652 | 1655 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| list | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40b0, 8) | 0x77e6cc | PTRADD@0x77e6cc, SUBPIECE@0x77e6f8, INT_ADD@0x77e75c, INT_SLESS@0x77e760 |
| pCVar1 | (unique, 0x3b500, 8) | 0x77e67c | PTRSUB@0x77e688, PTRSUB@0x77e6a0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x77e684 | PTRSUB@0x77e68c, PTRSUB@0x77e6a4 |
| pCVar9 | (register, 0x40c8, 8) | 0x77e630 | PTRSUB@0x77e630, PTRSUB@0x77e630 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x77e60c | MULTIEQUAL@0x77e630 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x77e630 | MULTIEQUAL@0x77e6cc, MULTIEQUAL@0x77e764, MULTIEQUAL@0x77e764, MULTIEQUAL@0x77e764, MUL... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x77e6cc | INDIRECT@0x77e6f8, MULTIEQUAL@0x77e758 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x77e758 | MULTIEQUAL@0x77e6cc, MULTIEQUAL@0x77e764 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x77e764 | MULTIEQUAL@0x77e630 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x77e60c | MULTIEQUAL@0x77e630 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x77e630 | MULTIEQUAL@0x77e6cc, MULTIEQUAL@0x77e764, MULTIEQUAL@0x77e764, MULTIEQUAL@0x77e764, MUL... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x77e6cc | INDIRECT@0x77e6f8, MULTIEQUAL@0x77e758 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x77e758 | MULTIEQUAL@0x77e6cc, MULTIEQUAL@0x77e764 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x77e764 | MULTIEQUAL@0x77e630 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 159

## Decompiler AST

Nodes: 752 | Edges: 751

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e578 | — |
| block_1 | BlockNode | B1 | 0x77e5cc | — |
| block_2 | BlockNode | B2 | 0x77e5dc | — |
| block_3 | BlockNode | B3 | 0x77e60c | — |
| block_4 | BlockNode | B4 | 0x77e610 | — |
| block_5 | BlockNode | B5 | 0x77e630 | — |
| block_6 | BlockNode | B6 | 0x77e63c | — |
| block_7 | BlockNode | B7 | 0x77e644 | — |
| block_8 | BlockNode | B8 | 0x77e650 | — |
| block_9 | BlockNode | B9 | 0x77e660 | — |
| block_10 | BlockNode | B10 | 0x77e67c | — |
| block_11 | BlockNode | B11 | 0x77e67c | — |
| block_12 | BlockNode | B12 | 0x77e684 | — |
| block_13 | BlockNode | B13 | 0x77e684 | — |
| block_14 | BlockNode | B14 | 0x77e6a0 | — |
| block_15 | BlockNode | B15 | 0x77e6b8 | — |
| block_16 | BlockNode | B16 | 0x77e6cc | — |
| block_17 | BlockNode | B17 | 0x77e6d8 | — |
| block_18 | BlockNode | B18 | 0x77e6e8 | — |
| block_19 | BlockNode | B19 | 0x77e76c | — |
| block_20 | BlockNode | B20 | 0x77e758 | — |
| block_21 | BlockNode | B21 | 0x77e764 | — |
| block_22 | BlockNode | B22 | 0x77e768 | — |
| stmt_0 | StmtNode | load | 0x77e5a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77e5a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x77e5a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77e5a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77e5a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77e5a8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000037a, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x77e5b0 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e5b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x77e5b4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77e5b4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77e5b4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x77e5c0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77e5c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77e5c8 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b2, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x77e5c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x77e60c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x77e5c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 1) (ram, 0xda20a8, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | call | 0x77e5d4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000102, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77e5d4 | 17 |
| expr_35 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (const, 0x5a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x77e5d4 | 18 |
| expr_37 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77e5d4 | 19 |
| expr_39 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x77e5d4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77e5d4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77e5d4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77e5d4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77e5d4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77e5d4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77e5d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x77e5d4 | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x77e5d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xda20a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77e5d8 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x77e5d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x77e60c, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x77e5e4 | 31 |
| expr_63 | ExprNode | (ram, 0xda2098, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77e5e8 | 32 |
| expr_65 | ExprNode | (ram, 0xda20a0, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x77e5fc | 33 |
| expr_67 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100000c2, 8), (unique, 0x100000e2, 8), (u... | — | — |
| stmt_68 | StmtNode | assignment | 0x77e5fc | 34 |
| expr_69 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (const, 0x77, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x77e5fc | 35 |
| expr_71 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (const, 0x77, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x77e5fc | 36 |
| expr_73 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (const, 0x77, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x77e5fc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x77e5fc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x77e5fc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77e5fc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x77, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x77e5fc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77e5fc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x77, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77e5fc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x77e5fc | 44 |
| expr_89 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77e5fc | 45 |
| expr_91 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0x637438, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77e5fc | 46 |
| expr_93 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77e5fc | 47 |
| expr_95 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xda2058, 8) | — | — |
| stmt_96 | StmtNode | call | 0x77e608 | 48 |
| expr_97 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77e608 | 49 |
| expr_99 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (const, 0x81, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77e608 | 50 |
| expr_101 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (const, 0x81, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77e608 | 51 |
| expr_103 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (const, 0x81, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77e608 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x81, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77e608 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77e608 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x81, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x77e608 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x77e608 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x81, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x77e608 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x81, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x77e608 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x81, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77e608 | 59 |
| expr_119 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x81, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77e608 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xda20a8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77e60c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x77e60c | 62 |
| expr_125 | ExprNode | None (ram, 0x77e768, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x77e60c | 63 |
| expr_127 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77e60c | 64 |
| expr_129 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x77e60c | 65 |
| expr_131 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x77e60c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x77e60c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x77e60c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x77e60c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x77e60c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x77e60c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x77e60c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x77e60c | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x77e61c | 74 |
| expr_149 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77e61c | 75 |
| expr_151 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77e61c | 76 |
| expr_153 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77e61c | 77 |
| expr_155 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77e61c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x77e630 | 79 |
| expr_159 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_160 | StmtNode | load | 0x77e630 | 80 |
| expr_161 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x77e630 | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x48700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77e630 | 82 |
| expr_165 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (ram, 0xda2098, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77e630 | 83 |
| expr_167 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x77e630 | 84 |
| expr_169 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x77e630 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x77e630 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x77e630 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x77e630 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x77e630 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x77e630 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x77e630 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x77e630 | 92 |
| expr_185 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x77e630 | 93 |
| expr_187 | ExprNode | (unique, 0x10000142, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77e630 | 94 |
| expr_189 | ExprNode | (unique, 0x48500, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77e634 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x77e638 | 96 |
| expr_193 | ExprNode | None (ram, 0x77e764, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | load | 0x77e63c | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77e63c | 98 |
| expr_197 | ExprNode | (unique, 0x10000152, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77e63c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8), (const, 0x734, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77e640 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x77e640 | 101 |
| expr_203 | ExprNode | None (ram, 0x77e764, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | load | 0x77e644 | 102 |
| expr_205 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x77e644 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x77e644 | 104 |
| expr_209 | ExprNode | (unique, 0x10000162, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77e644 | 105 |
| expr_211 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77e644 | 106 |
| expr_213 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77e644 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000039a, 8), (const, 0x32, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77e648 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x1b9, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x77e64c | 109 |
| expr_219 | ExprNode | None (ram, 0x77e764, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x77e650 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77e650 | 111 |
| expr_223 | ExprNode | (unique, 0x10000172, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77e650 | 112 |
| expr_225 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77e650 | 113 |
| expr_227 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77e650 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003aa, 8), (const, 0x48, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77e658 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x77e65c | 116 |
| expr_233 | ExprNode | None (ram, 0x77e764, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | store | 0x77e660 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x77e660 | 118 |
| expr_237 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (const, 0xda, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x77e660 | 119 |
| expr_239 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (const, 0xda, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x77e660 | 120 |
| expr_241 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (const, 0xda, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x77e660 | 121 |
| expr_243 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xda, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x77e660 | 122 |
| expr_245 | ExprNode | (unique, 0x10000182, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x77e660 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x77e660 | 124 |
| expr_249 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77e660 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003ba, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | load | 0x77e664 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x77e664 | 127 |
| expr_255 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77e664 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77e664 | 129 |
| expr_259 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x77e664 | 130 |
| expr_261 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x77e664 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047a, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | load | 0x77e668 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x77e668 | 133 |
| expr_267 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x77e668 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77e668 | 135 |
| expr_271 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x77e668 | 136 |
| expr_273 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x77e668 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000048a, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77e66c | 138 |
| expr_277 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x77e66c | 139 |
| expr_279 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x77e66c | 140 |
| expr_281 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x77e66c | 141 |
| expr_283 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x77e66c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049a, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x77e670 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x77e674 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x77e678 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x77e67c | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x77e67c | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000512, 8), (unique, 0x1000051a, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77e67c | 148 |
| expr_297 | ExprNode | (unique, 0x10000512, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x77e67c | 149 |
| expr_299 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000532, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x77e67c | 150 |
| expr_301 | ExprNode | (unique, 0x10000532, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x77e680 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x77e684 | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x77e684 | 153 |
| expr_307 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000502, 8), (unique, 0x1000050a, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77e684 | 154 |
| expr_309 | ExprNode | (unique, 0x10000502, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x77e684 | 155 |
| expr_311 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000053a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x77e684 | 156 |
| expr_313 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | load | 0x77e688 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003fa, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x77e688 | 158 |
| expr_317 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x77e688 | 159 |
| expr_319 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x77e688 | 160 |
| expr_321 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x77e68c | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000402, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x77e68c | 162 |
| expr_325 | ExprNode | (unique, 0x100001da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x77e68c | 163 |
| expr_327 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x77e68c | 164 |
| expr_329 | ExprNode | (unique, 0x10000402, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x77e690 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x77e694 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x77e698 | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x77e69c | 168 |
| expr_337 | ExprNode | None (ram, 0x77e764, 1), (register, 0x100, 1) | — | — |
| stmt_338 | StmtNode | load | 0x77e6a0 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77e6a0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x77e6a0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x77e6a0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000322, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | load | 0x77e6a4 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x77e6a4 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x77e6a4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x77e6a4 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000332, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x77e6a8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77e6ac | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x77e6b0 | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x77e6b4 | 180 |
| expr_361 | ExprNode | None (ram, 0x77e764, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x77e6c0 | 181 |
| expr_363 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x77e6c8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000542, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x77e6c8 | 183 |
| expr_367 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x77e6c8 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x77e6c8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000522, 8) (register, 0x40b0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x77e6c8 | 186 |
| expr_373 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000542, 8) | — | — |
| stmt_374 | StmtNode | load | 0x77e6cc | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x77e6cc | 188 |
| expr_377 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000522, 8), (unique, 0x1000052a, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x77e6cc | 189 |
| expr_379 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (ram, 0xda2098, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x77e6cc | 190 |
| expr_381 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x77e6cc | 191 |
| expr_383 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x77e6cc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x77e6cc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x77e6cc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x77e6cc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x77e6cc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x77e6cc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x77e6cc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x77e6cc | 199 |
| expr_399 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x77e6cc | 200 |
| expr_401 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x48400, 8), (const, 0xa00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x77e6cc | 201 |
| expr_403 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000021a, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_404 | StmtNode | assignment | 0x77e6d0 | 202 |
| expr_405 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x77e6d4 | 203 |
| expr_407 | ExprNode | None (ram, 0x77e6e8, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | load | 0x77e6d8 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x77e6d8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x77e6d8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x77e6d8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x77e6d8 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041a, 8), (const, 0x5a, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x77e6dc | 209 |
| expr_419 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000054a, 1), (const, 0xf8, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x77e6dc | 210 |
| expr_421 | ExprNode | (unique, 0x1000054a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x77e6e0 | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x77e6e4 | 212 |
| expr_425 | ExprNode | None (ram, 0x77e758, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x77e6e8 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_428 | StmtNode | call | 0x77e6f8 | 214 |
| expr_429 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40b8, 8), (unique, 0x100000a2, 4), (uni... | — | — |
| stmt_430 | StmtNode | assignment | 0x77e6f8 | 215 |
| expr_431 | ExprNode | (unique, 0x100000a2, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x77e6f8 | 216 |
| expr_433 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (const, 0x19a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x77e6f8 | 217 |
| expr_435 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (const, 0x19a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x77e6f8 | 218 |
| expr_437 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (const, 0x19a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x77e6f8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x19a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x77e6f8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x77e6f8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x19a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x77e6f8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x77e6f8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x77e6f8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x19a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x77e6f8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x77e6f8 | 226 |
| expr_453 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x19a, 4) | — | — |
| stmt_454 | StmtNode | load | 0x77e6fc | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x77e6fc | 228 |
| expr_457 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x77e6fc | 229 |
| expr_459 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x77e6fc | 230 |
| expr_461 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x77e6fc | 231 |
| expr_463 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x77e6fc | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b2, 8), (const, 0x18, 8) | — | — |
| stmt_466 | StmtNode | call | 0x77e704 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_468 | StmtNode | assignment | 0x77e704 | 234 |
| expr_469 | ExprNode | (ram, 0xda2098, 8) (ram, 0xda2098, 8), (const, 0x19f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x77e704 | 235 |
| expr_471 | ExprNode | (ram, 0xda20a0, 4) (ram, 0xda20a0, 4), (const, 0x19f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x77e704 | 236 |
| expr_473 | ExprNode | (ram, 0xda20a8, 1) (ram, 0xda20a8, 1), (const, 0x19f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x77e704 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x19f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e5a8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x77e5a8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x77e5a8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77e5a8 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77e5a8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77e5a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000037a, 8), (const, 0x32, 8) | inferred |
| 6 | 0x77e5b0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 7 | 0x77e5b0 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x77e5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x77e5b4 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x77e5b4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x77e5c0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x77e5c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x77e5c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b2, 1), (const, 0x0, 1) | inferred |
| 14 | 0x77e5c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x77e60c, 1) |  | (ram, 0x77e60c, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x77e5c8 | (unique, 0x100000b2, 1) = int_and((ram, 0xda20a8, 1), (const, 0x1, 1)) | (unique, 0x100000b2, 1) | (ram, 0xda20a8, 1), (const, 0x1, 1) | inferred |
| 16 | 0x77e5d4 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000102, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000102, 8) | inferred |
| 17 | 0x77e5d4 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x5a, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x5a, 4) | inferred |
| 18 | 0x77e5d4 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x5a, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x5a, 4) | inferred |
| 19 | 0x77e5d4 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x5a, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x5a, 4) | inferred |
| 20 | 0x77e5d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x77e5d4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4) | inferred |
| 22 | 0x77e5d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5a, 4) | inferred |
| 23 | 0x77e5d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | inferred |
| 24 | 0x77e5d4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x77e5d4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x77e5d4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x77e5d4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5a, 4) | inferred |
| 28 | 0x77e5d4 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xda20a8, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xda20a8, 8) | inferred |
| 29 | 0x77e5d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x77e5d8 | if ((unique, 0x31500, 1)) goto (ram, 0x77e60c, 1) |  | (ram, 0x77e60c, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x77e5e4 | (ram, 0xda2098, 8) = copy((const, 0x0, 8)) | (ram, 0xda2098, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x77e5e8 | (ram, 0xda20a0, 4) = copy((const, 0x0, 4)) | (ram, 0xda20a0, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x77e5fc | (ram, 0x326810, 8)((unique, 0x100000c2, 8), (unique, 0x100000e2, 8), (unique, 0x100000ca, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000c2, 8), (unique, 0x100000e2, 8... | inferred |
| 34 | 0x77e5fc | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x77, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x77, 4) | inferred |
| 35 | 0x77e5fc | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x77, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x77, 4) | inferred |
| 36 | 0x77e5fc | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x77, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x77, 4) | inferred |
| 37 | 0x77e5fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x77, 4) | inferred |
| 38 | 0x77e5fc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x77, 4) | inferred |
| 39 | 0x77e5fc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x77, 4) | inferred |
| 40 | 0x77e5fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x77, 4) | inferred |
| 41 | 0x77e5fc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x77, 4) | inferred |
| 42 | 0x77e5fc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x77, 4) | inferred |
| 43 | 0x77e5fc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x77, 4) | inferred |
| 44 | 0x77e5fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x77, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x77, 4) | inferred |
| 45 | 0x77e5fc | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 46 | 0x77e5fc | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 47 | 0x77e5fc | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xda2058, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xda2058, 8) | inferred |
| 48 | 0x77e608 | (ram, 0x32b5b0, 8)((unique, 0x1000010a, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000010a, 8) | inferred |
| 49 | 0x77e608 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x81, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x81, 4) | inferred |
| 50 | 0x77e608 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x81, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x81, 4) | inferred |
| 51 | 0x77e608 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x81, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x81, 4) | inferred |
| 52 | 0x77e608 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x81, 4) | inferred |
| 53 | 0x77e608 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x81, 4) | inferred |
| 54 | 0x77e608 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x81, 4) | inferred |
| 55 | 0x77e608 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x81, 4) | inferred |
| 56 | 0x77e608 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x81, 4) | inferred |
| 57 | 0x77e608 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x81, 4) | inferred |
| 58 | 0x77e608 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x81, 4) | inferred |
| 59 | 0x77e608 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x81, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x81, 4) | inferred |
| 60 | 0x77e608 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xda20a8, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xda20a8, 8) | inferred |
| 61 | 0x77e60c | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x77e60c | if ((unique, 0x31600, 1)) goto (ram, 0x77e768, 1) |  | (ram, 0x77e768, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x77e60c | (ram, 0xda2098, 8) = phi((ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8) | inferred |
| 64 | 0x77e60c | (ram, 0xda20a0, 4) = phi((ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | inferred |
| 65 | 0x77e60c | (ram, 0xda20a8, 1) = phi((ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | inferred |
| 66 | 0x77e60c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 67 | 0x77e60c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 68 | 0x77e60c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 69 | 0x77e60c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 70 | 0x77e60c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 71 | 0x77e60c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 72 | 0x77e60c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 73 | 0x77e60c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 74 | 0x77e61c | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x77e61c | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 76 | 0x77e61c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77e61c | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 78 | 0x77e61c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 79 | 0x77e630 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 80 | 0x77e630 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 81 | 0x77e630 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x48700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x48700, 8) | inferred |
| 82 | 0x77e630 | (ram, 0xda2098, 8) = phi((ram, 0xda2098, 8), (ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (ram, 0xda2098, 8) | inferred |
| 83 | 0x77e630 | (ram, 0xda20a0, 4) = phi((ram, 0xda20a0, 4), (ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | inferred |
| 84 | 0x77e630 | (ram, 0xda20a8, 1) = phi((ram, 0xda20a8, 1), (ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | inferred |
| 85 | 0x77e630 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 86 | 0x77e630 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 87 | 0x77e630 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 88 | 0x77e630 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 89 | 0x77e630 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 90 | 0x77e630 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 91 | 0x77e630 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 92 | 0x77e630 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 93 | 0x77e630 | (unique, 0x10000142, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x77e630 | (unique, 0x48500, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 95 | 0x77e634 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x77e638 | if ((register, 0x108, 1)) goto (ram, 0x77e764, 1) |  | (ram, 0x77e764, 1), (register, 0x108, 1) | inferred |
| 97 | 0x77e63c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x77e63c | (unique, 0x10000152, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 99 | 0x77e63c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8), (const, 0x734, 8) | inferred |
| 100 | 0x77e640 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x77e640 | if ((unique, 0x31300, 1)) goto (ram, 0x77e764, 1) |  | (ram, 0x77e764, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x77e644 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x77e644 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 104 | 0x77e644 | (unique, 0x10000162, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 105 | 0x77e644 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 106 | 0x77e644 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 107 | 0x77e644 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039a, 8), (const, 0x32, 8) | inferred |
| 108 | 0x77e648 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x1b9, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x1b9, 8) | inferred |
| 109 | 0x77e64c | if ((register, 0x108, 1)) goto (ram, 0x77e764, 1) |  | (ram, 0x77e764, 1), (register, 0x108, 1) | inferred |
| 110 | 0x77e650 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x77e650 | (unique, 0x10000172, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 112 | 0x77e650 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 113 | 0x77e650 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 114 | 0x77e650 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003aa, 8), (const, 0x48, 8) | inferred |
| 115 | 0x77e658 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 116 | 0x77e65c | if ((register, 0x108, 1)) goto (ram, 0x77e764, 1) |  | (ram, 0x77e764, 1), (register, 0x108, 1) | inferred |
| 117 | 0x77e660 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 118 | 0x77e660 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0xda, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0xda, 4) | inferred |
| 119 | 0x77e660 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0xda, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0xda, 4) | inferred |
| 120 | 0x77e660 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0xda, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0xda, 4) | inferred |
| 121 | 0x77e660 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xda, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xda, 4) | inferred |
| 122 | 0x77e660 | (unique, 0x10000182, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 123 | 0x77e660 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 124 | 0x77e660 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 125 | 0x77e660 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ba, 8), (const, 0x48, 8) | inferred |
| 126 | 0x77e664 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x77e664 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x77e664 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 129 | 0x77e664 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 130 | 0x77e664 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 131 | 0x77e664 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047a, 8), (const, 0x18, 8) | inferred |
| 132 | 0x77e668 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x77e668 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 134 | 0x77e668 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 135 | 0x77e668 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 136 | 0x77e668 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 137 | 0x77e668 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048a, 8), (const, 0x18, 8) | inferred |
| 138 | 0x77e66c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 139 | 0x77e66c | (unique, 0x10000302, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 140 | 0x77e66c | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 141 | 0x77e66c | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 142 | 0x77e66c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049a, 8), (const, 0x8, 8) | inferred |
| 143 | 0x77e670 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 144 | 0x77e674 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 145 | 0x77e678 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 146 | 0x77e67c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x77e67c | (unique, 0x3b500, 8) = phi((unique, 0x10000512, 8), (unique, 0x1000051a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000512, 8), (unique, 0x1000051a, 8) | inferred |
| 148 | 0x77e67c | (unique, 0x10000512, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000512, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x77e67c | (unique, 0x1000051a, 8) = copy((unique, 0x10000532, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000532, 8) | inferred |
| 150 | 0x77e67c | (unique, 0x10000532, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000532, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x77e680 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 152 | 0x77e684 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 153 | 0x77e684 | (unique, 0x3b500, 8) = phi((unique, 0x10000502, 8), (unique, 0x1000050a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000502, 8), (unique, 0x1000050a, 8) | inferred |
| 154 | 0x77e684 | (unique, 0x10000502, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000502, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x77e684 | (unique, 0x1000050a, 8) = copy((unique, 0x1000053a, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000053a, 8) | inferred |
| 156 | 0x77e684 | (unique, 0x1000053a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053a, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x77e688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003fa, 8) | exact |
| 158 | 0x77e688 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x77e688 | (unique, 0x10000312, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 160 | 0x77e688 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 161 | 0x77e68c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 162 | 0x77e68c | (unique, 0x100001da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 163 | 0x77e68c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 164 | 0x77e68c | (unique, 0x10000402, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 165 | 0x77e690 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x77e694 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 167 | 0x77e698 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 168 | 0x77e69c | if ((register, 0x100, 1)) goto (ram, 0x77e764, 1) |  | (ram, 0x77e764, 1), (register, 0x100, 1) | inferred |
| 169 | 0x77e6a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x77e6a0 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x77e6a0 | (unique, 0x10000322, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 172 | 0x77e6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000322, 8), (const, 0x4, 8) | inferred |
| 173 | 0x77e6a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x77e6a4 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x77e6a4 | (unique, 0x10000332, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 176 | 0x77e6a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x4, 8) | inferred |
| 177 | 0x77e6a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x77e6ac | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x77e6b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 180 | 0x77e6b4 | if ((register, 0x100, 1)) goto (ram, 0x77e764, 1) |  | (ram, 0x77e764, 1), (register, 0x100, 1) | inferred |
| 181 | 0x77e6c0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x77e6c8 | (unique, 0x10000542, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000542, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x77e6c8 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 184 | 0x77e6c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 185 | 0x77e6c8 | (unique, 0x10000522, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000522, 8) | (register, 0x40b0, 8) | inferred |
| 186 | 0x77e6c8 | (register, 0x40b8, 8) = cast((unique, 0x10000542, 8)) | (register, 0x40b8, 8) | (unique, 0x10000542, 8) | inferred |
| 187 | 0x77e6cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 188 | 0x77e6cc | (register, 0x40b0, 8) = phi((unique, 0x10000522, 8), (unique, 0x1000052a, 8)) | (register, 0x40b0, 8) | (unique, 0x10000522, 8), (unique, 0x1000052a, 8) | inferred |
| 189 | 0x77e6cc | (ram, 0xda2098, 8) = phi((ram, 0xda2098, 8), (ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (ram, 0xda2098, 8) | inferred |
| 190 | 0x77e6cc | (ram, 0xda20a0, 4) = phi((ram, 0xda20a0, 4), (ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | inferred |
| 191 | 0x77e6cc | (ram, 0xda20a8, 1) = phi((ram, 0xda20a8, 1), (ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | inferred |
| 192 | 0x77e6cc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 193 | 0x77e6cc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 194 | 0x77e6cc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 195 | 0x77e6cc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 196 | 0x77e6cc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 197 | 0x77e6cc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 198 | 0x77e6cc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 199 | 0x77e6cc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 200 | 0x77e6cc | (unique, 0x1000021a, 8) = ptrsub((unique, 0x48400, 8), (const, 0xa00, 8)) | (unique, 0x1000021a, 8) | (unique, 0x48400, 8), (const, 0xa00, 8) | inferred |
| 201 | 0x77e6cc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000021a, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000021a, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 202 | 0x77e6d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 203 | 0x77e6d4 | if ((register, 0x100, 1)) goto (ram, 0x77e6e8, 1) |  | (ram, 0x77e6e8, 1), (register, 0x100, 1) | inferred |
| 204 | 0x77e6d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x77e6d8 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 206 | 0x77e6d8 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 207 | 0x77e6d8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 208 | 0x77e6d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041a, 8), (const, 0x5a, 8) | inferred |
| 209 | 0x77e6dc | (unique, 0x24300, 1) = int_and((unique, 0x1000054a, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000054a, 1), (const, 0xf8, 1) | inferred |
| 210 | 0x77e6dc | (unique, 0x1000054a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000054a, 1) | (unique, 0x4a100, 1) | inferred |
| 211 | 0x77e6e0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 212 | 0x77e6e4 | if ((register, 0x108, 1)) goto (ram, 0x77e758, 1) |  | (ram, 0x77e758, 1), (register, 0x108, 1) | inferred |
| 213 | 0x77e6e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 214 | 0x77e6f8 | (ram, 0x31dfc0, 8)((register, 0x40b8, 8), (unique, 0x100000a2, 4), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40b8, 8), (unique, 0x100000a2, 4),... | inferred |
| 215 | 0x77e6f8 | (unique, 0x100000a2, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 216 | 0x77e6f8 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x19a, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x19a, 4) | inferred |
| 217 | 0x77e6f8 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x19a, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x19a, 4) | inferred |
| 218 | 0x77e6f8 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x19a, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x19a, 4) | inferred |
| 219 | 0x77e6f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19a, 4) | inferred |
| 220 | 0x77e6f8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x19a, 4) | inferred |
| 221 | 0x77e6f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19a, 4) | inferred |
| 222 | 0x77e6f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | inferred |
| 223 | 0x77e6f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x19a, 4) | inferred |
| 224 | 0x77e6f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19a, 4) | inferred |
| 225 | 0x77e6f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19a, 4) | inferred |
| 226 | 0x77e6f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x19a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x19a, 4) | inferred |
| 227 | 0x77e6fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x77e6fc | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x77e6fc | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 230 | 0x77e6fc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 231 | 0x77e6fc | (unique, 0x100004b2, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 232 | 0x77e6fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8), (const, 0x18, 8) | inferred |
| 233 | 0x77e704 | (register, 0x4000, 8) = (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x100000ea, 8)) | (register, 0x4000, 8) | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x100000ea, 8) | inferred |
| 234 | 0x77e704 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x19f, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x19f, 4) | inferred |
| 235 | 0x77e704 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x19f, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x19f, 4) | inferred |
| 236 | 0x77e704 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x19f, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x19f, 4) | inferred |
| 237 | 0x77e704 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19f, 4) | inferred |
| 238 | 0x77e704 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x19f, 4) | inferred |
| 239 | 0x77e704 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19f, 4) | inferred |
| 240 | 0x77e704 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19f, 4) | inferred |
| 241 | 0x77e704 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x19f, 4) | inferred |
| 242 | 0x77e704 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19f, 4) | inferred |
| 243 | 0x77e704 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19f, 4) | inferred |
| 244 | 0x77e704 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x19f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x19f, 4) | inferred |
| 245 | 0x77e704 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xda2058, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xda2058, 8) | inferred |
| 246 | 0x77e710 | (ram, 0x323730, 8)((unique, 0x100000f2, 8), (register, 0x4000, 8)) |  | (ram, 0x323730, 8), (unique, 0x100000f2, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x77e710 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x1a3, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x1a3, 4) | inferred |
| 248 | 0x77e710 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x1a3, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x1a3, 4) | inferred |
| 249 | 0x77e710 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x1a3, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x1a3, 4) | inferred |
| 250 | 0x77e710 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a3, 4) | inferred |
| 251 | 0x77e710 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1a3, 4) | inferred |
| 252 | 0x77e710 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a3, 4) | inferred |
| 253 | 0x77e710 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a3, 4) | inferred |
| 254 | 0x77e710 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1a3, 4) | inferred |
| 255 | 0x77e710 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a3, 4) | inferred |
| 256 | 0x77e710 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a3, 4) | inferred |
| 257 | 0x77e710 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a3, 4) | inferred |
| 258 | 0x77e710 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xda2058, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xda2058, 8) | inferred |
| 259 | 0x77e714 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x77e714 | (unique, 0x10000252, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 261 | 0x77e714 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 262 | 0x77e714 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 263 | 0x77e714 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 264 | 0x77e714 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c2, 8), (const, 0x18, 8) | inferred |
| 265 | 0x77e718 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 266 | 0x77e71c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 267 | 0x77e71c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 268 | 0x77e71c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 269 | 0x77e71c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 270 | 0x77e71c | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x1ae, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x1ae, 4) | inferred |
| 271 | 0x77e71c | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x1ae, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x1ae, 4) | inferred |
| 272 | 0x77e71c | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x1ae, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x1ae, 4) | inferred |
| 273 | 0x77e71c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4) | inferred |
| 274 | 0x77e71c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1ae, 4) | inferred |
| 275 | 0x77e71c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ae, 4) | inferred |
| 276 | 0x77e71c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ae, 4) | inferred |
| 277 | 0x77e71c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1ae, 4) | inferred |
| 278 | 0x77e71c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ae, 4) | inferred |
| 279 | 0x77e71c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ae, 4) | inferred |
| 280 | 0x77e71c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ae, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ae, 4) | inferred |
| 281 | 0x77e720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 282 | 0x77e730 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x100000fa, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x100000fa, 8), (unique, 0x23700, 8) | inferred |
| 283 | 0x77e730 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 284 | 0x77e730 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 285 | 0x77e730 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 286 | 0x77e730 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x1be, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x1be, 4) | inferred |
| 287 | 0x77e730 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x1be, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x1be, 4) | inferred |
| 288 | 0x77e730 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x1be, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x1be, 4) | inferred |
| 289 | 0x77e730 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x1be, 4) | inferred |
| 290 | 0x77e730 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5020, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4), (const, 0x1be, 4) | inferred |
| 291 | 0x77e730 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5040, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4), (const, 0x1be, 4) | inferred |
| 292 | 0x77e730 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1be, 4) | inferred |
| 293 | 0x77e730 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1be, 4) | inferred |
| 294 | 0x77e730 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1be, 4) | inferred |
| 295 | 0x77e730 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1be, 4) | inferred |
| 296 | 0x77e730 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1be, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1be, 4) | inferred |
| 297 | 0x77e730 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xda2058, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xda2058, 8) | inferred |
| 298 | 0x77e73c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x77e73c | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x70, 8) | inferred |
| 300 | 0x77e740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 301 | 0x77e748 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 302 | 0x77e750 | (register, 0x4000, 1) = (ram, 0x327bc0, 8)((unique, 0x23700, 8), (unique, 0x1000054b, 8)) | (register, 0x4000, 1) | (ram, 0x327bc0, 8), (unique, 0x23700, 8), (unique, 0x1000054b, 8) | inferred |
| 303 | 0x77e750 | (ram, 0xda2098, 8) = indirect((ram, 0xda2098, 8), (const, 0x1db, 4)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (const, 0x1db, 4) | inferred |
| 304 | 0x77e750 | (ram, 0xda20a0, 4) = indirect((ram, 0xda20a0, 4), (const, 0x1db, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (const, 0x1db, 4) | inferred |
| 305 | 0x77e750 | (ram, 0xda20a8, 1) = indirect((ram, 0xda20a8, 1), (const, 0x1db, 4)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (const, 0x1db, 4) | inferred |
| 306 | 0x77e750 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1db, 4) | inferred |
| 307 | 0x77e750 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1db, 4) | inferred |
| 308 | 0x77e750 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1db, 4) | inferred |
| 309 | 0x77e750 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x1db, 4) | inferred |
| 310 | 0x77e750 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5020, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5020, 4), (const, 0x1db, 4) | inferred |
| 311 | 0x77e750 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5040, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4), (const, 0x1db, 4) | inferred |
| 312 | 0x77e750 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x1db, 4) | inferred |
| 313 | 0x77e750 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1db, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1db, 4) | inferred |
| 314 | 0x77e750 | (unique, 0x1000054b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000054b, 8) | (register, 0x40a0, 8) | inferred |
| 315 | 0x77e754 | if ((register, 0x4000, 1)) goto (ram, 0x77e794, 1) |  | (ram, 0x77e794, 1), (register, 0x4000, 1) | inferred |
| 316 | 0x77e758 | (ram, 0xda2098, 8) = phi((ram, 0xda2098, 8), (ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (ram, 0xda2098, 8) | inferred |
| 317 | 0x77e758 | (ram, 0xda20a0, 4) = phi((ram, 0xda20a0, 4), (ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | inferred |
| 318 | 0x77e758 | (ram, 0xda20a8, 1) = phi((ram, 0xda20a8, 1), (ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | inferred |
| 319 | 0x77e758 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 320 | 0x77e758 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 321 | 0x77e758 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 322 | 0x77e758 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 323 | 0x77e758 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 324 | 0x77e758 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 325 | 0x77e758 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 326 | 0x77e758 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 327 | 0x77e75c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 328 | 0x77e760 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 329 | 0x77e760 | if ((unique, 0x2400, 1)) goto (ram, 0x77e6cc, 1) |  | (ram, 0x77e6cc, 1), (unique, 0x2400, 1) | inferred |
| 330 | 0x77e760 | (unique, 0x1000052a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000052a, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x77e764 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 332 | 0x77e764 | if ((unique, 0x31400, 1)) goto (ram, 0x77e630, 1) |  | (ram, 0x77e630, 1), (unique, 0x31400, 1) | inferred |
| 333 | 0x77e764 | (ram, 0xda2098, 8) = phi((ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0xda2098, 8), (ram, 0... | inferred |
| 334 | 0x77e764 | (ram, 0xda20a0, 4) = phi((ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0xda20a0, 4), (ram, 0... | inferred |
| 335 | 0x77e764 | (ram, 0xda20a8, 1) = phi((ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0xda20a8, 1), (ram, 0... | inferred |
| 336 | 0x77e764 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 337 | 0x77e764 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 338 | 0x77e764 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 339 | 0x77e764 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 340 | 0x77e764 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 341 | 0x77e764 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 342 | 0x77e764 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 343 | 0x77e764 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 344 | 0x77e768 | (ram, 0xda2098, 8) = phi((ram, 0xda2098, 8), (ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8), (ram, 0xda2098, 8) | inferred |
| 345 | 0x77e768 | (ram, 0xda20a0, 4) = phi((ram, 0xda20a0, 4), (ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4), (ram, 0xda20a0, 4) | inferred |
| 346 | 0x77e768 | (ram, 0xda20a8, 1) = phi((ram, 0xda20a8, 1), (ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1), (ram, 0xda20a8, 1) | inferred |
| 347 | 0x77e768 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 348 | 0x77e76c | (ram, 0xda2098, 8) = copy((ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8) | inferred |
| 349 | 0x77e76c | (ram, 0xda20a0, 4) = copy((ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4) | inferred |
| 350 | 0x77e76c | (ram, 0xda20a8, 1) = copy((ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1) | inferred |
| 351 | 0x77e76c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 352 | 0x77e790 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 353 | 0x77e790 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 354 | 0x77e790 | (ram, 0xda2098, 8) = copy((ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8) | inferred |
| 355 | 0x77e790 | (ram, 0xda20a0, 4) = copy((ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4) | inferred |
| 356 | 0x77e790 | (ram, 0xda20a8, 1) = copy((ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1) | inferred |
| 357 | 0x77e790 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 358 | 0x77e790 | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 359 | 0x77e790 | (ram, 0xda2098, 8) = copy((ram, 0xda2098, 8)) | (ram, 0xda2098, 8) | (ram, 0xda2098, 8) | inferred |
| 360 | 0x77e790 | (ram, 0xda20a0, 4) = copy((ram, 0xda20a0, 4)) | (ram, 0xda20a0, 4) | (ram, 0xda20a0, 4) | inferred |
| 361 | 0x77e790 | (ram, 0xda20a8, 1) = copy((ram, 0xda20a8, 1)) | (ram, 0xda20a8, 1) | (ram, 0xda20a8, 1) | inferred |
| 362 | 0x77e790 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 363 | 0x77e790 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x77e578\n0x77e5c8"]
    BB1["Block 1\n0x77e5cc\n0x77e5d8"]
    BB2["Block 2\n0x77e5dc\n0x77e608"]
    BB3["Block 3\n0x77e60c\n0x77e60c"]
    BB4["Block 4\n0x77e610\n0x77e62c"]
    BB5["Block 5\n0x77e630\n0x77e638"]
    BB6["Block 6\n0x77e63c\n0x77e640"]
    BB7["Block 7\n0x77e644\n0x77e64c"]
    BB8["Block 8\n0x77e650\n0x77e65c"]
    BB9["Block 9\n0x77e660\n0x77e67c"]
    BB10["Block 10\n0x77e67c\n0x77e67c"]
    BB11["Block 11\n0x77e67c\n0x77e684"]
    BB12["Block 12\n0x77e684\n0x77e684"]
    BB13["Block 13\n0x77e684\n0x77e69c"]
    BB14["Block 14\n0x77e6a0\n0x77e6b4"]
    BB15["Block 15\n0x77e6b8\n0x77e6c8"]
    BB16["Block 16\n0x77e6cc\n0x77e6d4"]
    BB17["Block 17\n0x77e6d8\n0x77e6e4"]
    BB18["Block 18\n0x77e6e8\n0x77e754"]
    BB19["Block 19\n0x77e76c\n0x77e798"]
    BB20["Block 20\n0x77e758\n0x77e760"]
    BB21["Block 21\n0x77e764\n0x77e764"]
    BB22["Block 22\n0x77e768\n0x77e790"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e578 | 0x77e5c8 | 0 | 2 |
| 1 | 0x77e5cc | 0x77e5d8 | 1 | 2 |
| 2 | 0x77e5dc | 0x77e608 | 1 | 1 |
| 3 | 0x77e60c | 0x77e60c | 3 | 2 |
| 4 | 0x77e610 | 0x77e62c | 1 | 1 |
| 5 | 0x77e630 | 0x77e638 | 2 | 2 |
| 6 | 0x77e63c | 0x77e640 | 1 | 2 |
| 7 | 0x77e644 | 0x77e64c | 1 | 2 |
| 8 | 0x77e650 | 0x77e65c | 1 | 2 |
| 9 | 0x77e660 | 0x77e67c | 1 | 2 |
| 10 | 0x77e67c | 0x77e67c | 1 | 1 |
| 11 | 0x77e67c | 0x77e684 | 2 | 2 |
| 12 | 0x77e684 | 0x77e684 | 1 | 1 |
| 13 | 0x77e684 | 0x77e69c | 2 | 2 |
| 14 | 0x77e6a0 | 0x77e6b4 | 1 | 2 |
| 15 | 0x77e6b8 | 0x77e6c8 | 1 | 1 |
| 16 | 0x77e6cc | 0x77e6d4 | 2 | 2 |
| 17 | 0x77e6d8 | 0x77e6e4 | 1 | 2 |
| 18 | 0x77e6e8 | 0x77e754 | 2 | 2 |
| 19 | 0x77e76c | 0x77e798 | 1 | 0 |
| 20 | 0x77e758 | 0x77e760 | 2 | 2 |
| 21 | 0x77e764 | 0x77e764 | 7 | 2 |
| 22 | 0x77e768 | 0x77e790 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x77e578\n0x77e5cb"]
    BB1["Block 1\n0x77e5cc\n0x77e5db"]
    BB2["Block 2\n0x77e5dc\n0x77e60b"]
    BB3["Block 3\n0x77e60c\n0x77e60f"]
    BB4["Block 4\n0x77e610\n0x77e62f"]
    BB5["Block 5\n0x77e630\n0x77e63b"]
    BB6["Block 6\n0x77e63c\n0x77e643"]
    BB7["Block 7\n0x77e644\n0x77e64f"]
    BB8["Block 8\n0x77e650\n0x77e65f"]
    BB9["Block 9\n0x77e660\n0x77e69f"]
    BB10["Block 10\n0x77e6a0\n0x77e6b7"]
    BB11["Block 11\n0x77e6b8\n0x77e6cb"]
    BB12["Block 12\n0x77e6cc\n0x77e6d7"]
    BB13["Block 13\n0x77e6d8\n0x77e6e7"]
    BB14["Block 14\n0x77e6e8\n0x77e757"]
    BB15["Block 15\n0x77e758\n0x77e763"]
    BB16["Block 16\n0x77e764\n0x77e767"]
    BB17["Block 17\n0x77e768\n0x77e76b"]
    BB18["Block 18\n0x77e76c\n0x77e793"]
    BB19["Block 19\n0x77e794\n0x77e79b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e578 | 0x77e5cb | 21 |
| 1 | 0x77e5cc | 0x77e5db | 4 |
| 2 | 0x77e5dc | 0x77e60b | 12 |
| 3 | 0x77e60c | 0x77e60f | 1 |
| 4 | 0x77e610 | 0x77e62f | 8 |
| 5 | 0x77e630 | 0x77e63b | 3 |
| 6 | 0x77e63c | 0x77e643 | 2 |
| 7 | 0x77e644 | 0x77e64f | 3 |
| 8 | 0x77e650 | 0x77e65f | 4 |
| 9 | 0x77e660 | 0x77e69f | 16 |
| 10 | 0x77e6a0 | 0x77e6b7 | 6 |
| 11 | 0x77e6b8 | 0x77e6cb | 5 |
| 12 | 0x77e6cc | 0x77e6d7 | 3 |
| 13 | 0x77e6d8 | 0x77e6e7 | 4 |
| 14 | 0x77e6e8 | 0x77e757 | 28 |
| 15 | 0x77e758 | 0x77e763 | 3 |
| 16 | 0x77e764 | 0x77e767 | 1 |
| 17 | 0x77e768 | 0x77e76b | 1 |
| 18 | 0x77e76c | 0x77e793 | 10 |
| 19 | 0x77e794 | 0x77e79b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | list | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x327bc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RcbanditCheck1CarWheels["RcbanditCheck1CarWheels"]
    RcbanditCheckHitWheels_caller["RcbanditCheckHitWheels"]
    RcbanditCheckHitWheels_caller --> RcbanditCheck1CarWheels
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    RcbanditCheck1CarWheels -->|"call"| __cxa_guard_acquire_callee
    __cxa_atexit_callee["__cxa_atexit"]
    RcbanditCheck1CarWheels -->|"call"| __cxa_atexit_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    RcbanditCheck1CarWheels -->|"call"| __cxa_guard_release_callee
    GetWheelPosn_callee["GetWheelPosn"]
    RcbanditCheck1CarWheels -->|"call"| GetWheelPosn_callee
    Invert_callee["Invert"]
    RcbanditCheck1CarWheels -->|"call"| Invert_callee
    operator__callee["operator="]
    RcbanditCheck1CarWheels -->|"call"| operator__callee
    operator__callee["operator*"]
    RcbanditCheck1CarWheels -->|"call"| operator__callee
    operator__callee["operator*"]
    RcbanditCheck1CarWheels -->|"call"| operator__callee
    TestSphereBox_callee["TestSphereBox"]
    RcbanditCheck1CarWheels -->|"call"| TestSphereBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RcbanditCheckHitWheels` | `CAutomobile` | `0x779294` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x77e5d4` | No | Yes | __cxa_guard_acquire |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x77e5fc` | No | Yes | __cxa_atexit |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x77e608` | No | Yes | __cxa_guard_release |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x77e6f8` | No | Yes | GetWheelPosn |
| `Invert` | `—` | `0x328dc0` | `0x77e704` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x77e710` | No | Yes | operator= |
| `operator*` | `—` | `0x3272a0` | `0x77e71c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x77e730` | No | Yes | operator* |
| `TestSphereBox` | `CCollision` | `0x327bc0` | `0x77e750` | No | Yes | TestSphereBox |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b08` | — | — | INDIRECTION | No | Yes |
| `0x903268` | — | — | DATA | No | Yes |
| `0x7793b8` | CAutomobile::RcbanditCheckHitWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
