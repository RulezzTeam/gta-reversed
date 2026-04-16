# Function: `WeaveThroughCarsSectorList`

> **Qualified Name:** `CCarCtrl::WeaveThroughCarsSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3300` |
| **Signature** | `void WeaveThroughCarsSectorList(CPtrList * list, CVehicle * pVehicle, CPhysical * pException, float MinX, float MinY, float MaxX, float MaxY, float * pLeftAngle, float * pRightAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x4b3300` .. `0x4b3443` |

## Function Metadata

**Comment:**

carctrl.cpp:4184
DWARF DIE: 4f6c26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b3300
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void WeaveThroughCarsSectorList(CPtrList * list, CVehicle * pVehicle, CPhysical * pException, float MinX, float MinY, float MaxX, float MaxY, float * pLeftAngle, float * pRightAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: WeaveForOtherCar @ 0x321510 | CCarCtrl
 * TYPE: float * | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: CPtrList * | CPtrList
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4184
   DWARF DIE: 4f6c26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::WeaveThroughCarsSectorList
               (CPtrList *list,CVehicle *pVehicle,CPhysical *pException,float MinX,float MinY,
               float MaxX,float MaxY,float *pLeftAngle,float *pRightAngle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVehicle *this;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  CPtrNode *pCVar5;
  CVector CVar6;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar5 = list->m_pHead;
  if (pCVar5 != (CPtrNode *)0x0) {
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        this = pCVar5->m_pVoid;
        pCVar5 = pCVar5->m_pNext;
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
        if ((((this->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode) &&
            (this != (CVehicle *)pException)) &&
           (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) break;
LAB_004b3370:
        if (pCVar5 == (CPtrNode *)0x0) {
          return;
        }
      }
                    /* Begin: lexical_block_1_4
                       Unresolved local var: CVector centre@[???] */
      (this->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
      CVar6 = CEntity::GetBoundCentre((CEntity *)this);
      if (((MaxY <= CVar6.super_RwV3d.y) || (CVar6.super_RwV3d.y <= MinY)) ||
         ((CVar6.super_RwV3d.x <= MinX || (MaxX <= CVar6.super_RwV3d.x)))) goto LAB_004b3370;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar4->tx;
      }
      if (((this == pVehicle) ||
          (8.0 <= ABS((pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z)))
         || ((((byte)(pVehicle->m_nVehicleFlags).field_0x3 >> 3 & 1) != 0 &&
             (((byte)(this->m_nVehicleFlags).field_0x3 >> 3 & 1) != 0)))) goto LAB_004b3370;
      WeaveForOtherCar((CEntity *)this,pVehicle,pLeftAngle,pRightAngle);
    } while (pCVar5 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b3324` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 1 | `0x4b3324` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b3348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4b3348` | **CBRANCH** | `` | `(ram, 0x4b3420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b3354` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b3354` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b3354` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b3354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b335c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 9 | `0x4b335c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x4b335c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4b335c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4b335c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b335c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b3364` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x4b3364` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b3364` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b3364` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b3368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 19 | `0x4b336c` | **CBRANCH** | `` | `(ram, 0x4b3378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4b3370` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x4b3370` | **CBRANCH** | `` | `(ram, 0x4b335c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4b3370` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4b3378` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x100002b3, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4b3378` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 25 | `0x4b337c` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4b3380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4b3380` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b3380` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b3380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b3384` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4b3384` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4b3384` | **INT_AND** | `(unique, 0x10000046, 8)` | `(unique, 0x100002bb, 8), (const, 0x1, 8)` | Bitwise AND |
| 33 | `0x4b3384` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 34 | `0x4b338c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 35 | `0x4b338c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4b338c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b338c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b338c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b3390` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x100002c3, 8)` | Direct function call |
| 40 | `0x4b3390` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x4b3390` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4b3390` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4b3390` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 44 | `0x4b3394` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 45 | `0x4b3398` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4b33a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 47 | `0x4b33a0` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4b33a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4b33a8` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4b33ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 51 | `0x4b33b0` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4b33b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4b33b4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b33b4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b33b4` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b33b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b33b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4b33b8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b33b8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b33b8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b33b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b33bc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b33bc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b33bc` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b33bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b33c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b33c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4b33c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b33cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4b33cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a3, 8), (unique, 0x100002ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4b33cc` | **COPY** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x4b33cc` | **COPY** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002cb, 8)` | Direct copy/assignment of a value |
| 73 | `0x4b33cc` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x4b33d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4b33d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4b33d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000293, 8), (unique, 0x1000029b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4b33d4` | **COPY** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x4b33d4` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x100002d3, 8)` | Direct copy/assignment of a value |
| 79 | `0x4b33d4` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x4b33d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 81 | `0x4b33dc` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4b33e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x4b33e0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b33e0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b33e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b33e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4b33e4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b33e4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b33e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b33e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 91 | `0x4b33ec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 92 | `0x4b33f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 93 | `0x4b33f4` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4b33f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4b33f8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b33f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b33fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x4b33fc` | **CBRANCH** | `` | `(ram, 0x4b3408, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4b33fc` | **INT_RIGHT** | `(unique, 0x1000007b, 1)` | `(unique, 0x100002db, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x4b33fc` | **INT_AND** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007b, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0x4b33fc` | **CAST** | `(unique, 0x100002db, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x4b3400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x4b3400` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b3400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b3404` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x4b3404` | **CBRANCH** | `` | `(ram, 0x4b3370, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4b3404` | **INT_RIGHT** | `(unique, 0x1000007d, 1)` | `(unique, 0x100002dc, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x4b3404` | **INT_AND** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000007d, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x4b3404` | **CAST** | `(unique, 0x100002dc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 110 | `0x4b3418` | **CALL** | `` | `(ram, 0x321510, 8), (unique, 0x100002dd, 8), (register, 0x4008, 8), (...` | Direct function call |
| 111 | `0x4b3418` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4b3418` | **CAST** | `(unique, 0x100002dd, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 113 | `0x4b341c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x4b341c` | **CBRANCH** | `` | `(ram, 0x4b335c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4b3420` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4b3440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x4b3440` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 118 | `0x4b3440` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 119 | `0x4b3440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLeftAngle | (register, 0x4018, 8) | ? | — | 367 | 367 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 803 | 803 | 0 |
| pRightAngle | (register, 0x4020, 8) | ? | — | 367 | 367 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 458 | 962 | 504 |
| pCVar1 | (unique, 0x100002a3, 8) | ? | — | 458 | 1012 | 554 |
| pCVar1 | (unique, 0x100002ab, 8) | ? | — | 458 | 1013 | 555 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 250 | 961 | 711 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 248 | 960 | 712 |
| this | (unique, 0x48400, 8) | ? | — | 83 | 1021 | 938 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 454 | 964 | 510 |
| pCVar2 | (unique, 0x10000293, 8) | ? | — | 454 | 1010 | 556 |
| pCVar2 | (unique, 0x1000029b, 8) | ? | — | 454 | 1011 | 557 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 188 | 377 | 189 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 85 | 608 | 523 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 608 | 947 | 339 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 48 | 608 | 560 |
| pVehicle | (register, 0x4008, 8) | ? | — | 304 | 966 | 662 |
| list | (register, 0x4000, 8) | ? | — | 943 | 943 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 231 | 231 | 0 |
| pException | (register, 0x4010, 8) | ? | — | 1014 | 1014 | 0 |
| MaxX | (register, 0x5040, 4) | ? | — | 825 | 825 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 216 | 216 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLeftAngle | float * | 1 |
| MaxY | float | 1 |
| pRightAngle | float * | 1 |
| pVehicle | CVehicle * | 1 |
| list | CPtrList * | 1 |
| MinX | float | 1 |
| pException | CPhysical * | 1 |
| MaxX | float | 1 |
| MinY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b33cc | PTRSUB@0x4b33e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b33d4 | PTRSUB@0x4b33e4 |
| pCVar5 | (register, 0x40c0, 8) | 0x4b335c | PTRSUB@0x4b335c, PTRSUB@0x4b335c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b3300 | — |
| block_1 | BlockNode | B1 | 0x4b334c | — |
| block_2 | BlockNode | B2 | 0x4b335c | — |
| block_3 | BlockNode | B3 | 0x4b3378 | — |
| block_4 | BlockNode | B4 | 0x4b3380 | — |
| block_5 | BlockNode | B5 | 0x4b3388 | — |
| block_6 | BlockNode | B6 | 0x4b339c | — |
| block_7 | BlockNode | B7 | 0x4b33a4 | — |
| block_8 | BlockNode | B8 | 0x4b33ac | — |
| block_9 | BlockNode | B9 | 0x4b33b4 | — |
| block_10 | BlockNode | B10 | 0x4b33cc | — |
| block_11 | BlockNode | B11 | 0x4b33cc | — |
| block_12 | BlockNode | B12 | 0x4b33d4 | — |
| block_13 | BlockNode | B13 | 0x4b33d4 | — |
| block_14 | BlockNode | B14 | 0x4b33e0 | — |
| block_15 | BlockNode | B15 | 0x4b33f8 | — |
| block_16 | BlockNode | B16 | 0x4b3400 | — |
| block_17 | BlockNode | B17 | 0x4b3408 | — |
| block_18 | BlockNode | B18 | 0x4b3370 | — |
| block_19 | BlockNode | B19 | 0x4b3420 | — |
| block_20 | BlockNode | B20 | 0x4b3420 | — |
| stmt_0 | StmtNode | load | 0x4b3324 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b3324 | 1 |
| expr_3 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b3348 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4b3348 | 3 |
| expr_7 | ExprNode | None (ram, 0x4b3420, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b3354 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b3354 | 5 |
| expr_11 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b3354 | 6 |
| expr_13 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b3354 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4b335c | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4b335c | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b335c | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4b335c | 11 |
| expr_23 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b335c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b335c | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4b3364 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b3364 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b3364 | 16 |
| expr_33 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b3364 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017b, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b3368 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x4b336c | 19 |
| expr_39 | ExprNode | None (ram, 0x4b3378, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b3370 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4b3370 | 21 |
| expr_43 | ExprNode | None (ram, 0x4b335c, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b3370 | 22 |
| expr_45 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_46 | StmtNode | assignment | 0x4b3378 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (unique, 0x100002b3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b3378 | 24 |
| expr_49 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4b337c | 25 |
| expr_51 | ExprNode | None (ram, 0x4b3370, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4b3380 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b3380 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b3380 | 28 |
| expr_57 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b3380 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b3384 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4b3384 | 31 |
| expr_63 | ExprNode | None (ram, 0x4b3370, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b3384 | 32 |
| expr_65 | ExprNode | (unique, 0x10000046, 8) (unique, 0x100002bb, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b3384 | 33 |
| expr_67 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4b338c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b338c | 35 |
| expr_71 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xba, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b338c | 36 |
| expr_73 | ExprNode | (unique, 0x100000db, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b338c | 37 |
| expr_75 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b338c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019b, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4b3390 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b3390 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b3390 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b3390 | 42 |
| expr_85 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xbc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b3390 | 43 |
| expr_87 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x48400, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b3394 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4b3398 | 45 |
| expr_91 | ExprNode | None (ram, 0x4b3370, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b33a0 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4b33a0 | 47 |
| expr_95 | ExprNode | None (ram, 0x4b3370, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b33a8 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4b33a8 | 49 |
| expr_99 | ExprNode | None (ram, 0x4b3370, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b33ac | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4b33b0 | 51 |
| expr_103 | ExprNode | None (ram, 0x4b3370, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4b33b4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b33b4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b33b4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b33b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b33b4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b33b8 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b33b8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b33b8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b33b8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b33b8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000243, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b33bc | 62 |
| expr_125 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b33bc | 63 |
| expr_127 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b33bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b33bc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b33c0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b33c4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b33c8 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4b33cc | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b33cc | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a3, 8), (unique, 0x100002ab, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b33cc | 71 |
| expr_143 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b33cc | 72 |
| expr_145 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b33cc | 73 |
| expr_147 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b33d0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4b33d4 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b33d4 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b33d4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b33d4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b33d4 | 79 |
| expr_159 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b33d8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4b33dc | 81 |
| expr_163 | ExprNode | None (ram, 0x4b3370, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4b33e0 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b33e0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b33e0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b33e0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b33e4 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b33e4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b33e4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b33e4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b33e8 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b33ec | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b33f0 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (const, 0x41000000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4b33f4 | 93 |
| expr_187 | ExprNode | None (ram, 0x4b3370, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4b33f8 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b33f8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b33f8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014b, 8), (const, 0x3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b33fc | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007c, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x4b33fc | 98 |
| expr_197 | ExprNode | None (ram, 0x4b3408, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b33fc | 99 |
| expr_199 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x100002db, 1), (const, 0x3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b33fc | 100 |
| expr_201 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007b, 1), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b33fc | 101 |
| expr_203 | ExprNode | (unique, 0x100002db, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | load | 0x4b3400 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b3400 | 103 |
| expr_207 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x48400, 8), (const, 0x568, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b3400 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015b, 8), (const, 0x3, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b3404 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007e, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x4b3404 | 106 |
| expr_213 | ExprNode | None (ram, 0x4b3370, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b3404 | 107 |
| expr_215 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x100002dc, 1), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b3404 | 108 |
| expr_217 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x1000007d, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b3404 | 109 |
| expr_219 | ExprNode | (unique, 0x100002dc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | call | 0x4b3418 | 110 |
| expr_221 | ExprNode | None (ram, 0x321510, 8), (unique, 0x100002dd, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_222 | StmtNode | assignment | 0x4b3418 | 111 |
| expr_223 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x16f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b3418 | 112 |
| expr_225 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x48400, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b341c | 113 |
| expr_227 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x4b341c | 114 |
| expr_229 | ExprNode | None (ram, 0x4b335c, 1), (unique, 0x31400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b3420 | 115 |
| expr_231 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_232 | StmtNode | return | 0x4b3440 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b3440 | 117 |
| expr_235 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b3440 | 118 |
| expr_237 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_238 | StmtNode | return | 0x4b3440 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b3324 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 1 | 0x4b3324 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b3348 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b3348 | if ((unique, 0x31600, 1)) goto (ram, 0x4b3420, 1) |  | (ram, 0x4b3420, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4b3354 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b3354 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b3354 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b3354 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4b335c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 9 | 0x4b335c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x4b335c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 11 | 0x4b335c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 12 | 0x4b335c | (unique, 0x100000ab, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b335c | (unique, 0x48500, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4b3364 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x4b3364 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b3364 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4b3364 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017b, 8), (const, 0x48, 8) | inferred |
| 18 | 0x4b3368 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 19 | 0x4b336c | if ((register, 0x108, 1)) goto (ram, 0x4b3378, 1) |  | (ram, 0x4b3378, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4b3370 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b3370 | if ((unique, 0x31400, 1)) goto (ram, 0x4b335c, 1) |  | (ram, 0x4b335c, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x4b3370 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 23 | 0x4b3378 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (unique, 0x100002b3, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x100002b3, 8) | inferred |
| 24 | 0x4b3378 | (unique, 0x100002b3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002b3, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x4b337c | if ((register, 0x108, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4b3380 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4b3380 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4b3380 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b3380 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x28, 8) | inferred |
| 30 | 0x4b3384 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b3384 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x4b3384 | (unique, 0x10000046, 8) = int_and((unique, 0x100002bb, 8), (const, 0x1, 8)) | (unique, 0x10000046, 8) | (unique, 0x100002bb, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4b3384 | (unique, 0x100002bb, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002bb, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x4b338c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 35 | 0x4b338c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xba, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xba, 4) | inferred |
| 36 | 0x4b338c | (unique, 0x100000db, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b338c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b338c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019b, 8), (const, 0x48, 8) | inferred |
| 39 | 0x4b3390 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x100002c3, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x100002c3, 8) | inferred |
| 40 | 0x4b3390 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 41 | 0x4b3390 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 42 | 0x4b3390 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xbc, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xbc, 4) | inferred |
| 43 | 0x4b3390 | (unique, 0x100002c3, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100002c3, 8) | (unique, 0x48400, 8) | inferred |
| 44 | 0x4b3394 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x4b3398 | if ((register, 0x100, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (register, 0x100, 1) | inferred |
| 46 | 0x4b33a0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x4b33a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x4b33a8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x4b33a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x4b33ac | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x4b33b0 | if ((register, 0x100, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (register, 0x100, 1) | inferred |
| 52 | 0x4b33b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4b33b4 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b33b4 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4b33b4 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b33b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x18, 8) | inferred |
| 57 | 0x4b33b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4b33b8 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b33b8 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4b33b8 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b33b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000243, 8), (const, 0x18, 8) | inferred |
| 62 | 0x4b33bc | (unique, 0x1000010b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4b33bc | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4b33bc | (unique, 0x10000253, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b33bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4b33c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 67 | 0x4b33c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4b33c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 69 | 0x4b33cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4b33cc | (unique, 0x3b500, 8) = phi((unique, 0x100002a3, 8), (unique, 0x100002ab, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a3, 8), (unique, 0x100002ab, 8) | inferred |
| 71 | 0x4b33cc | (unique, 0x100002a3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x4b33cc | (unique, 0x100002ab, 8) = copy((unique, 0x100002cb, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002cb, 8) | inferred |
| 73 | 0x4b33cc | (unique, 0x100002cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x4b33d0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b33d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4b33d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000293, 8), (unique, 0x1000029b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | inferred |
| 77 | 0x4b33d4 | (unique, 0x10000293, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x4b33d4 | (unique, 0x1000029b, 8) = copy((unique, 0x100002d3, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100002d3, 8) | inferred |
| 79 | 0x4b33d4 | (unique, 0x100002d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d3, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x4b33d8 | (register, 0x108, 1) = int_equal((unique, 0x48400, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x4b33dc | if ((register, 0x108, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4b33e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x4b33e0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4b33e0 | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b33e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4b33e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4b33e4 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b33e4 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b33e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 90 | 0x4b33e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x4b33ec | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x4b33f0 | (register, 0x100, 1) = float_lessequal((const, 0x41000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41000000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x4b33f4 | if ((register, 0x100, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (register, 0x100, 1) | inferred |
| 94 | 0x4b33f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4b33f8 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 96 | 0x4b33f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014b, 8), (const, 0x3, 8) | inferred |
| 97 | 0x4b33fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007c, 1), (const, 0x0, 1) | inferred |
| 98 | 0x4b33fc | if ((unique, 0x30c00, 1)) goto (ram, 0x4b3408, 1) |  | (ram, 0x4b3408, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x4b33fc | (unique, 0x1000007b, 1) = int_right((unique, 0x100002db, 1), (const, 0x3, 4)) | (unique, 0x1000007b, 1) | (unique, 0x100002db, 1), (const, 0x3, 4) | inferred |
| 100 | 0x4b33fc | (unique, 0x1000007c, 1) = int_and((unique, 0x1000007b, 1), (const, 0x1, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1000007b, 1), (const, 0x1, 1) | inferred |
| 101 | 0x4b33fc | (unique, 0x100002db, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002db, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x4b3400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x4b3400 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x568, 8)) | (unique, 0x1000015b, 8) | (unique, 0x48400, 8), (const, 0x568, 8) | inferred |
| 104 | 0x4b3400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015b, 8), (const, 0x3, 8) | inferred |
| 105 | 0x4b3404 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007e, 1), (const, 0x0, 1) | inferred |
| 106 | 0x4b3404 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b3370, 1) |  | (ram, 0x4b3370, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x4b3404 | (unique, 0x1000007d, 1) = int_right((unique, 0x100002dc, 1), (const, 0x3, 4)) | (unique, 0x1000007d, 1) | (unique, 0x100002dc, 1), (const, 0x3, 4) | inferred |
| 108 | 0x4b3404 | (unique, 0x1000007e, 1) = int_and((unique, 0x1000007d, 1), (const, 0x1, 1)) | (unique, 0x1000007e, 1) | (unique, 0x1000007d, 1), (const, 0x1, 1) | inferred |
| 109 | 0x4b3404 | (unique, 0x100002dc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002dc, 1) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x4b3418 | (ram, 0x321510, 8)((unique, 0x100002dd, 8), (register, 0x4008, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x321510, 8), (unique, 0x100002dd, 8), (register, 0x4008, 8),... | inferred |
| 111 | 0x4b3418 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x16f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x16f, 4) | inferred |
| 112 | 0x4b3418 | (unique, 0x100002dd, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100002dd, 8) | (unique, 0x48400, 8) | inferred |
| 113 | 0x4b341c | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4b341c | if ((unique, 0x31400, 1)) goto (ram, 0x4b335c, 1) |  | (ram, 0x4b335c, 1), (unique, 0x31400, 1) | inferred |
| 115 | 0x4b3420 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 116 | 0x4b3440 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x4b3440 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 118 | 0x4b3440 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 119 | 0x4b3440 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3300\n0x4b3348"]
    BB1["Block 1\n0x4b334c\n0x4b3358"]
    BB2["Block 2\n0x4b335c\n0x4b336c"]
    BB3["Block 3\n0x4b3378\n0x4b337c"]
    BB4["Block 4\n0x4b3380\n0x4b3384"]
    BB5["Block 5\n0x4b3388\n0x4b3398"]
    BB6["Block 6\n0x4b339c\n0x4b33a0"]
    BB7["Block 7\n0x4b33a4\n0x4b33a8"]
    BB8["Block 8\n0x4b33ac\n0x4b33b0"]
    BB9["Block 9\n0x4b33b4\n0x4b33cc"]
    BB10["Block 10\n0x4b33cc\n0x4b33cc"]
    BB11["Block 11\n0x4b33cc\n0x4b33d4"]
    BB12["Block 12\n0x4b33d4\n0x4b33d4"]
    BB13["Block 13\n0x4b33d4\n0x4b33dc"]
    BB14["Block 14\n0x4b33e0\n0x4b33f4"]
    BB15["Block 15\n0x4b33f8\n0x4b33fc"]
    BB16["Block 16\n0x4b3400\n0x4b3404"]
    BB17["Block 17\n0x4b3408\n0x4b341c"]
    BB18["Block 18\n0x4b3370\n0x4b3370"]
    BB19["Block 19\n0x4b3420\n0x4b3440"]
    BB20["Block 20\n0x4b3420\n0x4b3440"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB2
    BB18 -->|"branch false"| BB2
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3300 | 0x4b3348 | 0 | 2 |
| 1 | 0x4b334c | 0x4b3358 | 1 | 1 |
| 2 | 0x4b335c | 0x4b336c | 3 | 2 |
| 3 | 0x4b3378 | 0x4b337c | 1 | 2 |
| 4 | 0x4b3380 | 0x4b3384 | 1 | 2 |
| 5 | 0x4b3388 | 0x4b3398 | 1 | 2 |
| 6 | 0x4b339c | 0x4b33a0 | 1 | 2 |
| 7 | 0x4b33a4 | 0x4b33a8 | 1 | 2 |
| 8 | 0x4b33ac | 0x4b33b0 | 1 | 2 |
| 9 | 0x4b33b4 | 0x4b33cc | 1 | 2 |
| 10 | 0x4b33cc | 0x4b33cc | 1 | 1 |
| 11 | 0x4b33cc | 0x4b33d4 | 2 | 2 |
| 12 | 0x4b33d4 | 0x4b33d4 | 1 | 1 |
| 13 | 0x4b33d4 | 0x4b33dc | 2 | 2 |
| 14 | 0x4b33e0 | 0x4b33f4 | 1 | 2 |
| 15 | 0x4b33f8 | 0x4b33fc | 1 | 2 |
| 16 | 0x4b3400 | 0x4b3404 | 1 | 2 |
| 17 | 0x4b3408 | 0x4b341c | 2 | 2 |
| 18 | 0x4b3370 | 0x4b3370 | 10 | 2 |
| 19 | 0x4b3420 | 0x4b3440 | 1 | 0 |
| 20 | 0x4b3420 | 0x4b3440 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3300\n0x4b334b"]
    BB1["Block 1\n0x4b334c\n0x4b335b"]
    BB2["Block 2\n0x4b335c\n0x4b336f"]
    BB3["Block 3\n0x4b3370\n0x4b3373"]
    BB4["Block 4\n0x4b3374\n0x4b3377"]
    BB5["Block 5\n0x4b3378\n0x4b337f"]
    BB6["Block 6\n0x4b3380\n0x4b3387"]
    BB7["Block 7\n0x4b3388\n0x4b339b"]
    BB8["Block 8\n0x4b339c\n0x4b33a3"]
    BB9["Block 9\n0x4b33a4\n0x4b33ab"]
    BB10["Block 10\n0x4b33ac\n0x4b33b3"]
    BB11["Block 11\n0x4b33b4\n0x4b33df"]
    BB12["Block 12\n0x4b33e0\n0x4b33f7"]
    BB13["Block 13\n0x4b33f8\n0x4b33ff"]
    BB14["Block 14\n0x4b3400\n0x4b3407"]
    BB15["Block 15\n0x4b3408\n0x4b341f"]
    BB16["Block 16\n0x4b3420\n0x4b3443"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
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
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b3300 | 0x4b334b | 19 |
| 1 | 0x4b334c | 0x4b335b | 4 |
| 2 | 0x4b335c | 0x4b336f | 5 |
| 3 | 0x4b3370 | 0x4b3373 | 1 |
| 4 | 0x4b3374 | 0x4b3377 | 1 |
| 5 | 0x4b3378 | 0x4b337f | 2 |
| 6 | 0x4b3380 | 0x4b3387 | 2 |
| 7 | 0x4b3388 | 0x4b339b | 5 |
| 8 | 0x4b339c | 0x4b33a3 | 2 |
| 9 | 0x4b33a4 | 0x4b33ab | 2 |
| 10 | 0x4b33ac | 0x4b33b3 | 2 |
| 11 | 0x4b33b4 | 0x4b33df | 11 |
| 12 | 0x4b33e0 | 0x4b33f7 | 6 |
| 13 | 0x4b33f8 | 0x4b33ff | 2 |
| 14 | 0x4b3400 | 0x4b3407 | 2 |
| 15 | 0x4b3408 | 0x4b341f | 6 |
| 16 | 0x4b3420 | 0x4b3443 | 9 |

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
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLeftAngle | float * |
| parameter | MaxY | float |
| parameter | pRightAngle | float * |
| parameter | pVehicle | CVehicle * |
| parameter | list | CPtrList * |
| parameter | MinX | float |
| parameter | pException | CPhysical * |
| parameter | MaxX | float |
| parameter | MinY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x321510, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaveThroughCarsSectorList["WeaveThroughCarsSectorList"]
    FindAngleToWeaveThroughTraffic_caller["FindAngleToWeaveThroughTraffic"]
    FindAngleToWeaveThroughTraffic_caller --> WeaveThroughCarsSectorList
    GetBoundCentre_callee["GetBoundCentre"]
    WeaveThroughCarsSectorList -->|"call"| GetBoundCentre_callee
    WeaveForOtherCar_callee["WeaveForOtherCar"]
    WeaveThroughCarsSectorList -->|"call"| WeaveForOtherCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4b3390` | No | Yes | GetBoundCentre |
| `WeaveForOtherCar` | `CCarCtrl` | `0x321510` | `0x4b3418` | No | Yes | WeaveForOtherCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713a8` | — | — | INDIRECTION | No | Yes |
| `0x8b2a68` | — | — | DATA | No | Yes |
| `0x4b3008` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3134` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CCarCtrl::WeaveThroughCarsSectorList | CCarCtrl | WRITE | Yes | Yes |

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

