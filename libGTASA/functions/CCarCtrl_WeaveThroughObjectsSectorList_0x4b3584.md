# Function: `WeaveThroughObjectsSectorList`

> **Qualified Name:** `CCarCtrl::WeaveThroughObjectsSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3584` |
| **Signature** | `void WeaveThroughObjectsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pLeftAngle, float * pRightAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x4b3584` .. `0x4b36d3` |

## Function Metadata

**Comment:**

carctrl.cpp:4701
DWARF DIE: 4f6f91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b3584
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void WeaveThroughObjectsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pLeftAngle, float * pRightAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: WeaveForObject @ 0x328c70 | CCarCtrl
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPtrList * | CPtrList
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4701
   DWARF DIE: 4f6f91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::WeaveThroughObjectsSectorList
               (CPtrList *list,CVehicle *pVehicle,float MinX,float MinY,float MaxX,float MaxY,
               float *pLeftAngle,float *pRightAngle)

{
  CSimpleTransform *this;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CEntity *pEntity;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  CPtrNode *pCVar5;
  float fVar6;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar5 = list->m_pHead;
  if (pCVar5 != (CPtrNode *)0x0) {
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        pEntity = pCVar5->m_pVoid;
        pCVar5 = pCVar5->m_pNext;
        if ((pEntity->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
           (((ulong)pEntity->m_nFlags & 1) != 0)) break;
LAB_004b3600:
        if (pCVar5 == (CPtrNode *)0x0) {
          return;
        }
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pEntity->super_CPlaceable).m_pMat;
      pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode;
      this = &(pEntity->super_CPlaceable).m_transform;
      pCVar1 = this;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      fVar6 = (pCVar1->m_translate).super_RwV3d.x;
      if ((((fVar6 <= MinX) || (MaxX <= fVar6)) ||
          (fVar6 = (pCVar1->m_translate).super_RwV3d.y, fVar6 <= MinY)) || (MaxY <= fVar6))
      goto LAB_004b3600;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar4->tx;
      }
      if (8.0 <= ABS((pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z))
      goto LAB_004b3600;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar3 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
        pCVar3 = (pEntity->super_CPlaceable).m_pMat;
      }
      if (pCVar3->zz <= 0.9) goto LAB_004b3600;
      WeaveForObject(pEntity,pVehicle,pLeftAngle,pRightAngle);
    } while (pCVar5 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b35a8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 1 | `0x4b35a8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b35c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4b35c8` | **CBRANCH** | `` | `(ram, 0x4b36b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b35dc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b35dc` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b35dc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b35dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b35e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 9 | `0x4b35e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x4b35e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4b35e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4b35e4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b35e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b35ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x4b35ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b35f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 17 | `0x4b35f4` | **CBRANCH** | `` | `(ram, 0x4b3600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4b35f8` | **LOAD** | `(unique, 0x10000231, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4b35f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b35fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4b35fc` | **CBRANCH** | `` | `(ram, 0x4b3608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4b35fc` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000259, 8), (const, 0x1, 8)` | Bitwise AND |
| 23 | `0x4b35fc` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 24 | `0x4b3600` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x4b3600` | **CBRANCH** | `` | `(ram, 0x4b35e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4b3600` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4b3608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4b3608` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b3608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b360c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 31 | `0x4b360c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4b360c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b3610` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b3610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b3614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b3618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4b361c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4b361c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000249, 8), (unique, 0x10000251, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4b361c` | **COPY** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x4b361c` | **COPY** | `(unique, 0x10000251, 8)` | `(unique, 0x10000261, 8)` | Direct copy/assignment of a value |
| 41 | `0x4b361c` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x4b3620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 43 | `0x4b3620` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b3620` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b3620` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b3628` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 47 | `0x4b3628` | **CBRANCH** | `` | `(ram, 0x4b3600, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4b362c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4b3630` | **CBRANCH** | `` | `(ram, 0x4b3600, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4b3634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4b3634` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b3634` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b3634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b363c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 55 | `0x4b363c` | **CBRANCH** | `` | `(ram, 0x4b3600, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4b3640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 57 | `0x4b3644` | **CBRANCH** | `` | `(ram, 0x4b3600, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4b3648` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x4b3648` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b3648` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b3648` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b3648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b364c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x4b364c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b364c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b364c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b3650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b3654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x4b3658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4b3658` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4b3658` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x4b3658` | **COPY** | `(unique, 0x10000241, 8)` | `(unique, 0x10000269, 8)` | Direct copy/assignment of a value |
| 73 | `0x4b3658` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x4b365c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x4b365c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b365c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b365c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b3660` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x4b3664` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 80 | `0x4b3668` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 81 | `0x4b366c` | **CBRANCH** | `` | `(ram, 0x4b3600, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4b3670` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x4b3670` | **CBRANCH** | `` | `(ram, 0x4b368c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4b3678` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000271, 8)` | Direct function call |
| 85 | `0x4b3678` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4b3678` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b367c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4b367c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b367c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b3684` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 91 | `0x4b3684` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4b3688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x4b3688` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b3688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b368c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x4b368c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4b368c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4b368c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b3694` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 100 | `0x4b3694` | **CBRANCH** | `` | `(ram, 0x4b3600, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4b36a8` | **CALL** | `` | `(ram, 0x328c70, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 102 | `0x4b36a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4b36ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x4b36ac` | **CBRANCH** | `` | `(ram, 0x4b35e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4b36b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4b36d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x4b36d0` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 108 | `0x4b36d0` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 109 | `0x4b36d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 614 | 1141 | 527 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 187 | 1126 | 939 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 359 | 614 | 255 |
| pVehicle | (register, 0x4008, 8) | ? | — | 386 | 1130 | 744 |
| list | (register, 0x4000, 8) | ? | — | 1114 | 1114 | 0 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 290 | 1134 | 844 |
| MinY | (register, 0x5020, 4) | ? | — | 273 | 273 | 0 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 93 | 640 | 547 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 640 | 1118 | 478 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 50 | 640 | 590 |
| MinX | (register, 0x5000, 4) | ? | — | 238 | 238 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 220 | 939 | 719 |
| fVar6 | (register, 0x5000, 4) | ? | — | 255 | 952 | 697 |
| MaxY | (register, 0x5060, 4) | ? | — | 952 | 952 | 0 |
| this | (unique, 0x23700, 8) | ? | — | 357 | 1172 | 815 |
| MaxX | (register, 0x5040, 4) | ? | — | 939 | 939 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 471 | 1132 | 661 |
| pCVar1 | (unique, 0x10000249, 8) | ? | — | 471 | 1172 | 701 |
| pCVar1 | (unique, 0x10000251, 8) | ? | — | 471 | 1173 | 702 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 467 | 1135 | 668 |
| pCVar2 | (unique, 0x10000239, 8) | ? | — | 467 | 1170 | 703 |
| pCVar2 | (unique, 0x10000241, 8) | ? | — | 467 | 1171 | 704 |
| pRightAngle | (register, 0x4018, 8) | ? | — | 386 | 386 | 0 |
| pEntity | (unique, 0x48400, 8) | ? | — | 91 | 1177 | 1086 |
| pLeftAngle | (register, 0x4010, 8) | ? | — | 386 | 386 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| list | CPtrList * | 1 |
| MinY | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |
| pRightAngle | float * | 1 |
| pLeftAngle | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x4b368c | PTRSUB@0x4b368c |
| pCVar5 | (register, 0x40c0, 8) | 0x4b35e4 | PTRSUB@0x4b35e4, PTRSUB@0x4b35e4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b361c | PTRSUB@0x4b3620, PTRSUB@0x4b3634, PTRSUB@0x4b364c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b3658 | PTRSUB@0x4b365c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 66

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b3584 | — |
| block_1 | BlockNode | B1 | 0x4b35cc | — |
| block_2 | BlockNode | B2 | 0x4b35e4 | — |
| block_3 | BlockNode | B3 | 0x4b35f8 | — |
| block_4 | BlockNode | B4 | 0x4b3608 | — |
| block_5 | BlockNode | B5 | 0x4b361c | — |
| block_6 | BlockNode | B6 | 0x4b361c | — |
| block_7 | BlockNode | B7 | 0x4b362c | — |
| block_8 | BlockNode | B8 | 0x4b3634 | — |
| block_9 | BlockNode | B9 | 0x4b3640 | — |
| block_10 | BlockNode | B10 | 0x4b3648 | — |
| block_11 | BlockNode | B11 | 0x4b3658 | — |
| block_12 | BlockNode | B12 | 0x4b3658 | — |
| block_13 | BlockNode | B13 | 0x4b3670 | — |
| block_14 | BlockNode | B14 | 0x4b3674 | — |
| block_15 | BlockNode | B15 | 0x4b368c | — |
| block_16 | BlockNode | B16 | 0x4b3698 | — |
| block_17 | BlockNode | B17 | 0x4b3600 | — |
| block_18 | BlockNode | B18 | 0x4b36b0 | — |
| block_19 | BlockNode | B19 | 0x4b36b0 | — |
| stmt_0 | StmtNode | load | 0x4b35a8 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b35a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b35c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4b35c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4b36b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b35dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b35dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b35dc | 6 |
| expr_13 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b35dc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4b35e4 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4b35e4 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b35e4 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4b35e4 | 11 |
| expr_23 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b35e4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a1, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b35e4 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4b35ec | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b35ec | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b35f0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x4b35f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4b3600, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4b35f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000231, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b35f8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b35fc | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4b35fc | 21 |
| expr_43 | ExprNode | None (ram, 0x4b3608, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b35fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000259, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b35fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000231, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b3600 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4b3600 | 25 |
| expr_51 | ExprNode | None (ram, 0x4b35e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b3600 | 26 |
| expr_53 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_54 | StmtNode | load | 0x4b3608 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b3608 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b3608 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4b360c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b360c | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xbe, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b360c | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b3610 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b3610 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b3614 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b3618 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4b361c | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b361c | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000249, 8), (unique, 0x10000251, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b361c | 39 |
| expr_79 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b361c | 40 |
| expr_81 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000261, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b361c | 41 |
| expr_83 | ExprNode | (unique, 0x10000261, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4b3620 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b3620 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b3620 | 44 |
| expr_89 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b3620 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b3628 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4b3628 | 47 |
| expr_95 | ExprNode | None (ram, 0x4b3600, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b362c | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4b3630 | 49 |
| expr_99 | ExprNode | None (ram, 0x4b3600, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4b3634 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b3634 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b3634 | 52 |
| expr_105 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b3634 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b363c | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4b363c | 55 |
| expr_111 | ExprNode | None (ram, 0x4b3600, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b3640 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4b3644 | 57 |
| expr_115 | ExprNode | None (ram, 0x4b3600, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4b3648 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b3648 | 59 |
| expr_119 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b3648 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b3648 | 61 |
| expr_123 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b3648 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4b364c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b364c | 64 |
| expr_129 | ExprNode | (unique, 0x10000119, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b364c | 65 |
| expr_131 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b364c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b3650 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b3654 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4b3658 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b3658 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b3658 | 71 |
| expr_143 | ExprNode | (unique, 0x10000239, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b3658 | 72 |
| expr_145 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000269, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b3658 | 73 |
| expr_147 | ExprNode | (unique, 0x10000269, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4b365c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b365c | 75 |
| expr_151 | ExprNode | (unique, 0x10000131, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b365c | 76 |
| expr_153 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b365c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b3660 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b3664 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b3668 | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (const, 0x41000000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4b366c | 81 |
| expr_163 | ExprNode | None (ram, 0x4b3600, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b3670 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4b3670 | 83 |
| expr_167 | ExprNode | None (ram, 0x4b368c, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4b3678 | 84 |
| expr_169 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000271, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b3678 | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x160, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b3678 | 86 |
| expr_173 | ExprNode | (unique, 0x10000271, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4b367c | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b367c | 88 |
| expr_177 | ExprNode | (unique, 0x10000141, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b367c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | call | 0x4b3684 | 90 |
| expr_181 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b3684 | 91 |
| expr_183 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x165, 4) | — | — |
| stmt_184 | StmtNode | load | 0x4b3688 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b3688 | 93 |
| expr_187 | ExprNode | (unique, 0x10000151, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b3688 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4b368c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b368c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b368c | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b368c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b3694 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4b3694 | 100 |
| expr_201 | ExprNode | None (ram, 0x4b3600, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | call | 0x4b36a8 | 101 |
| expr_203 | ExprNode | None (ram, 0x328c70, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_204 | StmtNode | assignment | 0x4b36a8 | 102 |
| expr_205 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x182, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b36ac | 103 |
| expr_207 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x4b36ac | 104 |
| expr_209 | ExprNode | None (ram, 0x4b35e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b36b0 | 105 |
| expr_211 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_212 | StmtNode | return | 0x4b36d0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b36d0 | 107 |
| expr_215 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b36d0 | 108 |
| expr_217 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_218 | StmtNode | return | 0x4b36d0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b35a8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 1 | 0x4b35a8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b35c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b35c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4b36b0, 1) |  | (ram, 0x4b36b0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4b35dc | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b35dc | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b35dc | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b35dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4b35e4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 9 | 0x4b35e4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x4b35e4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 11 | 0x4b35e4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 12 | 0x4b35e4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b35e4 | (unique, 0x48500, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4b35ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x4b35ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 16 | 0x4b35f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 17 | 0x4b35f4 | if ((register, 0x108, 1)) goto (ram, 0x4b3600, 1) |  | (ram, 0x4b3600, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4b35f8 | (unique, 0x10000231, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000231, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4b35f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 20 | 0x4b35fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000072, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 8) | inferred |
| 21 | 0x4b35fc | if ((unique, 0x30c00, 1)) goto (ram, 0x4b3608, 1) |  | (ram, 0x4b3608, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4b35fc | (unique, 0x10000072, 1) = int_and((unique, 0x10000259, 8), (const, 0x1, 8)) | (unique, 0x10000072, 1) | (unique, 0x10000259, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4b35fc | (unique, 0x10000259, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000231, 8) | inferred |
| 24 | 0x4b3600 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b3600 | if ((unique, 0x31400, 1)) goto (ram, 0x4b35e4, 1) |  | (ram, 0x4b35e4, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x4b3600 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 27 | 0x4b3608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4b3608 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b3608 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4b360c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 31 | 0x4b360c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xbe, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xbe, 4) | inferred |
| 32 | 0x4b360c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 33 | 0x4b3610 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b3610 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4b3614 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4b3618 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b361c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4b361c | (unique, 0x3b500, 8) = phi((unique, 0x10000249, 8), (unique, 0x10000251, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000249, 8), (unique, 0x10000251, 8) | inferred |
| 39 | 0x4b361c | (unique, 0x10000249, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x4b361c | (unique, 0x10000251, 8) = copy((unique, 0x10000261, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000261, 8) | inferred |
| 41 | 0x4b361c | (unique, 0x10000261, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000261, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x4b3620 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 43 | 0x4b3620 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b3620 | (unique, 0x10000189, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b3620 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b3628 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4b3628 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3600, 1) |  | (ram, 0x4b3600, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x4b362c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x4b3630 | if ((register, 0x100, 1)) goto (ram, 0x4b3600, 1) |  | (ram, 0x4b3600, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4b3634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4b3634 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4b3634 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b3634 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4b363c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x4b363c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3600, 1) |  | (ram, 0x4b3600, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x4b3640 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x4b3644 | if ((register, 0x100, 1)) goto (ram, 0x4b3600, 1) |  | (ram, 0x4b3600, 1), (register, 0x100, 1) | inferred |
| 58 | 0x4b3648 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x4b3648 | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4b3648 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b3648 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4b3648 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4b364c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x4b364c | (unique, 0x10000119, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b364c | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4b364c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4b3650 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 68 | 0x4b3654 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b3658 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4b3658 | (unique, 0x3b500, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 71 | 0x4b3658 | (unique, 0x10000239, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000239, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x4b3658 | (unique, 0x10000241, 8) = copy((unique, 0x10000269, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000269, 8) | inferred |
| 73 | 0x4b3658 | (unique, 0x10000269, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000269, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x4b365c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x4b365c | (unique, 0x10000131, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b365c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b365c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4b3660 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x4b3664 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x4b3668 | (register, 0x100, 1) = float_lessequal((const, 0x41000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41000000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x4b366c | if ((register, 0x100, 1)) goto (ram, 0x4b3600, 1) |  | (ram, 0x4b3600, 1), (register, 0x100, 1) | inferred |
| 82 | 0x4b3670 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4b3670 | if ((unique, 0x31400, 1)) goto (ram, 0x4b368c, 1) |  | (ram, 0x4b368c, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x4b3678 | (ram, 0x325610, 8)((unique, 0x10000271, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000271, 8) | inferred |
| 85 | 0x4b3678 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x160, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x160, 4) | inferred |
| 86 | 0x4b3678 | (unique, 0x10000271, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000271, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 87 | 0x4b367c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4b367c | (unique, 0x10000141, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b367c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x18, 8) | inferred |
| 90 | 0x4b3684 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x4b3684 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x165, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x165, 4) | inferred |
| 92 | 0x4b3688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x4b3688 | (unique, 0x10000151, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4b3688 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x18, 8) | inferred |
| 95 | 0x4b368c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x4b368c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x4b368c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 98 | 0x4b368c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 99 | 0x4b3694 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 100 | 0x4b3694 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3600, 1) |  | (ram, 0x4b3600, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x4b36a8 | (ram, 0x328c70, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x328c70, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (r... | inferred |
| 102 | 0x4b36a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x182, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x182, 4) | inferred |
| 103 | 0x4b36ac | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4b36ac | if ((unique, 0x31400, 1)) goto (ram, 0x4b35e4, 1) |  | (ram, 0x4b35e4, 1), (unique, 0x31400, 1) | inferred |
| 105 | 0x4b36b0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 106 | 0x4b36d0 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x4b36d0 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 108 | 0x4b36d0 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 109 | 0x4b36d0 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3584\n0x4b35c8"]
    BB1["Block 1\n0x4b35cc\n0x4b35e0"]
    BB2["Block 2\n0x4b35e4\n0x4b35f4"]
    BB3["Block 3\n0x4b35f8\n0x4b35fc"]
    BB4["Block 4\n0x4b3608\n0x4b361c"]
    BB5["Block 5\n0x4b361c\n0x4b361c"]
    BB6["Block 6\n0x4b361c\n0x4b3628"]
    BB7["Block 7\n0x4b362c\n0x4b3630"]
    BB8["Block 8\n0x4b3634\n0x4b363c"]
    BB9["Block 9\n0x4b3640\n0x4b3644"]
    BB10["Block 10\n0x4b3648\n0x4b3658"]
    BB11["Block 11\n0x4b3658\n0x4b3658"]
    BB12["Block 12\n0x4b3658\n0x4b366c"]
    BB13["Block 13\n0x4b3670\n0x4b3670"]
    BB14["Block 14\n0x4b3674\n0x4b3688"]
    BB15["Block 15\n0x4b368c\n0x4b3694"]
    BB16["Block 16\n0x4b3698\n0x4b36ac"]
    BB17["Block 17\n0x4b3600\n0x4b3600"]
    BB18["Block 18\n0x4b36b0\n0x4b36d0"]
    BB19["Block 19\n0x4b36b0\n0x4b36d0"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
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
| 0 | 0x4b3584 | 0x4b35c8 | 0 | 2 |
| 1 | 0x4b35cc | 0x4b35e0 | 1 | 1 |
| 2 | 0x4b35e4 | 0x4b35f4 | 3 | 2 |
| 3 | 0x4b35f8 | 0x4b35fc | 1 | 2 |
| 4 | 0x4b3608 | 0x4b361c | 1 | 2 |
| 5 | 0x4b361c | 0x4b361c | 1 | 1 |
| 6 | 0x4b361c | 0x4b3628 | 2 | 2 |
| 7 | 0x4b362c | 0x4b3630 | 1 | 2 |
| 8 | 0x4b3634 | 0x4b363c | 1 | 2 |
| 9 | 0x4b3640 | 0x4b3644 | 1 | 2 |
| 10 | 0x4b3648 | 0x4b3658 | 1 | 2 |
| 11 | 0x4b3658 | 0x4b3658 | 1 | 1 |
| 12 | 0x4b3658 | 0x4b366c | 2 | 2 |
| 13 | 0x4b3670 | 0x4b3670 | 1 | 2 |
| 14 | 0x4b3674 | 0x4b3688 | 1 | 1 |
| 15 | 0x4b368c | 0x4b3694 | 2 | 2 |
| 16 | 0x4b3698 | 0x4b36ac | 1 | 2 |
| 17 | 0x4b3600 | 0x4b3600 | 8 | 2 |
| 18 | 0x4b36b0 | 0x4b36d0 | 1 | 0 |
| 19 | 0x4b36b0 | 0x4b36d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3584\n0x4b35cb"]
    BB1["Block 1\n0x4b35cc\n0x4b35e3"]
    BB2["Block 2\n0x4b35e4\n0x4b35f7"]
    BB3["Block 3\n0x4b35f8\n0x4b35ff"]
    BB4["Block 4\n0x4b3600\n0x4b3603"]
    BB5["Block 5\n0x4b3604\n0x4b3607"]
    BB6["Block 6\n0x4b3608\n0x4b362b"]
    BB7["Block 7\n0x4b362c\n0x4b3633"]
    BB8["Block 8\n0x4b3634\n0x4b363f"]
    BB9["Block 9\n0x4b3640\n0x4b3647"]
    BB10["Block 10\n0x4b3648\n0x4b366f"]
    BB11["Block 11\n0x4b3670\n0x4b3673"]
    BB12["Block 12\n0x4b3674\n0x4b368b"]
    BB13["Block 13\n0x4b368c\n0x4b3697"]
    BB14["Block 14\n0x4b3698\n0x4b36af"]
    BB15["Block 15\n0x4b36b0\n0x4b36d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b3584 | 0x4b35cb | 18 |
| 1 | 0x4b35cc | 0x4b35e3 | 6 |
| 2 | 0x4b35e4 | 0x4b35f7 | 5 |
| 3 | 0x4b35f8 | 0x4b35ff | 2 |
| 4 | 0x4b3600 | 0x4b3603 | 1 |
| 5 | 0x4b3604 | 0x4b3607 | 1 |
| 6 | 0x4b3608 | 0x4b362b | 9 |
| 7 | 0x4b362c | 0x4b3633 | 2 |
| 8 | 0x4b3634 | 0x4b363f | 3 |
| 9 | 0x4b3640 | 0x4b3647 | 2 |
| 10 | 0x4b3648 | 0x4b366f | 10 |
| 11 | 0x4b3670 | 0x4b3673 | 1 |
| 12 | 0x4b3674 | 0x4b368b | 6 |
| 13 | 0x4b368c | 0x4b3697 | 3 |
| 14 | 0x4b3698 | 0x4b36af | 6 |
| 15 | 0x4b36b0 | 0x4b36d3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | list | CPtrList * |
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
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328c70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaveThroughObjectsSectorList["WeaveThroughObjectsSectorList"]
    FindAngleToWeaveThroughTraffic_caller["FindAngleToWeaveThroughTraffic"]
    FindAngleToWeaveThroughTraffic_caller --> WeaveThroughObjectsSectorList
    AllocateMatrix_callee["AllocateMatrix"]
    WeaveThroughObjectsSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    WeaveThroughObjectsSectorList -->|"call"| UpdateMatrix_callee
    WeaveForObject_callee["WeaveForObject"]
    WeaveThroughObjectsSectorList -->|"call"| WeaveForObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4b3678` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4b3684` | No | Yes | UpdateMatrix |
| `WeaveForObject` | `CCarCtrl` | `0x328c70` | `0x4b36a8` | No | Yes | WeaveForObject |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713b8` | — | — | INDIRECTION | No | Yes |
| `0x8b2ad8` | — | — | DATA | No | Yes |
| `0x4b310c` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CCarCtrl::WeaveThroughObjectsSectorList | CCarCtrl | WRITE | Yes | Yes |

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

