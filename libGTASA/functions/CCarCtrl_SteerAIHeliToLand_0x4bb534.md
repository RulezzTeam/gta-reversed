# Function: `SteerAIHeliToLand`

> **Qualified Name:** `CCarCtrl::SteerAIHeliToLand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb534` |
| **Signature** | `void SteerAIHeliToLand(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x4bb534` .. `0x4bb63b` |

## Function Metadata

**Comment:**

carctrl.cpp:11528
DWARF DIE: 4ffe24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bb534
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIHeliToLand(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11528
   DWARF DIE: 4ffe24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIHeliToLand(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  
                    /* Unresolved local var: CHeli * pHeli@[???]
                       Unresolved local var: float FlightDirection@[???]
                       Unresolved local var: float Distance@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar4 = CGeneral::GetATanOfXY
                    ((pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x -
                     (pCVar1->m_translate).super_RwV3d.x,
                     (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y -
                     (pCVar1->m_translate).super_RwV3d.y);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  uVar5 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x;
  uVar6 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  uVar7 = (pCVar2->m_translate).super_RwV3d.x;
  uVar8 = (pCVar2->m_translate).super_RwV3d.y;
  fVar9 = SQRT(((float)uVar5 - (float)uVar7) * ((float)uVar5 - (float)uVar7) +
               ((float)uVar6 - (float)uVar8) * ((float)uVar6 - (float)uVar8));
  FlyAIHeliInCertainDirection((CHeli *)pVeh,fVar4,fVar9,true);
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if ((fVar9 < 10.0) &&
     (fVar9 = (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
     fVar4 = (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
     SQRT(fVar4 * fVar4 + fVar9 * fVar9) < 0.05)) {
    fVar4 = pVeh->m_aWheelRatios[0];
    *(undefined4 *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags = 0;
    *(undefined4 *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = 0;
    if ((fVar4 < 1.0) ||
       (((pVeh->m_aWheelRatios[1] < 1.0 || (pVeh->m_aWheelRatios[2] < 1.0)) ||
        (pVeh->m_aWheelRatios[3] < 1.0)))) {
      *(undefined8 *)
       ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
               m_translate.super_RwV3d + 4) = 0;
      *(undefined8 *)
       ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
               _vptr_CPlaceable + 4) = 0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bb54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bb54c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bb54c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bb54c` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bb54c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bb54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bb550` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bb550` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bb550` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bb550` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bb550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bb554` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 12 | `0x4bb554` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bb554` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bb554` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bb554` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000006b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4bb554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bb558` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4bb558` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bb558` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000083, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bb558` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100001e3, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4bb558` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bb558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bb55c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bb560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4bb564` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4bb564` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004d7, 8), (unique, 0x100004df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4bb564` | **COPY** | `(unique, 0x100004d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x4bb564` | **COPY** | `(unique, 0x100004df, 8)` | `(unique, 0x100004e7, 8)` | Direct copy/assignment of a value |
| 29 | `0x4bb564` | **CAST** | `(unique, 0x100004e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x4bb568` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 31 | `0x4bb568` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x4bb568` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bb568` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bb568` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bb568` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bb568` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bb568` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bb56c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bb570` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 40 | `0x4bb574` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 41 | `0x4bb578` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 42 | `0x4bb57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4bb57c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bb57c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bb57c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bb57c` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bb57c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bb580` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100000b3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bb580` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bb580` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bb580` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bb580` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x100000b3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4bb580` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4bb580` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bb580` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bb580` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8)` | Load value from memory address |
| 57 | `0x4bb580` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8)` | Load value from memory address |
| 58 | `0x4bb58c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bb590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x4bb594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4bb594` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004c7, 8), (unique, 0x100004cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4bb594` | **COPY** | `(unique, 0x100004c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x4bb594` | **COPY** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004ef, 8)` | Direct copy/assignment of a value |
| 64 | `0x4bb594` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x4bb598` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bb598` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bb598` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4bb598` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4bb598` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4bb598` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4bb598` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8)` | Load value from memory address |
| 72 | `0x4bb598` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 73 | `0x4bb59c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100004f7, 4), (unique, 0x100004fb, 4)` | Floating-point subtraction |
| 74 | `0x4bb59c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100004ff, 4), (unique, 0x10000503, 4)` | Floating-point subtraction |
| 75 | `0x4bb59c` | **CAST** | `(unique, 0x100004f7, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 76 | `0x4bb59c` | **CAST** | `(unique, 0x100004fb, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 77 | `0x4bb59c` | **CAST** | `(unique, 0x100004ff, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 78 | `0x4bb59c` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 79 | `0x4bb5a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x4bb5a0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 81 | `0x4bb5a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 82 | `0x4bb5a8` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 83 | `0x4bb5b0` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x10000507, 8), (register, 0x5000, 4), (...` | Direct function call |
| 84 | `0x4bb5b0` | **CAST** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x4bb5b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 86 | `0x4bb5bc` | **CBRANCH** | `` | `(ram, 0x4bb628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4bb5c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 88 | `0x4bb5c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4bb5c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000023b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000024b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bb5c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bb5cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x4bb5d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 101 | `0x4bb5d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x4bb5d4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 103 | `0x4bb5d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 104 | `0x4bb5dc` | **CBRANCH** | `` | `(ram, 0x4bb628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4bb5e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x4bb5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bb5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x4bb5e8` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4bb5e8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4bb5e8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bb5e8` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4bb5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bb5e8` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 114 | `0x4bb5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000517, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x4bb5ec` | **PTRADD** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4bb5ec` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4bb5ec` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4bb5ec` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4bb5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4bb5ec` | **CAST** | `(unique, 0x10000517, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 121 | `0x4bb5f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 122 | `0x4bb5f4` | **CBRANCH** | `` | `(ram, 0x4bb61c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4bb5f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x4bb5f8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4bb5f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4bb5fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 127 | `0x4bb600` | **CBRANCH** | `` | `(ram, 0x4bb61c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4bb604` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x4bb604` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4bb604` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4bb608` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 132 | `0x4bb60c` | **CBRANCH** | `` | `(ram, 0x4bb61c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4bb610` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x4bb610` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4bb610` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4bb614` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 137 | `0x4bb618` | **CBRANCH** | `` | `(ram, 0x4bb628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4bb61c` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4bb61c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4bb61c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4bb61c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bb61c` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4bb61c` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4bb61c` | **INT_ADD** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8), (const, 0x4, 8)` | Integer addition |
| 145 | `0x4bb61c` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000417, 8)` | Type cast without changing bit representation |
| 146 | `0x4bb61c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000527, 8)` | Type cast without changing bit representation |
| 147 | `0x4bb624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 148 | `0x4bb624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 149 | `0x4bb624` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4bb624` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4bb624` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4bb624` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4bb624` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4bb624` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x100003df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4bb624` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4bb624` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4bb624` | **INT_ADD** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Integer addition |
| 158 | `0x4bb624` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 159 | `0x4bb624` | **CAST** | `(unique, 0x10000012, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 160 | `0x4bb638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 25 | 760 | 735 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 98 | 769 | 671 |
| fVar4 | (register, 0x5000, 4) | ? | — | 96 | 156 | 60 |
| fVar4 | (register, 0x5000, 4) | ? | — | 183 | 195 | 12 |
| fVar4 | (register, 0x5020, 4) | ? | — | 222 | 700 | 478 |
| uVar5 | (register, 0x5020, 4) | ? | — | 893 | 910 | 17 |
| uVar6 | (register, 0x5024, 4) | ? | — | 894 | 912 | 18 |
| uVar7 | (register, 0x5040, 4) | ? | — | 902 | 911 | 9 |
| uVar8 | (register, 0x5044, 4) | ? | — | 903 | 913 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 177 | 200 | 23 |
| fVar9 | (register, 0x5100, 4) | ? | — | 147 | 676 | 529 |
| pVeh | (register, 0x4000, 8) | ? | — | 751 | 914 | 163 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 375 | 762 | 387 |
| pCVar1 | (unique, 0x100004d7, 8) | ? | — | 375 | 906 | 531 |
| pCVar1 | (unique, 0x100004df, 8) | ? | — | 375 | 907 | 532 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 872 | 906 | 34 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 374 | 898 | 524 |
| pCVar2 | (unique, 0x100004c7, 8) | ? | — | 374 | 904 | 530 |
| pCVar2 | (unique, 0x100004cf, 8) | ? | — | 374 | 905 | 531 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bb564 | PTRSUB@0x4bb568, PTRSUB@0x4bb568 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb594 | PTRSUB@0x4bb598, PTRSUB@0x4bb598 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 61

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bb534 | — |
| block_1 | BlockNode | B1 | 0x4bb564 | — |
| block_2 | BlockNode | B2 | 0x4bb564 | — |
| block_3 | BlockNode | B3 | 0x4bb594 | — |
| block_4 | BlockNode | B4 | 0x4bb594 | — |
| block_5 | BlockNode | B5 | 0x4bb5c0 | — |
| block_6 | BlockNode | B6 | 0x4bb5e0 | — |
| block_7 | BlockNode | B7 | 0x4bb5f8 | — |
| block_8 | BlockNode | B8 | 0x4bb604 | — |
| block_9 | BlockNode | B9 | 0x4bb610 | — |
| block_10 | BlockNode | B10 | 0x4bb61c | — |
| block_11 | BlockNode | B11 | 0x4bb628 | — |
| stmt_0 | StmtNode | load | 0x4bb54c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bb54c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bb54c | 2 |
| expr_5 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bb54c | 3 |
| expr_7 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bb54c | 4 |
| expr_9 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bb54c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bb550 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bb550 | 7 |
| expr_15 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bb550 | 8 |
| expr_17 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bb550 | 9 |
| expr_19 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bb550 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037f, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4bb554 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bb554 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bb554 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bb554 | 14 |
| expr_29 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bb554 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000006b, 8), (const, 0x4c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bb554 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x5c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4bb558 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bb558 | 18 |
| expr_37 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bb558 | 19 |
| expr_39 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000083, 8), (const, 0x4c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bb558 | 20 |
| expr_41 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100001e3, 8), (const, 0x5c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bb558 | 21 |
| expr_43 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bb558 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038f, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bb55c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bb560 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4bb564 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bb564 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004d7, 8), (unique, 0x100004df, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bb564 | 27 |
| expr_55 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bb564 | 28 |
| expr_57 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004e7, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bb564 | 29 |
| expr_59 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4bb568 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4bb568 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bb568 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bb568 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bb568 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bb568 | 35 |
| expr_71 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bb568 | 36 |
| expr_73 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bb568 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bb56c | 38 |
| expr_77 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bb570 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bb574 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4bb578 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_84 | StmtNode | load | 0x4bb57c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bb57c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bb57c | 44 |
| expr_89 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bb57c | 45 |
| expr_91 | ExprNode | (unique, 0x10000307, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bb57c | 46 |
| expr_93 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bb57c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039f, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bb580 | 48 |
| expr_97 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100000b3, 8), (const, 0x4c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bb580 | 49 |
| expr_99 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000457, 8), (const, 0x5c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bb580 | 50 |
| expr_101 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bb580 | 51 |
| expr_103 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000467, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bb580 | 52 |
| expr_105 | ExprNode | (unique, 0x10000477, 8) (unique, 0x100000b3, 8), (const, 0x4c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bb580 | 53 |
| expr_107 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0x5c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bb580 | 54 |
| expr_109 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000047f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bb580 | 55 |
| expr_111 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4bb580 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000046f, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4bb580 | 57 |
| expr_115 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000048f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bb58c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bb590 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4bb594 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bb594 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004c7, 8), (unique, 0x100004cf, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bb594 | 62 |
| expr_125 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bb594 | 63 |
| expr_127 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bb594 | 64 |
| expr_129 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bb598 | 65 |
| expr_131 | ExprNode | (unique, 0x10000497, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bb598 | 66 |
| expr_133 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000497, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bb598 | 67 |
| expr_135 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bb598 | 68 |
| expr_137 | ExprNode | (unique, 0x100004af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bb598 | 69 |
| expr_139 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bb598 | 70 |
| expr_141 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004b7, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4bb598 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004a7, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4bb598 | 72 |
| expr_145 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bb59c | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (unique, 0x100004f7, 4), (unique, 0x100004fb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bb59c | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (unique, 0x100004ff, 4), (unique, 0x10000503, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bb59c | 75 |
| expr_151 | ExprNode | (unique, 0x100004f7, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bb59c | 76 |
| expr_153 | ExprNode | (unique, 0x100004fb, 4) (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bb59c | 77 |
| expr_155 | ExprNode | (unique, 0x100004ff, 4) (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bb59c | 78 |
| expr_157 | ExprNode | (unique, 0x10000503, 4) (register, 0x5044, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bb5a0 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bb5a0 | 80 |
| expr_161 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bb5a4 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bb5a8 | 82 |
| expr_165 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | call | 0x4bb5b0 | 83 |
| expr_167 | ExprNode | None (ram, 0x4bde78, 8), (unique, 0x10000507, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_168 | StmtNode | assignment | 0x4bb5b0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000507, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bb5b8 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x41200000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4bb5bc | 86 |
| expr_173 | ExprNode | None (ram, 0x4bb628, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | load | 0x4bb5c0 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4bb5c0 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bb5c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bb5c0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bb5c0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bb5c0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bb5c0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bb5c0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bb5c0 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000023b, 8), (const, 0x68, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bb5c0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000024b, 8), (const, 0x68, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bb5c0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003af, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bb5c0 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003af, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bb5cc | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bb5d0 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bb5d0 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bb5d4 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bb5d8 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4bb5dc | 104 |
| expr_209 | ExprNode | None (ram, 0x4bb628, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | load | 0x4bb5e0 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bb5e0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x4bb5e8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bb5e8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_218 | StmtNode | assignment | 0x4bb5e8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bb5e8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bb5e8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bb5e8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032f, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bb5e8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000050f, 8) (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | store | 0x4bb5ec | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000517, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bb5ec | 115 |
| expr_231 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_232 | StmtNode | assignment | 0x4bb5ec | 116 |
| expr_233 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bb5ec | 117 |
| expr_235 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bb5ec | 118 |
| expr_237 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bb5ec | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bb5ec | 120 |
| expr_241 | ExprNode | (unique, 0x10000517, 8) (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bb5f0 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4bb5f4 | 122 |
| expr_245 | ExprNode | None (ram, 0x4bb61c, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4bb5f8 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bb5f8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bb5f8 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bb5fc | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4bb600 | 127 |
| expr_255 | ExprNode | None (ram, 0x4bb61c, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | load | 0x4bb604 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bb604 | 129 |
| expr_259 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bb604 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bb608 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4bb60c | 132 |
| expr_265 | ExprNode | None (ram, 0x4bb61c, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4bb610 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bb610 | 134 |
| expr_269 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bb610 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bb614 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4bb618 | 137 |
| expr_275 | ExprNode | None (ram, 0x4bb628, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bb61c | 138 |
| expr_277 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_278 | StmtNode | assignment | 0x4bb61c | 139 |
| expr_279 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bb61c | 140 |
| expr_281 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bb61c | 141 |
| expr_283 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bb61c | 142 |
| expr_285 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bb61c | 143 |
| expr_287 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bb61c | 144 |
| expr_289 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000051f, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bb61c | 145 |
| expr_291 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000417, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bb61c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000527, 8) | — | — |
| stmt_294 | StmtNode | store | 0x4bb624 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x4bb624 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bb624 | 149 |
| expr_299 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_300 | StmtNode | assignment | 0x4bb624 | 150 |
| expr_301 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bb624 | 151 |
| expr_303 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bb624 | 152 |
| expr_305 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bb624 | 153 |
| expr_307 | ExprNode | (unique, 0x100003df, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bb624 | 154 |
| expr_309 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100003df, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bb624 | 155 |
| expr_311 | ExprNode | (unique, 0x10000437, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bb624 | 156 |
| expr_313 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bb624 | 157 |
| expr_315 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bb624 | 158 |
| expr_317 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000447, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bb624 | 159 |
| expr_319 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000537, 8) | — | — |
| stmt_320 | StmtNode | return | 0x4bb638 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bb54c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bb54c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bb54c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bb54c | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4bb54c | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4bb54c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x18, 8) | inferred |
| 6 | 0x4bb550 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4bb550 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bb550 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bb550 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bb550 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4bb554 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 12 | 0x4bb554 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4bb554 | (unique, 0x1000007b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bb554 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bb554 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x4c0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000006b, 8), (const, 0x4c0, 8) | inferred |
| 16 | 0x4bb554 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x5c, 8) | inferred |
| 17 | 0x4bb558 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4bb558 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4bb558 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4c0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000083, 8), (const, 0x4c0, 8) | inferred |
| 20 | 0x4bb558 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x5c, 8)) | (unique, 0x100002df, 8) | (unique, 0x100001e3, 8), (const, 0x5c, 8) | inferred |
| 21 | 0x4bb558 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bb558 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038f, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4bb55c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x4bb560 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bb564 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4bb564 | (unique, 0x3b500, 8) = phi((unique, 0x100004d7, 8), (unique, 0x100004df, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004d7, 8), (unique, 0x100004df, 8) | inferred |
| 27 | 0x4bb564 | (unique, 0x100004d7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d7, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x4bb564 | (unique, 0x100004df, 8) = copy((unique, 0x100004e7, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004e7, 8) | inferred |
| 29 | 0x4bb564 | (unique, 0x100004e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e7, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x4bb568 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 31 | 0x4bb568 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x4bb568 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bb568 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4bb568 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4bb568 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4bb568 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4bb568 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4bb56c | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4bb570 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x4bb574 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x4bb578 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x4bb57c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4bb57c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4bb57c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bb57c | (unique, 0x10000307, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bb57c | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4bb57c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039f, 8), (const, 0x18, 8) | inferred |
| 48 | 0x4bb580 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4c0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100000b3, 8), (const, 0x4c0, 8) | inferred |
| 49 | 0x4bb580 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x5c, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x5c, 8) | inferred |
| 50 | 0x4bb580 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4bb580 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000467, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4bb580 | (unique, 0x10000477, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4c0, 8)) | (unique, 0x10000477, 8) | (unique, 0x100000b3, 8), (const, 0x4c0, 8) | inferred |
| 53 | 0x4bb580 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x5c, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x5c, 8) | inferred |
| 54 | 0x4bb580 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4bb580 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x4, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4bb580 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000046f, 8) | exact |
| 57 | 0x4bb580 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000048f, 8) | exact |
| 58 | 0x4bb58c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 59 | 0x4bb590 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bb594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4bb594 | (unique, 0x3b500, 8) = phi((unique, 0x100004c7, 8), (unique, 0x100004cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004c7, 8), (unique, 0x100004cf, 8) | inferred |
| 62 | 0x4bb594 | (unique, 0x100004c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004c7, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x4bb594 | (unique, 0x100004cf, 8) = copy((unique, 0x100004ef, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004ef, 8) | inferred |
| 64 | 0x4bb594 | (unique, 0x100004ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ef, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x4bb598 | (unique, 0x10000497, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4bb598 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4bb598 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4bb598 | (unique, 0x100004af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4bb598 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4bb598 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x4, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4bb598 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004a7, 8) | exact |
| 72 | 0x4bb598 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 73 | 0x4bb59c | (register, 0x5020, 4) = float_sub((unique, 0x100004f7, 4), (unique, 0x100004fb, 4)) | (register, 0x5020, 4) | (unique, 0x100004f7, 4), (unique, 0x100004fb, 4) | inferred |
| 74 | 0x4bb59c | (register, 0x5024, 4) = float_sub((unique, 0x100004ff, 4), (unique, 0x10000503, 4)) | (register, 0x5024, 4) | (unique, 0x100004ff, 4), (unique, 0x10000503, 4) | inferred |
| 75 | 0x4bb59c | (unique, 0x100004f7, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004f7, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x4bb59c | (unique, 0x100004fb, 4) = cast((register, 0x5040, 4)) | (unique, 0x100004fb, 4) | (register, 0x5040, 4) | inferred |
| 77 | 0x4bb59c | (unique, 0x100004ff, 4) = cast((register, 0x5024, 4)) | (unique, 0x100004ff, 4) | (register, 0x5024, 4) | inferred |
| 78 | 0x4bb59c | (unique, 0x10000503, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000503, 4) | (register, 0x5044, 4) | inferred |
| 79 | 0x4bb5a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x4bb5a0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 81 | 0x4bb5a4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 82 | 0x4bb5a8 | (register, 0x5100, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4) | inferred |
| 83 | 0x4bb5b0 | (ram, 0x4bde78, 8)((unique, 0x10000507, 8), (register, 0x5000, 4), (register, 0x5100, 4), (const, 0x1, 1)) |  | (ram, 0x4bde78, 8), (unique, 0x10000507, 8), (register, 0x5000, 4),... | inferred |
| 84 | 0x4bb5b0 | (unique, 0x10000507, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x4bb5b8 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x41200000, 4) | inferred |
| 86 | 0x4bb5bc | if ((register, 0x100, 1)) goto (ram, 0x4bb628, 1) |  | (ram, 0x4bb628, 1), (register, 0x100, 1) | inferred |
| 87 | 0x4bb5c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 88 | 0x4bb5c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x4bb5c0 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4bb5c0 | (unique, 0x100000fb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4bb5c0 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4bb5c0 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4bb5c0 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4bb5c0 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4bb5c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000023b, 8), (const, 0x68, 8) | inferred |
| 96 | 0x4bb5c0 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x68, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000024b, 8), (const, 0x68, 8) | inferred |
| 97 | 0x4bb5c0 | (unique, 0x100003af, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4bb5c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003af, 8), (const, 0x4, 8) | inferred |
| 99 | 0x4bb5cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x4bb5d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x4bb5d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x4bb5d4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x4bb5d8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 104 | 0x4bb5dc | if ((register, 0x100, 1)) goto (ram, 0x4bb628, 1) |  | (ram, 0x4bb628, 1), (register, 0x100, 1) | inferred |
| 105 | 0x4bb5e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x4bb5e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 107 | 0x4bb5e8 | *((unique, 0x1000050f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x0, 4) | exact |
| 108 | 0x4bb5e8 | (unique, 0x1000011b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 109 | 0x4bb5e8 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4bb5e8 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4bb5e8 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4bb5e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032f, 8), (const, 0x28, 8) | inferred |
| 113 | 0x4bb5e8 | (unique, 0x1000050f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000050f, 8) | (unique, 0xc000, 8) | inferred |
| 114 | 0x4bb5ec | *((unique, 0x10000517, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000517, 8), (const, 0x0, 4) | exact |
| 115 | 0x4bb5ec | (unique, 0x10000133, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 116 | 0x4bb5ec | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4bb5ec | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4bb5ec | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4bb5ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x20, 8) | inferred |
| 120 | 0x4bb5ec | (unique, 0x10000517, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000517, 8) | (unique, 0xc000, 8) | inferred |
| 121 | 0x4bb5f0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 122 | 0x4bb5f4 | if ((register, 0x100, 1)) goto (ram, 0x4bb61c, 1) |  | (ram, 0x4bb61c, 1), (register, 0x100, 1) | inferred |
| 123 | 0x4bb5f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x4bb5f8 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 125 | 0x4bb5f8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 126 | 0x4bb5fc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 127 | 0x4bb600 | if ((register, 0x100, 1)) goto (ram, 0x4bb61c, 1) |  | (ram, 0x4bb61c, 1), (register, 0x100, 1) | inferred |
| 128 | 0x4bb604 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x4bb604 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 130 | 0x4bb604 | (unique, 0xc000, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 131 | 0x4bb608 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 132 | 0x4bb60c | if ((register, 0x100, 1)) goto (ram, 0x4bb61c, 1) |  | (ram, 0x4bb61c, 1), (register, 0x100, 1) | inferred |
| 133 | 0x4bb610 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x4bb610 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 135 | 0x4bb610 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 136 | 0x4bb614 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 137 | 0x4bb618 | if ((register, 0x100, 1)) goto (ram, 0x4bb628, 1) |  | (ram, 0x4bb628, 1), (register, 0x100, 1) | inferred |
| 138 | 0x4bb61c | (unique, 0x1000017b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 139 | 0x4bb61c | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4bb61c | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4bb61c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4bb61c | (unique, 0x100003cf, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4bb61c | (unique, 0x10000417, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4bb61c | (unique, 0x10000527, 8) = (unique, 0x1000051f, 8) + (const, 0x4, 8) | (unique, 0x10000527, 8) | (unique, 0x1000051f, 8), (const, 0x4, 8) | exact |
| 145 | 0x4bb61c | (unique, 0x1000051f, 8) = cast((unique, 0x10000417, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000417, 8) | inferred |
| 146 | 0x4bb61c | (unique, 0x23700, 8) = cast((unique, 0x10000527, 8)) | (unique, 0x23700, 8) | (unique, 0x10000527, 8) | inferred |
| 147 | 0x4bb624 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 148 | 0x4bb624 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 149 | 0x4bb624 | (unique, 0x10000193, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 150 | 0x4bb624 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4bb624 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4bb624 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4bb624 | (unique, 0x100003df, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4bb624 | (unique, 0x10000427, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x8, 8)) | (unique, 0x10000427, 8) | (unique, 0x100003df, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4bb624 | (unique, 0x10000437, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4bb624 | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4bb624 | (unique, 0x10000537, 8) = (unique, 0x1000052f, 8) + (const, 0x4, 8) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | exact |
| 158 | 0x4bb624 | (unique, 0x1000052f, 8) = cast((unique, 0x10000447, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000447, 8) | inferred |
| 159 | 0x4bb624 | (unique, 0x10000012, 8) = cast((unique, 0x10000537, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000537, 8) | inferred |
| 160 | 0x4bb638 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb534\n0x4bb564"]
    BB1["Block 1\n0x4bb564\n0x4bb564"]
    BB2["Block 2\n0x4bb564\n0x4bb594"]
    BB3["Block 3\n0x4bb594\n0x4bb594"]
    BB4["Block 4\n0x4bb594\n0x4bb5bc"]
    BB5["Block 5\n0x4bb5c0\n0x4bb5dc"]
    BB6["Block 6\n0x4bb5e0\n0x4bb5f4"]
    BB7["Block 7\n0x4bb5f8\n0x4bb600"]
    BB8["Block 8\n0x4bb604\n0x4bb60c"]
    BB9["Block 9\n0x4bb610\n0x4bb618"]
    BB10["Block 10\n0x4bb61c\n0x4bb624"]
    BB11["Block 11\n0x4bb628\n0x4bb638"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb534 | 0x4bb564 | 0 | 2 |
| 1 | 0x4bb564 | 0x4bb564 | 1 | 1 |
| 2 | 0x4bb564 | 0x4bb594 | 2 | 2 |
| 3 | 0x4bb594 | 0x4bb594 | 1 | 1 |
| 4 | 0x4bb594 | 0x4bb5bc | 2 | 2 |
| 5 | 0x4bb5c0 | 0x4bb5dc | 1 | 2 |
| 6 | 0x4bb5e0 | 0x4bb5f4 | 1 | 2 |
| 7 | 0x4bb5f8 | 0x4bb600 | 1 | 2 |
| 8 | 0x4bb604 | 0x4bb60c | 1 | 2 |
| 9 | 0x4bb610 | 0x4bb618 | 1 | 2 |
| 10 | 0x4bb61c | 0x4bb624 | 4 | 1 |
| 11 | 0x4bb628 | 0x4bb638 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb534\n0x4bb5bf"]
    BB1["Block 1\n0x4bb5c0\n0x4bb5df"]
    BB2["Block 2\n0x4bb5e0\n0x4bb5f7"]
    BB3["Block 3\n0x4bb5f8\n0x4bb603"]
    BB4["Block 4\n0x4bb604\n0x4bb60f"]
    BB5["Block 5\n0x4bb610\n0x4bb61b"]
    BB6["Block 6\n0x4bb61c\n0x4bb627"]
    BB7["Block 7\n0x4bb628\n0x4bb63b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bb534 | 0x4bb5bf | 35 |
| 1 | 0x4bb5c0 | 0x4bb5df | 8 |
| 2 | 0x4bb5e0 | 0x4bb5f7 | 6 |
| 3 | 0x4bb5f8 | 0x4bb603 | 3 |
| 4 | 0x4bb604 | 0x4bb60f | 3 |
| 5 | 0x4bb610 | 0x4bb61b | 3 |
| 6 | 0x4bb61c | 0x4bb627 | 3 |
| 7 | 0x4bb628 | 0x4bb63b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4bde78, 8) |
| global_write | addr: (unique, 0x1000050f, 8) |
| global_write | addr: (unique, 0x10000517, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIHeliToLand["SteerAIHeliToLand"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIHeliToLand
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIHeliToLand -->|"call"| GetATanOfXY_callee
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    SteerAIHeliToLand -->|"call"| FlyAIHeliInCertainDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bb578` | No | Yes | GetATanOfXY |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4bb5b0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871508` | — | — | INDIRECTION | No | Yes |
| `0x8b3290` | — | — | DATA | No | Yes |
| `0x4b69e8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::SteerAIHeliToLand | CCarCtrl | WRITE | Yes | Yes |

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

