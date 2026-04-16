# Function: `WeaveForPed`

> **Qualified Name:** `CCarCtrl::WeaveForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c0bdc` |
| **Signature** | `void WeaveForPed(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x4c0bdc` .. `0x4c0dd3` |

## Function Metadata

**Comment:**

carctrl.cpp:4629
DWARF DIE: 4f7bb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c0bdc
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void WeaveForPed(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: char | char
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4629
   DWARF DIE: 4f7bb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::WeaveForPed(CEntity *pEntity,CVehicle *pVehicle,float *pLeftAngle,float *pRightAngle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  CPlayerPed *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float Orientation@[???]
                       Unresolved local var: float ProjectedSize@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float BlockedRange@[???] */
  cVar3 = (pVehicle->AutoPilot).Mission;
  if (cVar3 == '\x03') {
    pCVar4 = FindPlayerPed(-1);
    if (pCVar4 == (CPlayerPed *)pEntity) {
      return;
    }
    cVar3 = (pVehicle->AutoPilot).Mission;
  }
  if ((cVar3 != '7') || ((pVehicle->AutoPilot).pTargetEntity != pEntity)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pEntity->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar9 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar7 = CGeneral::GetATanOfXY(fVar8,fVar9);
    fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
    if (1.0 <= fVar8) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      for (fVar9 = fVar7 - *pLeftAngle; fVar9 < -3.1415927; fVar9 = fVar9 + 6.2831855) {
      }
      for (; 3.1415927 < fVar9; fVar9 = fVar9 + -6.2831855) {
      }
      fVar8 = (((CModelInfo::ms_modelInfoPtrs
                 [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x * 2.4 + 0.8) / fVar8) * 0.5;
      if (ABS(fVar9) < fVar8) {
        fVar9 = fVar7 - fVar8;
        *pLeftAngle = fVar9;
        if (fVar9 < -3.1415927) {
          do {
            fVar9 = fVar9 + 6.2831855;
          } while (fVar9 < -3.1415927);
          *pLeftAngle = fVar9;
        }
      }
      for (fVar9 = fVar7 - *pRightAngle; fVar9 < -3.1415927; fVar9 = fVar9 + 6.2831855) {
      }
      for (; 3.1415927 < fVar9; fVar9 = fVar9 + -6.2831855) {
      }
      if (ABS(fVar9) < fVar8) {
        fVar7 = fVar7 + fVar8;
        *pRightAngle = fVar7;
        if (3.1415927 < fVar7) {
          do {
            fVar7 = fVar7 + -6.2831855;
          } while (3.1415927 < fVar7);
          *pRightAngle = fVar7;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c0bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4c0bf4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c0bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c0c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 4 | `0x4c0c08` | **CBRANCH** | `` | `(ram, 0x4c0c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c0c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x4c0c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100002e1, 8)` | Integer equality comparison (==) |
| 7 | `0x4c0c14` | **CAST** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x4c0c18` | **CBRANCH** | `` | `(ram, 0x4c0dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c0c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4c0c1c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c0c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c0c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x37, 1)` | Integer inequality comparison (!=) |
| 13 | `0x4c0c20` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c0c24` | **CBRANCH** | `` | `(ram, 0x4c0c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c0c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4c0c28` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c0c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c0c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4c0c30` | **CBRANCH** | `` | `(ram, 0x4c0dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c0c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4c0c34` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c0c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c0c38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4c0c38` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c0c38` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c0c38` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c0c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c0c3c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c0c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4c0c40` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c0c40` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c0c40` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c0c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c0c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4c0c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4c0c4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4c0c4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d1, 8), (unique, 0x100002d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4c0c4c` | **COPY** | `(unique, 0x100002d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c0c4c` | **COPY** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002e9, 8)` | Direct copy/assignment of a value |
| 40 | `0x4c0c4c` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x4c0c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4c0c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4c0c58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4c0c58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c1, 8), (unique, 0x100002c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4c0c58` | **COPY** | `(unique, 0x100002c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x4c0c58` | **COPY** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002f1, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c0c58` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x4c0c5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 49 | `0x4c0c5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x4c0c5c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c0c5c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4c0c5c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c0c5c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c0c5c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c0c5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c0c60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 57 | `0x4c0c60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x4c0c60` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c0c60` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c0c60` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4c0c60` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c0c60` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4c0c60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c0c64` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 65 | `0x4c0c68` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 66 | `0x4c0c74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 67 | `0x4c0c78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 68 | `0x4c0c7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 69 | `0x4c0c7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x4c0c80` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 71 | `0x4c0c88` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 72 | `0x4c0c8c` | **CBRANCH** | `` | `(ram, 0x4c0dc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4c0c94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x4c0c94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x4c0c94` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4c0c94` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4c0c94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000219, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4c0ca0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 79 | `0x4c0ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x4c0ca8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4c0ca8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4c0cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x4c0cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4c0cc0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 85 | `0x4c0cc4` | **FLOAT_LESS** | `(unique, 0x10000189, 1)` | `(unique, 0x10000185, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 86 | `0x4c0cc8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 87 | `0x4c0cc8` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4c0cc8` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c0cc8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4c0cc8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c0cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000299, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4c0ccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| 93 | `0x4c0ccc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 94 | `0x4c0cd0` | **CBRANCH** | `` | `(ram, 0x4c0ce8, 1), (unique, 0x10000189, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4c0cd0` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4c0cdc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000185, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 97 | `0x4c0cf0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 98 | `0x4c0cf8` | **FLOAT_LESS** | `(unique, 0x1000018a, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000199, 4)` | Floating-point less-than |
| 99 | `0x4c0cf8` | **CBRANCH** | `` | `(ram, 0x4c0d10, 1), (unique, 0x1000018a, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4c0cf8` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(unique, 0x10000185, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c0d04` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000199, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 102 | `0x4c0d14` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(unique, 0x10000199, 4)` | Floating-point absolute value |
| 103 | `0x4c0d18` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 104 | `0x4c0d1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 105 | `0x4c0d20` | **CBRANCH** | `` | `(ram, 0x4c0d4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4c0d24` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 107 | `0x4c0d28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 108 | `0x4c0d2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4)` | Store value to memory address |
| 109 | `0x4c0d30` | **CBRANCH** | `` | `(ram, 0x4c0d4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4c0d3c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 111 | `0x4c0d3c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4c0d40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 113 | `0x4c0d44` | **CBRANCH** | `` | `(ram, 0x4c0d3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4c0d48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4)` | Store value to memory address |
| 115 | `0x4c0d4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 116 | `0x4c0d50` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 117 | `0x4c0d54` | **FLOAT_LESS** | `(unique, 0x10000193, 1)` | `(unique, 0x1000018f, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 118 | `0x4c0d58` | **CBRANCH** | `` | `(ram, 0x4c0d70, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4c0d58` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c0d64` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x1000018f, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 121 | `0x4c0d74` | **FLOAT_LESS** | `(unique, 0x10000194, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000019d, 4)` | Floating-point less-than |
| 122 | `0x4c0d74` | **CBRANCH** | `` | `(ram, 0x4c0d8c, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4c0d74` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(register, 0x5080, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4c0d80` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x1000019d, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 125 | `0x4c0d8c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(unique, 0x1000019d, 4)` | Floating-point absolute value |
| 126 | `0x4c0d90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 127 | `0x4c0d94` | **CBRANCH** | `` | `(ram, 0x4c0dc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4c0d98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 129 | `0x4c0da0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x4c0da4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 131 | `0x4c0da4` | **CBRANCH** | `` | `(ram, 0x4c0dc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4c0db0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 133 | `0x4c0db0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4c0db8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 135 | `0x4c0db8` | **CBRANCH** | `` | `(ram, 0x4c0db0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4c0dbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 137 | `0x4c0dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x4c0dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (unique, 0x10000185, 4) | ? | — | 295 | 1554 | 1259 |
| fVar9 | (unique, 0x1000018f, 4) | ? | — | 479 | 1555 | 1076 |
| fVar9 | (unique, 0x10000199, 4) | ? | — | 339 | 1554 | 1215 |
| fVar9 | (unique, 0x1000019d, 4) | ? | — | 511 | 1555 | 1044 |
| fVar9 | (register, 0x5080, 4) | ? | — | 261 | 1546 | 1285 |
| fVar9 | (register, 0x5080, 4) | ? | — | 295 | 1546 | 1251 |
| fVar9 | (register, 0x5080, 4) | ? | — | 348 | 1554 | 1206 |
| fVar9 | (register, 0x5080, 4) | ? | — | 426 | 1129 | 703 |
| fVar9 | (register, 0x5080, 4) | ? | — | 426 | 1371 | 945 |
| fVar9 | (register, 0x5080, 4) | ? | — | 398 | 1367 | 969 |
| fVar9 | (register, 0x5080, 4) | ? | — | 520 | 1555 | 1035 |
| fVar9 | (register, 0x5080, 4) | ? | — | 453 | 1550 | 1097 |
| fVar9 | (register, 0x5080, 4) | ? | — | 479 | 1550 | 1071 |
| fVar9 | (register, 0x5120, 4) | ? | — | 177 | 190 | 13 |
| pEntity | (register, 0x4000, 8) | ? | — | 82 | 1597 | 1515 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 743 | 1541 | 798 |
| pCVar2 | (unique, 0x100002c1, 8) | ? | — | 743 | 1593 | 850 |
| pCVar2 | (unique, 0x100002c9, 8) | ? | — | 743 | 1594 | 851 |
| pLeftAngle | (register, 0x4010, 8) | ? | — | 229 | 446 | 217 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 745 | 1538 | 793 |
| pCVar1 | (unique, 0x100002d1, 8) | ? | — | 745 | 1595 | 850 |
| pCVar1 | (unique, 0x100002d9, 8) | ? | — | 745 | 1596 | 851 |
| pVehicle | (register, 0x4008, 8) | ? | — | 1521 | 1543 | 22 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 50 | 55 | 5 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 69 | 1427 | 1358 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 31 | 1427 | 1396 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 62 | 1427 | 1365 |
| pRightAngle | (register, 0x4018, 8) | ? | — | 448 | 611 | 163 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 91 | 1536 | 1445 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 89 | 1535 | 1446 |
| fVar8 | (register, 0x5060, 4) | ? | — | 197 | 1329 | 1132 |
| fVar8 | (register, 0x5060, 4) | ? | — | 379 | 1399 | 1020 |
| fVar8 | (register, 0x5100, 4) | ? | — | 172 | 195 | 23 |
| fVar7 | (register, 0x5000, 4) | ? | — | 589 | 1404 | 815 |
| fVar7 | (register, 0x5000, 4) | ? | — | 589 | 1404 | 815 |
| fVar7 | (register, 0x5000, 4) | ? | — | 560 | 1404 | 844 |
| fVar7 | (register, 0x5000, 4) | ? | — | 189 | 560 | 371 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pLeftAngle | float * | 1 |
| pVehicle | CVehicle * | 1 |
| pRightAngle | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (unique, 0x10000185, 4) | 0x4c0cd0 | FLOAT_LESS@0x4c0cc4, FLOAT_ADD@0x4c0cdc, MULTIEQUAL@0x4c0cf8 |
| fVar9 | (unique, 0x1000018f, 4) | 0x4c0d58 | FLOAT_LESS@0x4c0d54, FLOAT_ADD@0x4c0d64, MULTIEQUAL@0x4c0d74 |
| fVar9 | (unique, 0x10000199, 4) | 0x4c0cf8 | FLOAT_LESS@0x4c0cf8, FLOAT_ADD@0x4c0d04, FLOAT_ABS@0x4c0d14 |
| fVar9 | (unique, 0x1000019d, 4) | 0x4c0d74 | FLOAT_LESS@0x4c0d74, FLOAT_ADD@0x4c0d80, FLOAT_ABS@0x4c0d8c |
| fVar9 | (register, 0x5080, 4) | 0x4c0d3c | FLOAT_ADD@0x4c0d3c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4c0c58 | PTRSUB@0x4c0c60, PTRSUB@0x4c0c60 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c0c4c | PTRSUB@0x4c0c5c, PTRSUB@0x4c0c5c |
| cVar3 | (unique, 0x4a100, 1) | 0x4c0c20 | INT_NOTEQUAL@0x4c0c20 |
| fVar7 | (register, 0x5000, 4) | 0x4c0db0 | FLOAT_ADD@0x4c0db0 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 114

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c0bdc | — |
| block_1 | BlockNode | B1 | 0x4c0c0c | — |
| block_2 | BlockNode | B2 | 0x4c0dc0 | — |
| block_3 | BlockNode | B3 | 0x4c0c1c | — |
| block_4 | BlockNode | B4 | 0x4c0c20 | — |
| block_5 | BlockNode | B5 | 0x4c0c28 | — |
| block_6 | BlockNode | B6 | 0x4c0c34 | — |
| block_7 | BlockNode | B7 | 0x4c0c4c | — |
| block_8 | BlockNode | B8 | 0x4c0c4c | — |
| block_9 | BlockNode | B9 | 0x4c0c58 | — |
| block_10 | BlockNode | B10 | 0x4c0c58 | — |
| block_11 | BlockNode | B11 | 0x4c0c90 | — |
| block_12 | BlockNode | B12 | 0x4c0cd0 | — |
| block_13 | BlockNode | B13 | 0x4c0cdc | — |
| block_14 | BlockNode | B14 | 0x4c0ce8 | — |
| block_15 | BlockNode | B15 | 0x4c0cf8 | — |
| block_16 | BlockNode | B16 | 0x4c0d04 | — |
| block_17 | BlockNode | B17 | 0x4c0d10 | — |
| block_18 | BlockNode | B18 | 0x4c0d24 | — |
| block_19 | BlockNode | B19 | 0x4c0d3c | — |
| block_20 | BlockNode | B20 | 0x4c0d48 | — |
| block_21 | BlockNode | B21 | 0x4c0d4c | — |
| block_22 | BlockNode | B22 | 0x4c0d58 | — |
| block_23 | BlockNode | B23 | 0x4c0d64 | — |
| block_24 | BlockNode | B24 | 0x4c0d74 | — |
| block_25 | BlockNode | B25 | 0x4c0d80 | — |
| block_26 | BlockNode | B26 | 0x4c0d8c | — |
| block_27 | BlockNode | B27 | 0x4c0d98 | — |
| block_28 | BlockNode | B28 | 0x4c0db0 | — |
| block_29 | BlockNode | B29 | 0x4c0dbc | — |
| block_30 | BlockNode | B30 | 0x4c0dc0 | — |
| stmt_0 | StmtNode | load | 0x4c0bf4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c0bf4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c0bf4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8), (const, 0x2a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c0c04 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c0c08 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c0c20, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4c0c10 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c0c14 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100002e1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c0c14 | 7 |
| expr_15 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c0c18 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c0dc0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4c0c1c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c0c1c | 10 |
| expr_21 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c0c1c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x2a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c0c20 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x37, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c0c20 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4c0c24 | 14 |
| expr_29 | ExprNode | None (ram, 0x4c0c34, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4c0c28 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c0c28 | 16 |
| expr_33 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c0c28 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x90, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c0c2c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4c0c30 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c0dc0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4c0c34 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c0c34 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c0c34 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4c0c38 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c0c38 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c0c38 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c0c38 | 26 |
| expr_53 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c0c38 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000249, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c0c3c | 28 |
| expr_57 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c0c3c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c0c40 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c0c40 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c0c40 | 32 |
| expr_65 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c0c40 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c0c44 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c0c48 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4c0c4c | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c0c4c | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d1, 8), (unique, 0x100002d9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c0c4c | 38 |
| expr_77 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c0c4c | 39 |
| expr_79 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c0c4c | 40 |
| expr_81 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c0c50 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c0c54 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4c0c58 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c0c58 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c0c58 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c0c58 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c0c58 | 47 |
| expr_95 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4c0c5c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4c0c5c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c0c5c | 50 |
| expr_101 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c0c5c | 51 |
| expr_103 | ExprNode | (unique, 0x10000145, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c0c5c | 52 |
| expr_105 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c0c5c | 53 |
| expr_107 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c0c5c | 54 |
| expr_109 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c0c5c | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4c0c60 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4c0c60 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c0c60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000155, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c0c60 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c0c60 | 60 |
| expr_121 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c0c60 | 61 |
| expr_123 | ExprNode | (unique, 0x10000209, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c0c60 | 62 |
| expr_125 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c0c60 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c0c64 | 64 |
| expr_129 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c0c68 | 65 |
| expr_131 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4c0c74 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4c0c78 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c0c7c | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c0c7c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c0c80 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c0c88 | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4c0c8c | 72 |
| expr_145 | ExprNode | None (ram, 0x4c0dc0, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4c0c94 | 73 |
| expr_147 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c0c94 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c0c94 | 75 |
| expr_151 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c0c94 | 76 |
| expr_153 | ExprNode | (unique, 0x10000219, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c0c94 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000219, 8), (const, 0x32, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4c0ca0 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4c0ca8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c0ca8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c0ca8 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x4c0cb8 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c0cb8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c0cc0 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c0cc4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000189, 1) (unique, 0x10000185, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4c0cc8 | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c0cc8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c0cc8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000241, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c0cc8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c0cc8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c0cc8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000299, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c0ccc | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x4019999a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c0ccc | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4c0cd0 | 94 |
| expr_189 | ExprNode | None (ram, 0x4c0ce8, 1), (unique, 0x10000189, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c0cd0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000185, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c0cdc | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (unique, 0x10000185, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c0cf0 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c0cf8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018a, 1) (const, 0x40490fdb, 4), (unique, 0x10000199, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4c0cf8 | 99 |
| expr_199 | ExprNode | None (ram, 0x4c0d10, 1), (unique, 0x1000018a, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c0cf8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000199, 4) (unique, 0x10000185, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c0d04 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (unique, 0x10000199, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c0d14 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (unique, 0x10000199, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c0d18 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c0d1c | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4c0d20 | 105 |
| expr_211 | ExprNode | None (ram, 0x4c0d4c, 1), (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c0d24 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c0d28 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4c0d2c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4c0d30 | 109 |
| expr_219 | ExprNode | None (ram, 0x4c0d4c, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c0d3c | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c0d3c | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c0d40 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4c0d44 | 113 |
| expr_227 | ExprNode | None (ram, 0x4c0d3c, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | store | 0x4c0d48 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | load | 0x4c0d4c | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c0d50 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c0d54 | 117 |
| expr_235 | ExprNode | (unique, 0x10000193, 1) (unique, 0x1000018f, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4c0d58 | 118 |
| expr_237 | ExprNode | None (ram, 0x4c0d70, 1), (unique, 0x10000193, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c0d58 | 119 |
| expr_239 | ExprNode | (unique, 0x1000018f, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c0d64 | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (unique, 0x1000018f, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c0d74 | 121 |
| expr_243 | ExprNode | (unique, 0x10000194, 1) (const, 0x40490fdb, 4), (unique, 0x1000019d, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4c0d74 | 122 |
| expr_245 | ExprNode | None (ram, 0x4c0d8c, 1), (unique, 0x10000194, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c0d74 | 123 |
| expr_247 | ExprNode | (unique, 0x1000019d, 4) (register, 0x5080, 4), (unique, 0x1000018f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c0d80 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (unique, 0x1000019d, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c0d8c | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (unique, 0x1000019d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c0d90 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4c0d94 | 127 |
| expr_255 | ExprNode | None (ram, 0x4c0dc0, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c0d98 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | store | 0x4c0da0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c0da4 | 130 |
| expr_261 | ExprNode | (unique, 0x2b00, 1) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4c0da4 | 131 |
| expr_263 | ExprNode | None (ram, 0x4c0dc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c0db0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c0db0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c0db8 | 134 |
| expr_269 | ExprNode | (unique, 0x2800, 1) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4c0db8 | 135 |
| expr_271 | ExprNode | None (ram, 0x4c0db0, 1), (unique, 0x2800, 1) | — | — |
| stmt_272 | StmtNode | store | 0x4c0dbc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | return | 0x4c0dd0 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | return | 0x4c0dd0 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c0bf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4c0bf4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4c0bf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8), (const, 0x2a, 8) | inferred |
| 3 | 0x4c0c04 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 4 | 0x4c0c08 | if ((register, 0x108, 1)) goto (ram, 0x4c0c20, 1) |  | (ram, 0x4c0c20, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4c0c10 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x4c0c14 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100002e1, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100002e1, 8) | inferred |
| 7 | 0x4c0c14 | (unique, 0x100002e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x4c0c18 | if ((register, 0x108, 1)) goto (ram, 0x4c0dc0, 1) |  | (ram, 0x4c0dc0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4c0c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4c0c1c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 11 | 0x4c0c1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x2a, 8) | inferred |
| 12 | 0x4c0c20 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x37, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x37, 1) | inferred |
| 13 | 0x4c0c20 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 14 | 0x4c0c24 | if ((register, 0x108, 1)) goto (ram, 0x4c0c34, 1) |  | (ram, 0x4c0c34, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4c0c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4c0c28 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x4c0c28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x90, 8) | inferred |
| 18 | 0x4c0c2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4c0c30 | if ((register, 0x108, 1)) goto (ram, 0x4c0dc0, 1) |  | (ram, 0x4c0dc0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c0c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4c0c34 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4c0c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x18, 8) | inferred |
| 23 | 0x4c0c38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4c0c38 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4c0c38 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4c0c38 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4c0c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4c0c3c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4c0c3c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4c0c40 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4c0c40 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4c0c40 | (unique, 0x10000259, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4c0c40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4c0c44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4c0c48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4c0c4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4c0c4c | (unique, 0x3b500, 8) = phi((unique, 0x100002d1, 8), (unique, 0x100002d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d1, 8), (unique, 0x100002d9, 8) | inferred |
| 38 | 0x4c0c4c | (unique, 0x100002d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d1, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4c0c4c | (unique, 0x100002d9, 8) = copy((unique, 0x100002e9, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002e9, 8) | inferred |
| 40 | 0x4c0c4c | (unique, 0x100002e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e9, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4c0c50 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 42 | 0x4c0c54 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4c0c58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4c0c58 | (unique, 0x3b500, 8) = phi((unique, 0x100002c1, 8), (unique, 0x100002c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | inferred |
| 45 | 0x4c0c58 | (unique, 0x100002c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c1, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x4c0c58 | (unique, 0x100002c9, 8) = copy((unique, 0x100002f1, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002f1, 8) | inferred |
| 47 | 0x4c0c58 | (unique, 0x100002f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f1, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x4c0c5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 49 | 0x4c0c5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x4c0c5c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4c0c5c | (unique, 0x10000145, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4c0c5c | (unique, 0x100001e9, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4c0c5c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4c0c5c | (unique, 0x10000269, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4c0c5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4c0c60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 57 | 0x4c0c60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x4c0c60 | (unique, 0x10000155, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4c0c60 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4c0c60 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4c0c60 | (unique, 0x10000209, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4c0c60 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4c0c60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4c0c64 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x4c0c68 | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x4c0c74 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 67 | 0x4c0c78 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 68 | 0x4c0c7c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 69 | 0x4c0c7c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x4c0c80 | (register, 0x5060, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x4c0c88 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x4c0c8c | if ((register, 0x100, 1)) goto (ram, 0x4c0dc0, 1) |  | (ram, 0x4c0dc0, 1), (register, 0x100, 1) | inferred |
| 73 | 0x4c0c94 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x4c0c94 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 75 | 0x4c0c94 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4c0c94 | (unique, 0x10000219, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4c0c94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000219, 8), (const, 0x32, 8) | inferred |
| 78 | 0x4c0ca0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 79 | 0x4c0ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x4c0ca8 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 81 | 0x4c0ca8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x4c0cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x4c0cb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x4c0cc0 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x4c0cc4 | (unique, 0x10000189, 1) = float_less((unique, 0x10000185, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000189, 1) | (unique, 0x10000185, 4), (const, 0xc0490fdb, 4) | inferred |
| 86 | 0x4c0cc8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 87 | 0x4c0cc8 | (unique, 0x10000231, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4c0cc8 | (unique, 0x10000241, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4c0cc8 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4c0cc8 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4c0cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000299, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000299, 8), (const, 0xc, 8) | inferred |
| 92 | 0x4c0ccc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x4019999a, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x4019999a, 4) | inferred |
| 93 | 0x4c0ccc | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 94 | 0x4c0cd0 | if ((unique, 0x10000189, 1)) goto (ram, 0x4c0ce8, 1) |  | (ram, 0x4c0ce8, 1), (unique, 0x10000189, 1) | inferred |
| 95 | 0x4c0cd0 | (unique, 0x10000185, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x10000185, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 96 | 0x4c0cdc | (register, 0x5080, 4) = float_add((unique, 0x10000185, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (unique, 0x10000185, 4), (const, 0x40c90fdb, 4) | inferred |
| 97 | 0x4c0cf0 | (register, 0x5060, 4) = float_div((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x4c0cf8 | (unique, 0x1000018a, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000199, 4)) | (unique, 0x1000018a, 1) | (const, 0x40490fdb, 4), (unique, 0x10000199, 4) | inferred |
| 99 | 0x4c0cf8 | if ((unique, 0x1000018a, 1)) goto (ram, 0x4c0d10, 1) |  | (ram, 0x4c0d10, 1), (unique, 0x1000018a, 1) | inferred |
| 100 | 0x4c0cf8 | (unique, 0x10000199, 4) = phi((unique, 0x10000185, 4), (register, 0x5080, 4)) | (unique, 0x10000199, 4) | (unique, 0x10000185, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x4c0d04 | (register, 0x5080, 4) = float_add((unique, 0x10000199, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5080, 4) | (unique, 0x10000199, 4), (const, 0xc0c90fdb, 4) | inferred |
| 102 | 0x4c0d14 | (register, 0x5080, 4) = float_abs((unique, 0x10000199, 4)) | (register, 0x5080, 4) | (unique, 0x10000199, 4) | inferred |
| 103 | 0x4c0d18 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 104 | 0x4c0d1c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x4c0d20 | if ((register, 0x100, 1)) goto (ram, 0x4c0d4c, 1) |  | (ram, 0x4c0d4c, 1), (register, 0x100, 1) | inferred |
| 106 | 0x4c0d24 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x4c0d28 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0xc0490fdb, 4) | inferred |
| 108 | 0x4c0d2c | *((register, 0x4010, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | exact |
| 109 | 0x4c0d30 | if ((register, 0x100, 1)) goto (ram, 0x4c0d4c, 1) |  | (ram, 0x4c0d4c, 1), (register, 0x100, 1) | inferred |
| 110 | 0x4c0d3c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40c90fdb, 4) | inferred |
| 111 | 0x4c0d3c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 112 | 0x4c0d40 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0xc0490fdb, 4) | inferred |
| 113 | 0x4c0d44 | if ((register, 0x100, 1)) goto (ram, 0x4c0d3c, 1) |  | (ram, 0x4c0d3c, 1), (register, 0x100, 1) | inferred |
| 114 | 0x4c0d48 | *((register, 0x4010, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | exact |
| 115 | 0x4c0d4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 116 | 0x4c0d50 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x4c0d54 | (unique, 0x10000193, 1) = float_less((unique, 0x1000018f, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000193, 1) | (unique, 0x1000018f, 4), (const, 0xc0490fdb, 4) | inferred |
| 118 | 0x4c0d58 | if ((unique, 0x10000193, 1)) goto (ram, 0x4c0d70, 1) |  | (ram, 0x4c0d70, 1), (unique, 0x10000193, 1) | inferred |
| 119 | 0x4c0d58 | (unique, 0x1000018f, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x1000018f, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 120 | 0x4c0d64 | (register, 0x5080, 4) = float_add((unique, 0x1000018f, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (unique, 0x1000018f, 4), (const, 0x40c90fdb, 4) | inferred |
| 121 | 0x4c0d74 | (unique, 0x10000194, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x1000019d, 4)) | (unique, 0x10000194, 1) | (const, 0x40490fdb, 4), (unique, 0x1000019d, 4) | inferred |
| 122 | 0x4c0d74 | if ((unique, 0x10000194, 1)) goto (ram, 0x4c0d8c, 1) |  | (ram, 0x4c0d8c, 1), (unique, 0x10000194, 1) | inferred |
| 123 | 0x4c0d74 | (unique, 0x1000019d, 4) = phi((register, 0x5080, 4), (unique, 0x1000018f, 4)) | (unique, 0x1000019d, 4) | (register, 0x5080, 4), (unique, 0x1000018f, 4) | inferred |
| 124 | 0x4c0d80 | (register, 0x5080, 4) = float_add((unique, 0x1000019d, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5080, 4) | (unique, 0x1000019d, 4), (const, 0xc0c90fdb, 4) | inferred |
| 125 | 0x4c0d8c | (register, 0x5040, 4) = float_abs((unique, 0x1000019d, 4)) | (register, 0x5040, 4) | (unique, 0x1000019d, 4) | inferred |
| 126 | 0x4c0d90 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x4c0d94 | if ((register, 0x100, 1)) goto (ram, 0x4c0dc0, 1) |  | (ram, 0x4c0dc0, 1), (register, 0x100, 1) | inferred |
| 128 | 0x4c0d98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x4c0da0 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 130 | 0x4c0da4 | (unique, 0x2b00, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x4c0da4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c0dc0, 1) |  | (ram, 0x4c0dc0, 1), (unique, 0x2b00, 1) | inferred |
| 132 | 0x4c0db0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 133 | 0x4c0db0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x4c0db8 | (unique, 0x2800, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x4c0db8 | if ((unique, 0x2800, 1)) goto (ram, 0x4c0db0, 1) |  | (ram, 0x4c0db0, 1), (unique, 0x2800, 1) | inferred |
| 136 | 0x4c0dbc | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 137 | 0x4c0dd0 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x4c0dd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0bdc\n0x4c0c08"]
    BB1["Block 1\n0x4c0c0c\n0x4c0c18"]
    BB2["Block 2\n0x4c0dc0\n0x4c0dd0"]
    BB3["Block 3\n0x4c0c1c\n0x4c0c1c"]
    BB4["Block 4\n0x4c0c20\n0x4c0c24"]
    BB5["Block 5\n0x4c0c28\n0x4c0c30"]
    BB6["Block 6\n0x4c0c34\n0x4c0c4c"]
    BB7["Block 7\n0x4c0c4c\n0x4c0c4c"]
    BB8["Block 8\n0x4c0c4c\n0x4c0c58"]
    BB9["Block 9\n0x4c0c58\n0x4c0c58"]
    BB10["Block 10\n0x4c0c58\n0x4c0c8c"]
    BB11["Block 11\n0x4c0c90\n0x4c0cd0"]
    BB12["Block 12\n0x4c0cd0\n0x4c0cd0"]
    BB13["Block 13\n0x4c0cdc\n0x4c0ce4"]
    BB14["Block 14\n0x4c0ce8\n0x4c0cf8"]
    BB15["Block 15\n0x4c0cf8\n0x4c0cf8"]
    BB16["Block 16\n0x4c0d04\n0x4c0d0c"]
    BB17["Block 17\n0x4c0d10\n0x4c0d20"]
    BB18["Block 18\n0x4c0d24\n0x4c0d30"]
    BB19["Block 19\n0x4c0d3c\n0x4c0d44"]
    BB20["Block 20\n0x4c0d48\n0x4c0d48"]
    BB21["Block 21\n0x4c0d4c\n0x4c0d58"]
    BB22["Block 22\n0x4c0d58\n0x4c0d58"]
    BB23["Block 23\n0x4c0d64\n0x4c0d6c"]
    BB24["Block 24\n0x4c0d74\n0x4c0d74"]
    BB25["Block 25\n0x4c0d80\n0x4c0d88"]
    BB26["Block 26\n0x4c0d8c\n0x4c0d94"]
    BB27["Block 27\n0x4c0d98\n0x4c0da4"]
    BB28["Block 28\n0x4c0db0\n0x4c0db8"]
    BB29["Block 29\n0x4c0dbc\n0x4c0dbc"]
    BB30["Block 30\n0x4c0dc0\n0x4c0dd0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB30
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c0bdc | 0x4c0c08 | 0 | 2 |
| 1 | 0x4c0c0c | 0x4c0c18 | 1 | 2 |
| 2 | 0x4c0dc0 | 0x4c0dd0 | 1 | 0 |
| 3 | 0x4c0c1c | 0x4c0c1c | 1 | 1 |
| 4 | 0x4c0c20 | 0x4c0c24 | 2 | 2 |
| 5 | 0x4c0c28 | 0x4c0c30 | 1 | 2 |
| 6 | 0x4c0c34 | 0x4c0c4c | 2 | 2 |
| 7 | 0x4c0c4c | 0x4c0c4c | 1 | 1 |
| 8 | 0x4c0c4c | 0x4c0c58 | 2 | 2 |
| 9 | 0x4c0c58 | 0x4c0c58 | 1 | 1 |
| 10 | 0x4c0c58 | 0x4c0c8c | 2 | 2 |
| 11 | 0x4c0c90 | 0x4c0cd0 | 1 | 1 |
| 12 | 0x4c0cd0 | 0x4c0cd0 | 2 | 2 |
| 13 | 0x4c0cdc | 0x4c0ce4 | 1 | 1 |
| 14 | 0x4c0ce8 | 0x4c0cf8 | 1 | 1 |
| 15 | 0x4c0cf8 | 0x4c0cf8 | 2 | 2 |
| 16 | 0x4c0d04 | 0x4c0d0c | 1 | 1 |
| 17 | 0x4c0d10 | 0x4c0d20 | 1 | 2 |
| 18 | 0x4c0d24 | 0x4c0d30 | 1 | 2 |
| 19 | 0x4c0d3c | 0x4c0d44 | 2 | 2 |
| 20 | 0x4c0d48 | 0x4c0d48 | 1 | 1 |
| 21 | 0x4c0d4c | 0x4c0d58 | 3 | 1 |
| 22 | 0x4c0d58 | 0x4c0d58 | 2 | 2 |
| 23 | 0x4c0d64 | 0x4c0d6c | 1 | 1 |
| 24 | 0x4c0d74 | 0x4c0d74 | 2 | 2 |
| 25 | 0x4c0d80 | 0x4c0d88 | 1 | 1 |
| 26 | 0x4c0d8c | 0x4c0d94 | 1 | 2 |
| 27 | 0x4c0d98 | 0x4c0da4 | 1 | 2 |
| 28 | 0x4c0db0 | 0x4c0db8 | 2 | 2 |
| 29 | 0x4c0dbc | 0x4c0dbc | 1 | 1 |
| 30 | 0x4c0dc0 | 0x4c0dd0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0bdc\n0x4c0c0b"]
    BB1["Block 1\n0x4c0c0c\n0x4c0c1b"]
    BB2["Block 2\n0x4c0c1c\n0x4c0c1f"]
    BB3["Block 3\n0x4c0c20\n0x4c0c27"]
    BB4["Block 4\n0x4c0c28\n0x4c0c33"]
    BB5["Block 5\n0x4c0c34\n0x4c0c8f"]
    BB6["Block 6\n0x4c0c90\n0x4c0cd3"]
    BB7["Block 7\n0x4c0cd4\n0x4c0cdb"]
    BB8["Block 8\n0x4c0cdc\n0x4c0ce7"]
    BB9["Block 9\n0x4c0ce8\n0x4c0cfb"]
    BB10["Block 10\n0x4c0cfc\n0x4c0d03"]
    BB11["Block 11\n0x4c0d04\n0x4c0d0f"]
    BB12["Block 12\n0x4c0d10\n0x4c0d23"]
    BB13["Block 13\n0x4c0d24\n0x4c0d33"]
    BB14["Block 14\n0x4c0d34\n0x4c0d3b"]
    BB15["Block 15\n0x4c0d3c\n0x4c0d47"]
    BB16["Block 16\n0x4c0d48\n0x4c0d4b"]
    BB17["Block 17\n0x4c0d4c\n0x4c0d5b"]
    BB18["Block 18\n0x4c0d5c\n0x4c0d63"]
    BB19["Block 19\n0x4c0d64\n0x4c0d6f"]
    BB20["Block 20\n0x4c0d70\n0x4c0d77"]
    BB21["Block 21\n0x4c0d78\n0x4c0d7f"]
    BB22["Block 22\n0x4c0d80\n0x4c0d8b"]
    BB23["Block 23\n0x4c0d8c\n0x4c0d97"]
    BB24["Block 24\n0x4c0d98\n0x4c0da7"]
    BB25["Block 25\n0x4c0da8\n0x4c0daf"]
    BB26["Block 26\n0x4c0db0\n0x4c0dbb"]
    BB27["Block 27\n0x4c0dbc\n0x4c0dbf"]
    BB28["Block 28\n0x4c0dc0\n0x4c0dd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c0bdc | 0x4c0c0b | 12 |
| 1 | 0x4c0c0c | 0x4c0c1b | 4 |
| 2 | 0x4c0c1c | 0x4c0c1f | 1 |
| 3 | 0x4c0c20 | 0x4c0c27 | 2 |
| 4 | 0x4c0c28 | 0x4c0c33 | 3 |
| 5 | 0x4c0c34 | 0x4c0c8f | 23 |
| 6 | 0x4c0c90 | 0x4c0cd3 | 17 |
| 7 | 0x4c0cd4 | 0x4c0cdb | 2 |
| 8 | 0x4c0cdc | 0x4c0ce7 | 3 |
| 9 | 0x4c0ce8 | 0x4c0cfb | 5 |
| 10 | 0x4c0cfc | 0x4c0d03 | 2 |
| 11 | 0x4c0d04 | 0x4c0d0f | 3 |
| 12 | 0x4c0d10 | 0x4c0d23 | 5 |
| 13 | 0x4c0d24 | 0x4c0d33 | 4 |
| 14 | 0x4c0d34 | 0x4c0d3b | 2 |
| 15 | 0x4c0d3c | 0x4c0d47 | 3 |
| 16 | 0x4c0d48 | 0x4c0d4b | 1 |
| 17 | 0x4c0d4c | 0x4c0d5b | 4 |
| 18 | 0x4c0d5c | 0x4c0d63 | 2 |
| 19 | 0x4c0d64 | 0x4c0d6f | 3 |
| 20 | 0x4c0d70 | 0x4c0d77 | 2 |
| 21 | 0x4c0d78 | 0x4c0d7f | 2 |
| 22 | 0x4c0d80 | 0x4c0d8b | 3 |
| 23 | 0x4c0d8c | 0x4c0d97 | 3 |
| 24 | 0x4c0d98 | 0x4c0da7 | 4 |
| 25 | 0x4c0da8 | 0x4c0daf | 2 |
| 26 | 0x4c0db0 | 0x4c0dbb | 3 |
| 27 | 0x4c0dbc | 0x4c0dbf | 1 |
| 28 | 0x4c0dc0 | 0x4c0dd3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pLeftAngle | float * |
| parameter | pVehicle | CVehicle * |
| parameter | pRightAngle | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaveForPed["WeaveForPed"]
    WeaveForPed_caller["WeaveForPed"]
    WeaveForPed_caller --> WeaveForPed
    FindPlayerPed_callee["FindPlayerPed"]
    WeaveForPed -->|"call"| FindPlayerPed_callee
    GetATanOfXY_callee["GetATanOfXY"]
    WeaveForPed -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaveForPed` | `CCarCtrl` | `0x331530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c0c10` | No | Yes | FindPlayerPed |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4c0c74` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b48` | — | — | DATA | No | Yes |
| `0x33153c` | CCarCtrl::WeaveForPed | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871628` | — | — | INDIRECTION | No | Yes |
| `0x8b2ba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCarCtrl::WeaveForPed | CCarCtrl | WRITE | Yes | Yes |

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

