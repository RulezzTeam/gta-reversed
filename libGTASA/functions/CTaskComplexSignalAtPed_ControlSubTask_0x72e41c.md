# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSignalAtPed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e41c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x72e41c` .. `0x72e583` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3571
DWARF DIE: f9d8b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e41c
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: CTask * ControlSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3571
   DWARF DIE: f9d8b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSignalAtPed * this, CPed * pPed) */

CTask * __thiscall CTaskComplexSignalAtPed::ControlSubTask(CTaskComplexSignalAtPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool8 bVar3;
  bool bVar4;
  int32 iVar5;
  CVehicle *pCVar6;
  CPed *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  bVar3 = this->m_animsReferenced;
  pCVar6 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar6 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar10 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar11 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar12 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 <= 0.040000003)) {
    bVar4 = CStreaming::IsVeryBusy();
    bVar4 = !bVar4;
    if (bVar3 != '\0') goto LAB_0072e4e8;
LAB_0072e498:
    if (bVar4) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
      iVar5 = CAnimManager::GetAnimationBlockIndex("gangs");
      if (CAnimManager::ms_aAnimBlocks[iVar5].m_loaded == true) {
        CAnimManager::AddAnimBlockRef(iVar5);
        this->m_animsReferenced = '\x01';
        pCVar7 = this->m_pPed;
      }
      else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar5 + 0x63e7,8);
        pCVar7 = this->m_pPed;
      }
      goto joined_r0x0072e57c;
    }
  }
  else {
    bVar4 = false;
    if (bVar3 == '\0') goto LAB_0072e498;
LAB_0072e4e8:
    if (!bVar4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 blockIndex@[???] */
      iVar5 = CAnimManager::GetAnimationBlockIndex("gangs");
      CAnimManager::RemoveAnimBlockRef(iVar5);
      this->m_animsReferenced = '\0';
    }
  }
  pCVar7 = this->m_pPed;
joined_r0x0072e57c:
  if (pCVar7 != (CPed *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector pedToTarget@[???]
                       Unresolved local var: float heading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = CGeneral::GetRadianAngleBetweenPoints
                       ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x,
                        (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y,
                        0.0,0.0);
    fVar10 = CGeneral::LimitRadianAngle(fVar10);
    pPed->m_fDesiredHeading = fVar10;
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e440` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x72e450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x72e450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72e454` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 4 | `0x72e454` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72e454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x72e454` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72e458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x72e458` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72e458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72e45c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x72e45c` | **CBRANCH** | `` | `(ram, 0x72e4dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x72e460` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72e460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000226, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72e464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 15 | `0x72e464` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x72e468` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x72e468` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x72e468` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x72e468` | **CBRANCH** | `` | `(ram, 0x72e4dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x72e468` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x72e46c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 22 | `0x72e46c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x72e46c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72e46c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72e46c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72e46c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72e46c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000236, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72e46c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x1000024e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72e46c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72e46c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000332, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72e470` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x72e470` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72e470` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x1000025e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72e470` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72e470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72e47c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 37 | `0x72e480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x72e480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x72e484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x72e484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x72e48c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 42 | `0x72e48c` | **CBRANCH** | `` | `(ram, 0x72e4dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x72e490` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x72e494` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x72e494` | **CBRANCH** | `` | `(ram, 0x72e4e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x72e498` | **CBRANCH** | `` | `(ram, 0x72e500, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 47 | `0x72e498` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x72e498` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006c, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x72e4a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 50 | `0x72e4a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x72e4a4` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 52 | `0x72e4b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x72e4b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x72e4b8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72e4b8` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x72e4b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72e4bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 58 | `0x72e4c0` | **CBRANCH** | `` | `(ram, 0x72e568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x72e4c4` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 60 | `0x72e4c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x72e4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x72e4cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x72e4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72e4d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x72e4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72e4dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 67 | `0x72e4dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x72e4e0` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x72e4e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x72e4e4` | **CBRANCH** | `` | `(ram, 0x72e498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x72e4e8` | **CBRANCH** | `` | `(ram, 0x72e500, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 72 | `0x72e4e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x72e4e8` | **MULTIEQUAL** | `(unique, 0x1000006d, 1)` | `(unique, 0x1000006c, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x72e4e8` | **BOOL_NEGATE** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000006d, 1)` | Boolean NOT (logical negation) |
| 75 | `0x72e4f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000077, 8)` | Direct function call |
| 76 | `0x72e4f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x72e4f4` | **COPY** | `(unique, 0x10000077, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 78 | `0x72e4f8` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 79 | `0x72e4f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x72e4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x72e4fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x72e4fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72e500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x72e500` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x72e500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72e508` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x72e508` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72e508` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x72e508` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72e508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72e50c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x72e50c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72e50c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72e50c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72e50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72e510` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x72e510` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x72e510` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72e510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72e514` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x72e514` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72e514` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72e514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72e518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x72e51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72e520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x72e520` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000375, 8), (unique, 0x1000037d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x72e520` | **COPY** | `(unique, 0x10000375, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x72e520` | **COPY** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000038d, 8)` | Direct copy/assignment of a value |
| 110 | `0x72e520` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x72e524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x72e528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x72e52c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x72e52c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000365, 8), (unique, 0x1000036d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x72e52c` | **COPY** | `(unique, 0x10000365, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x72e52c` | **COPY** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000395, 8)` | Direct copy/assignment of a value |
| 117 | `0x72e52c` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x72e530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 119 | `0x72e530` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x72e530` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x72e530` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x72e530` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x72e530` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72e530` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72e530` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x72e534` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 127 | `0x72e534` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 128 | `0x72e534` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72e534` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x72e534` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x72e534` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72e534` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x72e534` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x72e538` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 135 | `0x72e53c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 136 | `0x72e548` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 137 | `0x72e548` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000212, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x72e54c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 139 | `0x72e54c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x72e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x72e550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x72e550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x72e554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x72e554` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10000212, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x72e554` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72e554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72e564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 148 | `0x72e564` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 149 | `0x72e56c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 150 | `0x72e574` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 151 | `0x72e574` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x72e578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x72e578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x72e57c` | **INT_NOTEQUAL** | `(unique, 0x10000211, 1)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x72e57c` | **CBRANCH** | `` | `(ram, 0x72e508, 1), (unique, 0x10000211, 1)` | Conditional branch based on boolean condition |
| 156 | `0x72e57c` | **MULTIEQUAL** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x72e57c` | **MULTIEQUAL** | `(unique, 0x10000212, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5020, 4) | ? | — | 68 | 86 | 18 |
| fVar12 | (register, 0x5040, 4) | ? | — | 74 | 93 | 19 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 189 | 1188 | 999 |
| fVar10 | (register, 0x5000, 4) | ? | — | 62 | 91 | 29 |
| fVar10 | (register, 0x5000, 4) | ? | — | 293 | 295 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 295 | 297 | 2 |
| pCVar7 | (unique, 0x10000209, 8) | ? | — | 311 | 1220 | 909 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 310 | 1220 | 910 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 315 | 1220 | 905 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 163 | 1220 | 1057 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 187 | 1187 | 1000 |
| iVar5 | (register, 0x4000, 4) | ? | — | 332 | 334 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 128 | 302 | 174 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 44 | 1235 | 1191 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 36 | 343 | 307 |
| bVar4 | (unique, 0x3f800, 1) | ? | — | 1158 | 1165 | 7 |
| bVar4 | (unique, 0x1000006a, 1) | ? | — | 118 | 1162 | 1044 |
| bVar4 | (unique, 0x1000006c, 1) | ? | — | 1162 | 1165 | 3 |
| bVar4 | (unique, 0x1000006d, 1) | ? | — | 1165 | 1166 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 340 | 1158 | 818 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 491 | 1190 | 699 |
| pCVar1 | (unique, 0x10000375, 8) | ? | — | 491 | 1276 | 785 |
| pCVar1 | (unique, 0x1000037d, 8) | ? | — | 491 | 1277 | 786 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 489 | 1193 | 704 |
| pCVar2 | (unique, 0x10000365, 8) | ? | — | 489 | 1274 | 785 |
| pCVar2 | (unique, 0x1000036d, 8) | ? | — | 489 | 1275 | 786 |
| pPed | (register, 0x4008, 8) | ? | — | 1181 | 1195 | 14 |
| this | (register, 0x4000, 8) | ? | — | 1172 | 1198 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSignalAtPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSignalAtPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (unique, 0x10000209, 8) | 0x72e57c | INT_NOTEQUAL@0x72e57c, PTRSUB@0x72e508, PTRSUB@0x72e510 |
| bVar4 | (unique, 0x1000006a, 1) | 0x72e498 | CBRANCH@0x72e498 |
| bVar4 | (unique, 0x1000006d, 1) | 0x72e4e8 | BOOL_NEGATE@0x72e4e8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x72e520 | PTRSUB@0x72e530, PTRSUB@0x72e530 |
| pCVar2 | (unique, 0x3b500, 8) | 0x72e52c | PTRSUB@0x72e534, PTRSUB@0x72e534 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 79

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e41c | — |
| block_1 | BlockNode | B1 | 0x72e460 | — |
| block_2 | BlockNode | B2 | 0x72e46c | — |
| block_3 | BlockNode | B3 | 0x72e4dc | — |
| block_4 | BlockNode | B4 | 0x72e490 | — |
| block_5 | BlockNode | B5 | 0x72e4e8 | — |
| block_6 | BlockNode | B6 | 0x72e4ec | — |
| block_7 | BlockNode | B7 | 0x72e498 | — |
| block_8 | BlockNode | B8 | 0x72e500 | — |
| block_9 | BlockNode | B9 | 0x72e49c | — |
| block_10 | BlockNode | B10 | 0x72e568 | — |
| block_11 | BlockNode | B11 | 0x72e4c4 | — |
| block_12 | BlockNode | B12 | 0x72e57c | — |
| block_13 | BlockNode | B13 | 0x72e508 | — |
| block_14 | BlockNode | B14 | 0x72e520 | — |
| block_15 | BlockNode | B15 | 0x72e520 | — |
| block_16 | BlockNode | B16 | 0x72e52c | — |
| block_17 | BlockNode | B17 | 0x72e52c | — |
| block_18 | BlockNode | B18 | 0x72e554 | — |
| stmt_0 | StmtNode | assignment | 0x72e440 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x72e450 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72e450 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72e454 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e454 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72e454 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x72e454 | 6 |
| expr_13 | ExprNode | (unique, 0x10000189, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72e458 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72e458 | 8 |
| expr_17 | ExprNode | (unique, 0x10000216, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72e458 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72e45c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x72e45c | 11 |
| expr_23 | ExprNode | None (ram, 0x72e4dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x72e460 | 12 |
| expr_25 | ExprNode | (unique, 0x10000226, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72e460 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000226, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | load | 0x72e464 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72e464 | 15 |
| expr_31 | ExprNode | (unique, 0x10000385, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72e468 | 16 |
| expr_33 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72e468 | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72e468 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x72e468 | 19 |
| expr_39 | ExprNode | None (ram, 0x72e4dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e468 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x72e46c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_44 | StmtNode | load | 0x72e46c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72e46c | 23 |
| expr_47 | ExprNode | (unique, 0x10000236, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72e46c | 24 |
| expr_49 | ExprNode | (unique, 0x10000246, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72e46c | 25 |
| expr_51 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72e46c | 26 |
| expr_53 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72e46c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000236, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72e46c | 28 |
| expr_57 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x1000024e, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72e46c | 29 |
| expr_59 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72e46c | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000332, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x72e470 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72e470 | 32 |
| expr_65 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72e470 | 33 |
| expr_67 | ExprNode | (unique, 0x10000302, 8) (unique, 0x1000025e, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72e470 | 34 |
| expr_69 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72e470 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72e47c | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x72e480 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x72e480 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72e484 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72e484 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x72e48c | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x72e48c | 42 |
| expr_85 | ExprNode | None (ram, 0x72e4dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x72e490 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006c, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x72e494 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x72e494 | 45 |
| expr_91 | ExprNode | None (ram, 0x72e4e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x72e498 | 46 |
| expr_93 | ExprNode | None (ram, 0x72e500, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x72e498 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x72e498 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x1000006c, 1), (unique, 0x3f800, 1) | — | — |
| stmt_98 | StmtNode | call | 0x72e4a4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72e4a4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72e4a4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006f, 8) (const, 0x8608c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72e4b0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | load | 0x72e4b8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72e4b8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72e4b8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000007f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x72e4b8 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016f, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72e4bc | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x72e4c0 | 58 |
| expr_117 | ExprNode | None (ram, 0x72e568, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x72e4c4 | 59 |
| expr_119 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x72e4c4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9d, 4) | — | — |
| stmt_122 | StmtNode | store | 0x72e4cc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x72e4cc | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x72e4cc | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_128 | StmtNode | load | 0x72e4d0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72e4d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | call | 0x72e4dc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72e4dc | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x154, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x72e4e0 | 68 |
| expr_137 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x72e4e4 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x72e4e4 | 70 |
| expr_141 | ExprNode | None (ram, 0x72e498, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x72e4e8 | 71 |
| expr_143 | ExprNode | None (ram, 0x72e500, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x72e4e8 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x72e4e8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x1000006c, 1), (unique, 0x3f800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x72e4e8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x1000006d, 1) | — | — |
| stmt_150 | StmtNode | call | 0x72e4f4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000077, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72e4f4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x72e4f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000077, 8) (const, 0x8608c0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x72e4f8 | 78 |
| expr_157 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x72e4f8 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14e, 4) | — | — |
| stmt_160 | StmtNode | store | 0x72e4fc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x72e4fc | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x152, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x72e4fc | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_166 | StmtNode | load | 0x72e500 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72e500 | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x72e500 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x72e508 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72e508 | 87 |
| expr_175 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72e508 | 88 |
| expr_177 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72e508 | 89 |
| expr_179 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72e508 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x72e50c | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72e50c | 92 |
| expr_185 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72e50c | 93 |
| expr_187 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72e50c | 94 |
| expr_189 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72e50c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72e510 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72e510 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72e510 | 98 |
| expr_197 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72e510 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72e514 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72e514 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72e514 | 102 |
| expr_205 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72e514 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72e518 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72e51c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x72e520 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x72e520 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000375, 8), (unique, 0x1000037d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72e520 | 108 |
| expr_217 | ExprNode | (unique, 0x10000375, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72e520 | 109 |
| expr_219 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000038d, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72e520 | 110 |
| expr_221 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72e524 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x72e528 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x72e52c | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x72e52c | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000365, 8), (unique, 0x1000036d, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72e52c | 115 |
| expr_231 | ExprNode | (unique, 0x10000365, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72e52c | 116 |
| expr_233 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000395, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72e52c | 117 |
| expr_235 | ExprNode | (unique, 0x10000395, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | load | 0x72e530 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_238 | StmtNode | load | 0x72e530 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72e530 | 120 |
| expr_241 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72e530 | 121 |
| expr_243 | ExprNode | (unique, 0x10000127, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72e530 | 122 |
| expr_245 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72e530 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72e530 | 124 |
| expr_249 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72e530 | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d9, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x72e534 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_254 | StmtNode | load | 0x72e534 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72e534 | 128 |
| expr_257 | ExprNode | (unique, 0x10000137, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72e534 | 129 |
| expr_259 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72e534 | 130 |
| expr_261 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72e534 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72e534 | 132 |
| expr_265 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72e534 | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72e538 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x72e53c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | call | 0x72e548 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x72e548 | 137 |
| expr_275 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x10000212, 1), (const, 0x125, 4) | — | — |
| stmt_276 | StmtNode | call | 0x72e54c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x72e54c | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x127, 4) | — | — |
| stmt_280 | StmtNode | store | 0x72e550 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x72e550 | 141 |
| expr_283 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x129, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x72e550 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x72e554 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72e554 | 144 |
| expr_289 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (unique, 0x10000212, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x72e554 | 145 |
| expr_291 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72e554 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | return | 0x72e564 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72e564 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x72e56c | 149 |
| expr_299 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_300 | StmtNode | call | 0x72e574 | 150 |
| expr_301 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x72e574 | 151 |
| expr_303 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x134, 4) | — | — |
| stmt_304 | StmtNode | load | 0x72e578 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x72e578 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72e57c | 154 |
| expr_309 | ExprNode | (unique, 0x10000211, 1) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x72e57c | 155 |
| expr_311 | ExprNode | None (ram, 0x72e508, 1), (unique, 0x10000211, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x72e57c | 156 |
| expr_313 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_314 | StmtNode | assignment | 0x72e57c | 157 |
| expr_315 | ExprNode | (unique, 0x10000212, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e440 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x72e450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x72e450 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 3 | 0x72e454 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 4 | 0x72e454 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 5 | 0x72e454 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 6 | 0x72e454 | (unique, 0x10000189, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72e458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x72e458 | (unique, 0x10000216, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72e458 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x708, 8) | inferred |
| 10 | 0x72e45c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72e45c | if ((unique, 0x31600, 1)) goto (ram, 0x72e4dc, 1) |  | (ram, 0x72e4dc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x72e460 | (unique, 0x10000226, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72e460 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000226, 8), (const, 0x584, 8) | inferred |
| 14 | 0x72e464 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 15 | 0x72e464 | (unique, 0x10000385, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000385, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x72e468 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 17 | 0x72e468 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 18 | 0x72e468 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x72e468 | if ((unique, 0x30c00, 1)) goto (ram, 0x72e4dc, 1) |  | (ram, 0x72e4dc, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x72e468 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 21 | 0x72e46c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 22 | 0x72e46c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x72e46c | (unique, 0x10000236, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72e46c | (unique, 0x10000246, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72e46c | (unique, 0x1000024e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72e46c | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72e46c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000236, 8), (const, 0x68, 8) | inferred |
| 28 | 0x72e46c | (unique, 0x100002f2, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x68, 8)) | (unique, 0x100002f2, 8) | (unique, 0x1000024e, 8), (const, 0x68, 8) | inferred |
| 29 | 0x72e46c | (unique, 0x10000332, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72e46c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000332, 8), (const, 0x4, 8) | inferred |
| 31 | 0x72e470 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x72e470 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x72e470 | (unique, 0x10000302, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x68, 8)) | (unique, 0x10000302, 8) | (unique, 0x1000025e, 8), (const, 0x68, 8) | inferred |
| 34 | 0x72e470 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72e470 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 36 | 0x72e47c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x72e480 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x72e480 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x72e484 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x72e484 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x72e48c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 42 | 0x72e48c | if ((unique, 0x2b00, 1)) goto (ram, 0x72e4dc, 1) |  | (ram, 0x72e4dc, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x72e490 | (unique, 0x1000006c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000006c, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x72e494 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x72e494 | if ((unique, 0x31300, 1)) goto (ram, 0x72e4e8, 1) |  | (ram, 0x72e4e8, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x72e498 | if ((unique, 0x1000006a, 1)) goto (ram, 0x72e500, 1) |  | (ram, 0x72e500, 1), (unique, 0x1000006a, 1) | inferred |
| 47 | 0x72e498 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 48 | 0x72e498 | (unique, 0x1000006a, 1) = phi((unique, 0x1000006c, 1), (unique, 0x3f800, 1)) | (unique, 0x1000006a, 1) | (unique, 0x1000006c, 1), (unique, 0x3f800, 1) | inferred |
| 49 | 0x72e4a4 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000006f, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000006f, 8) | inferred |
| 50 | 0x72e4a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x80, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x80, 4) | inferred |
| 51 | 0x72e4a4 | (unique, 0x1000006f, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000006f, 8) | (const, 0x8608c0, 8) | inferred |
| 52 | 0x72e4b0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 53 | 0x72e4b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x72e4b8 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 55 | 0x72e4b8 | (unique, 0x1000016f, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 56 | 0x72e4b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016f, 8), (const, 0x10, 8) | inferred |
| 57 | 0x72e4bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 58 | 0x72e4c0 | if ((register, 0x108, 1)) goto (ram, 0x72e568, 1) |  | (ram, 0x72e568, 1), (register, 0x108, 1) | inferred |
| 59 | 0x72e4c4 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x72e4c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9d, 4) | inferred |
| 61 | 0x72e4cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 62 | 0x72e4cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa1, 4) | inferred |
| 63 | 0x72e4cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 64 | 0x72e4d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x72e4d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x72e4dc | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 67 | 0x72e4dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x154, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x154, 4) | inferred |
| 68 | 0x72e4e0 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x72e4e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x72e4e4 | if ((unique, 0x31500, 1)) goto (ram, 0x72e498, 1) |  | (ram, 0x72e498, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x72e4e8 | if ((unique, 0x1000006e, 1)) goto (ram, 0x72e500, 1) |  | (ram, 0x72e500, 1), (unique, 0x1000006e, 1) | inferred |
| 72 | 0x72e4e8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 73 | 0x72e4e8 | (unique, 0x1000006d, 1) = phi((unique, 0x1000006c, 1), (unique, 0x3f800, 1)) | (unique, 0x1000006d, 1) | (unique, 0x1000006c, 1), (unique, 0x3f800, 1) | inferred |
| 74 | 0x72e4e8 | (unique, 0x1000006e, 1) = bool_negate((unique, 0x1000006d, 1)) | (unique, 0x1000006e, 1) | (unique, 0x1000006d, 1) | inferred |
| 75 | 0x72e4f4 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000077, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000077, 8) | inferred |
| 76 | 0x72e4f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14c, 4) | inferred |
| 77 | 0x72e4f4 | (unique, 0x10000077, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000077, 8) | (const, 0x8608c0, 8) | inferred |
| 78 | 0x72e4f8 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x72e4f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14e, 4) | inferred |
| 80 | 0x72e4fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x72e4fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x152, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x152, 4) | inferred |
| 82 | 0x72e4fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 83 | 0x72e500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x72e500 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 85 | 0x72e500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x72e508 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x72e508 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 88 | 0x72e508 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 89 | 0x72e508 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 90 | 0x72e508 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x18, 8) | inferred |
| 91 | 0x72e50c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x72e50c | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x72e50c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 94 | 0x72e50c | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72e50c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x18, 8) | inferred |
| 96 | 0x72e510 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 97 | 0x72e510 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 98 | 0x72e510 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72e510 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 100 | 0x72e514 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x72e514 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 102 | 0x72e514 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 103 | 0x72e514 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 104 | 0x72e518 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 105 | 0x72e51c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 106 | 0x72e520 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x72e520 | (unique, 0x3b500, 8) = phi((unique, 0x10000375, 8), (unique, 0x1000037d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000375, 8), (unique, 0x1000037d, 8) | inferred |
| 108 | 0x72e520 | (unique, 0x10000375, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000375, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x72e520 | (unique, 0x1000037d, 8) = copy((unique, 0x1000038d, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000038d, 8) | inferred |
| 110 | 0x72e520 | (unique, 0x1000038d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038d, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x72e524 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 112 | 0x72e528 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 113 | 0x72e52c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x72e52c | (unique, 0x3b500, 8) = phi((unique, 0x10000365, 8), (unique, 0x1000036d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000365, 8), (unique, 0x1000036d, 8) | inferred |
| 115 | 0x72e52c | (unique, 0x10000365, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000365, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x72e52c | (unique, 0x1000036d, 8) = copy((unique, 0x10000395, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000395, 8) | inferred |
| 117 | 0x72e52c | (unique, 0x10000395, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000395, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x72e530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 119 | 0x72e530 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x72e530 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x72e530 | (unique, 0x10000127, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x72e530 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 123 | 0x72e530 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 124 | 0x72e530 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 125 | 0x72e530 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d9, 8), (const, 0x4, 8) | inferred |
| 126 | 0x72e534 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 127 | 0x72e534 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 128 | 0x72e534 | (unique, 0x10000137, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x72e534 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x72e534 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 131 | 0x72e534 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 132 | 0x72e534 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 133 | 0x72e534 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 134 | 0x72e538 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x72e53c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x72e548 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 137 | 0x72e548 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000212, 1), (const, 0x125, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000212, 1), (const, 0x125, 4) | inferred |
| 138 | 0x72e54c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 139 | 0x72e54c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x127, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x127, 4) | inferred |
| 140 | 0x72e550 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 141 | 0x72e550 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x129, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x129, 4) | inferred |
| 142 | 0x72e550 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 143 | 0x72e554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x72e554 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (unique, 0x10000212, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (unique, 0x10000212, 1) | inferred |
| 145 | 0x72e554 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x72e554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0x10, 8) | inferred |
| 147 | 0x72e564 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x72e564 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 149 | 0x72e56c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 150 | 0x72e574 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 151 | 0x72e574 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x134, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x134, 4) | inferred |
| 152 | 0x72e578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x72e578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 154 | 0x72e57c | (unique, 0x10000211, 1) = int_notequal((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000211, 1) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 155 | 0x72e57c | if ((unique, 0x10000211, 1)) goto (ram, 0x72e508, 1) |  | (ram, 0x72e508, 1), (unique, 0x10000211, 1) | inferred |
| 156 | 0x72e57c | (unique, 0x10000209, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 157 | 0x72e57c | (unique, 0x10000212, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000212, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x72e41c\n0x72e45c"]
    BB1["Block 1\n0x72e460\n0x72e468"]
    BB2["Block 2\n0x72e46c\n0x72e48c"]
    BB3["Block 3\n0x72e4dc\n0x72e4e4"]
    BB4["Block 4\n0x72e490\n0x72e494"]
    BB5["Block 5\n0x72e4e8\n0x72e4e8"]
    BB6["Block 6\n0x72e4ec\n0x72e4fc"]
    BB7["Block 7\n0x72e498\n0x72e498"]
    BB8["Block 8\n0x72e500\n0x72e504"]
    BB9["Block 9\n0x72e49c\n0x72e4c0"]
    BB10["Block 10\n0x72e568\n0x72e57c"]
    BB11["Block 11\n0x72e4c4\n0x72e4d4"]
    BB12["Block 12\n0x72e57c\n0x72e57c"]
    BB13["Block 13\n0x72e508\n0x72e520"]
    BB14["Block 14\n0x72e520\n0x72e520"]
    BB15["Block 15\n0x72e520\n0x72e52c"]
    BB16["Block 16\n0x72e52c\n0x72e52c"]
    BB17["Block 17\n0x72e52c\n0x72e550"]
    BB18["Block 18\n0x72e554\n0x72e564"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e41c | 0x72e45c | 0 | 2 |
| 1 | 0x72e460 | 0x72e468 | 1 | 2 |
| 2 | 0x72e46c | 0x72e48c | 1 | 2 |
| 3 | 0x72e4dc | 0x72e4e4 | 3 | 2 |
| 4 | 0x72e490 | 0x72e494 | 1 | 2 |
| 5 | 0x72e4e8 | 0x72e4e8 | 2 | 2 |
| 6 | 0x72e4ec | 0x72e4fc | 1 | 1 |
| 7 | 0x72e498 | 0x72e498 | 2 | 2 |
| 8 | 0x72e500 | 0x72e504 | 3 | 1 |
| 9 | 0x72e49c | 0x72e4c0 | 1 | 2 |
| 10 | 0x72e568 | 0x72e57c | 1 | 1 |
| 11 | 0x72e4c4 | 0x72e4d4 | 1 | 1 |
| 12 | 0x72e57c | 0x72e57c | 3 | 2 |
| 13 | 0x72e508 | 0x72e520 | 1 | 2 |
| 14 | 0x72e520 | 0x72e520 | 1 | 1 |
| 15 | 0x72e520 | 0x72e52c | 2 | 2 |
| 16 | 0x72e52c | 0x72e52c | 1 | 1 |
| 17 | 0x72e52c | 0x72e550 | 2 | 1 |
| 18 | 0x72e554 | 0x72e564 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x72e41c\n0x72e45f"]
    BB1["Block 1\n0x72e460\n0x72e46b"]
    BB2["Block 2\n0x72e46c\n0x72e48f"]
    BB3["Block 3\n0x72e490\n0x72e497"]
    BB4["Block 4\n0x72e498\n0x72e49b"]
    BB5["Block 5\n0x72e49c\n0x72e4c3"]
    BB6["Block 6\n0x72e4c4\n0x72e4d7"]
    BB7["Block 7\n0x72e4d8\n0x72e4db"]
    BB8["Block 8\n0x72e4dc\n0x72e4e7"]
    BB9["Block 9\n0x72e4e8\n0x72e4eb"]
    BB10["Block 10\n0x72e4ec\n0x72e4ff"]
    BB11["Block 11\n0x72e500\n0x72e507"]
    BB12["Block 12\n0x72e508\n0x72e553"]
    BB13["Block 13\n0x72e554\n0x72e567"]
    BB14["Block 14\n0x72e568\n0x72e57f"]
    BB15["Block 15\n0x72e580\n0x72e583"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e41c | 0x72e45f | 17 |
| 1 | 0x72e460 | 0x72e46b | 3 |
| 2 | 0x72e46c | 0x72e48f | 9 |
| 3 | 0x72e490 | 0x72e497 | 2 |
| 4 | 0x72e498 | 0x72e49b | 1 |
| 5 | 0x72e49c | 0x72e4c3 | 10 |
| 6 | 0x72e4c4 | 0x72e4d7 | 5 |
| 7 | 0x72e4d8 | 0x72e4db | 1 |
| 8 | 0x72e4dc | 0x72e4e7 | 3 |
| 9 | 0x72e4e8 | 0x72e4eb | 1 |
| 10 | 0x72e4ec | 0x72e4ff | 5 |
| 11 | 0x72e500 | 0x72e507 | 2 |
| 12 | 0x72e508 | 0x72e553 | 19 |
| 13 | 0x72e554 | 0x72e567 | 5 |
| 14 | 0x72e568 | 0x72e57f | 6 |
| 15 | 0x72e580 | 0x72e583 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSignalAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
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
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ControlSubTask -->|"call"| LimitRadianAngle_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72e4a4` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x72e4c4` | No | Yes | AddAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72e4dc` | No | Yes | IsVeryBusy |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72e4f4` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72e4f8` | No | Yes | RemoveAnimBlockRef |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x72e548` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72e54c` | No | Yes | LimitRadianAngle |
| `RequestModel` | `CStreaming` | `0x322000` | `0x72e574` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882578` | — | — | INDIRECTION | No | Yes |
| `0x8f92e8` | — | — | DATA | No | Yes |
| `0x938b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
