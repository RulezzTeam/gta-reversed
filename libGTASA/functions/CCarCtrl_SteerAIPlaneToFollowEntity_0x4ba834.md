# Function: `SteerAIPlaneToFollowEntity`

> **Qualified Name:** `CCarCtrl::SteerAIPlaneToFollowEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba834` |
| **Signature** | `void SteerAIPlaneToFollowEntity(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4ba834` .. `0x4ba8b7` |

## Function Metadata

**Comment:**

carctrl.cpp:10950
DWARF DIE: 4feb4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba834
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIPlaneToFollowEntity(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIPlaneInCertainDirection @ 0x4bd3f8 | CCarCtrl
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10950
   DWARF DIE: 4feb4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIPlaneToFollowEntity(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CEntity *pCVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  
                    /* Unresolved local var: CPlane * pPlane@[???] */
  pCVar3 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
  pCVar2 = &(pCVar3->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar1 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar6 = CGeneral::GetATanOfXY
                    ((pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                     (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y);
  pCVar3 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
  pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy = (uint32)fVar6;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
  pCVar2 = &(pCVar3->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  *(RwReal *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject =
       (pCVar2->m_translate).super_RwV3d.z;
  FlyAIPlaneInCertainDirection((CPlane *)pVeh);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4ba844` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ba844` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000002d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ba844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ba848` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4ba848` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ba848` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ba848` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ba848` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ba848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ba84c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ba84c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ba84c` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ba84c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ba84c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ba850` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4ba850` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ba850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ba854` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ba854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ba858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4ba85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ba860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4ba860` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002dd, 8), (unique, 0x100002e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4ba860` | **COPY** | `(unique, 0x100002dd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x4ba860` | **COPY** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002ed, 8)` | Direct copy/assignment of a value |
| 26 | `0x4ba860` | **CAST** | `(unique, 0x100002ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x4ba864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ba868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4ba86c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4ba86c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002cd, 8), (unique, 0x100002d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4ba86c` | **COPY** | `(unique, 0x100002cd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x4ba86c` | **COPY** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002f5, 8)` | Direct copy/assignment of a value |
| 33 | `0x4ba86c` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x4ba870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 35 | `0x4ba870` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x4ba870` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ba870` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ba870` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ba870` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ba870` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ba870` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ba874` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 43 | `0x4ba874` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x4ba874` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4ba874` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ba874` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4ba874` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ba874` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4ba874` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000195, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ba878` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 51 | `0x4ba87c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 52 | `0x4ba880` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 53 | `0x4ba884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4ba884` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ba884` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000bd, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4ba884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ba888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002fd, 4)` | Store value to memory address |
| 58 | `0x4ba888` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4ba888` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ba888` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ba888` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4ba888` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000245, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ba888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4ba888` | **CAST** | `(unique, 0x100002fd, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 65 | `0x4ba890` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4ba890` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4ba890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4ba894` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4ba894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ba898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4ba89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x4ba8a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4ba8a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bd, 8), (unique, 0x100002c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4ba8a0` | **COPY** | `(unique, 0x100002bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x4ba8a0` | **COPY** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000301, 8)` | Direct copy/assignment of a value |
| 76 | `0x4ba8a0` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x4ba8a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4ba8a4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ba8a4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ba8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4ba8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 82 | `0x4ba8a8` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4ba8a8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4ba8a8` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4ba8a8` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4ba8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4ba8a8` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x4ba8b4` | **CALL** | `` | `(ram, 0x4bd3f8, 8), (unique, 0x10000311, 8)` | Direct function call |
| 89 | `0x4ba8b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x4ba8b4` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 114 | 342 | 228 |
| pVeh | (register, 0x4000, 8) | ? | — | 252 | 345 | 93 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 171 | 268 | 97 |
| pCVar1 | (unique, 0x100002cd, 8) | ? | — | 171 | 336 | 165 |
| pCVar1 | (unique, 0x100002d5, 8) | ? | — | 171 | 337 | 166 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 29 | 262 | 233 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 121 | 279 | 158 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 20 | 263 | 243 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 172 | 265 | 93 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 170 | 280 | 110 |
| pCVar2 | (unique, 0x100002bd, 8) | ? | — | 170 | 334 | 164 |
| pCVar2 | (unique, 0x100002c5, 8) | ? | — | 170 | 335 | 165 |
| pCVar2 | (unique, 0x100002dd, 8) | ? | — | 172 | 338 | 166 |
| pCVar2 | (unique, 0x100002e5, 8) | ? | — | 172 | 339 | 167 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 18 | 260 | 242 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 116 | 277 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba86c | PTRSUB@0x4ba874, PTRSUB@0x4ba874 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4ba860 | PTRSUB@0x4ba870, PTRSUB@0x4ba870 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4ba8a0 | PTRSUB@0x4ba8a4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 44

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba834 | — |
| block_1 | BlockNode | B1 | 0x4ba860 | — |
| block_2 | BlockNode | B2 | 0x4ba860 | — |
| block_3 | BlockNode | B3 | 0x4ba86c | — |
| block_4 | BlockNode | B4 | 0x4ba86c | — |
| block_5 | BlockNode | B5 | 0x4ba8a0 | — |
| block_6 | BlockNode | B6 | 0x4ba8a0 | — |
| stmt_0 | StmtNode | load | 0x4ba844 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ba844 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ba844 | 2 |
| expr_5 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000002d, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ba844 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4ba848 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ba848 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba848 | 6 |
| expr_13 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ba848 | 7 |
| expr_15 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ba848 | 8 |
| expr_17 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba848 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ba84c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ba84c | 11 |
| expr_23 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba84c | 12 |
| expr_25 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba84c | 13 |
| expr_27 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba84c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027d, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4ba850 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ba850 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba850 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ba854 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ba854 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ba858 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ba85c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4ba860 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ba860 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002dd, 8), (unique, 0x100002e5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ba860 | 24 |
| expr_49 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ba860 | 25 |
| expr_51 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ba860 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ba864 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba868 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4ba86c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ba86c | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002cd, 8), (unique, 0x100002d5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ba86c | 31 |
| expr_63 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba86c | 32 |
| expr_65 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ba86c | 33 |
| expr_67 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4ba870 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4ba870 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba870 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ba870 | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba870 | 38 |
| expr_77 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ba870 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ba870 | 40 |
| expr_81 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ba870 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017d, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4ba874 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4ba874 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba874 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ba874 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ba874 | 46 |
| expr_93 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ba874 | 47 |
| expr_95 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ba874 | 48 |
| expr_97 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ba874 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000195, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba878 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ba87c | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4ba880 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_106 | StmtNode | load | 0x4ba884 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ba884 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ba884 | 55 |
| expr_111 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000bd, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ba884 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x90, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4ba888 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002fd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ba888 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_118 | StmtNode | assignment | 0x4ba888 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ba888 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ba888 | 61 |
| expr_123 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ba888 | 62 |
| expr_125 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000245, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ba888 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028d, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ba888 | 64 |
| expr_129 | ExprNode | (unique, 0x100002fd, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | load | 0x4ba890 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ba890 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ba890 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ba894 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ba894 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ba898 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ba89c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4ba8a0 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ba8a0 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002bd, 8), (unique, 0x100002c5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ba8a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ba8a0 | 75 |
| expr_151 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000301, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ba8a0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000301, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4ba8a4 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ba8a4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ba8a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ba8a4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4ba8a8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ba8a8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_166 | StmtNode | assignment | 0x4ba8a8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ba8a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ba8a8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ba8a8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025d, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ba8a8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000309, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4ba8b4 | 88 |
| expr_177 | ExprNode | None (ram, 0x4bd3f8, 8), (unique, 0x10000311, 8) | — | — |
| stmt_178 | StmtNode | return | 0x4ba8b4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ba8b4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ba844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4ba844 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ba844 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4c0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000002d, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4ba844 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x90, 8) | inferred |
| 4 | 0x4ba848 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4ba848 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ba848 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ba848 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ba848 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ba848 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4ba84c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ba84c | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4ba84c | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ba84c | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4ba84c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4ba850 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4ba850 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4ba850 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4ba854 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4ba854 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4ba858 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4ba85c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x4ba860 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4ba860 | (unique, 0x3b500, 8) = phi((unique, 0x100002dd, 8), (unique, 0x100002e5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002dd, 8), (unique, 0x100002e5, 8) | inferred |
| 24 | 0x4ba860 | (unique, 0x100002dd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002dd, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x4ba860 | (unique, 0x100002e5, 8) = copy((unique, 0x100002ed, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002ed, 8) | inferred |
| 26 | 0x4ba860 | (unique, 0x100002ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ed, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4ba864 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4ba868 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4ba86c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4ba86c | (unique, 0x3b500, 8) = phi((unique, 0x100002cd, 8), (unique, 0x100002d5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002cd, 8), (unique, 0x100002d5, 8) | inferred |
| 31 | 0x4ba86c | (unique, 0x100002cd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002cd, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4ba86c | (unique, 0x100002d5, 8) = copy((unique, 0x100002f5, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002f5, 8) | inferred |
| 33 | 0x4ba86c | (unique, 0x100002f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f5, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x4ba870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 35 | 0x4ba870 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x4ba870 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4ba870 | (unique, 0x10000095, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ba870 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4ba870 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4ba870 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4ba870 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017d, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4ba874 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 43 | 0x4ba874 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x4ba874 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4ba874 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4ba874 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4ba874 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4ba874 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4ba874 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000195, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4ba878 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4ba87c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x4ba880 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x4ba884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4ba884 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4ba884 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x4c0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000bd, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x4ba884 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x90, 8) | inferred |
| 57 | 0x4ba888 | *((unique, 0xc000, 8)) = (unique, 0x100002fd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002fd, 4) | exact |
| 58 | 0x4ba888 | (unique, 0x100000cd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 59 | 0x4ba888 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4ba888 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4ba888 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4ba888 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x28, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000245, 8), (const, 0x28, 8) | inferred |
| 63 | 0x4ba888 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028d, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4ba888 | (unique, 0x100002fd, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002fd, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x4ba890 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4ba890 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4ba890 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x18, 8) | inferred |
| 68 | 0x4ba894 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4ba894 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4ba898 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 71 | 0x4ba89c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4ba8a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4ba8a0 | (unique, 0x3b500, 8) = phi((unique, 0x100002bd, 8), (unique, 0x100002c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bd, 8), (unique, 0x100002c5, 8) | inferred |
| 74 | 0x4ba8a0 | (unique, 0x100002bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bd, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x4ba8a0 | (unique, 0x100002c5, 8) = copy((unique, 0x10000301, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000301, 8) | inferred |
| 76 | 0x4ba8a0 | (unique, 0x10000301, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000301, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x4ba8a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4ba8a4 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4ba8a4 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4ba8a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 81 | 0x4ba8a8 | *((unique, 0x10000309, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x48f00, 4) | exact |
| 82 | 0x4ba8a8 | (unique, 0x1000011d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 83 | 0x4ba8a8 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4ba8a8 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4ba8a8 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4ba8a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0x20, 8) | inferred |
| 87 | 0x4ba8a8 | (unique, 0x10000309, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000309, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x4ba8b4 | (ram, 0x4bd3f8, 8)((unique, 0x10000311, 8)) |  | (ram, 0x4bd3f8, 8), (unique, 0x10000311, 8) | inferred |
| 89 | 0x4ba8b4 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x4ba8b4 | (unique, 0x10000311, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba834\n0x4ba860"]
    BB1["Block 1\n0x4ba860\n0x4ba860"]
    BB2["Block 2\n0x4ba860\n0x4ba86c"]
    BB3["Block 3\n0x4ba86c\n0x4ba86c"]
    BB4["Block 4\n0x4ba86c\n0x4ba8a0"]
    BB5["Block 5\n0x4ba8a0\n0x4ba8a0"]
    BB6["Block 6\n0x4ba8a0\n0x4ba8b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba834 | 0x4ba860 | 0 | 2 |
| 1 | 0x4ba860 | 0x4ba860 | 1 | 1 |
| 2 | 0x4ba860 | 0x4ba86c | 2 | 2 |
| 3 | 0x4ba86c | 0x4ba86c | 1 | 1 |
| 4 | 0x4ba86c | 0x4ba8a0 | 2 | 2 |
| 5 | 0x4ba8a0 | 0x4ba8a0 | 1 | 1 |
| 6 | 0x4ba8a0 | 0x4ba8b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba834\n0x4ba8b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba834 | 0x4ba8b7 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000309, 8) |
| call_arg | callee: (ram, 0x4bd3f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIPlaneToFollowEntity["SteerAIPlaneToFollowEntity"]
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIPlaneToFollowEntity -->|"call"| GetATanOfXY_callee
    FlyAIPlaneInCertainDirection_callee["FlyAIPlaneInCertainDirection"]
    SteerAIPlaneToFollowEntity -->|"call"| FlyAIPlaneInCertainDirection_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba880` | No | Yes | GetATanOfXY |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` | `0x4ba8b4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714b8` | — | — | INDIRECTION | No | Yes |
| `0x8b3138` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::SteerAIPlaneToFollowEntity | CCarCtrl | WRITE | Yes | Yes |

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

