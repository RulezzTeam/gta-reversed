# Function: `SlowCarDownForCarsSectorList`

> **Qualified Name:** `CCarCtrl::SlowCarDownForCarsSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1a38` |
| **Signature** | `void SlowCarDownForCarsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pMaxSpeed, float OriginalMaxSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x4b1a38` .. `0x4b1b9b` |

## Function Metadata

**Comment:**

carctrl.cpp:3438
DWARF DIE: 4f4e49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b1a38
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SlowCarDownForCarsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pMaxSpeed, float OriginalMaxSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: DistAlongLine2D @ 0x31be10 | CCollision
 * CALLEE: SlowCarDownForOtherCar @ 0x4b256c | CCarCtrl
 * TYPE: CPtrList * | CPtrList
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CPtrNode * | CPtrNode
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3438
   DWARF DIE: 4f4e49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SlowCarDownForCarsSectorList
               (CPtrList *list,CVehicle *pVehicle,float MinX,float MinY,float MaxX,float MaxY,
               float *pMaxSpeed,float OriginalMaxSpeed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVehicle *this;
  CMatrix *pCVar3;
  CPtrNode *pCVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar4 = list->m_pHead;
  if (pCVar4 != (CPtrNode *)0x0) {
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        this = pCVar4->m_pVoid;
        pCVar4 = pCVar4->m_pNext;
        if (((this != pVehicle) &&
            ((this->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode)) &&
           (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) break;
LAB_004b1ab8:
        if (pCVar4 == (CPtrNode *)0x0) {
          return;
        }
      }
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CVector centre@[???] */
      (this->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
      CVar7 = CEntity::GetBoundCentre((CEntity *)this);
      fVar6 = CVar7.super_RwV3d.y;
      fVar5 = CVar7.super_RwV3d.x;
      if (((MaxY <= fVar6) || (fVar6 <= MinY)) || ((fVar5 <= MinX || (MaxX <= fVar5))))
      goto LAB_004b1ab8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = pCVar1;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar3->tx;
      }
      if (10.0 <= ABS(CVar7.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z)) goto LAB_004b1ab8;
                    /* Begin: lexical_block_1_3_2
                       Unresolved local var: float DistAhead@[???]
                       Unresolved local var: float OurHeight@[???] */
      fVar5 = CCollision::DistAlongLine2D
                        ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                         pCVar3->xy,pCVar3->yy,fVar5,fVar6);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = pCVar1;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar3->tx;
      }
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      if (pCVar3 == (CMatrix *)0x0) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = pCVar3->zy;
      }
      if (3.0 <= ABS(CVar7.super_RwV3d.z - ((pCVar2->m_translate).super_RwV3d.z + fVar6 * fVar5)))
      goto LAB_004b1ab8;
      SlowCarDownForOtherCar((CEntity *)this,pVehicle,pMaxSpeed,OriginalMaxSpeed);
    } while (pCVar4 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b1a5c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 1 | `0x4b1a5c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b1a7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4b1a7c` | **CBRANCH** | `` | `(ram, 0x4b1b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b1a88` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b1a88` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b1a88` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b1a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b1a94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 9 | `0x4b1a94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x4b1a94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4b1a94` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4b1a94` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b1a94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b1a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4b1a9c` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4b1aa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x4b1aa0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b1aa0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b1aa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b1aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 21 | `0x4b1aac` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4b1ab0` | **LOAD** | `(unique, 0x1000028c, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4b1ab0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b1ab0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b1ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000194, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b1ab4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000087, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4b1ab4` | **CBRANCH** | `` | `(ram, 0x4b1ac0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4b1ab4` | **INT_AND** | `(unique, 0x10000087, 1)` | `(unique, 0x100002b4, 8), (const, 0x1, 8)` | Bitwise AND |
| 29 | `0x4b1ab4` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 30 | `0x4b1ab8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x4b1ab8` | **CBRANCH** | `` | `(ram, 0x4b1a94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4b1ab8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4b1ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 34 | `0x4b1ac4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4b1ac4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b1ac4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b1ac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a4, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b1ac8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x100002bc, 8)` | Direct function call |
| 39 | `0x4b1ac8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4b1ac8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x4b1ac8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4b1ac8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4b1ac8` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 44 | `0x4b1ad4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 45 | `0x4b1adc` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4b1ae4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 47 | `0x4b1ae4` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4b1aec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4b1aec` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4b1af0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 51 | `0x4b1af4` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4b1af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4b1af8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b1af8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b1af8` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b1af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b1afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b1b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x4b1b04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4b1b04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a4, 8), (unique, 0x100002ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4b1b04` | **COPY** | `(unique, 0x100002a4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x4b1b04` | **COPY** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002c4, 8)` | Direct copy/assignment of a value |
| 63 | `0x4b1b04` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x4b1b08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x4b1b08` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b1b08` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b1b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b1b0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 69 | `0x4b1b10` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 70 | `0x4b1b14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 71 | `0x4b1b18` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4b1b1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 73 | `0x4b1b1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x4b1b1c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b1b1c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b1b1c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b1b1c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b1b1c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b1b1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b1b20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 81 | `0x4b1b20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x4b1b20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b1b20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b1b24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 85 | `0x4b1b24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4b1b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4b1b28` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b1b28` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b1b28` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b1b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b1b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b1b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x4b1b34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4b1b34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000294, 8), (unique, 0x1000029c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4b1b34` | **COPY** | `(unique, 0x10000294, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x4b1b34` | **COPY** | `(unique, 0x1000029c, 8)` | `(unique, 0x100002cc, 8)` | Direct copy/assignment of a value |
| 97 | `0x4b1b34` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x4b1b38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x4b1b38` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b1b38` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b1b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b1b3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x4b1b3c` | **CBRANCH** | `` | `(ram, 0x4b1b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4b1b40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x4b1b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b1b44` | **BRANCH** | `` | `(ram, 0x4b1b4c, 1)` | Unconditional jump to target address |
| 107 | `0x4b1b48` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x4b1b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x4b1b4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x4b1b4c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4b1b50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 112 | `0x4b1b54` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 113 | `0x4b1b58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 114 | `0x4b1b5c` | **CBRANCH** | `` | `(ram, 0x4b1ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4b1b70` | **CALL** | `` | `(ram, 0x4b256c, 8), (unique, 0x100002d4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 116 | `0x4b1b70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4b1b70` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 118 | `0x4b1b74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x4b1b74` | **CBRANCH** | `` | `(ram, 0x4b1a94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4b1b78` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4b1b98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x4b1b98` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 123 | `0x4b1b98` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 124 | `0x4b1b98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 1298 | 1298 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 255 | 255 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 98 | 1319 | 1221 |
| MaxX | (register, 0x5040, 4) | ? | — | 1142 | 1142 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 240 | 240 | 0 |
| pMaxSpeed | (register, 0x4010, 8) | ? | — | 421 | 421 | 0 |
| this | (unique, 0x48400, 8) | ? | — | 89 | 1371 | 1282 |
| MaxY | (register, 0x5060, 4) | ? | — | 1118 | 1118 | 0 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 272 | 1318 | 1046 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 351 | 1324 | 973 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1357 | 1365 | 8 |
| OriginalMaxSpeed | (register, 0x5080, 4) | ? | — | 421 | 421 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 537 | 1315 | 778 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 533 | 1322 | 789 |
| pCVar2 | (unique, 0x10000294, 8) | ? | — | 533 | 1363 | 830 |
| pCVar2 | (unique, 0x1000029c, 8) | ? | — | 533 | 1364 | 831 |
| pCVar2 | (unique, 0x100002a4, 8) | ? | — | 537 | 1365 | 828 |
| pCVar2 | (unique, 0x100002ac, 8) | ? | — | 537 | 1366 | 829 |
| fVar6 | (register, 0x5020, 4) | ? | — | 240 | 1118 | 878 |
| fVar6 | (register, 0x5040, 4) | ? | — | 388 | 797 | 409 |
| fVar6 | (register, 0x5040, 4) | ? | — | 382 | 797 | 415 |
| fVar6 | (register, 0x5040, 4) | ? | — | 425 | 797 | 372 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 203 | 439 | 236 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 91 | 682 | 591 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 682 | 1302 | 620 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 48 | 682 | 634 |
| fVar5 | (register, 0x5000, 4) | ? | — | 255 | 1142 | 887 |
| fVar5 | (register, 0x5000, 4) | ? | — | 349 | 388 | 39 |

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
| pCVar2 | (unique, 0x3b500, 8) | 0x4b1b04 | PTRSUB@0x4b1b08, PTRSUB@0x4b1b1c, PTRSUB@0x4b1b1c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b1b34 | PTRSUB@0x4b1b38 |
| fVar6 | (register, 0x5040, 4) | 0x4b1b4c | FLOAT_MULT@0x4b1b4c |
| pCVar4 | (register, 0x40b0, 8) | 0x4b1a94 | PTRSUB@0x4b1a94, PTRSUB@0x4b1a94 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 77

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b1a38 | — |
| block_1 | BlockNode | B1 | 0x4b1a80 | — |
| block_2 | BlockNode | B2 | 0x4b1a94 | — |
| block_3 | BlockNode | B3 | 0x4b1aa0 | — |
| block_4 | BlockNode | B4 | 0x4b1ab0 | — |
| block_5 | BlockNode | B5 | 0x4b1ac0 | — |
| block_6 | BlockNode | B6 | 0x4b1ae0 | — |
| block_7 | BlockNode | B7 | 0x4b1ae8 | — |
| block_8 | BlockNode | B8 | 0x4b1af0 | — |
| block_9 | BlockNode | B9 | 0x4b1af8 | — |
| block_10 | BlockNode | B10 | 0x4b1b04 | — |
| block_11 | BlockNode | B11 | 0x4b1b04 | — |
| block_12 | BlockNode | B12 | 0x4b1b1c | — |
| block_13 | BlockNode | B13 | 0x4b1b34 | — |
| block_14 | BlockNode | B14 | 0x4b1b34 | — |
| block_15 | BlockNode | B15 | 0x4b1b48 | — |
| block_16 | BlockNode | B16 | 0x4b1b40 | — |
| block_17 | BlockNode | B17 | 0x4b1b4c | — |
| block_18 | BlockNode | B18 | 0x4b1b60 | — |
| block_19 | BlockNode | B19 | 0x4b1ab8 | — |
| block_20 | BlockNode | B20 | 0x4b1b78 | — |
| block_21 | BlockNode | B21 | 0x4b1b78 | — |
| stmt_0 | StmtNode | load | 0x4b1a5c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b1a5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b1a7c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4b1a7c | 3 |
| expr_7 | ExprNode | None (ram, 0x4b1b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b1a88 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b1a88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b1a88 | 6 |
| expr_13 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b1a88 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4b1a94 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4b1a94 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b1a94 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4b1a94 | 11 |
| expr_23 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b1a94 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b1a94 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b1a98 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4b1a9c | 15 |
| expr_31 | ExprNode | None (ram, 0x4b1ab8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4b1aa0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b1aa0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b1aa0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b1aa0 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b1aa8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x4b1aac | 21 |
| expr_43 | ExprNode | None (ram, 0x4b1ab8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4b1ab0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000028c, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b1ab0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b1ab0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b1ab0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000194, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b1ab4 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000087, 1), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4b1ab4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4b1ac0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b1ab4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000087, 1) (unique, 0x100002b4, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b1ab4 | 29 |
| expr_59 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b1ab8 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4b1ab8 | 31 |
| expr_63 | ExprNode | None (ram, 0x4b1a94, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b1ab8 | 32 |
| expr_65 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_66 | StmtNode | store | 0x4b1ac4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b1ac4 | 34 |
| expr_69 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc9, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b1ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b1ac4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b1ac4 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a4, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4b1ac8 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x100002bc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b1ac8 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b1ac8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b1ac8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b1ac8 | 42 |
| expr_85 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xcb, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b1ac8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x48400, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b1ad4 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4b1adc | 45 |
| expr_91 | ExprNode | None (ram, 0x4b1ab8, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b1ae4 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4b1ae4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4b1ab8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b1aec | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4b1aec | 49 |
| expr_99 | ExprNode | None (ram, 0x4b1ab8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b1af0 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4b1af4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4b1ab8, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4b1af8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b1af8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b1af8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b1af8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b1af8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000234, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b1afc | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b1b00 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4b1b04 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b1b04 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a4, 8), (unique, 0x100002ac, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b1b04 | 61 |
| expr_123 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b1b04 | 62 |
| expr_125 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b1b04 | 63 |
| expr_127 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4b1b08 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b1b08 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b1b08 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b1b08 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b1b0c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b1b10 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b1b14 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4b1b18 | 71 |
| expr_143 | ExprNode | None (ram, 0x4b1ab8, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x4b1b1c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4b1b1c | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b1b1c | 74 |
| expr_149 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b1b1c | 75 |
| expr_151 | ExprNode | (unique, 0x10000124, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b1b1c | 76 |
| expr_153 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b1b1c | 77 |
| expr_155 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b1b1c | 78 |
| expr_157 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b1b1c | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4b1b20 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4b1b20 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b1b20 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b1b20 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | call | 0x4b1b24 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x4b1b24 | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15d, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4b1b28 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b1b28 | 87 |
| expr_175 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b1b28 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b1b28 | 89 |
| expr_179 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b1b28 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025c, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b1b2c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b1b30 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4b1b34 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b1b34 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b1b34 | 95 |
| expr_191 | ExprNode | (unique, 0x10000294, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b1b34 | 96 |
| expr_193 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b1b34 | 97 |
| expr_195 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4b1b38 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b1b38 | 99 |
| expr_199 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b1b38 | 100 |
| expr_201 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b1b38 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b1b3c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4b1b3c | 103 |
| expr_207 | ExprNode | None (ram, 0x4b1b48, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x4b1b40 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b1b40 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x4b1b44 | 106 |
| expr_213 | ExprNode | None (ram, 0x4b1b4c, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b1b48 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b1b4c | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b1b4c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b1b4c | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b1b50 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b1b54 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b1b58 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4b1b5c | 114 |
| expr_229 | ExprNode | None (ram, 0x4b1ab8, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | call | 0x4b1b70 | 115 |
| expr_231 | ExprNode | None (ram, 0x4b256c, 8), (unique, 0x100002d4, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_232 | StmtNode | assignment | 0x4b1b70 | 116 |
| expr_233 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1a5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b1b70 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x48400, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b1b74 | 118 |
| expr_237 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4b1b74 | 119 |
| expr_239 | ExprNode | None (ram, 0x4b1a94, 1), (unique, 0x31400, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b1b78 | 120 |
| expr_241 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_242 | StmtNode | return | 0x4b1b98 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b1b98 | 122 |
| expr_245 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b1b98 | 123 |
| expr_247 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_248 | StmtNode | return | 0x4b1b98 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b1a5c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 1 | 0x4b1a5c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b1a7c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b1a7c | if ((unique, 0x31600, 1)) goto (ram, 0x4b1b78, 1) |  | (ram, 0x4b1b78, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4b1a88 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b1a88 | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b1a88 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b1a88 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4b1a94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 9 | 0x4b1a94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x4b1a94 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 11 | 0x4b1a94 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 12 | 0x4b1a94 | (unique, 0x100000b4, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b1a94 | (unique, 0x48500, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4b1a98 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x4b1a9c | if ((register, 0x108, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4b1aa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x4b1aa0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4b1aa0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b1aa0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8), (const, 0x48, 8) | inferred |
| 20 | 0x4b1aa8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 21 | 0x4b1aac | if ((register, 0x108, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4b1ab0 | (unique, 0x1000028c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000028c, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4b1ab0 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b1ab0 | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b1ab0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000194, 8), (const, 0x28, 8) | inferred |
| 26 | 0x4b1ab4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000087, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000087, 1), (const, 0x0, 8) | inferred |
| 27 | 0x4b1ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b1ac0, 1) |  | (ram, 0x4b1ac0, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x4b1ab4 | (unique, 0x10000087, 1) = int_and((unique, 0x100002b4, 8), (const, 0x1, 8)) | (unique, 0x10000087, 1) | (unique, 0x100002b4, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4b1ab4 | (unique, 0x100002b4, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000028c, 8) | inferred |
| 30 | 0x4b1ab8 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b1ab8 | if ((unique, 0x31400, 1)) goto (ram, 0x4b1a94, 1) |  | (ram, 0x4b1a94, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x4b1ab8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 33 | 0x4b1ac4 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 34 | 0x4b1ac4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc9, 4) | inferred |
| 35 | 0x4b1ac4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b1ac4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b1ac4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a4, 8), (const, 0x48, 8) | inferred |
| 38 | 0x4b1ac8 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x100002bc, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x100002bc, 8) | inferred |
| 39 | 0x4b1ac8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 40 | 0x4b1ac8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 41 | 0x4b1ac8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 42 | 0x4b1ac8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xcb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xcb, 4) | inferred |
| 43 | 0x4b1ac8 | (unique, 0x100002bc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100002bc, 8) | (unique, 0x48400, 8) | inferred |
| 44 | 0x4b1ad4 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x4b1adc | if ((register, 0x100, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (register, 0x100, 1) | inferred |
| 46 | 0x4b1ae4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x4b1ae4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x4b1aec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x4b1aec | if ((unique, 0x2b00, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x4b1af0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x4b1af4 | if ((register, 0x100, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (register, 0x100, 1) | inferred |
| 52 | 0x4b1af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4b1af8 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b1af8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4b1af8 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b1af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8), (const, 0x18, 8) | inferred |
| 57 | 0x4b1afc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x4b1b00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b1b04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4b1b04 | (unique, 0x3b500, 8) = phi((unique, 0x100002a4, 8), (unique, 0x100002ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a4, 8), (unique, 0x100002ac, 8) | inferred |
| 61 | 0x4b1b04 | (unique, 0x100002a4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a4, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x4b1b04 | (unique, 0x100002ac, 8) = copy((unique, 0x100002c4, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002c4, 8) | inferred |
| 63 | 0x4b1b04 | (unique, 0x100002c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c4, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x4b1b08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x4b1b08 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4b1b08 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4b1b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4b1b0c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x4b1b10 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x4b1b14 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4b1b18 | if ((register, 0x100, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (register, 0x100, 1) | inferred |
| 72 | 0x4b1b1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 73 | 0x4b1b1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x4b1b1c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b1b1c | (unique, 0x10000124, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b1b1c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b1b1c | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4b1b1c | (unique, 0x1000024c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b1b1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 80 | 0x4b1b20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 81 | 0x4b1b20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x4b1b20 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 83 | 0x4b1b20 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 84 | 0x4b1b24 | (register, 0x5000, 4) = (ram, 0x31be10, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 85 | 0x4b1b24 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15d, 4) | inferred |
| 86 | 0x4b1b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4b1b28 | (unique, 0x10000144, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b1b28 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b1b28 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4b1b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8), (const, 0x18, 8) | inferred |
| 91 | 0x4b1b2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 92 | 0x4b1b30 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4b1b34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4b1b34 | (unique, 0x3b500, 8) = phi((unique, 0x10000294, 8), (unique, 0x1000029c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | inferred |
| 95 | 0x4b1b34 | (unique, 0x10000294, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000294, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4b1b34 | (unique, 0x1000029c, 8) = copy((unique, 0x100002cc, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100002cc, 8) | inferred |
| 97 | 0x4b1b34 | (unique, 0x100002cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cc, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x4b1b38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x4b1b38 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b1b38 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4b1b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4b1b3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b1b3c | if ((unique, 0x31600, 1)) goto (ram, 0x4b1b48, 1) |  | (ram, 0x4b1b48, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x4b1b40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x4b1b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 106 | 0x4b1b44 | branch((ram, 0x4b1b4c, 1)) |  | (ram, 0x4b1b4c, 1) | inferred |
| 107 | 0x4b1b48 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x4b1b4c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4b1b4c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x4b1b4c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x4b1b50 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x4b1b54 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 113 | 0x4b1b58 | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x4b1b5c | if ((register, 0x100, 1)) goto (ram, 0x4b1ab8, 1) |  | (ram, 0x4b1ab8, 1), (register, 0x100, 1) | inferred |
| 115 | 0x4b1b70 | (ram, 0x4b256c, 8)((unique, 0x100002d4, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5080, 4)) |  | (ram, 0x4b256c, 8), (unique, 0x100002d4, 8), (register, 0x4008, 8),... | inferred |
| 116 | 0x4b1b70 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a5, 4) | inferred |
| 117 | 0x4b1b70 | (unique, 0x100002d4, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100002d4, 8) | (unique, 0x48400, 8) | inferred |
| 118 | 0x4b1b74 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4b1b74 | if ((unique, 0x31400, 1)) goto (ram, 0x4b1a94, 1) |  | (ram, 0x4b1a94, 1), (unique, 0x31400, 1) | inferred |
| 120 | 0x4b1b78 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 121 | 0x4b1b98 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x4b1b98 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 123 | 0x4b1b98 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 124 | 0x4b1b98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1a38\n0x4b1a7c"]
    BB1["Block 1\n0x4b1a80\n0x4b1a90"]
    BB2["Block 2\n0x4b1a94\n0x4b1a9c"]
    BB3["Block 3\n0x4b1aa0\n0x4b1aac"]
    BB4["Block 4\n0x4b1ab0\n0x4b1ab4"]
    BB5["Block 5\n0x4b1ac0\n0x4b1adc"]
    BB6["Block 6\n0x4b1ae0\n0x4b1ae4"]
    BB7["Block 7\n0x4b1ae8\n0x4b1aec"]
    BB8["Block 8\n0x4b1af0\n0x4b1af4"]
    BB9["Block 9\n0x4b1af8\n0x4b1b04"]
    BB10["Block 10\n0x4b1b04\n0x4b1b04"]
    BB11["Block 11\n0x4b1b04\n0x4b1b18"]
    BB12["Block 12\n0x4b1b1c\n0x4b1b34"]
    BB13["Block 13\n0x4b1b34\n0x4b1b34"]
    BB14["Block 14\n0x4b1b34\n0x4b1b3c"]
    BB15["Block 15\n0x4b1b48\n0x4b1b48"]
    BB16["Block 16\n0x4b1b40\n0x4b1b44"]
    BB17["Block 17\n0x4b1b4c\n0x4b1b5c"]
    BB18["Block 18\n0x4b1b60\n0x4b1b74"]
    BB19["Block 19\n0x4b1ab8\n0x4b1ab8"]
    BB20["Block 20\n0x4b1b78\n0x4b1b98"]
    BB21["Block 21\n0x4b1b78\n0x4b1b98"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB2
    BB19 -->|"branch false"| BB2
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1a38 | 0x4b1a7c | 0 | 2 |
| 1 | 0x4b1a80 | 0x4b1a90 | 1 | 1 |
| 2 | 0x4b1a94 | 0x4b1a9c | 3 | 2 |
| 3 | 0x4b1aa0 | 0x4b1aac | 1 | 2 |
| 4 | 0x4b1ab0 | 0x4b1ab4 | 1 | 2 |
| 5 | 0x4b1ac0 | 0x4b1adc | 1 | 2 |
| 6 | 0x4b1ae0 | 0x4b1ae4 | 1 | 2 |
| 7 | 0x4b1ae8 | 0x4b1aec | 1 | 2 |
| 8 | 0x4b1af0 | 0x4b1af4 | 1 | 2 |
| 9 | 0x4b1af8 | 0x4b1b04 | 1 | 2 |
| 10 | 0x4b1b04 | 0x4b1b04 | 1 | 1 |
| 11 | 0x4b1b04 | 0x4b1b18 | 2 | 2 |
| 12 | 0x4b1b1c | 0x4b1b34 | 1 | 2 |
| 13 | 0x4b1b34 | 0x4b1b34 | 1 | 1 |
| 14 | 0x4b1b34 | 0x4b1b3c | 2 | 2 |
| 15 | 0x4b1b48 | 0x4b1b48 | 1 | 1 |
| 16 | 0x4b1b40 | 0x4b1b44 | 1 | 1 |
| 17 | 0x4b1b4c | 0x4b1b5c | 2 | 2 |
| 18 | 0x4b1b60 | 0x4b1b74 | 1 | 2 |
| 19 | 0x4b1ab8 | 0x4b1ab8 | 9 | 2 |
| 20 | 0x4b1b78 | 0x4b1b98 | 1 | 0 |
| 21 | 0x4b1b78 | 0x4b1b98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1a38\n0x4b1a7f"]
    BB1["Block 1\n0x4b1a80\n0x4b1a93"]
    BB2["Block 2\n0x4b1a94\n0x4b1a9f"]
    BB3["Block 3\n0x4b1aa0\n0x4b1aaf"]
    BB4["Block 4\n0x4b1ab0\n0x4b1ab7"]
    BB5["Block 5\n0x4b1ab8\n0x4b1abb"]
    BB6["Block 6\n0x4b1abc\n0x4b1abf"]
    BB7["Block 7\n0x4b1ac0\n0x4b1adf"]
    BB8["Block 8\n0x4b1ae0\n0x4b1ae7"]
    BB9["Block 9\n0x4b1ae8\n0x4b1aef"]
    BB10["Block 10\n0x4b1af0\n0x4b1af7"]
    BB11["Block 11\n0x4b1af8\n0x4b1b1b"]
    BB12["Block 12\n0x4b1b1c\n0x4b1b3f"]
    BB13["Block 13\n0x4b1b40\n0x4b1b47"]
    BB14["Block 14\n0x4b1b48\n0x4b1b4b"]
    BB15["Block 15\n0x4b1b4c\n0x4b1b5f"]
    BB16["Block 16\n0x4b1b60\n0x4b1b77"]
    BB17["Block 17\n0x4b1b78\n0x4b1b9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b1a38 | 0x4b1a7f | 18 |
| 1 | 0x4b1a80 | 0x4b1a93 | 5 |
| 2 | 0x4b1a94 | 0x4b1a9f | 3 |
| 3 | 0x4b1aa0 | 0x4b1aaf | 4 |
| 4 | 0x4b1ab0 | 0x4b1ab7 | 2 |
| 5 | 0x4b1ab8 | 0x4b1abb | 1 |
| 6 | 0x4b1abc | 0x4b1abf | 1 |
| 7 | 0x4b1ac0 | 0x4b1adf | 8 |
| 8 | 0x4b1ae0 | 0x4b1ae7 | 2 |
| 9 | 0x4b1ae8 | 0x4b1aef | 2 |
| 10 | 0x4b1af0 | 0x4b1af7 | 2 |
| 11 | 0x4b1af8 | 0x4b1b1b | 9 |
| 12 | 0x4b1b1c | 0x4b1b3f | 9 |
| 13 | 0x4b1b40 | 0x4b1b47 | 2 |
| 14 | 0x4b1b48 | 0x4b1b4b | 1 |
| 15 | 0x4b1b4c | 0x4b1b5f | 5 |
| 16 | 0x4b1b60 | 0x4b1b77 | 6 |
| 17 | 0x4b1b78 | 0x4b1b9b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |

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
| call_arg | callee: (ram, 0x4b256c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SlowCarDownForCarsSectorList["SlowCarDownForCarsSectorList"]
    FindMaximumSpeedForThisCarInTraffic_caller["FindMaximumSpeedForThisCarInTraffic"]
    FindMaximumSpeedForThisCarInTraffic_caller --> SlowCarDownForCarsSectorList
    GetBoundCentre_callee["GetBoundCentre"]
    SlowCarDownForCarsSectorList -->|"call"| GetBoundCentre_callee
    DistAlongLine2D_callee["DistAlongLine2D"]
    SlowCarDownForCarsSectorList -->|"call"| DistAlongLine2D_callee
    SlowCarDownForOtherCar_callee["SlowCarDownForOtherCar"]
    SlowCarDownForCarsSectorList -->|"call"| SlowCarDownForOtherCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMaximumSpeedForThisCarInTraffic` | `CCarCtrl` | `0x4b17a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4b1ac8` | No | Yes | GetBoundCentre |
| `DistAlongLine2D` | `CCollision` | `0x31be10` | `0x4b1b24` | No | Yes | DistAlongLine2D |
| `SlowCarDownForOtherCar` | `CCarCtrl` | `0x4b256c` | `0x4b1b70` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871358` | — | — | INDIRECTION | No | Yes |
| `0x8b2870` | — | — | DATA | No | Yes |
| `0x4b1974` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CCarCtrl::SlowCarDownForCarsSectorList | CCarCtrl | WRITE | Yes | Yes |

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

