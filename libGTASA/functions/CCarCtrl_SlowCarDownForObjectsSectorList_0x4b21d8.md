# Function: `SlowCarDownForObjectsSectorList`

> **Qualified Name:** `CCarCtrl::SlowCarDownForObjectsSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b21d8` |
| **Signature** | `void SlowCarDownForObjectsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pMaxSpeed, float OriginalMaxSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x4b21d8` .. `0x4b237b` |

## Function Metadata

**Comment:**

carctrl.cpp:3996
DWARF DIE: 4f585a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b21d8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SlowCarDownForObjectsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pMaxSpeed, float OriginalMaxSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: DistAlongLine2D @ 0x31be10 | CCollision
 * CALLEE: SlowCarDownForObject @ 0x4b2d4c | CCarCtrl
 * TYPE: CPtrList * | CPtrList
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: short | short
 * TYPE: CPtrNode * | CPtrNode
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3996
   DWARF DIE: 4f585a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SlowCarDownForObjectsSectorList
               (CPtrList *list,CVehicle *pVehicle,float MinX,float MinY,float MaxX,float MaxY,
               float *pMaxSpeed,float OriginalMaxSpeed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CEntity *this;
  short sVar3;
  CMatrix *pCVar4;
  CPtrNode *pCVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar5 = list->m_pHead;
  if (pCVar5 != (CPtrNode *)0x0) {
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        this = pCVar5->m_pVoid;
        pCVar5 = pCVar5->m_pNext;
        if (this->m_nScanCode != CWorld::ms_nCurrentScanCode) break;
LAB_004b2268:
        if (pCVar5 == (CPtrNode *)0x0) {
          return;
        }
      }
      this->m_nScanCode = CWorld::ms_nCurrentScanCode;
      sVar3 = this->m_nModelIndex;
      if ((((int)sVar3 != (uint)MI_ROADWORKBARRIER1) && ((int)sVar3 != (uint)MI_ROADBLOCKFUCKEDCAR1)
          ) && ((int)sVar3 != (uint)MI_ROADBLOCKFUCKEDCAR2)) goto LAB_004b2268;
                    /* Begin: lexical_block_1_5
                       Unresolved local var: CVector centre@[???] */
      CVar8 = CEntity::GetBoundCentre(this);
      fVar7 = CVar8.super_RwV3d.y;
      fVar6 = CVar8.super_RwV3d.x;
      if (((MaxY <= fVar7) || (fVar7 <= MinY)) || ((fVar6 <= MinX || (MaxX <= fVar6))))
      goto LAB_004b2268;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = pCVar1;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar4->tx;
      }
      if (10.0 <= ABS(CVar8.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z)) goto LAB_004b2268;
                    /* Begin: lexical_block_1_5_2
                       Unresolved local var: float DistAhead@[???]
                       Unresolved local var: float OurHeight@[???] */
      fVar6 = CCollision::DistAlongLine2D
                        ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                         pCVar4->xy,pCVar4->yy,fVar6,fVar7);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = pCVar1;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar4->tx;
      }
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = pCVar4->zy;
      }
      if (3.0 <= ABS(CVar8.super_RwV3d.z - ((pCVar2->m_translate).super_RwV3d.z + fVar7 * fVar6)))
      goto LAB_004b2268;
      SlowCarDownForObject(this,pVehicle,pMaxSpeed,OriginalMaxSpeed);
    } while (pCVar5 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2204` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 1 | `0x4b2204` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b2224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4b2224` | **CBRANCH** | `` | `(ram, 0x4b2350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b2248` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b2248` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b2248` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b2248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b2254` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 9 | `0x4b2254` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x4b2254` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4b2254` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4b2254` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4b2254` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4b2254` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4b2254` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b2254` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b225c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x4b225c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b2260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 20 | `0x4b2264` | **CBRANCH** | `` | `(ram, 0x4b2270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4b2268` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x4b2268` | **CBRANCH** | `` | `(ram, 0x4b2254, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4b2268` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4b2268` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4b2268` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4b2268` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4b2270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 28 | `0x4b2270` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4b2270` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4b2270` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4b2270` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4b2270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b2274` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x4b2274` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b227c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 36 | `0x4b227c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4b227c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986204, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4b2280` | **CBRANCH** | `` | `(ram, 0x4b229c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4b2288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 40 | `0x4b2288` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986206, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4b228c` | **CBRANCH** | `` | `(ram, 0x4b229c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4b2294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 43 | `0x4b2294` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x4b2294` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986208, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4b2298` | **CBRANCH** | `` | `(ram, 0x4b2268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4b22a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 47 | `0x4b22a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x4b22a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4b22a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4b22a0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4b22a0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4b22a0` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4b22a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4b22ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 55 | `0x4b22b4` | **CBRANCH** | `` | `(ram, 0x4b2268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4b22bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 57 | `0x4b22bc` | **CBRANCH** | `` | `(ram, 0x4b2268, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4b22c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 59 | `0x4b22c4` | **CBRANCH** | `` | `(ram, 0x4b2268, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4b22c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 61 | `0x4b22cc` | **CBRANCH** | `` | `(ram, 0x4b2268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4b22d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4b22d0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b22d0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b22d0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b22d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b22d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b22d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x4b22dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4b22dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000237, 8), (unique, 0x1000023f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4b22dc` | **COPY** | `(unique, 0x10000237, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x4b22dc` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000247, 8)` | Direct copy/assignment of a value |
| 73 | `0x4b22dc` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x4b22e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x4b22e0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b22e0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b22e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b22e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 79 | `0x4b22e8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 80 | `0x4b22ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 81 | `0x4b22f0` | **CBRANCH** | `` | `(ram, 0x4b2268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4b22f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 83 | `0x4b22f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x4b22f4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b22f4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b22f4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b22f4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b22f4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b22f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b22f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x4b22f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x4b22f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b22f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b22fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 95 | `0x4b22fc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b22fc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4b22fc` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4b22fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4b2300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x4b2300` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b2300` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b2300` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b2300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b2304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b2308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x4b230c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4b230c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000227, 8), (unique, 0x1000022f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4b230c` | **COPY** | `(unique, 0x10000227, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x4b230c` | **COPY** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000024f, 8)` | Direct copy/assignment of a value |
| 110 | `0x4b230c` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x4b2310` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4b2310` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b2310` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4b2310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4b2314` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x4b2314` | **CBRANCH** | `` | `(ram, 0x4b2320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4b2318` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x4b2318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4b231c` | **BRANCH** | `` | `(ram, 0x4b2324, 1)` | Unconditional jump to target address |
| 120 | `0x4b2320` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x4b2324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x4b2324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x4b2324` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4b2328` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 125 | `0x4b232c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 126 | `0x4b2330` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 127 | `0x4b2334` | **CBRANCH** | `` | `(ram, 0x4b2268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4b2348` | **CALL** | `` | `(ram, 0x4b2d4c, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 129 | `0x4b2348` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4b2348` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4b2348` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4b2348` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4b234c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x4b234c` | **CBRANCH** | `` | `(ram, 0x4b2254, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4b2350` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4b2350` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4b2350` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4b2350` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4b2378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x4b2378` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 141 | `0x4b2378` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 142 | `0x4b2378` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 143 | `0x4b2378` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 144 | `0x4b2378` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 145 | `0x4b2378` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 146 | `0x4b2378` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 147 | `0x4b2378` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 148 | `0x4b2378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 1410 | 1410 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 306 | 306 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 472 | 1428 | 956 |
| MaxX | (register, 0x5040, 4) | ? | — | 1213 | 1213 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 291 | 291 | 0 |
| pMaxSpeed | (register, 0x4010, 8) | ? | — | 472 | 472 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 1189 | 1189 | 0 |
| OriginalMaxSpeed | (register, 0x5080, 4) | ? | — | 472 | 472 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1457 | 1471 | 14 |
| this | (unique, 0x48400, 8) | ? | — | 106 | 1417 | 1311 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 580 | 1424 | 844 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 576 | 1431 | 855 |
| pCVar2 | (unique, 0x10000227, 8) | ? | — | 576 | 1469 | 893 |
| pCVar2 | (unique, 0x1000022f, 8) | ? | — | 576 | 1470 | 894 |
| pCVar2 | (unique, 0x10000237, 8) | ? | — | 580 | 1471 | 891 |
| pCVar2 | (unique, 0x1000023f, 8) | ? | — | 580 | 1472 | 892 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 323 | 1427 | 1104 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 402 | 1433 | 1031 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 210 | 720 | 510 |
| fVar6 | (register, 0x5000, 4) | ? | — | 306 | 1213 | 907 |
| fVar6 | (register, 0x5000, 4) | ? | — | 400 | 439 | 39 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 108 | 749 | 641 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 749 | 1414 | 665 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 56 | 749 | 693 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 254 | 490 | 236 |
| fVar7 | (register, 0x5020, 4) | ? | — | 291 | 1189 | 898 |
| fVar7 | (register, 0x5040, 4) | ? | — | 439 | 867 | 428 |
| fVar7 | (register, 0x5040, 4) | ? | — | 433 | 867 | 434 |
| fVar7 | (register, 0x5040, 4) | ? | — | 476 | 867 | 391 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| MinX | float | 1 |
| pVehicle | CVehicle * | 1 |
| MaxX | float | 1 |
| MinY | float | 1 |
| pMaxSpeed | float * | 1 |
| MaxY | float | 1 |
| OriginalMaxSpeed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b22dc | PTRSUB@0x4b22e0, PTRSUB@0x4b22f4, PTRSUB@0x4b22f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b230c | PTRSUB@0x4b2310 |
| pCVar5 | (register, 0x40b0, 8) | 0x4b2254 | PTRSUB@0x4b2254, PTRSUB@0x4b2254 |
| fVar7 | (register, 0x5040, 4) | 0x4b2324 | FLOAT_MULT@0x4b2324 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 78

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b21d8 | — |
| block_1 | BlockNode | B1 | 0x4b2228 | — |
| block_2 | BlockNode | B2 | 0x4b2254 | — |
| block_3 | BlockNode | B3 | 0x4b2270 | — |
| block_4 | BlockNode | B4 | 0x4b2284 | — |
| block_5 | BlockNode | B5 | 0x4b2290 | — |
| block_6 | BlockNode | B6 | 0x4b229c | — |
| block_7 | BlockNode | B7 | 0x4b22b8 | — |
| block_8 | BlockNode | B8 | 0x4b22c0 | — |
| block_9 | BlockNode | B9 | 0x4b22c8 | — |
| block_10 | BlockNode | B10 | 0x4b22d0 | — |
| block_11 | BlockNode | B11 | 0x4b22dc | — |
| block_12 | BlockNode | B12 | 0x4b22dc | — |
| block_13 | BlockNode | B13 | 0x4b22f4 | — |
| block_14 | BlockNode | B14 | 0x4b230c | — |
| block_15 | BlockNode | B15 | 0x4b230c | — |
| block_16 | BlockNode | B16 | 0x4b2320 | — |
| block_17 | BlockNode | B17 | 0x4b2318 | — |
| block_18 | BlockNode | B18 | 0x4b2324 | — |
| block_19 | BlockNode | B19 | 0x4b2338 | — |
| block_20 | BlockNode | B20 | 0x4b2268 | — |
| block_21 | BlockNode | B21 | 0x4b2350 | — |
| block_22 | BlockNode | B22 | 0x4b2350 | — |
| stmt_0 | StmtNode | load | 0x4b2204 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b2204 | 1 |
| expr_3 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b2224 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4b2224 | 3 |
| expr_7 | ExprNode | None (ram, 0x4b2350, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b2248 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b2248 | 5 |
| expr_11 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b2248 | 6 |
| expr_13 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b2248 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4b2254 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4b2254 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b2254 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4b2254 | 11 |
| expr_23 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b2254 | 12 |
| expr_25 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b2254 | 13 |
| expr_27 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b2254 | 14 |
| expr_29 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b2254 | 15 |
| expr_31 | ExprNode | (unique, 0x100000af, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b2254 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4b225c | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b225c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b2260 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4b2264 | 20 |
| expr_41 | ExprNode | None (ram, 0x4b2270, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b2268 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4b2268 | 22 |
| expr_45 | ExprNode | None (ram, 0x4b2254, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b2268 | 23 |
| expr_47 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)... | — | — |
| stmt_48 | StmtNode | assignment | 0x4b2268 | 24 |
| expr_49 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)... | — | — |
| stmt_50 | StmtNode | assignment | 0x4b2268 | 25 |
| expr_51 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2)... | — | — |
| stmt_52 | StmtNode | assignment | 0x4b2268 | 26 |
| expr_53 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_54 | StmtNode | store | 0x4b2270 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b2270 | 28 |
| expr_57 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0xd0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b2270 | 29 |
| expr_59 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0xd0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b2270 | 30 |
| expr_61 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0xd0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b2270 | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b2270 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4b2274 | 33 |
| expr_67 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b2274 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b227c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b227c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b227c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (ram, 0x986204, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x4b2280 | 38 |
| expr_77 | ExprNode | None (ram, 0x4b229c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b2288 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b2288 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (ram, 0x986206, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x4b228c | 41 |
| expr_83 | ExprNode | None (ram, 0x4b229c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b2294 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b2294 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b2294 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (ram, 0x986208, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x4b2298 | 45 |
| expr_91 | ExprNode | None (ram, 0x4b2268, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x4b22a0 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b22a0 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b22a0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b22a0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b22a0 | 50 |
| expr_101 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0xfe, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b22a0 | 51 |
| expr_103 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0xfe, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b22a0 | 52 |
| expr_105 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0xfe, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b22a0 | 53 |
| expr_107 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xfe, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b22ac | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4b22b4 | 55 |
| expr_111 | ExprNode | None (ram, 0x4b2268, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b22bc | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4b22bc | 57 |
| expr_115 | ExprNode | None (ram, 0x4b2268, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b22c4 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4b22c4 | 59 |
| expr_119 | ExprNode | None (ram, 0x4b2268, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b22c8 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4b22cc | 61 |
| expr_123 | ExprNode | None (ram, 0x4b2268, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4b22d0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b22d0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b22d0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b22d0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b22d0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b22d4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b22d8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4b22dc | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b22dc | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b22dc | 71 |
| expr_143 | ExprNode | (unique, 0x10000237, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b22dc | 72 |
| expr_145 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000247, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b22dc | 73 |
| expr_147 | ExprNode | (unique, 0x10000247, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4b22e0 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b22e0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b22e0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b22e0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b22e4 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b22e8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b22ec | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4b22f0 | 81 |
| expr_163 | ExprNode | None (ram, 0x4b2268, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4b22f4 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4b22f4 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b22f4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b22f4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000107, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b22f4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b22f4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b22f4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b22f4 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4b22f8 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4b22f8 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b22f8 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b22f8 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_188 | StmtNode | call | 0x4b22fc | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x4b22fc | 95 |
| expr_191 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0x190, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b22fc | 96 |
| expr_193 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0x190, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b22fc | 97 |
| expr_195 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0x190, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b22fc | 98 |
| expr_197 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x190, 4) | — | — |
| stmt_198 | StmtNode | load | 0x4b2300 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b2300 | 100 |
| expr_201 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b2300 | 101 |
| expr_203 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b2300 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b2300 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b2304 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b2308 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x4b230c | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b230c | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b230c | 108 |
| expr_217 | ExprNode | (unique, 0x10000227, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b230c | 109 |
| expr_219 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b230c | 110 |
| expr_221 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4b2310 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b2310 | 112 |
| expr_225 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b2310 | 113 |
| expr_227 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b2310 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b2314 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x4b2314 | 116 |
| expr_233 | ExprNode | None (ram, 0x4b2320, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | load | 0x4b2318 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b2318 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4b231c | 119 |
| expr_239 | ExprNode | None (ram, 0x4b2324, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b2320 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b2324 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b2324 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b2324 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b2328 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b232c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b2330 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4b2334 | 127 |
| expr_255 | ExprNode | None (ram, 0x4b2268, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | call | 0x4b2348 | 128 |
| expr_257 | ExprNode | None (ram, 0x4b2d4c, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_258 | StmtNode | assignment | 0x4b2348 | 129 |
| expr_259 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0x1d8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b2348 | 130 |
| expr_261 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0x1d8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b2348 | 131 |
| expr_263 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0x1d8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b2348 | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1d8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b234c | 133 |
| expr_267 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x4b234c | 134 |
| expr_269 | ExprNode | None (ram, 0x4b2254, 1), (unique, 0x31400, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b2350 | 135 |
| expr_271 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (ram, 0x986204, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b2350 | 136 |
| expr_273 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (ram, 0x986206, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b2350 | 137 |
| expr_275 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (ram, 0x986208, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b2350 | 138 |
| expr_277 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_278 | StmtNode | return | 0x4b2378 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b2378 | 140 |
| expr_281 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b2378 | 141 |
| expr_283 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b2378 | 142 |
| expr_285 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b2378 | 143 |
| expr_287 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b2378 | 144 |
| expr_289 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b2378 | 145 |
| expr_291 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b2378 | 146 |
| expr_293 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b2378 | 147 |
| expr_295 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_296 | StmtNode | return | 0x4b2378 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b2204 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 1 | 0x4b2204 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b2224 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b2224 | if ((unique, 0x31600, 1)) goto (ram, 0x4b2350, 1) |  | (ram, 0x4b2350, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4b2248 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b2248 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b2248 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b2248 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4b2254 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 9 | 0x4b2254 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x4b2254 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 11 | 0x4b2254 | (ram, 0x986204, 2) = phi((ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2) | inferred |
| 12 | 0x4b2254 | (ram, 0x986206, 2) = phi((ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2) | inferred |
| 13 | 0x4b2254 | (ram, 0x986208, 2) = phi((ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2) | inferred |
| 14 | 0x4b2254 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 15 | 0x4b2254 | (unique, 0x100000af, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b2254 | (unique, 0x48500, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4b225c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x4b225c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 19 | 0x4b2260 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 20 | 0x4b2264 | if ((register, 0x108, 1)) goto (ram, 0x4b2270, 1) |  | (ram, 0x4b2270, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4b2268 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4b2268 | if ((unique, 0x31400, 1)) goto (ram, 0x4b2254, 1) |  | (ram, 0x4b2254, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x4b2268 | (ram, 0x986204, 2) = phi((ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0... | inferred |
| 24 | 0x4b2268 | (ram, 0x986206, 2) = phi((ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0... | inferred |
| 25 | 0x4b2268 | (ram, 0x986208, 2) = phi((ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0... | inferred |
| 26 | 0x4b2268 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 27 | 0x4b2270 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 28 | 0x4b2270 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0xd0, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0xd0, 4) | inferred |
| 29 | 0x4b2270 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0xd0, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0xd0, 4) | inferred |
| 30 | 0x4b2270 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0xd0, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0xd0, 4) | inferred |
| 31 | 0x4b2270 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd0, 4) | inferred |
| 32 | 0x4b2270 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 33 | 0x4b2274 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x4b2274 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 35 | 0x4b227c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 36 | 0x4b227c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 37 | 0x4b227c | (register, 0x4048, 4) = int_zext((ram, 0x986204, 2)) | (register, 0x4048, 4) | (ram, 0x986204, 2) | inferred |
| 38 | 0x4b2280 | if ((register, 0x108, 1)) goto (ram, 0x4b229c, 1) |  | (ram, 0x4b229c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4b2288 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x4b2288 | (register, 0x4048, 4) = int_zext((ram, 0x986206, 2)) | (register, 0x4048, 4) | (ram, 0x986206, 2) | inferred |
| 41 | 0x4b228c | if ((register, 0x108, 1)) goto (ram, 0x4b229c, 1) |  | (ram, 0x4b229c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4b2294 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x4b2294 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 44 | 0x4b2294 | (register, 0x4048, 4) = int_zext((ram, 0x986208, 2)) | (register, 0x4048, 4) | (ram, 0x986208, 2) | inferred |
| 45 | 0x4b2298 | if ((register, 0x108, 1)) goto (ram, 0x4b2268, 1) |  | (ram, 0x4b2268, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4b22a0 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 47 | 0x4b22a0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 48 | 0x4b22a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 49 | 0x4b22a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 50 | 0x4b22a0 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0xfe, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0xfe, 4) | inferred |
| 51 | 0x4b22a0 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0xfe, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0xfe, 4) | inferred |
| 52 | 0x4b22a0 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0xfe, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0xfe, 4) | inferred |
| 53 | 0x4b22a0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xfe, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xfe, 4) | inferred |
| 54 | 0x4b22ac | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x4b22b4 | if ((register, 0x100, 1)) goto (ram, 0x4b2268, 1) |  | (ram, 0x4b2268, 1), (register, 0x100, 1) | inferred |
| 56 | 0x4b22bc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x4b22bc | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2268, 1) |  | (ram, 0x4b2268, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x4b22c4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4b22c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2268, 1) |  | (ram, 0x4b2268, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x4b22c8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x4b22cc | if ((register, 0x100, 1)) goto (ram, 0x4b2268, 1) |  | (ram, 0x4b2268, 1), (register, 0x100, 1) | inferred |
| 62 | 0x4b22d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4b22d0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4b22d0 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b22d0 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4b22d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 67 | 0x4b22d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 68 | 0x4b22d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b22dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4b22dc | (unique, 0x3b500, 8) = phi((unique, 0x10000237, 8), (unique, 0x1000023f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | inferred |
| 71 | 0x4b22dc | (unique, 0x10000237, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000237, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x4b22dc | (unique, 0x1000023f, 8) = copy((unique, 0x10000247, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000247, 8) | inferred |
| 73 | 0x4b22dc | (unique, 0x10000247, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000247, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x4b22e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x4b22e0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b22e0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b22e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4b22e4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x4b22e8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x4b22ec | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x4b22f0 | if ((register, 0x100, 1)) goto (ram, 0x4b2268, 1) |  | (ram, 0x4b2268, 1), (register, 0x100, 1) | inferred |
| 82 | 0x4b22f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 83 | 0x4b22f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x4b22f4 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b22f4 | (unique, 0x10000107, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4b22f4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4b22f4 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b22f4 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b22f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 90 | 0x4b22f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x4b22f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x4b22f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 93 | 0x4b22f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 94 | 0x4b22fc | (register, 0x5000, 4) = (ram, 0x31be10, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 95 | 0x4b22fc | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x190, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x190, 4) | inferred |
| 96 | 0x4b22fc | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x190, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x190, 4) | inferred |
| 97 | 0x4b22fc | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x190, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x190, 4) | inferred |
| 98 | 0x4b22fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x190, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x190, 4) | inferred |
| 99 | 0x4b2300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x4b2300 | (unique, 0x10000127, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4b2300 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4b2300 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b2300 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x18, 8) | inferred |
| 104 | 0x4b2304 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 105 | 0x4b2308 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4b230c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x4b230c | (unique, 0x3b500, 8) = phi((unique, 0x10000227, 8), (unique, 0x1000022f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | inferred |
| 108 | 0x4b230c | (unique, 0x10000227, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000227, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x4b230c | (unique, 0x1000022f, 8) = copy((unique, 0x1000024f, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000024f, 8) | inferred |
| 110 | 0x4b230c | (unique, 0x1000024f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000024f, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x4b2310 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4b2310 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4b2310 | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4b2310 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4b2314 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4b2314 | if ((unique, 0x31600, 1)) goto (ram, 0x4b2320, 1) |  | (ram, 0x4b2320, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x4b2318 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x4b2318 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 119 | 0x4b231c | branch((ram, 0x4b2324, 1)) |  | (ram, 0x4b2324, 1) | inferred |
| 120 | 0x4b2320 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x4b2324 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4b2324 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x4b2324 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x4b2328 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x4b232c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x4b2330 | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x4b2334 | if ((register, 0x100, 1)) goto (ram, 0x4b2268, 1) |  | (ram, 0x4b2268, 1), (register, 0x100, 1) | inferred |
| 128 | 0x4b2348 | (ram, 0x4b2d4c, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5080, 4)) |  | (ram, 0x4b2d4c, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (r... | inferred |
| 129 | 0x4b2348 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x1d8, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x1d8, 4) | inferred |
| 130 | 0x4b2348 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x1d8, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x1d8, 4) | inferred |
| 131 | 0x4b2348 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x1d8, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x1d8, 4) | inferred |
| 132 | 0x4b2348 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d8, 4) | inferred |
| 133 | 0x4b234c | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4b234c | if ((unique, 0x31400, 1)) goto (ram, 0x4b2254, 1) |  | (ram, 0x4b2254, 1), (unique, 0x31400, 1) | inferred |
| 135 | 0x4b2350 | (ram, 0x986204, 2) = phi((ram, 0x986204, 2), (ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (ram, 0x986204, 2) | inferred |
| 136 | 0x4b2350 | (ram, 0x986206, 2) = phi((ram, 0x986206, 2), (ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (ram, 0x986206, 2) | inferred |
| 137 | 0x4b2350 | (ram, 0x986208, 2) = phi((ram, 0x986208, 2), (ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (ram, 0x986208, 2) | inferred |
| 138 | 0x4b2350 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 139 | 0x4b2378 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x4b2378 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 141 | 0x4b2378 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 142 | 0x4b2378 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 143 | 0x4b2378 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 144 | 0x4b2378 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 145 | 0x4b2378 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 146 | 0x4b2378 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 147 | 0x4b2378 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 148 | 0x4b2378 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x4b21d8\n0x4b2224"]
    BB1["Block 1\n0x4b2228\n0x4b2250"]
    BB2["Block 2\n0x4b2254\n0x4b2264"]
    BB3["Block 3\n0x4b2270\n0x4b2280"]
    BB4["Block 4\n0x4b2284\n0x4b228c"]
    BB5["Block 5\n0x4b2290\n0x4b2298"]
    BB6["Block 6\n0x4b229c\n0x4b22b4"]
    BB7["Block 7\n0x4b22b8\n0x4b22bc"]
    BB8["Block 8\n0x4b22c0\n0x4b22c4"]
    BB9["Block 9\n0x4b22c8\n0x4b22cc"]
    BB10["Block 10\n0x4b22d0\n0x4b22dc"]
    BB11["Block 11\n0x4b22dc\n0x4b22dc"]
    BB12["Block 12\n0x4b22dc\n0x4b22f0"]
    BB13["Block 13\n0x4b22f4\n0x4b230c"]
    BB14["Block 14\n0x4b230c\n0x4b230c"]
    BB15["Block 15\n0x4b230c\n0x4b2314"]
    BB16["Block 16\n0x4b2320\n0x4b2320"]
    BB17["Block 17\n0x4b2318\n0x4b231c"]
    BB18["Block 18\n0x4b2324\n0x4b2334"]
    BB19["Block 19\n0x4b2338\n0x4b234c"]
    BB20["Block 20\n0x4b2268\n0x4b2268"]
    BB21["Block 21\n0x4b2350\n0x4b2378"]
    BB22["Block 22\n0x4b2350\n0x4b2378"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB2
    BB20 -->|"branch false"| BB2
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b21d8 | 0x4b2224 | 0 | 2 |
| 1 | 0x4b2228 | 0x4b2250 | 1 | 1 |
| 2 | 0x4b2254 | 0x4b2264 | 3 | 2 |
| 3 | 0x4b2270 | 0x4b2280 | 1 | 2 |
| 4 | 0x4b2284 | 0x4b228c | 1 | 2 |
| 5 | 0x4b2290 | 0x4b2298 | 1 | 2 |
| 6 | 0x4b229c | 0x4b22b4 | 3 | 2 |
| 7 | 0x4b22b8 | 0x4b22bc | 1 | 2 |
| 8 | 0x4b22c0 | 0x4b22c4 | 1 | 2 |
| 9 | 0x4b22c8 | 0x4b22cc | 1 | 2 |
| 10 | 0x4b22d0 | 0x4b22dc | 1 | 2 |
| 11 | 0x4b22dc | 0x4b22dc | 1 | 1 |
| 12 | 0x4b22dc | 0x4b22f0 | 2 | 2 |
| 13 | 0x4b22f4 | 0x4b230c | 1 | 2 |
| 14 | 0x4b230c | 0x4b230c | 1 | 1 |
| 15 | 0x4b230c | 0x4b2314 | 2 | 2 |
| 16 | 0x4b2320 | 0x4b2320 | 1 | 1 |
| 17 | 0x4b2318 | 0x4b231c | 1 | 1 |
| 18 | 0x4b2324 | 0x4b2334 | 2 | 2 |
| 19 | 0x4b2338 | 0x4b234c | 1 | 2 |
| 20 | 0x4b2268 | 0x4b2268 | 8 | 2 |
| 21 | 0x4b2350 | 0x4b2378 | 1 | 0 |
| 22 | 0x4b2350 | 0x4b2378 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4b21d8\n0x4b2227"]
    BB1["Block 1\n0x4b2228\n0x4b2253"]
    BB2["Block 2\n0x4b2254\n0x4b2267"]
    BB3["Block 3\n0x4b2268\n0x4b226b"]
    BB4["Block 4\n0x4b226c\n0x4b226f"]
    BB5["Block 5\n0x4b2270\n0x4b2283"]
    BB6["Block 6\n0x4b2284\n0x4b228f"]
    BB7["Block 7\n0x4b2290\n0x4b229b"]
    BB8["Block 8\n0x4b229c\n0x4b22b7"]
    BB9["Block 9\n0x4b22b8\n0x4b22bf"]
    BB10["Block 10\n0x4b22c0\n0x4b22c7"]
    BB11["Block 11\n0x4b22c8\n0x4b22cf"]
    BB12["Block 12\n0x4b22d0\n0x4b22f3"]
    BB13["Block 13\n0x4b22f4\n0x4b2317"]
    BB14["Block 14\n0x4b2318\n0x4b231f"]
    BB15["Block 15\n0x4b2320\n0x4b2323"]
    BB16["Block 16\n0x4b2324\n0x4b2337"]
    BB17["Block 17\n0x4b2338\n0x4b234f"]
    BB18["Block 18\n0x4b2350\n0x4b237b"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b21d8 | 0x4b2227 | 20 |
| 1 | 0x4b2228 | 0x4b2253 | 11 |
| 2 | 0x4b2254 | 0x4b2267 | 5 |
| 3 | 0x4b2268 | 0x4b226b | 1 |
| 4 | 0x4b226c | 0x4b226f | 1 |
| 5 | 0x4b2270 | 0x4b2283 | 5 |
| 6 | 0x4b2284 | 0x4b228f | 3 |
| 7 | 0x4b2290 | 0x4b229b | 3 |
| 8 | 0x4b229c | 0x4b22b7 | 7 |
| 9 | 0x4b22b8 | 0x4b22bf | 2 |
| 10 | 0x4b22c0 | 0x4b22c7 | 2 |
| 11 | 0x4b22c8 | 0x4b22cf | 2 |
| 12 | 0x4b22d0 | 0x4b22f3 | 9 |
| 13 | 0x4b22f4 | 0x4b2317 | 9 |
| 14 | 0x4b2318 | 0x4b231f | 2 |
| 15 | 0x4b2320 | 0x4b2323 | 1 |
| 16 | 0x4b2324 | 0x4b2337 | 5 |
| 17 | 0x4b2338 | 0x4b234f | 6 |
| 18 | 0x4b2350 | 0x4b237b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | MinX | float |
| parameter | pVehicle | CVehicle * |
| parameter | MaxX | float |
| parameter | MinY | float |
| parameter | pMaxSpeed | float * |
| parameter | MaxY | float |
| parameter | OriginalMaxSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x31be10, 8) |
| call_arg | callee: (ram, 0x4b2d4c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SlowCarDownForObjectsSectorList["SlowCarDownForObjectsSectorList"]
    FindMaximumSpeedForThisCarInTraffic_caller["FindMaximumSpeedForThisCarInTraffic"]
    FindMaximumSpeedForThisCarInTraffic_caller --> SlowCarDownForObjectsSectorList
    GetBoundCentre_callee["GetBoundCentre"]
    SlowCarDownForObjectsSectorList -->|"call"| GetBoundCentre_callee
    DistAlongLine2D_callee["DistAlongLine2D"]
    SlowCarDownForObjectsSectorList -->|"call"| DistAlongLine2D_callee
    SlowCarDownForObject_callee["SlowCarDownForObject"]
    SlowCarDownForObjectsSectorList -->|"call"| SlowCarDownForObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMaximumSpeedForThisCarInTraffic` | `CCarCtrl` | `0x4b17a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4b22a0` | No | Yes | GetBoundCentre |
| `DistAlongLine2D` | `CCollision` | `0x31be10` | `0x4b22fc` | No | Yes | DistAlongLine2D |
| `SlowCarDownForObject` | `CCarCtrl` | `0x4b2d4c` | `0x4b2348` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871368` | — | — | INDIRECTION | No | Yes |
| `0x8b28f8` | — | — | DATA | No | Yes |
| `0x4b19dc` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

