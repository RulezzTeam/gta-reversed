# Function: `GetTowBarPos`

> **Qualified Name:** `CAutomobile::GetTowBarPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f2a8` |
| **Signature** | `bool GetTowBarPos(CAutomobile * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x77f2a8` .. `0x77f473` |

## Function Metadata

**Comment:**

Automobile.cpp:10691
DWARF DIE: 10db6f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetTowBarPos(CAutomobile * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77f2a8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool GetTowBarPos(CAutomobile * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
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
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: short | short
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10691
   DWARF DIE: 10db6f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetTowBarPos(CAutomobile * this, CVector * vecResult, bool
   bGenericPosOk, CVehicle * pVeh) */

bool __thiscall
CAutomobile::GetTowBarPos(CAutomobile *this,CVector *vecResult,bool bGenericPosOk,CVehicle *pVeh)

{
  short sVar1;
  float fVar2;
  float fVar3;
  RwReal RVar4;
  RwReal RVar5;
  bool bVar6;
  RwMatrix *pRVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  CVector CVar11;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  iVar8 = (int)sVar1;
  if (sVar1 < 0x20d) {
    if ((iVar8 - 0x202U < 2) || (iVar8 == 0x193)) {
LAB_0077f368:
      if (this->m_aCarNodes[0x14] == (RwFrame *)0x0) goto LAB_0077f40c;
      pRVar7 = RwFrameGetLTM(this->m_aCarNodes[0x14]);
      RVar4 = (pRVar7->pos).x;
      RVar5 = (pRVar7->pos).y;
      (vecResult->super_RwV3d).z = (pRVar7->pos).z;
      (vecResult->super_RwV3d).x = RVar4;
      (vecResult->super_RwV3d).y = RVar5;
    }
    else {
LAB_0077f324:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool bUseMiscA@[???] */
      if ((pVeh != (CVehicle *)0x0) &&
         ((iVar8 == 0x228 && ((pVeh->super_CPhysical).super_CEntity.m_nModelIndex == 0x263))))
      goto LAB_0077f368;
      if ((iVar8 == 0x1e5) || ((iVar8 == 0x247 || (iVar8 == 0x25e)))) {
        if (pVeh != (CVehicle *)0x0) goto LAB_0077f358;
      }
      else if ((pVeh != (CVehicle *)0x0) && (iVar8 == 0x25f)) {
LAB_0077f358:
        if ((int)(pVeh->super_CPhysical).super_CEntity.m_nModelIndex - 0x25eU < 3)
        goto LAB_0077f368;
      }
LAB_0077f40c:
      if (!bGenericPosOk) goto LAB_0077f464;
      (vecResult->super_RwV3d).x = 0.0;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      (vecResult->super_RwV3d).y =
           (CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
           super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y + -0.5;
      fVar2 = 0.5 - this->m_fHeightAboveRoad;
LAB_0077f444:
      (vecResult->super_RwV3d).z = fVar2;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      CVar11 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,vecResult);
      (vecResult->super_RwV3d).x = CVar11.super_RwV3d.x;
      (vecResult->super_RwV3d).y = CVar11.super_RwV3d.y;
      (vecResult->super_RwV3d).z = CVar11.super_RwV3d.z;
    }
    bVar6 = true;
  }
  else {
    if (iVar8 != 0x20d) {
      if (iVar8 == 0x24f) goto LAB_0077f368;
      if (iVar8 != 0x213) goto LAB_0077f324;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fOffsetY@[???]
                       Unresolved local var: float fOffsetZ@[???] */
    if (iVar8 == 0x213) {
      uVar9 = 0x999a;
      uVar10 = 0xbf19;
      if ((pVeh == (CVehicle *)0x0) ||
         ((pVeh->m_vehicleType != 0xb ||
          ((pVeh->super_CPhysical).super_CEntity.m_nModelIndex == 0x262)))) {
LAB_0077f3a4:
        (vecResult->super_RwV3d).x = 0.0;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        (vecResult->super_RwV3d).y =
             (float)CONCAT22(uVar10,uVar9) +
             (CModelInfo::ms_modelInfoPtrs
              [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
             super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        fVar2 = (float)NEON_ucvtf((uint)this->m_nSuspensionHydraulics);
        fVar3 = (float)NEON_ucvtf((uint)TOWTRUCK_HOIST_DOWN_LIMIT);
        fVar2 = ((1.0 - fVar2 / fVar3) * 0.5 + 0.5) - this->m_fHeightAboveRoad;
        goto LAB_0077f444;
      }
    }
    else {
      uVar9 = 0x6666;
      uVar10 = 0xbf86;
      if ((pVeh == (CVehicle *)0x0) || (pVeh->m_vehicleType != 0xb)) goto LAB_0077f3a4;
    }
LAB_0077f464:
    bVar6 = false;
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f2b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x77f2b4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77f2b4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77f2b4` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77f2b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000037b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77f2c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x20d, 2)` | Signed integer less-than (<) |
| 6 | `0x77f2c0` | **CBRANCH** | `` | `(ram, 0x77f2dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x77f2c0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x77f2c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x202, 4)` | Integer subtraction |
| 9 | `0x77f2c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 10 | `0x77f2cc` | **CBRANCH** | `` | `(ram, 0x77f368, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x77f2d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x193, 4)` | Integer equality comparison (==) |
| 12 | `0x77f2d4` | **CBRANCH** | `` | `(ram, 0x77f368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x77f2dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20d, 4)` | Integer inequality comparison (!=) |
| 14 | `0x77f2e0` | **CBRANCH** | `` | `(ram, 0x77f2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x77f2e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x24f, 4)` | Integer equality comparison (==) |
| 16 | `0x77f2e8` | **CBRANCH** | `` | `(ram, 0x77f368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x77f2ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x213, 4)` | Integer inequality comparison (!=) |
| 18 | `0x77f2f0` | **CBRANCH** | `` | `(ram, 0x77f324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x77f2f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x213, 4)` | Integer equality comparison (==) |
| 20 | `0x77f2f8` | **CBRANCH** | `` | `(ram, 0x77f38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x77f300` | **COPY** | `(register, 0x5000, 2)` | `(const, 0x999a, 2)` | Direct copy/assignment of a value |
| 22 | `0x77f300` | **COPY** | `(register, 0x5002, 2)` | `(const, 0xbf19, 2)` | Direct copy/assignment of a value |
| 23 | `0x77f304` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x77f304` | **CBRANCH** | `` | `(ram, 0x77f3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x77f308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x77f308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77f30c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 28 | `0x77f310` | **CBRANCH** | `` | `(ram, 0x77f3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x77f314` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x77f314` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77f314` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x77f314` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000293, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77f318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x262, 2)` | Integer equality comparison (==) |
| 34 | `0x77f31c` | **CBRANCH** | `` | `(ram, 0x77f3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x77f324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x77f324` | **CBRANCH** | `` | `(ram, 0x77f33c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x77f328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x228, 4)` | Integer equality comparison (==) |
| 38 | `0x77f32c` | **CBRANCH** | `` | `(ram, 0x77f33c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x77f330` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x77f330` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77f330` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77f330` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77f334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x263, 2)` | Integer equality comparison (==) |
| 44 | `0x77f338` | **CBRANCH** | `` | `(ram, 0x77f368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x77f33c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1e5, 4)` | Integer equality comparison (==) |
| 46 | `0x77f340` | **CBRANCH** | `` | `(ram, 0x77f354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x77f344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x247, 4)` | Integer equality comparison (==) |
| 48 | `0x77f348` | **CBRANCH** | `` | `(ram, 0x77f354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x77f34c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x25e, 4)` | Integer equality comparison (==) |
| 50 | `0x77f350` | **CBRANCH** | `` | `(ram, 0x77f400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x77f354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x77f354` | **CBRANCH** | `` | `(ram, 0x77f40c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x77f358` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x77f358` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77f358` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77f358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77f35c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x25e, 4)` | Integer subtraction |
| 58 | `0x77f35c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x77f364` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 60 | `0x77f364` | **CBRANCH** | `` | `(ram, 0x77f40c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x77f368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x77f368` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77f368` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x77f36c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x77f36c` | **CBRANCH** | `` | `(ram, 0x77f40c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x77f374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4040, 8)` | Direct function call |
| 67 | `0x77f374` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x77f378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x77f378` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x77f378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x77f37c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x77f37c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x77f37c` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x77f37c` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77f37c` | **LOAD** | `(unique, 0x10000493, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 76 | `0x77f37c` | **LOAD** | `(unique, 0x10000497, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 77 | `0x77f380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x77f380` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x77f380` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x77f380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x77f384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (unique, 0x10000493, 4)` | Store value to memory address |
| 82 | `0x77f384` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x77f384` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77f384` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77f384` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x77f384` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x77f384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (unique, 0x10000497, 4)` | Store value to memory address |
| 88 | `0x77f388` | **BRANCH** | `` | `(ram, 0x77f45c, 1)` | Unconditional jump to target address |
| 89 | `0x77f390` | **COPY** | `(register, 0x5000, 2)` | `(const, 0x6666, 2)` | Direct copy/assignment of a value |
| 90 | `0x77f390` | **COPY** | `(register, 0x5002, 2)` | `(const, 0xbf86, 2)` | Direct copy/assignment of a value |
| 91 | `0x77f394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x77f394` | **CBRANCH** | `` | `(ram, 0x77f3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x77f398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x77f398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x77f39c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 96 | `0x77f3a0` | **CBRANCH** | `` | `(ram, 0x77f464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x77f3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x77f3a4` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5000, 2), (register, 0x5000, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x77f3a4` | **MULTIEQUAL** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5002, 2), (register, 0x5002, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x77f3a4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x77f3a4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x77f3a4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x77f3ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x77f3ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x77f3ac` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77f3ac` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77f3ac` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x77f3ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x77f3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x77f3b8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x77f3b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x77f3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x77f3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77f3c0` | **LOAD** | `(unique, 0x100000a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x77f3c0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77f3c0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x77f3c0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x77f3c0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x77f3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x77f3cc` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x100004bb, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| 121 | `0x77f3cc` | **PIECE** | `(unique, 0x1000002e, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 122 | `0x77f3cc` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| 123 | `0x77f3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000052, 4)` | Store value to memory address |
| 124 | `0x77f3d0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x77f3d0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77f3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x77f3d4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x77f3d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x77f3dc` | **CALLOTHER** | `(unique, 0x100004bf, 4)` | `(const, 0x10a, 4), (unique, 0x10000036, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x77f3dc` | **INT_ZEXT** | `(unique, 0x10000036, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x77f3dc` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| 132 | `0x77f3e0` | **CALLOTHER** | `(unique, 0x100004c3, 4)` | `(const, 0x10a, 4), (unique, 0x10000094, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x77f3e0` | **INT_ZEXT** | `(unique, 0x10000094, 4)` | `(ram, 0x98cf08, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x77f3e0` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| 135 | `0x77f3e4` | **FLOAT_DIV** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (unique, 0x100000a4, 4)` | Floating-point division |
| 136 | `0x77f3e8` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x77f3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x77f3ec` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000005a, 4)` | Floating-point subtraction |
| 139 | `0x77f3f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000005e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 140 | `0x77f3f4` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 141 | `0x77f3f8` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (unique, 0x100000a8, 4)` | Floating-point subtraction |
| 142 | `0x77f3fc` | **BRANCH** | `` | `(ram, 0x77f444, 1)` | Unconditional jump to target address |
| 143 | `0x77f400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x77f400` | **CBRANCH** | `` | `(ram, 0x77f40c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x77f404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x25f, 4)` | Integer equality comparison (==) |
| 146 | `0x77f408` | **CBRANCH** | `` | `(ram, 0x77f358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x77f40c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 148 | `0x77f40c` | **CBRANCH** | `` | `(ram, 0x77f464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x77f410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x77f410` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x77f410` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x77f410` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x77f418` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 154 | `0x77f418` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x77f418` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x77f418` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x77f418` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x77f418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x77f424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 160 | `0x77f424` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x77f424` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x77f428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x77f428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x77f42c` | **LOAD** | `(unique, 0x1000006a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x77f42c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x77f42c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x77f42c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x77f42c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x77f42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x77f430` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 171 | `0x77f434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000006e, 4)` | Store value to memory address |
| 172 | `0x77f434` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x77f434` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x77f434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x77f438` | **LOAD** | `(unique, 0x10000072, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x77f438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x77f440` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000072, 4)` | Floating-point subtraction |
| 178 | `0x77f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000010e, 4)` | Store value to memory address |
| 179 | `0x77f444` | **MULTIEQUAL** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x77f444` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x77f444` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x77f444` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x77f444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x77f448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x77f448` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x77f448` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x77f448` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x77f448` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x77f448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x77f450` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 191 | `0x77f450` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x77f450` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x77f454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x1000002a, 4)` | Store value to memory address |
| 194 | `0x77f454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008c, 4)` | Store value to memory address |
| 195 | `0x77f454` | **SUBPIECE** | `(unique, 0x1000002a, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x77f454` | **SUBPIECE** | `(unique, 0x1000008c, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x77f454` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x77f454` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x77f454` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x77f454` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x77f454` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x77f454` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x77f458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 204 | `0x77f458` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x77f458` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x77f458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x77f45c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 208 | `0x77f45c` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x77f460` | **BRANCH** | `` | `(ram, 0x77f468, 1)` | Unconditional jump to target address |
| 210 | `0x77f464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x77f468` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x77f468` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x77f470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 214 | `0x77f470` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 215 | `0x77f470` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecResult | (register, 0x4008, 8) | ? | — | 233 | 1162 | 929 |
| pVeh | (register, 0x4018, 8) | ? | — | 60 | 1067 | 1007 |
| bGenericPosOk | (register, 0x4010, 1) | ? | — | 174 | 174 | 0 |
| RVar5 | (unique, 0x10000497, 4) | ? | — | 1159 | 1164 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 722 | 1031 | 309 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1029 | 1031 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1030 | 1031 | 1 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 148 | 1156 | 1008 |
| iVar8 | (register, 0x4040, 4) | ? | — | 34 | 978 | 944 |
| uVar9 | (register, 0x5000, 2) | ? | — | 820 | 858 | 38 |
| uVar9 | (register, 0x5000, 2) | ? | — | 827 | 858 | 31 |
| uVar9 | (register, 0x5000, 2) | ? | — | 829 | 858 | 29 |
| uVar10 | (register, 0x5002, 2) | ? | — | 820 | 865 | 45 |
| uVar10 | (register, 0x5002, 2) | ? | — | 828 | 865 | 37 |
| uVar10 | (register, 0x5002, 2) | ? | — | 830 | 865 | 35 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 233 | 899 | 666 |
| this | (register, 0x4000, 8) | ? | — | 1050 | 1085 | 35 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 17 | 978 | 961 |
| fVar2 | (unique, 0x10000056, 4) | ? | — | 391 | 1166 | 775 |
| fVar2 | (unique, 0x10000066, 4) | ? | — | 414 | 1004 | 590 |
| fVar2 | (unique, 0x10000076, 4) | ? | — | 222 | 1004 | 782 |
| fVar2 | (unique, 0x1000010e, 4) | ? | — | 228 | 1004 | 776 |
| fVar3 | (unique, 0x100000a4, 4) | ? | — | 391 | 1167 | 776 |
| RVar4 | (unique, 0x10000493, 4) | ? | — | 157 | 1158 | 1001 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecResult | CVector * | 1 |
| pVeh | CVehicle * | 1 |
| bGenericPosOk | bool | 1 |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (register, 0x4000, 1) | 0x77f468 | COPY@0x77f470 |
| uVar9 | (register, 0x5000, 2) | 0x77f3a4 | PIECE@0x77f3cc |
| uVar10 | (register, 0x5002, 2) | 0x77f3a4 | PIECE@0x77f3cc |
| fVar2 | (unique, 0x1000010e, 4) | 0x77f444 | STORE@0x77f444 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 92

## Decompiler AST

Nodes: 464 | Edges: 463

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77f2a8 | — |
| block_1 | BlockNode | B1 | 0x77f2dc | — |
| block_2 | BlockNode | B2 | 0x77f2e4 | — |
| block_3 | BlockNode | B3 | 0x77f2ec | — |
| block_4 | BlockNode | B4 | 0x77f2f4 | — |
| block_5 | BlockNode | B5 | 0x77f38c | — |
| block_6 | BlockNode | B6 | 0x77f398 | — |
| block_7 | BlockNode | B7 | 0x77f2fc | — |
| block_8 | BlockNode | B8 | 0x77f308 | — |
| block_9 | BlockNode | B9 | 0x77f314 | — |
| block_10 | BlockNode | B10 | 0x77f3a4 | — |
| block_11 | BlockNode | B11 | 0x77f2c4 | — |
| block_12 | BlockNode | B12 | 0x77f2d0 | — |
| block_13 | BlockNode | B13 | 0x77f324 | — |
| block_14 | BlockNode | B14 | 0x77f328 | — |
| block_15 | BlockNode | B15 | 0x77f330 | — |
| block_16 | BlockNode | B16 | 0x77f33c | — |
| block_17 | BlockNode | B17 | 0x77f344 | — |
| block_18 | BlockNode | B18 | 0x77f34c | — |
| block_19 | BlockNode | B19 | 0x77f354 | — |
| block_20 | BlockNode | B20 | 0x77f400 | — |
| block_21 | BlockNode | B21 | 0x77f404 | — |
| block_22 | BlockNode | B22 | 0x77f358 | — |
| block_23 | BlockNode | B23 | 0x77f368 | — |
| block_24 | BlockNode | B24 | 0x77f370 | — |
| block_25 | BlockNode | B25 | 0x77f40c | — |
| block_26 | BlockNode | B26 | 0x77f464 | — |
| block_27 | BlockNode | B27 | 0x77f410 | — |
| block_28 | BlockNode | B28 | 0x77f444 | — |
| block_29 | BlockNode | B29 | 0x77f45c | — |
| block_30 | BlockNode | B30 | 0x77f468 | — |
| stmt_0 | StmtNode | load | 0x77f2b4 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77f2b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77f2b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77f2b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77f2b4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000037b, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77f2c0 | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x20d, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x77f2c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x77f2dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x77f2c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x77f2c4 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x202, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x77f2c8 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x77f2cc | 10 |
| expr_21 | ExprNode | None (ram, 0x77f368, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x77f2d0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x193, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x77f2d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x77f368, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x77f2dc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x20d, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x77f2e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x77f2f4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x77f2e4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x24f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x77f2e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x77f368, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x77f2ec | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x213, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x77f2f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x77f324, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x77f2f4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x213, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x77f2f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x77f38c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x77f300 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 2) (const, 0x999a, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x77f300 | 22 |
| expr_45 | ExprNode | (register, 0x5002, 2) (const, 0xbf19, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x77f304 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x77f304 | 24 |
| expr_49 | ExprNode | None (ram, 0x77f3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x77f308 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77f308 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x738, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77f30c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x77f310 | 28 |
| expr_57 | ExprNode | None (ram, 0x77f3a4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x77f314 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77f314 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77f314 | 31 |
| expr_63 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77f314 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000293, 8), (const, 0x32, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77f318 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x262, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x77f31c | 34 |
| expr_69 | ExprNode | None (ram, 0x77f3a4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x77f324 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x77f324 | 36 |
| expr_73 | ExprNode | None (ram, 0x77f33c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x77f328 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x228, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x77f32c | 38 |
| expr_77 | ExprNode | None (ram, 0x77f33c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x77f330 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77f330 | 40 |
| expr_81 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x77f330 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77f330 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a3, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77f334 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x263, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x77f338 | 44 |
| expr_89 | ExprNode | None (ram, 0x77f368, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x77f33c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1e5, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x77f340 | 46 |
| expr_93 | ExprNode | None (ram, 0x77f354, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x77f344 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x247, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x77f348 | 48 |
| expr_97 | ExprNode | None (ram, 0x77f354, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x77f34c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x25e, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x77f350 | 50 |
| expr_101 | ExprNode | None (ram, 0x77f400, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x77f354 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x77f354 | 52 |
| expr_105 | ExprNode | None (ram, 0x77f40c, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x77f358 | 53 |
| expr_107 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x77f358 | 54 |
| expr_109 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77f358 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77f358 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b3, 8), (const, 0x32, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77f35c | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x25e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x77f35c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x77f364 | 59 |
| expr_119 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x77f364 | 60 |
| expr_121 | ExprNode | None (ram, 0x77f40c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_122 | StmtNode | load | 0x77f368 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77f368 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77f368 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77f36c | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x77f36c | 65 |
| expr_131 | ExprNode | None (ram, 0x77f40c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x77f374 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77f374 | 67 |
| expr_135 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x94, 4) | — | — |
| stmt_136 | StmtNode | load | 0x77f378 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77f378 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77f378 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x77f37c | 71 |
| expr_143 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x77f37c | 72 |
| expr_145 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x77f37c | 73 |
| expr_147 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77f37c | 74 |
| expr_149 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x77f37c | 75 |
| expr_151 | ExprNode | (unique, 0x10000493, 4) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_152 | StmtNode | load | 0x77f37c | 76 |
| expr_153 | ExprNode | (unique, 0x10000497, 4) (const, 0x1b1, 4), (unique, 0x1000048b, 8) | — | — |
| stmt_154 | StmtNode | store | 0x77f380 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x77f380 | 78 |
| expr_157 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x77f380 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77f380 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x77f384 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a3, 8), (unique, 0x10000493, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x77f384 | 82 |
| expr_165 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x9d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x77f384 | 83 |
| expr_167 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77f384 | 84 |
| expr_169 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77f384 | 85 |
| expr_171 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77f384 | 86 |
| expr_173 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x77f384 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b3, 8), (unique, 0x10000497, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x77f388 | 88 |
| expr_177 | ExprNode | None (ram, 0x77f45c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x77f390 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 2) (const, 0x6666, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x77f390 | 90 |
| expr_181 | ExprNode | (register, 0x5002, 2) (const, 0xbf86, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x77f394 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x77f394 | 92 |
| expr_185 | ExprNode | None (ram, 0x77f3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x77f398 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77f398 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x738, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77f39c | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x77f3a0 | 96 |
| expr_193 | ExprNode | None (ram, 0x77f464, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | store | 0x77f3a4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x77f3a4 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 2) (register, 0x5000, 2), (register, 0x5000, 2), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x77f3a4 | 99 |
| expr_199 | ExprNode | (register, 0x5002, 2) (register, 0x5002, 2), (register, 0x5002, 2), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x77f3a4 | 100 |
| expr_201 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x156, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x77f3a4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x77f3a4 | 102 |
| expr_205 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x77f3ac | 103 |
| expr_207 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x77f3ac | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x77f3ac | 105 |
| expr_211 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77f3ac | 106 |
| expr_213 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77f3ac | 107 |
| expr_215 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77f3ac | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003a3, 8), (const, 0x32, 8) | — | — |
| stmt_218 | StmtNode | load | 0x77f3b8 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x77f3b8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77f3b8 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | load | 0x77f3bc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77f3bc | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | load | 0x77f3c0 | 114 |
| expr_229 | ExprNode | (unique, 0x100000a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77f3c0 | 115 |
| expr_231 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77f3c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x77f3c0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x77f3c0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x77f3c0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043b, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x77f3cc | 120 |
| expr_241 | ExprNode | (unique, 0x10000052, 4) (unique, 0x100004bb, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x77f3cc | 121 |
| expr_243 | ExprNode | (unique, 0x1000002e, 4) (register, 0x5002, 2), (register, 0x5000, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x77f3cc | 122 |
| expr_245 | ExprNode | (unique, 0x100004bb, 4) (unique, 0x1000002e, 4) | — | — |
| stmt_246 | StmtNode | store | 0x77f3d0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000052, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x77f3d0 | 124 |
| expr_249 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x178, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x77f3d0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x77f3d0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | load | 0x77f3d4 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77f3d4 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_258 | StmtNode | call | 0x77f3dc | 129 |
| expr_259 | ExprNode | (unique, 0x100004bf, 4) (const, 0x10a, 4), (unique, 0x10000036, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x77f3dc | 130 |
| expr_261 | ExprNode | (unique, 0x10000036, 4) (register, 0x5000, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x77f3dc | 131 |
| expr_263 | ExprNode | (unique, 0x10000056, 4) (unique, 0x100004bf, 4) | — | — |
| stmt_264 | StmtNode | call | 0x77f3e0 | 132 |
| expr_265 | ExprNode | (unique, 0x100004c3, 4) (const, 0x10a, 4), (unique, 0x10000094, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77f3e0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000094, 4) (ram, 0x98cf08, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x77f3e0 | 134 |
| expr_269 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x100004c3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x77f3e4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x10000056, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_272 | StmtNode | load | 0x77f3e8 | 136 |
| expr_273 | ExprNode | (unique, 0x100000a8, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x77f3e8 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xab4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77f3ec | 138 |
| expr_277 | ExprNode | (unique, 0x1000005e, 4) (const, 0x3f800000, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x77f3f4 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000005e, 4), (const, 0x3f000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x77f3f4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000062, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x77f3f8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000066, 4) (unique, 0x10000062, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x77f3fc | 142 |
| expr_285 | ExprNode | None (ram, 0x77f444, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x77f400 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x77f400 | 144 |
| expr_289 | ExprNode | None (ram, 0x77f40c, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x77f404 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x25f, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x77f408 | 146 |
| expr_293 | ExprNode | None (ram, 0x77f358, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x77f40c | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x77f40c | 148 |
| expr_297 | ExprNode | None (ram, 0x77f464, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | store | 0x77f410 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x77f410 | 150 |
| expr_301 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xb3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x77f410 | 151 |
| expr_303 | ExprNode | (unique, 0x10000203, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x77f410 | 152 |
| expr_305 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x77f418 | 153 |
| expr_307 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77f418 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x77f418 | 155 |
| expr_311 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x77f418 | 156 |
| expr_313 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x77f418 | 157 |
| expr_315 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x77f418 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c3, 8), (const, 0x32, 8) | — | — |
| stmt_318 | StmtNode | load | 0x77f424 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x77f424 | 160 |
| expr_321 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x77f424 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | load | 0x77f428 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x77f428 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | load | 0x77f42c | 164 |
| expr_329 | ExprNode | (unique, 0x1000006a, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x77f42c | 165 |
| expr_331 | ExprNode | (unique, 0x10000333, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x77f42c | 166 |
| expr_333 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x77f42c | 167 |
| expr_335 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x77f42c | 168 |
| expr_337 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x77f42c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044b, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77f430 | 170 |
| expr_341 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x1000006a, 4), (const, 0xbf000000, 4) | — | — |
| stmt_342 | StmtNode | store | 0x77f434 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000006e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x77f434 | 172 |
| expr_345 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xd2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x77f434 | 173 |
| expr_347 | ExprNode | (unique, 0x10000223, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x77f434 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x77f438 | 175 |
| expr_351 | ExprNode | (unique, 0x10000072, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x77f438 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xab4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x77f440 | 177 |
| expr_355 | ExprNode | (unique, 0x10000076, 4) (const, 0x3f000000, 4), (unique, 0x10000072, 4) | — | — |
| stmt_356 | StmtNode | store | 0x77f444 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000010e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x77f444 | 179 |
| expr_359 | ExprNode | (unique, 0x1000010e, 4) (unique, 0x10000076, 4), (unique, 0x10000066, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x77f444 | 180 |
| expr_361 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xe4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x77f444 | 181 |
| expr_363 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x77f444 | 182 |
| expr_365 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x77f444 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | load | 0x77f448 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x77f448 | 185 |
| expr_371 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x77f448 | 186 |
| expr_373 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x77f448 | 187 |
| expr_375 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x77f448 | 188 |
| expr_377 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x77f448 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042b, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | call | 0x77f450 | 190 |
| expr_381 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_382 | StmtNode | assignment | 0x77f450 | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x77f450 | 192 |
| expr_385 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xe9, 4) | — | — |
| stmt_386 | StmtNode | store | 0x77f454 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x1000002a, 4) | — | — |
| stmt_388 | StmtNode | store | 0x77f454 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x77f454 | 195 |
| expr_391 | ExprNode | (unique, 0x1000002a, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x77f454 | 196 |
| expr_393 | ExprNode | (unique, 0x1000008c, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x77f454 | 197 |
| expr_395 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xeb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x77f454 | 198 |
| expr_397 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xed, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x77f454 | 199 |
| expr_399 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x77f454 | 200 |
| expr_401 | ExprNode | (unique, 0x10000263, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x77f454 | 201 |
| expr_403 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x77f454 | 202 |
| expr_405 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | store | 0x77f458 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x77f458 | 204 |
| expr_409 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0xef, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x77f458 | 205 |
| expr_411 | ExprNode | (unique, 0x10000273, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x77f458 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x77f45c | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x77f45c | 208 |
| expr_417 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | — | — |
| stmt_418 | StmtNode | branch | 0x77f460 | 209 |
| expr_419 | ExprNode | None (ram, 0x77f468, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x77f464 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x77f468 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x77f468 | 212 |
| expr_425 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | — | — |
| stmt_426 | StmtNode | return | 0x77f470 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x77f470 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x77f470 | 215 |
| expr_431 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77f2b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x77f2b4 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77f2b4 | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77f2b4 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77f2b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000037b, 8), (const, 0x32, 8) | inferred |
| 5 | 0x77f2c0 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x20d, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x20d, 2) | inferred |
| 6 | 0x77f2c0 | if ((unique, 0x2800, 1)) goto (ram, 0x77f2dc, 1) |  | (ram, 0x77f2dc, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x77f2c0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x77f2c4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x202, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x202, 4) | exact |
| 9 | 0x77f2c8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x77f2cc | if ((register, 0x105, 1)) goto (ram, 0x77f368, 1) |  | (ram, 0x77f368, 1), (register, 0x105, 1) | inferred |
| 11 | 0x77f2d0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x193, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x193, 4) | inferred |
| 12 | 0x77f2d4 | if ((register, 0x108, 1)) goto (ram, 0x77f368, 1) |  | (ram, 0x77f368, 1), (register, 0x108, 1) | inferred |
| 13 | 0x77f2dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x20d, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x20d, 4) | inferred |
| 14 | 0x77f2e0 | if ((register, 0x108, 1)) goto (ram, 0x77f2f4, 1) |  | (ram, 0x77f2f4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x77f2e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x24f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x24f, 4) | inferred |
| 16 | 0x77f2e8 | if ((register, 0x108, 1)) goto (ram, 0x77f368, 1) |  | (ram, 0x77f368, 1), (register, 0x108, 1) | inferred |
| 17 | 0x77f2ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x213, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x213, 4) | inferred |
| 18 | 0x77f2f0 | if ((register, 0x108, 1)) goto (ram, 0x77f324, 1) |  | (ram, 0x77f324, 1), (register, 0x108, 1) | inferred |
| 19 | 0x77f2f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x213, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x213, 4) | inferred |
| 20 | 0x77f2f8 | if ((register, 0x108, 1)) goto (ram, 0x77f38c, 1) |  | (ram, 0x77f38c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x77f300 | (register, 0x5000, 2) = copy((const, 0x999a, 2)) | (register, 0x5000, 2) | (const, 0x999a, 2) | inferred |
| 22 | 0x77f300 | (register, 0x5002, 2) = copy((const, 0xbf19, 2)) | (register, 0x5002, 2) | (const, 0xbf19, 2) | inferred |
| 23 | 0x77f304 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 24 | 0x77f304 | if ((unique, 0x31600, 1)) goto (ram, 0x77f3a4, 1) |  | (ram, 0x77f3a4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x77f308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x77f308 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x738, 8) | inferred |
| 27 | 0x77f30c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 28 | 0x77f310 | if ((register, 0x108, 1)) goto (ram, 0x77f3a4, 1) |  | (ram, 0x77f3a4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x77f314 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x77f314 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 31 | 0x77f314 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x77f314 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000293, 8), (const, 0x32, 8) | inferred |
| 33 | 0x77f318 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x262, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x262, 2) | inferred |
| 34 | 0x77f31c | if ((register, 0x108, 1)) goto (ram, 0x77f3a4, 1) |  | (ram, 0x77f3a4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x77f324 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 36 | 0x77f324 | if ((unique, 0x31600, 1)) goto (ram, 0x77f33c, 1) |  | (ram, 0x77f33c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x77f328 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x228, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x228, 4) | inferred |
| 38 | 0x77f32c | if ((register, 0x108, 1)) goto (ram, 0x77f33c, 1) |  | (ram, 0x77f33c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x77f330 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x77f330 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 41 | 0x77f330 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 42 | 0x77f330 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a3, 8), (const, 0x32, 8) | inferred |
| 43 | 0x77f334 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x263, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x263, 2) | inferred |
| 44 | 0x77f338 | if ((register, 0x108, 1)) goto (ram, 0x77f368, 1) |  | (ram, 0x77f368, 1), (register, 0x108, 1) | inferred |
| 45 | 0x77f33c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1e5, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1e5, 4) | inferred |
| 46 | 0x77f340 | if ((register, 0x108, 1)) goto (ram, 0x77f354, 1) |  | (ram, 0x77f354, 1), (register, 0x108, 1) | inferred |
| 47 | 0x77f344 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x247, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x247, 4) | inferred |
| 48 | 0x77f348 | if ((register, 0x108, 1)) goto (ram, 0x77f354, 1) |  | (ram, 0x77f354, 1), (register, 0x108, 1) | inferred |
| 49 | 0x77f34c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x25e, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x25e, 4) | inferred |
| 50 | 0x77f350 | if ((register, 0x108, 1)) goto (ram, 0x77f400, 1) |  | (ram, 0x77f400, 1), (register, 0x108, 1) | inferred |
| 51 | 0x77f354 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 52 | 0x77f354 | if ((unique, 0x31600, 1)) goto (ram, 0x77f40c, 1) |  | (ram, 0x77f40c, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x77f358 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x77f358 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x77f358 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x77f358 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b3, 8), (const, 0x32, 8) | inferred |
| 57 | 0x77f35c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x25e, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x25e, 4) | exact |
| 58 | 0x77f35c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 59 | 0x77f364 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 60 | 0x77f364 | if ((unique, 0x1d00, 1)) goto (ram, 0x77f40c, 1) |  | (ram, 0x77f40c, 1), (unique, 0x1d00, 1) | inferred |
| 61 | 0x77f368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x77f368 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 63 | 0x77f368 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 64 | 0x77f36c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x77f36c | if ((unique, 0x31600, 1)) goto (ram, 0x77f40c, 1) |  | (ram, 0x77f40c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x77f374 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x77f374 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x94, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x94, 4) | inferred |
| 68 | 0x77f378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x77f378 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x77f378 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 71 | 0x77f37c | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x77f37c | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 73 | 0x77f37c | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 74 | 0x77f37c | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 75 | 0x77f37c | (unique, 0x10000493, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000493, 4) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 76 | 0x77f37c | (unique, 0x10000497, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000497, 4) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 77 | 0x77f380 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x77f380 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x9b, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x9b, 4) | inferred |
| 79 | 0x77f380 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x77f380 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 81 | 0x77f384 | *((unique, 0x100004a3, 8)) = (unique, 0x10000493, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (unique, 0x10000493, 4) | exact |
| 82 | 0x77f384 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x9d, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x9d, 4) | inferred |
| 83 | 0x77f384 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x77f384 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x77f384 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x77f384 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x4, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x4, 8) | inferred |
| 87 | 0x77f384 | *((unique, 0x100004b3, 8)) = (unique, 0x10000497, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b3, 8), (unique, 0x10000497, 4) | exact |
| 88 | 0x77f388 | branch((ram, 0x77f45c, 1)) |  | (ram, 0x77f45c, 1) | inferred |
| 89 | 0x77f390 | (register, 0x5000, 2) = copy((const, 0x6666, 2)) | (register, 0x5000, 2) | (const, 0x6666, 2) | inferred |
| 90 | 0x77f390 | (register, 0x5002, 2) = copy((const, 0xbf86, 2)) | (register, 0x5002, 2) | (const, 0xbf86, 2) | inferred |
| 91 | 0x77f394 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 92 | 0x77f394 | if ((unique, 0x31600, 1)) goto (ram, 0x77f3a4, 1) |  | (ram, 0x77f3a4, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x77f398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x77f398 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x738, 8) | inferred |
| 95 | 0x77f39c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 96 | 0x77f3a0 | if ((register, 0x108, 1)) goto (ram, 0x77f464, 1) |  | (ram, 0x77f464, 1), (register, 0x108, 1) | inferred |
| 97 | 0x77f3a4 | *((unique, 0x100002db, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0x0, 4) | exact |
| 98 | 0x77f3a4 | (register, 0x5000, 2) = phi((register, 0x5000, 2), (register, 0x5000, 2), (register, 0x5000, 2), (register, 0x5000, 2), (register, 0x5000, 2)) | (register, 0x5000, 2) | (register, 0x5000, 2), (register, 0x5000, 2), (register, 0x5000, 2)... | inferred |
| 99 | 0x77f3a4 | (register, 0x5002, 2) = phi((register, 0x5002, 2), (register, 0x5002, 2), (register, 0x5002, 2), (register, 0x5002, 2), (register, 0x5002, 2)) | (register, 0x5002, 2) | (register, 0x5002, 2), (register, 0x5002, 2), (register, 0x5002, 2)... | inferred |
| 100 | 0x77f3a4 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x156, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x156, 4) | inferred |
| 101 | 0x77f3a4 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x77f3a4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 103 | 0x77f3ac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x77f3ac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 105 | 0x77f3ac | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x77f3ac | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 107 | 0x77f3ac | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 108 | 0x77f3ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a3, 8), (const, 0x32, 8) | inferred |
| 109 | 0x77f3b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x77f3b8 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 111 | 0x77f3b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 112 | 0x77f3bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x77f3bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 114 | 0x77f3c0 | (unique, 0x100000a0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x77f3c0 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x77f3c0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 117 | 0x77f3c0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 118 | 0x77f3c0 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 119 | 0x77f3c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043b, 8), (const, 0x4, 8) | inferred |
| 120 | 0x77f3cc | (unique, 0x10000052, 4) = float_add((unique, 0x100004bb, 4), (unique, 0x100000a0, 4)) | (unique, 0x10000052, 4) | (unique, 0x100004bb, 4), (unique, 0x100000a0, 4) | inferred |
| 121 | 0x77f3cc | (unique, 0x1000002e, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x1000002e, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 122 | 0x77f3cc | (unique, 0x100004bb, 4) = cast((unique, 0x1000002e, 4)) | (unique, 0x100004bb, 4) | (unique, 0x1000002e, 4) | inferred |
| 123 | 0x77f3d0 | *((unique, 0xc000, 8)) = (unique, 0x10000052, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000052, 4) | exact |
| 124 | 0x77f3d0 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x178, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x178, 4) | inferred |
| 125 | 0x77f3d0 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x77f3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8) | inferred |
| 127 | 0x77f3d4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x77f3d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 129 | 0x77f3dc | (unique, 0x100004bf, 4) = (const, 0x10a, 4)((unique, 0x10000036, 4)) | (unique, 0x100004bf, 4) | (const, 0x10a, 4), (unique, 0x10000036, 4) | inferred |
| 130 | 0x77f3dc | (unique, 0x10000036, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000036, 4) | (register, 0x5000, 2) | inferred |
| 131 | 0x77f3dc | (unique, 0x10000056, 4) = cast((unique, 0x100004bf, 4)) | (unique, 0x10000056, 4) | (unique, 0x100004bf, 4) | inferred |
| 132 | 0x77f3e0 | (unique, 0x100004c3, 4) = (const, 0x10a, 4)((unique, 0x10000094, 4)) | (unique, 0x100004c3, 4) | (const, 0x10a, 4), (unique, 0x10000094, 4) | inferred |
| 133 | 0x77f3e0 | (unique, 0x10000094, 4) = int_zext((ram, 0x98cf08, 2)) | (unique, 0x10000094, 4) | (ram, 0x98cf08, 2) | inferred |
| 134 | 0x77f3e0 | (unique, 0x100000a4, 4) = cast((unique, 0x100004c3, 4)) | (unique, 0x100000a4, 4) | (unique, 0x100004c3, 4) | inferred |
| 135 | 0x77f3e4 | (unique, 0x1000005a, 4) = float_div((unique, 0x10000056, 4), (unique, 0x100000a4, 4)) | (unique, 0x1000005a, 4) | (unique, 0x10000056, 4), (unique, 0x100000a4, 4) | inferred |
| 136 | 0x77f3e8 | (unique, 0x100000a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a8, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x77f3e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xab4, 8) | inferred |
| 138 | 0x77f3ec | (unique, 0x1000005e, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x1000005a, 4)) | (unique, 0x1000005e, 4) | (const, 0x3f800000, 4), (unique, 0x1000005a, 4) | inferred |
| 139 | 0x77f3f4 | (unique, 0x176400, 4) = float_mult((unique, 0x1000005e, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000005e, 4), (const, 0x3f000000, 4) | inferred |
| 140 | 0x77f3f4 | (unique, 0x10000062, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (unique, 0x10000062, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 141 | 0x77f3f8 | (unique, 0x10000066, 4) = float_sub((unique, 0x10000062, 4), (unique, 0x100000a8, 4)) | (unique, 0x10000066, 4) | (unique, 0x10000062, 4), (unique, 0x100000a8, 4) | inferred |
| 142 | 0x77f3fc | branch((ram, 0x77f444, 1)) |  | (ram, 0x77f444, 1) | inferred |
| 143 | 0x77f400 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 144 | 0x77f400 | if ((unique, 0x31600, 1)) goto (ram, 0x77f40c, 1) |  | (ram, 0x77f40c, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x77f404 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x25f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x25f, 4) | inferred |
| 146 | 0x77f408 | if ((register, 0x108, 1)) goto (ram, 0x77f358, 1) |  | (ram, 0x77f358, 1), (register, 0x108, 1) | inferred |
| 147 | 0x77f40c | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 148 | 0x77f40c | if ((unique, 0x30c00, 1)) goto (ram, 0x77f464, 1) |  | (ram, 0x77f464, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x77f410 | *((unique, 0x10000313, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4) | exact |
| 150 | 0x77f410 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xb3, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xb3, 4) | inferred |
| 151 | 0x77f410 | (unique, 0x10000203, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x77f410 | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 153 | 0x77f418 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 154 | 0x77f418 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 155 | 0x77f418 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x77f418 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 157 | 0x77f418 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 158 | 0x77f418 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c3, 8), (const, 0x32, 8) | inferred |
| 159 | 0x77f424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 160 | 0x77f424 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 161 | 0x77f424 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 162 | 0x77f428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x77f428 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 164 | 0x77f42c | (unique, 0x1000006a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006a, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x77f42c | (unique, 0x10000333, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x77f42c | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 167 | 0x77f42c | (unique, 0x1000041b, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 168 | 0x77f42c | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 169 | 0x77f42c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 170 | 0x77f430 | (unique, 0x1000006e, 4) = float_add((unique, 0x1000006a, 4), (const, 0xbf000000, 4)) | (unique, 0x1000006e, 4) | (unique, 0x1000006a, 4), (const, 0xbf000000, 4) | inferred |
| 171 | 0x77f434 | *((unique, 0xc000, 8)) = (unique, 0x1000006e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000006e, 4) | exact |
| 172 | 0x77f434 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xd2, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xd2, 4) | inferred |
| 173 | 0x77f434 | (unique, 0x10000223, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x77f434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 175 | 0x77f438 | (unique, 0x10000072, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000072, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x77f438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xab4, 8) | inferred |
| 177 | 0x77f440 | (unique, 0x10000076, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x10000072, 4)) | (unique, 0x10000076, 4) | (const, 0x3f000000, 4), (unique, 0x10000072, 4) | inferred |
| 178 | 0x77f444 | *((unique, 0xc000, 8)) = (unique, 0x1000010e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000010e, 4) | exact |
| 179 | 0x77f444 | (unique, 0x1000010e, 4) = phi((unique, 0x10000076, 4), (unique, 0x10000066, 4)) | (unique, 0x1000010e, 4) | (unique, 0x10000076, 4), (unique, 0x10000066, 4) | inferred |
| 180 | 0x77f444 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xe4, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xe4, 4) | inferred |
| 181 | 0x77f444 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | inferred |
| 182 | 0x77f444 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x77f444 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0x8, 8) | inferred |
| 184 | 0x77f448 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x77f448 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x77f448 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 187 | 0x77f448 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 188 | 0x77f448 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 189 | 0x77f448 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042b, 8), (const, 0x18, 8) | inferred |
| 190 | 0x77f450 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 191 | 0x77f450 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 192 | 0x77f450 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xe9, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xe9, 4) | inferred |
| 193 | 0x77f454 | *((unique, 0x10000363, 8)) = (unique, 0x1000002a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x1000002a, 4) | exact |
| 194 | 0x77f454 | *((unique, 0x282500, 8)) = (unique, 0x1000008c, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008c, 4) | exact |
| 195 | 0x77f454 | (unique, 0x1000002a, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x1000002a, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 196 | 0x77f454 | (unique, 0x1000008c, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x1000008c, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 197 | 0x77f454 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xeb, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xeb, 4) | inferred |
| 198 | 0x77f454 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xed, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xed, 4) | inferred |
| 199 | 0x77f454 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x77f454 | (unique, 0x10000263, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 201 | 0x77f454 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 202 | 0x77f454 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 203 | 0x77f458 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 204 | 0x77f458 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0xef, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0xef, 4) | inferred |
| 205 | 0x77f458 | (unique, 0x10000273, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 206 | 0x77f458 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 207 | 0x77f45c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 208 | 0x77f45c | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | inferred |
| 209 | 0x77f460 | branch((ram, 0x77f468, 1)) |  | (ram, 0x77f468, 1) | inferred |
| 210 | 0x77f464 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x77f468 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 212 | 0x77f468 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2) | inferred |
| 213 | 0x77f470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 214 | 0x77f470 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 215 | 0x77f470 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x77f2a8\n0x77f2c0"]
    BB1["Block 1\n0x77f2dc\n0x77f2e0"]
    BB2["Block 2\n0x77f2e4\n0x77f2e8"]
    BB3["Block 3\n0x77f2ec\n0x77f2f0"]
    BB4["Block 4\n0x77f2f4\n0x77f2f8"]
    BB5["Block 5\n0x77f38c\n0x77f394"]
    BB6["Block 6\n0x77f398\n0x77f3a0"]
    BB7["Block 7\n0x77f2fc\n0x77f304"]
    BB8["Block 8\n0x77f308\n0x77f310"]
    BB9["Block 9\n0x77f314\n0x77f31c"]
    BB10["Block 10\n0x77f3a4\n0x77f3fc"]
    BB11["Block 11\n0x77f2c4\n0x77f2cc"]
    BB12["Block 12\n0x77f2d0\n0x77f2d4"]
    BB13["Block 13\n0x77f324\n0x77f324"]
    BB14["Block 14\n0x77f328\n0x77f32c"]
    BB15["Block 15\n0x77f330\n0x77f338"]
    BB16["Block 16\n0x77f33c\n0x77f340"]
    BB17["Block 17\n0x77f344\n0x77f348"]
    BB18["Block 18\n0x77f34c\n0x77f350"]
    BB19["Block 19\n0x77f354\n0x77f354"]
    BB20["Block 20\n0x77f400\n0x77f400"]
    BB21["Block 21\n0x77f404\n0x77f408"]
    BB22["Block 22\n0x77f358\n0x77f364"]
    BB23["Block 23\n0x77f368\n0x77f36c"]
    BB24["Block 24\n0x77f370\n0x77f388"]
    BB25["Block 25\n0x77f40c\n0x77f40c"]
    BB26["Block 26\n0x77f464\n0x77f464"]
    BB27["Block 27\n0x77f410\n0x77f440"]
    BB28["Block 28\n0x77f444\n0x77f458"]
    BB29["Block 29\n0x77f45c\n0x77f460"]
    BB30["Block 30\n0x77f468\n0x77f470"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB28
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f2a8 | 0x77f2c0 | 0 | 2 |
| 1 | 0x77f2dc | 0x77f2e0 | 1 | 2 |
| 2 | 0x77f2e4 | 0x77f2e8 | 1 | 2 |
| 3 | 0x77f2ec | 0x77f2f0 | 1 | 2 |
| 4 | 0x77f2f4 | 0x77f2f8 | 2 | 2 |
| 5 | 0x77f38c | 0x77f394 | 1 | 2 |
| 6 | 0x77f398 | 0x77f3a0 | 1 | 2 |
| 7 | 0x77f2fc | 0x77f304 | 1 | 2 |
| 8 | 0x77f308 | 0x77f310 | 1 | 2 |
| 9 | 0x77f314 | 0x77f31c | 1 | 2 |
| 10 | 0x77f3a4 | 0x77f3fc | 5 | 1 |
| 11 | 0x77f2c4 | 0x77f2cc | 1 | 2 |
| 12 | 0x77f2d0 | 0x77f2d4 | 1 | 2 |
| 13 | 0x77f324 | 0x77f324 | 2 | 2 |
| 14 | 0x77f328 | 0x77f32c | 1 | 2 |
| 15 | 0x77f330 | 0x77f338 | 1 | 2 |
| 16 | 0x77f33c | 0x77f340 | 3 | 2 |
| 17 | 0x77f344 | 0x77f348 | 1 | 2 |
| 18 | 0x77f34c | 0x77f350 | 1 | 2 |
| 19 | 0x77f354 | 0x77f354 | 3 | 2 |
| 20 | 0x77f400 | 0x77f400 | 1 | 2 |
| 21 | 0x77f404 | 0x77f408 | 1 | 2 |
| 22 | 0x77f358 | 0x77f364 | 2 | 2 |
| 23 | 0x77f368 | 0x77f36c | 5 | 2 |
| 24 | 0x77f370 | 0x77f388 | 1 | 1 |
| 25 | 0x77f40c | 0x77f40c | 5 | 2 |
| 26 | 0x77f464 | 0x77f464 | 3 | 1 |
| 27 | 0x77f410 | 0x77f440 | 1 | 1 |
| 28 | 0x77f444 | 0x77f458 | 2 | 1 |
| 29 | 0x77f45c | 0x77f460 | 2 | 1 |
| 30 | 0x77f468 | 0x77f470 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x77f2a8\n0x77f2c3"]
    BB1["Block 1\n0x77f2c4\n0x77f2cf"]
    BB2["Block 2\n0x77f2d0\n0x77f2d7"]
    BB3["Block 3\n0x77f2d8\n0x77f2db"]
    BB4["Block 4\n0x77f2dc\n0x77f2e3"]
    BB5["Block 5\n0x77f2e4\n0x77f2eb"]
    BB6["Block 6\n0x77f2ec\n0x77f2f3"]
    BB7["Block 7\n0x77f2f4\n0x77f2fb"]
    BB8["Block 8\n0x77f2fc\n0x77f307"]
    BB9["Block 9\n0x77f308\n0x77f313"]
    BB10["Block 10\n0x77f314\n0x77f31f"]
    BB11["Block 11\n0x77f320\n0x77f323"]
    BB12["Block 12\n0x77f324\n0x77f327"]
    BB13["Block 13\n0x77f328\n0x77f32f"]
    BB14["Block 14\n0x77f330\n0x77f33b"]
    BB15["Block 15\n0x77f33c\n0x77f343"]
    BB16["Block 16\n0x77f344\n0x77f34b"]
    BB17["Block 17\n0x77f34c\n0x77f353"]
    BB18["Block 18\n0x77f354\n0x77f357"]
    BB19["Block 19\n0x77f358\n0x77f367"]
    BB20["Block 20\n0x77f368\n0x77f36f"]
    BB21["Block 21\n0x77f370\n0x77f38b"]
    BB22["Block 22\n0x77f38c\n0x77f397"]
    BB23["Block 23\n0x77f398\n0x77f3a3"]
    BB24["Block 24\n0x77f3a4\n0x77f3ff"]
    BB25["Block 25\n0x77f400\n0x77f403"]
    BB26["Block 26\n0x77f404\n0x77f40b"]
    BB27["Block 27\n0x77f40c\n0x77f40f"]
    BB28["Block 28\n0x77f410\n0x77f443"]
    BB29["Block 29\n0x77f444\n0x77f45b"]
    BB30["Block 30\n0x77f45c\n0x77f463"]
    BB31["Block 31\n0x77f464\n0x77f467"]
    BB32["Block 32\n0x77f468\n0x77f473"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB31
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB19
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77f2a8 | 0x77f2c3 | 7 |
| 1 | 0x77f2c4 | 0x77f2cf | 3 |
| 2 | 0x77f2d0 | 0x77f2d7 | 2 |
| 3 | 0x77f2d8 | 0x77f2db | 1 |
| 4 | 0x77f2dc | 0x77f2e3 | 2 |
| 5 | 0x77f2e4 | 0x77f2eb | 2 |
| 6 | 0x77f2ec | 0x77f2f3 | 2 |
| 7 | 0x77f2f4 | 0x77f2fb | 2 |
| 8 | 0x77f2fc | 0x77f307 | 3 |
| 9 | 0x77f308 | 0x77f313 | 3 |
| 10 | 0x77f314 | 0x77f31f | 3 |
| 11 | 0x77f320 | 0x77f323 | 1 |
| 12 | 0x77f324 | 0x77f327 | 1 |
| 13 | 0x77f328 | 0x77f32f | 2 |
| 14 | 0x77f330 | 0x77f33b | 3 |
| 15 | 0x77f33c | 0x77f343 | 2 |
| 16 | 0x77f344 | 0x77f34b | 2 |
| 17 | 0x77f34c | 0x77f353 | 2 |
| 18 | 0x77f354 | 0x77f357 | 1 |
| 19 | 0x77f358 | 0x77f367 | 4 |
| 20 | 0x77f368 | 0x77f36f | 2 |
| 21 | 0x77f370 | 0x77f38b | 7 |
| 22 | 0x77f38c | 0x77f397 | 3 |
| 23 | 0x77f398 | 0x77f3a3 | 3 |
| 24 | 0x77f3a4 | 0x77f3ff | 23 |
| 25 | 0x77f400 | 0x77f403 | 1 |
| 26 | 0x77f404 | 0x77f40b | 2 |
| 27 | 0x77f40c | 0x77f40f | 1 |
| 28 | 0x77f410 | 0x77f443 | 13 |
| 29 | 0x77f444 | 0x77f45b | 6 |
| 30 | 0x77f45c | 0x77f463 | 2 |
| 31 | 0x77f464 | 0x77f467 | 1 |
| 32 | 0x77f468 | 0x77f473 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 0 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 18 | 20 |
| 20 | 21 |
| 16 | 22 |
| 0 | 23 |
| 23 | 24 |
| 0 | 25 |
| 0 | 26 |
| 25 | 27 |
| 0 | 28 |
| 0 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecResult | CVector * |
| parameter | pVeh | CVehicle * |
| parameter | bGenericPosOk | bool |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0x100004b3, 8) |
| global_write | addr: (unique, 0x100002db, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTowBarPos["GetTowBarPos"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    GetTowBarPos -->|"call"| RwFrameGetLTM_callee
    None_callee[""]
    GetTowBarPos -->|"call"| None_callee
    None_callee[""]
    GetTowBarPos -->|"call"| None_callee
    operator__callee["operator*"]
    GetTowBarPos -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x77f374` | No | Yes | RwFrameGetLTM |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x77f3dc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x77f3e0` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x77f450` | No | Yes | operator* |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b40` | — | — | INDIRECTION | No | Yes |
| `0x9033b0` | — | — | DATA | No | Yes |
| `0x93bd38` | — | — | DATA | No | Yes |
| `0x93c6b0` | — | — | DATA | No | Yes |
| `0x93c900` | — | — | DATA | No | Yes |
| `0x93cb50` | — | — | DATA | No | Yes |
| `0x93cda0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::GetTowBarPos | CAutomobile | WRITE | Yes | Yes |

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
