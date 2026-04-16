# Function: `WeaveThroughPedsSectorList`

> **Qualified Name:** `CCarCtrl::WeaveThroughPedsSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3444` |
| **Signature** | `void WeaveThroughPedsSectorList(CPtrList * list, CVehicle * pVehicle, CPhysical * pException, float MinX, float MinY, float MaxX, float MaxY, float * pLeftAngle, float * pRightAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4b3444` .. `0x4b3583` |

## Function Metadata

**Comment:**

carctrl.cpp:4589
DWARF DIE: 4f6e12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b3444
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void WeaveThroughPedsSectorList(CPtrList * list, CVehicle * pVehicle, CPhysical * pException, float MinX, float MinY, float MaxX, float MaxY, float * pLeftAngle, float * pRightAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeaveForPed @ 0x331530 | CCarCtrl
 * TYPE: CPtrList * | CPtrList
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4589
   DWARF DIE: 4f6e12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::WeaveThroughPedsSectorList
               (CPtrList *list,CVehicle *pVehicle,CPhysical *pException,float MinX,float MinY,
               float MaxX,float MaxY,float *pLeftAngle,float *pRightAngle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPhysical *pEntity;
  CMatrix *pCVar3;
  CPtrNode *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar4 = list->m_pHead;
  if (pCVar4 != (CPtrNode *)0x0) {
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        pEntity = pCVar4->m_pVoid;
        pCVar4 = pCVar4->m_pNext;
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
        if ((((pEntity->super_CEntity).m_nScanCode != CWorld::ms_nCurrentScanCode) &&
            (pEntity != pException)) && (((ulong)(pEntity->super_CEntity).m_nFlags & 1) != 0))
        break;
LAB_004b34b4:
        if (pCVar4 == (CPtrNode *)0x0) {
          return;
        }
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pEntity->super_CEntity).super_CPlaceable.m_pMat;
      (pEntity->super_CEntity).m_nScanCode = CWorld::ms_nCurrentScanCode;
      pCVar1 = &(pEntity->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      fVar5 = (pCVar1->m_translate).super_RwV3d.x;
      if (((fVar5 <= MinX) || (MaxX <= fVar5)) ||
         ((fVar5 = (pCVar1->m_translate).super_RwV3d.y, fVar5 <= MinY || (MaxY <= fVar5))))
      goto LAB_004b34b4;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar3->tx;
      }
      if (((4.0 <= ABS((pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z))
          || (*(CVehicle **)&pEntity[4].m_vecAverageMoveSpeed.super_RwV3d == pVehicle)) ||
         ((CVehicle *)pEntity->m_pAttachToEntity == pVehicle)) goto LAB_004b34b4;
      WeaveForPed(&pEntity->super_CEntity,pVehicle,pLeftAngle,pRightAngle);
    } while (pCVar4 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b3468` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 1 | `0x4b3468` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b348c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4b348c` | **CBRANCH** | `` | `(ram, 0x4b3560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b3498` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b3498` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b3498` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b3498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b34a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 9 | `0x4b34a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x4b34a0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4b34a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4b34a0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b34a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b34a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x4b34a8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b34a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ad, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b34ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 18 | `0x4b34b0` | **CBRANCH** | `` | `(ram, 0x4b34bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4b34b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x4b34b4` | **CBRANCH** | `` | `(ram, 0x4b34a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4b34b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4b34bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4b34c0` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4b34c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4b34c4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b34c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b34c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4b34c8` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4b34c8` | **INT_AND** | `(unique, 0x10000035, 8)` | `(unique, 0x10000285, 8), (const, 0x1, 8)` | Bitwise AND |
| 30 | `0x4b34c8` | **CAST** | `(unique, 0x10000285, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 31 | `0x4b34cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4b34cc` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b34cc` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b34cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b34d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 36 | `0x4b34d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4b34d0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b34d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000dd, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b34d4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b34d4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b34d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b34d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b34dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4b34e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4b34e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000275, 8), (unique, 0x1000027d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4b34e0` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x4b34e0` | **COPY** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000028d, 8)` | Direct copy/assignment of a value |
| 48 | `0x4b34e0` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x4b34e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 50 | `0x4b34e4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b34e4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b34e4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b34ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 54 | `0x4b34ec` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4b34f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x4b34f4` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4b34f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4b34f8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b34f8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b34f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b3500` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 62 | `0x4b3500` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4b3504` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 64 | `0x4b3508` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4b350c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4b350c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b350c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b350c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b350c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b3510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x4b3510` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b3510` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b3510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b3514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b3518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x4b351c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4b351c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000265, 8), (unique, 0x1000026d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4b351c` | **COPY** | `(unique, 0x10000265, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x4b351c` | **COPY** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000295, 8)` | Direct copy/assignment of a value |
| 80 | `0x4b351c` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x4b3520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x4b3520` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b3520` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b3520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b3524` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x4b3528` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 87 | `0x4b352c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 88 | `0x4b3530` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4b3534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 90 | `0x4b3534` | **PTRADD** | `(unique, 0x10000155, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4b3534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b3534` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b3534` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 94 | `0x4b3538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 95 | `0x4b353c` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4b3540` | **LOAD** | `(unique, 0x100002a5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x4b3540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b3540` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 99 | `0x4b3544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 100 | `0x4b3548` | **CBRANCH** | `` | `(ram, 0x4b34b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4b3558` | **CALL** | `` | `(ram, 0x331530, 8), (unique, 0x100002ad, 8), (register, 0x4008, 8), (...` | Direct function call |
| 102 | `0x4b3558` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4b3558` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b355c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4b355c` | **CBRANCH** | `` | `(ram, 0x4b34a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4b3560` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4b3580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x4b3580` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 109 | `0x4b3580` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 110 | `0x4b3580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 797 | 797 | 0 |
| pEntity | (unique, 0x48400, 8) | ? | — | 79 | 869 | 790 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 176 | 812 | 636 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 279 | 820 | 541 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 81 | 553 | 472 |
| pCVar4 | (register, 0x40b8, 8) | ? | — | 553 | 801 | 248 |
| pCVar4 | (register, 0x40b8, 8) | ? | — | 44 | 553 | 509 |
| pException | (register, 0x4010, 8) | ? | — | 162 | 162 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 209 | 705 | 496 |
| fVar5 | (register, 0x5000, 4) | ? | — | 244 | 718 | 474 |
| pVehicle | (register, 0x4008, 8) | ? | — | 343 | 816 | 473 |
| MinY | (register, 0x5020, 4) | ? | — | 262 | 262 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 227 | 227 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 718 | 718 | 0 |
| MaxX | (register, 0x5040, 4) | ? | — | 705 | 705 | 0 |
| pRightAngle | (register, 0x4020, 8) | ? | — | 365 | 365 | 0 |
| pLeftAngle | (register, 0x4018, 8) | ? | — | 365 | 365 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 446 | 818 | 372 |
| pCVar1 | (unique, 0x10000275, 8) | ? | — | 446 | 862 | 416 |
| pCVar1 | (unique, 0x1000027d, 8) | ? | — | 446 | 863 | 417 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 442 | 821 | 379 |
| pCVar2 | (unique, 0x10000265, 8) | ? | — | 442 | 860 | 418 |
| pCVar2 | (unique, 0x1000026d, 8) | ? | — | 442 | 861 | 419 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| pException | CPhysical * | 1 |
| pVehicle | CVehicle * | 1 |
| MinY | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |
| pRightAngle | float * | 1 |
| pLeftAngle | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x40b8, 8) | 0x4b34a0 | PTRSUB@0x4b34a0, PTRSUB@0x4b34a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b34e0 | PTRSUB@0x4b34e4, PTRSUB@0x4b34f8, PTRSUB@0x4b3510 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b351c | PTRSUB@0x4b3520 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 60

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b3444 | — |
| block_1 | BlockNode | B1 | 0x4b3490 | — |
| block_2 | BlockNode | B2 | 0x4b34a0 | — |
| block_3 | BlockNode | B3 | 0x4b34bc | — |
| block_4 | BlockNode | B4 | 0x4b34c4 | — |
| block_5 | BlockNode | B5 | 0x4b34cc | — |
| block_6 | BlockNode | B6 | 0x4b34e0 | — |
| block_7 | BlockNode | B7 | 0x4b34e0 | — |
| block_8 | BlockNode | B8 | 0x4b34f0 | — |
| block_9 | BlockNode | B9 | 0x4b34f8 | — |
| block_10 | BlockNode | B10 | 0x4b3504 | — |
| block_11 | BlockNode | B11 | 0x4b350c | — |
| block_12 | BlockNode | B12 | 0x4b351c | — |
| block_13 | BlockNode | B13 | 0x4b351c | — |
| block_14 | BlockNode | B14 | 0x4b3534 | — |
| block_15 | BlockNode | B15 | 0x4b3540 | — |
| block_16 | BlockNode | B16 | 0x4b354c | — |
| block_17 | BlockNode | B17 | 0x4b34b4 | — |
| block_18 | BlockNode | B18 | 0x4b3560 | — |
| block_19 | BlockNode | B19 | 0x4b3560 | — |
| stmt_0 | StmtNode | load | 0x4b3468 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b3468 | 1 |
| expr_3 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b348c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4b348c | 3 |
| expr_7 | ExprNode | None (ram, 0x4b3560, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b3498 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b3498 | 5 |
| expr_11 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b3498 | 6 |
| expr_13 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b3498 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4b34a0 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4b34a0 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b34a0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4b34a0 | 11 |
| expr_23 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b34a0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b34a0 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4b34a8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b34a8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b34a8 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ad, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b34ac | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x4b34b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x4b34bc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b34b4 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4b34b4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4b34a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b34b4 | 21 |
| expr_43 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_44 | StmtNode | assignment | 0x4b34bc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4b34c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4b34b4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4b34c4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b34c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b34c4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b34c8 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4b34c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x4b34b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b34c8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000285, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b34c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000285, 8) (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4b34cc | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b34cc | 32 |
| expr_65 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b34cc | 33 |
| expr_67 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b34cc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4b34d0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b34d0 | 36 |
| expr_73 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b34d0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b34d0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000dd, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b34d4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b34d4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b34d4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b34d8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b34dc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4b34e0 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b34e0 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b34e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b34e0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b34e0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4b34e4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b34e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000105, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b34e4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b34e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b34ec | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4b34ec | 54 |
| expr_109 | ExprNode | None (ram, 0x4b34b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b34f0 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4b34f4 | 56 |
| expr_113 | ExprNode | None (ram, 0x4b34b4, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | load | 0x4b34f8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b34f8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b34f8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b34f8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b3500 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4b3500 | 62 |
| expr_125 | ExprNode | None (ram, 0x4b34b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b3504 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4b3508 | 64 |
| expr_129 | ExprNode | None (ram, 0x4b34b4, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | load | 0x4b350c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b350c | 66 |
| expr_133 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b350c | 67 |
| expr_135 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b350c | 68 |
| expr_137 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b350c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4b3510 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b3510 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b3510 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b3510 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b3514 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b3518 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4b351c | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b351c | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000265, 8), (unique, 0x1000026d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b351c | 78 |
| expr_157 | ExprNode | (unique, 0x10000265, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b351c | 79 |
| expr_159 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000295, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b351c | 80 |
| expr_161 | ExprNode | (unique, 0x10000295, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4b3520 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b3520 | 82 |
| expr_165 | ExprNode | (unique, 0x10000145, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b3520 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b3520 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b3524 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b3528 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b352c | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (const, 0x40800000, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4b3530 | 88 |
| expr_177 | ExprNode | None (ram, 0x4b34b4, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x4b3534 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b3534 | 90 |
| expr_181 | ExprNode | (unique, 0x10000155, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x198, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b3534 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x98, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b3534 | 92 |
| expr_185 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b3534 | 93 |
| expr_187 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000165, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b3538 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x4b353c | 95 |
| expr_191 | ExprNode | None (ram, 0x4b34b4, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x4b3540 | 96 |
| expr_193 | ExprNode | (unique, 0x100002a5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b3540 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x150, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b3540 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b3544 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x4b3548 | 100 |
| expr_201 | ExprNode | None (ram, 0x4b34b4, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | call | 0x4b3558 | 101 |
| expr_203 | ExprNode | None (ram, 0x331530, 8), (unique, 0x100002ad, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_204 | StmtNode | assignment | 0x4b3558 | 102 |
| expr_205 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x16d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b3558 | 103 |
| expr_207 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b355c | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4b355c | 105 |
| expr_211 | ExprNode | None (ram, 0x4b34a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b3560 | 106 |
| expr_213 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_214 | StmtNode | return | 0x4b3580 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b3580 | 108 |
| expr_217 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b3580 | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_220 | StmtNode | return | 0x4b3580 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b3468 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 1 | 0x4b3468 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b348c | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b348c | if ((unique, 0x31600, 1)) goto (ram, 0x4b3560, 1) |  | (ram, 0x4b3560, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4b3498 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b3498 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b3498 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b3498 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4b34a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 9 | 0x4b34a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x4b34a0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 11 | 0x4b34a0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 12 | 0x4b34a0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b34a0 | (unique, 0x48500, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4b34a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x4b34a8 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b34a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ad, 8), (const, 0x48, 8) | inferred |
| 17 | 0x4b34ac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 18 | 0x4b34b0 | if ((register, 0x108, 1)) goto (ram, 0x4b34bc, 1) |  | (ram, 0x4b34bc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4b34b4 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b34b4 | if ((unique, 0x31400, 1)) goto (ram, 0x4b34a0, 1) |  | (ram, 0x4b34a0, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x4b34b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 22 | 0x4b34bc | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4010, 8) | inferred |
| 23 | 0x4b34c0 | if ((register, 0x108, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4b34c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4b34c4 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b34c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | inferred |
| 27 | 0x4b34c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4b34c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x4b34c8 | (unique, 0x10000035, 8) = int_and((unique, 0x10000285, 8), (const, 0x1, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000285, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4b34c8 | (unique, 0x10000285, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000285, 8) | (register, 0x4048, 8) | inferred |
| 31 | 0x4b34cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4b34cc | (unique, 0x100000cd, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b34cc | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b34cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x18, 8) | inferred |
| 35 | 0x4b34d0 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 36 | 0x4b34d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb3, 4) | inferred |
| 37 | 0x4b34d0 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b34d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000dd, 8), (const, 0x48, 8) | inferred |
| 39 | 0x4b34d4 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b34d4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b34d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4b34d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 43 | 0x4b34dc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b34e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4b34e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000275, 8), (unique, 0x1000027d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | inferred |
| 46 | 0x4b34e0 | (unique, 0x10000275, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x4b34e0 | (unique, 0x1000027d, 8) = copy((unique, 0x1000028d, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000028d, 8) | inferred |
| 48 | 0x4b34e0 | (unique, 0x1000028d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028d, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x4b34e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 50 | 0x4b34e4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4b34e4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4b34e4 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b34ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x4b34ec | if ((unique, 0x2b00, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x4b34f0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x4b34f4 | if ((register, 0x100, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (register, 0x100, 1) | inferred |
| 57 | 0x4b34f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4b34f8 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b34f8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4b34f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4b3500 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x4b3500 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x4b3504 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x4b3508 | if ((register, 0x100, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (register, 0x100, 1) | inferred |
| 65 | 0x4b350c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4b350c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4b350c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4b350c | (unique, 0x10000235, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b350c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x18, 8) | inferred |
| 70 | 0x4b3510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x4b3510 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b3510 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b3510 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4b3514 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 75 | 0x4b3518 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b351c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4b351c | (unique, 0x3b500, 8) = phi((unique, 0x10000265, 8), (unique, 0x1000026d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000265, 8), (unique, 0x1000026d, 8) | inferred |
| 78 | 0x4b351c | (unique, 0x10000265, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000265, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x4b351c | (unique, 0x1000026d, 8) = copy((unique, 0x10000295, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000295, 8) | inferred |
| 80 | 0x4b351c | (unique, 0x10000295, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000295, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x4b3520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x4b3520 | (unique, 0x10000145, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4b3520 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4b3520 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4b3524 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x4b3528 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x4b352c | (register, 0x100, 1) = float_lessequal((const, 0x40800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40800000, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x4b3530 | if ((register, 0x100, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (register, 0x100, 1) | inferred |
| 89 | 0x4b3534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 90 | 0x4b3534 | (unique, 0x10000155, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000155, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 91 | 0x4b3534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x98, 8) | inferred |
| 92 | 0x4b3534 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4b3534 | (unique, 0x1000029d, 8) = cast((unique, 0x10000165, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000165, 8) | inferred |
| 94 | 0x4b3538 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x4b353c | if ((register, 0x108, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (register, 0x108, 1) | inferred |
| 96 | 0x4b3540 | (unique, 0x100002a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002a5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x4b3540 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x150, 8) | inferred |
| 98 | 0x4b3540 | (register, 0x4040, 8) = cast((unique, 0x100002a5, 8)) | (register, 0x4040, 8) | (unique, 0x100002a5, 8) | inferred |
| 99 | 0x4b3544 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 100 | 0x4b3548 | if ((register, 0x108, 1)) goto (ram, 0x4b34b4, 1) |  | (ram, 0x4b34b4, 1), (register, 0x108, 1) | inferred |
| 101 | 0x4b3558 | (ram, 0x331530, 8)((unique, 0x100002ad, 8), (register, 0x4008, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x331530, 8), (unique, 0x100002ad, 8), (register, 0x4008, 8),... | inferred |
| 102 | 0x4b3558 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x16d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x16d, 4) | inferred |
| 103 | 0x4b3558 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x100002ad, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 104 | 0x4b355c | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4b355c | if ((unique, 0x31400, 1)) goto (ram, 0x4b34a0, 1) |  | (ram, 0x4b34a0, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x4b3560 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 107 | 0x4b3580 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x4b3580 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 109 | 0x4b3580 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 110 | 0x4b3580 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3444\n0x4b348c"]
    BB1["Block 1\n0x4b3490\n0x4b349c"]
    BB2["Block 2\n0x4b34a0\n0x4b34b0"]
    BB3["Block 3\n0x4b34bc\n0x4b34c0"]
    BB4["Block 4\n0x4b34c4\n0x4b34c8"]
    BB5["Block 5\n0x4b34cc\n0x4b34e0"]
    BB6["Block 6\n0x4b34e0\n0x4b34e0"]
    BB7["Block 7\n0x4b34e0\n0x4b34ec"]
    BB8["Block 8\n0x4b34f0\n0x4b34f4"]
    BB9["Block 9\n0x4b34f8\n0x4b3500"]
    BB10["Block 10\n0x4b3504\n0x4b3508"]
    BB11["Block 11\n0x4b350c\n0x4b351c"]
    BB12["Block 12\n0x4b351c\n0x4b351c"]
    BB13["Block 13\n0x4b351c\n0x4b3530"]
    BB14["Block 14\n0x4b3534\n0x4b353c"]
    BB15["Block 15\n0x4b3540\n0x4b3548"]
    BB16["Block 16\n0x4b354c\n0x4b355c"]
    BB17["Block 17\n0x4b34b4\n0x4b34b4"]
    BB18["Block 18\n0x4b3560\n0x4b3580"]
    BB19["Block 19\n0x4b3560\n0x4b3580"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB2
    BB17 -->|"branch false"| BB2
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3444 | 0x4b348c | 0 | 2 |
| 1 | 0x4b3490 | 0x4b349c | 1 | 1 |
| 2 | 0x4b34a0 | 0x4b34b0 | 3 | 2 |
| 3 | 0x4b34bc | 0x4b34c0 | 1 | 2 |
| 4 | 0x4b34c4 | 0x4b34c8 | 1 | 2 |
| 5 | 0x4b34cc | 0x4b34e0 | 1 | 2 |
| 6 | 0x4b34e0 | 0x4b34e0 | 1 | 1 |
| 7 | 0x4b34e0 | 0x4b34ec | 2 | 2 |
| 8 | 0x4b34f0 | 0x4b34f4 | 1 | 2 |
| 9 | 0x4b34f8 | 0x4b3500 | 1 | 2 |
| 10 | 0x4b3504 | 0x4b3508 | 1 | 2 |
| 11 | 0x4b350c | 0x4b351c | 1 | 2 |
| 12 | 0x4b351c | 0x4b351c | 1 | 1 |
| 13 | 0x4b351c | 0x4b3530 | 2 | 2 |
| 14 | 0x4b3534 | 0x4b353c | 1 | 2 |
| 15 | 0x4b3540 | 0x4b3548 | 1 | 2 |
| 16 | 0x4b354c | 0x4b355c | 1 | 2 |
| 17 | 0x4b34b4 | 0x4b34b4 | 10 | 2 |
| 18 | 0x4b3560 | 0x4b3580 | 1 | 0 |
| 19 | 0x4b3560 | 0x4b3580 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3444\n0x4b348f"]
    BB1["Block 1\n0x4b3490\n0x4b349f"]
    BB2["Block 2\n0x4b34a0\n0x4b34b3"]
    BB3["Block 3\n0x4b34b4\n0x4b34b7"]
    BB4["Block 4\n0x4b34b8\n0x4b34bb"]
    BB5["Block 5\n0x4b34bc\n0x4b34c3"]
    BB6["Block 6\n0x4b34c4\n0x4b34cb"]
    BB7["Block 7\n0x4b34cc\n0x4b34ef"]
    BB8["Block 8\n0x4b34f0\n0x4b34f7"]
    BB9["Block 9\n0x4b34f8\n0x4b3503"]
    BB10["Block 10\n0x4b3504\n0x4b350b"]
    BB11["Block 11\n0x4b350c\n0x4b3533"]
    BB12["Block 12\n0x4b3534\n0x4b353f"]
    BB13["Block 13\n0x4b3540\n0x4b354b"]
    BB14["Block 14\n0x4b354c\n0x4b355f"]
    BB15["Block 15\n0x4b3560\n0x4b3583"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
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
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b3444 | 0x4b348f | 19 |
| 1 | 0x4b3490 | 0x4b349f | 4 |
| 2 | 0x4b34a0 | 0x4b34b3 | 5 |
| 3 | 0x4b34b4 | 0x4b34b7 | 1 |
| 4 | 0x4b34b8 | 0x4b34bb | 1 |
| 5 | 0x4b34bc | 0x4b34c3 | 2 |
| 6 | 0x4b34c4 | 0x4b34cb | 2 |
| 7 | 0x4b34cc | 0x4b34ef | 9 |
| 8 | 0x4b34f0 | 0x4b34f7 | 2 |
| 9 | 0x4b34f8 | 0x4b3503 | 3 |
| 10 | 0x4b3504 | 0x4b350b | 2 |
| 11 | 0x4b350c | 0x4b3533 | 10 |
| 12 | 0x4b3534 | 0x4b353f | 3 |
| 13 | 0x4b3540 | 0x4b354b | 3 |
| 14 | 0x4b354c | 0x4b355f | 5 |
| 15 | 0x4b3560 | 0x4b3583 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | pException | CPhysical * |
| parameter | pVehicle | CVehicle * |
| parameter | MinY | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MaxX | float |
| parameter | pRightAngle | float * |
| parameter | pLeftAngle | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x331530, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaveThroughPedsSectorList["WeaveThroughPedsSectorList"]
    WeaveForPed_callee["WeaveForPed"]
    WeaveThroughPedsSectorList -->|"call"| WeaveForPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeaveForPed` | `CCarCtrl` | `0x331530` | `0x4b3558` | No | Yes | WeaveForPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713b0` | — | — | INDIRECTION | No | Yes |
| `0x8b2aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CCarCtrl::WeaveThroughPedsSectorList | CCarCtrl | WRITE | Yes | Yes |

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

