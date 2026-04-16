# Function: `GetAIHeliToAttackPlayer`

> **Qualified Name:** `CCarCtrl::GetAIHeliToAttackPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba92c` |
| **Signature** | `void GetAIHeliToAttackPlayer(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x4ba92c` .. `0x4baae3` |

## Function Metadata

**Comment:**

carctrl.cpp:11364
DWARF DIE: 4fecbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba92c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GetAIHeliToAttackPlayer(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: TestWhetherToFirePlaneGuns @ 0x4bdc08 | CCarCtrl
 * CALLEE: FireHeliRocketsAtTarget @ 0x4beae8 | CCarCtrl
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: char | char
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAutomobile * | CAutomobile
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
/* carctrl.cpp:11364
   DWARF DIE: 4fecbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::GetAIHeliToAttackPlayer(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  CEntity *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector CVar11;
  CVector CVar12;
  CVector CVar13;
  
                    /* Unresolved local var: float FlightDirection@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CHeli * pHeli@[???] */
  CVar10 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar7 = (pCVar1->m_translate).super_RwV3d.x;
  CVar11 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar7 = CGeneral::GetATanOfXY
                    (CVar10.super_RwV3d.x - fVar7,
                     CVar11.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y);
  CVar10 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  CVar11 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar9 = (pCVar1->m_translate).super_RwV3d.x;
  CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar6 = (pCVar1->m_translate).super_RwV3d.y;
  CVar13 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar8 = SQRT((CVar12.super_RwV3d.y - fVar6) *
               (CVar13.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) +
               (CVar11.super_RwV3d.x - fVar9) * (CVar10.super_RwV3d.x - fVar8));
  CVar10 = FindPlayerCoors(-1);
  *(RwReal *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject =
       CVar10.super_RwV3d.z;
  CVar10 = FindPlayerCoors(-1);
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = CVar10.super_RwV3d.x;
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = CVar10.super_RwV3d.y;
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = CVar10.super_RwV3d.z;
  cVar3 = (pVeh->super_CVehicle).AutoPilot.Mission;
  if (cVar3 == '8') {
    if (18.0 < fVar8) {
      (pVeh->super_CVehicle).AutoPilot.Mission = '\x17';
    }
    fVar7 = fVar7 + 3.1415927;
  }
  else if (cVar3 == '\x17') {
    if (fVar8 < 15.0) {
      (pVeh->super_CVehicle).AutoPilot.Mission = '8';
    }
    fVar8 = fVar8 + 50.0;
  }
  FlyAIHeliInCertainDirection((CHeli *)pVeh,fVar7,fVar8,false);
  pCVar4 = FindPlayerEntity(-1);
  TestWhetherToFirePlaneGuns(&pVeh->super_CVehicle,pCVar4);
  pCVar4 = FindPlayerEntity(-1);
  FireHeliRocketsAtTarget(pVeh,pCVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba948` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4ba948` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4ba94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4ba94c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ba94c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ba94c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ba94c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ba94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000492, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ba950` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ba950` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ba950` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ba950` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ba950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ba958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ba95c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4ba960` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4ba960` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005c2, 8), (unique, 0x100005ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4ba960` | **COPY** | `(unique, 0x100005c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4ba960` | **COPY** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005d2, 8)` | Direct copy/assignment of a value |
| 19 | `0x4ba960` | **CAST** | `(unique, 0x100005d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4ba964` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 21 | `0x4ba964` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ba964` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ba964` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ba968` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x4ba96c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x4ba96c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4ba970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4ba970` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ba970` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ba970` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ba970` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ba970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ba974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ba978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4ba97c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ba97c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b2, 8), (unique, 0x100005ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4ba97c` | **COPY** | `(unique, 0x100005b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x4ba97c` | **COPY** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005da, 8)` | Direct copy/assignment of a value |
| 39 | `0x4ba97c` | **CAST** | `(unique, 0x100005da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x4ba980` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4ba980` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ba980` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ba980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ba984` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4ba98c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 46 | `0x4ba998` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 47 | `0x4ba998` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x4ba99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4ba99c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ba99c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ba99c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ba99c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ba99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ba9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ba9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x4ba9ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4ba9ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a2, 8), (unique, 0x100005aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4ba9ac` | **COPY** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x4ba9ac` | **COPY** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005e2, 8)` | Direct copy/assignment of a value |
| 60 | `0x4ba9ac` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x4ba9b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 62 | `0x4ba9b0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ba9b0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4ba9b0` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ba9b4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 66 | `0x4ba9b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 67 | `0x4ba9b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4ba9bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4ba9bc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ba9bc` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4ba9bc` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4ba9bc` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4ba9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ba9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4ba9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x4ba9cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4ba9cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000592, 8), (unique, 0x1000059a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4ba9cc` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x4ba9cc` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x100005ea, 8)` | Direct copy/assignment of a value |
| 80 | `0x4ba9cc` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x4ba9d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 82 | `0x4ba9d0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4ba9d0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4ba9d0` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4ba9d4` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x4ba9d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 87 | `0x4ba9d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x4ba9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4ba9dc` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ba9dc` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ba9dc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ba9dc` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4ba9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4ba9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4ba9e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x4ba9ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4ba9ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000582, 8), (unique, 0x1000058a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4ba9ec` | **COPY** | `(unique, 0x10000582, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x4ba9ec` | **COPY** | `(unique, 0x1000058a, 8)` | `(unique, 0x100005f2, 8)` | Direct copy/assignment of a value |
| 100 | `0x4ba9ec` | **CAST** | `(unique, 0x100005f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x4ba9f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x4ba9f0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4ba9f0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4ba9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4ba9f4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 106 | `0x4ba9f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 107 | `0x4ba9f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x4ba9fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x4ba9fc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4ba9fc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4ba9fc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4ba9fc` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4ba9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4baa04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4baa08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x4baa0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4baa0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000572, 8), (unique, 0x1000057a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4baa0c` | **COPY** | `(unique, 0x10000572, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 119 | `0x4baa0c` | **COPY** | `(unique, 0x1000057a, 8)` | `(unique, 0x100005fa, 8)` | Direct copy/assignment of a value |
| 120 | `0x4baa0c` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x4baa10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x4baa10` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4baa10` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4baa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4baa14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 126 | `0x4baa18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x4baa1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 128 | `0x4baa1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x4baa20` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 130 | `0x4baa24` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 131 | `0x4baa24` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x4baa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000602, 8), (register, 0x5040, 4)` | Store value to memory address |
| 133 | `0x4baa2c` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4baa2c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4baa2c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4baa2c` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4baa2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000442, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4baa2c` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 139 | `0x4baa30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 140 | `0x4baa30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x4baa30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x4baa30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x4baa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 144 | `0x4baa34` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4baa34` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4baa34` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4baa34` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000020a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4baa34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4baa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 150 | `0x4baa38` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4baa38` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000222, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4baa38` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000352, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4baa38` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4baa38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4baa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 156 | `0x4baa3c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4baa3c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000232, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4baa3c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000362, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4baa3c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4baa3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4baa40` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x4baa40` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4baa40` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000242, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4baa40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000372, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4baa44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x38, 1)` | Integer equality comparison (==) |
| 166 | `0x4baa48` | **CBRANCH** | `` | `(ram, 0x4baa78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4baa4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x17, 1)` | Integer equality comparison (==) |
| 168 | `0x4baa50` | **CBRANCH** | `` | `(ram, 0x4baa98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4baa58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| 170 | `0x4baa5c` | **CBRANCH** | `` | `(ram, 0x4baa68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4baa64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x38, 1)` | Store value to memory address |
| 172 | `0x4baa64` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4baa64` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x10000252, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4baa64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000382, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4baa70` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 176 | `0x4baa74` | **BRANCH** | `` | `(ram, 0x4baa98, 1)` | Unconditional jump to target address |
| 177 | `0x4baa80` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41900000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 178 | `0x4baa80` | **CBRANCH** | `` | `(ram, 0x4baa8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4baa88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x17, 1)` | Store value to memory address |
| 180 | `0x4baa88` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4baa88` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x10000262, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4baa88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000392, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4baa94` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 184 | `0x4baa98` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4baa98` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4baaa8` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x1000060a, 8), (register, 0x5100, 4), (...` | Direct function call |
| 187 | `0x4baaa8` | **CAST** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 188 | `0x4baab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 189 | `0x4baabc` | **CALL** | `` | `(ram, 0x4bdc08, 8), (unique, 0x10000612, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x4baabc` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x4baac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 192 | `0x4baae0` | **CALL** | `` | `(ram, 0x4beae8, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x4baae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | ? | — | 113 | 1230 | 1117 |
| fVar7 | (register, 0x5020, 4) | ? | — | 63 | 68 | 5 |
| fVar7 | (register, 0x5100, 4) | ? | — | 365 | 1230 | 865 |
| fVar7 | (register, 0x5100, 4) | ? | — | 444 | 1230 | 786 |
| fVar8 | (register, 0x5020, 4) | ? | — | 145 | 150 | 5 |
| fVar8 | (register, 0x5120, 4) | ? | — | 365 | 1262 | 897 |
| fVar8 | (register, 0x5120, 4) | ? | — | 273 | 1272 | 999 |
| fVar8 | (register, 0x5120, 4) | ? | — | 349 | 1262 | 913 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 32 | 1425 | 1393 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 76 | 1429 | 1353 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 121 | 1434 | 1313 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 158 | 1438 | 1280 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 195 | 1442 | 1247 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 232 | 1447 | 1215 |
| fVar6 | (register, 0x5000, 4) | ? | — | 219 | 224 | 5 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 292 | 310 | 18 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 368 | 372 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 375 | 411 | 36 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 537 | 1426 | 889 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 536 | 1430 | 894 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 535 | 1435 | 900 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 534 | 1439 | 905 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 533 | 1443 | 910 |
| pCVar1 | (unique, 0x10000582, 8) | ? | — | 533 | 1564 | 1031 |
| pCVar1 | (unique, 0x1000058a, 8) | ? | — | 533 | 1565 | 1032 |
| pCVar1 | (unique, 0x10000592, 8) | ? | — | 534 | 1566 | 1032 |
| pCVar1 | (unique, 0x1000059a, 8) | ? | — | 534 | 1567 | 1033 |
| pCVar1 | (unique, 0x100005a2, 8) | ? | — | 535 | 1568 | 1033 |
| pCVar1 | (unique, 0x100005aa, 8) | ? | — | 535 | 1569 | 1034 |
| pCVar1 | (unique, 0x100005b2, 8) | ? | — | 536 | 1570 | 1034 |
| pCVar1 | (unique, 0x100005ba, 8) | ? | — | 536 | 1571 | 1035 |
| pCVar1 | (unique, 0x100005c2, 8) | ? | — | 537 | 1572 | 1035 |
| pCVar1 | (unique, 0x100005ca, 8) | ? | — | 537 | 1573 | 1036 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1554 | 1572 | 18 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 532 | 1448 | 916 |
| pCVar2 | (unique, 0x10000572, 8) | ? | — | 532 | 1562 | 1030 |
| pCVar2 | (unique, 0x1000057a, 8) | ? | — | 532 | 1563 | 1031 |
| pVeh | (register, 0x4000, 8) | ? | — | 411 | 1582 | 1171 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 230 | 499 | 269 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 74 | 483 | 409 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 156 | 492 | 336 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 193 | 495 | 302 |
| fVar9 | (register, 0x5020, 4) | ? | — | 182 | 187 | 5 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 30 | 480 | 450 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 119 | 488 | 369 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 279 | 501 | 222 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 284 | 508 | 224 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5100, 4) | 0x4baa98 | CALL@0x4baaa8 |
| fVar8 | (register, 0x5120, 4) | 0x4baa98 | CALL@0x4baaa8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba960 | PTRSUB@0x4ba964 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba97c | PTRSUB@0x4ba980 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba9ac | PTRSUB@0x4ba9b0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba9cc | PTRSUB@0x4ba9d0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba9ec | PTRSUB@0x4ba9f0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4baa0c | PTRSUB@0x4baa10 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 129

## Decompiler AST

Nodes: 410 | Edges: 409

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba92c | — |
| block_1 | BlockNode | B1 | 0x4ba960 | — |
| block_2 | BlockNode | B2 | 0x4ba960 | — |
| block_3 | BlockNode | B3 | 0x4ba97c | — |
| block_4 | BlockNode | B4 | 0x4ba97c | — |
| block_5 | BlockNode | B5 | 0x4ba9ac | — |
| block_6 | BlockNode | B6 | 0x4ba9ac | — |
| block_7 | BlockNode | B7 | 0x4ba9cc | — |
| block_8 | BlockNode | B8 | 0x4ba9cc | — |
| block_9 | BlockNode | B9 | 0x4ba9ec | — |
| block_10 | BlockNode | B10 | 0x4ba9ec | — |
| block_11 | BlockNode | B11 | 0x4baa0c | — |
| block_12 | BlockNode | B12 | 0x4baa0c | — |
| block_13 | BlockNode | B13 | 0x4baa78 | — |
| block_14 | BlockNode | B14 | 0x4baa84 | — |
| block_15 | BlockNode | B15 | 0x4baa8c | — |
| block_16 | BlockNode | B16 | 0x4baa4c | — |
| block_17 | BlockNode | B17 | 0x4baa54 | — |
| block_18 | BlockNode | B18 | 0x4baa60 | — |
| block_19 | BlockNode | B19 | 0x4baa68 | — |
| block_20 | BlockNode | B20 | 0x4baa98 | — |
| stmt_0 | StmtNode | call | 0x4ba948 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ba948 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4ba94c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ba94c | 3 |
| expr_7 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ba94c | 4 |
| expr_9 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ba94c | 5 |
| expr_11 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba94c | 6 |
| expr_13 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ba94c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000492, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ba950 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba950 | 9 |
| expr_19 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ba950 | 10 |
| expr_21 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ba950 | 11 |
| expr_23 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba950 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a2, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba958 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba95c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4ba960 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ba960 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005c2, 8), (unique, 0x100005ca, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba960 | 17 |
| expr_35 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ba960 | 18 |
| expr_37 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100005d2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ba960 | 19 |
| expr_39 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4ba964 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003c2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ba964 | 21 |
| expr_43 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ba964 | 22 |
| expr_45 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ba964 | 23 |
| expr_47 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ba968 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4ba96c | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ba96c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4ba970 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba970 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ba970 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ba970 | 30 |
| expr_61 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ba970 | 31 |
| expr_63 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba970 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b2, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ba974 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ba978 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4ba97c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba97c | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005b2, 8), (unique, 0x100005ba, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ba97c | 37 |
| expr_75 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba97c | 38 |
| expr_77 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100005da, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ba97c | 39 |
| expr_79 | ExprNode | (unique, 0x100005da, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4ba980 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ba980 | 41 |
| expr_83 | ExprNode | (unique, 0x10000152, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ba980 | 42 |
| expr_85 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ba980 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002aa, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba984 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4ba98c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_92 | StmtNode | call | 0x4ba998 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ba998 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4ba99c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ba99c | 49 |
| expr_99 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba99c | 50 |
| expr_101 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ba99c | 51 |
| expr_103 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ba99c | 52 |
| expr_105 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ba99c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c2, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ba9a4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ba9a8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4ba9ac | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ba9ac | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ba9ac | 58 |
| expr_117 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ba9ac | 59 |
| expr_119 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100005e2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ba9ac | 60 |
| expr_121 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4ba9b0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003f2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ba9b0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ba9b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ba9b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ba9b4 | 65 |
| expr_131 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4ba9b8 | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ba9b8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x4ba9bc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ba9bc | 69 |
| expr_139 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ba9bc | 70 |
| expr_141 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ba9bc | 71 |
| expr_143 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ba9bc | 72 |
| expr_145 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ba9bc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d2, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ba9c4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ba9c8 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4ba9cc | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ba9cc | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ba9cc | 78 |
| expr_157 | ExprNode | (unique, 0x10000592, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ba9cc | 79 |
| expr_159 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x100005ea, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ba9cc | 80 |
| expr_161 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4ba9d0 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000040a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ba9d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ba9d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ba9d0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ba9d4 | 85 |
| expr_171 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | call | 0x4ba9d8 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ba9d8 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | load | 0x4ba9dc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ba9dc | 89 |
| expr_179 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ba9dc | 90 |
| expr_181 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ba9dc | 91 |
| expr_183 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ba9dc | 92 |
| expr_185 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ba9dc | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e2, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ba9e4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ba9e8 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x4ba9ec | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ba9ec | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000582, 8), (unique, 0x1000058a, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ba9ec | 98 |
| expr_197 | ExprNode | (unique, 0x10000582, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ba9ec | 99 |
| expr_199 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x100005f2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ba9ec | 100 |
| expr_201 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4ba9f0 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ba9f0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ba9f0 | 103 |
| expr_207 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ba9f0 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ba9f4 | 105 |
| expr_211 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4ba9f8 | 106 |
| expr_213 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ba9f8 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | load | 0x4ba9fc | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ba9fc | 109 |
| expr_219 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ba9fc | 110 |
| expr_221 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ba9fc | 111 |
| expr_223 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ba9fc | 112 |
| expr_225 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ba9fc | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f2, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4baa04 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4baa08 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x4baa0c | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4baa0c | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000572, 8), (unique, 0x1000057a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4baa0c | 118 |
| expr_237 | ExprNode | (unique, 0x10000572, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4baa0c | 119 |
| expr_239 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x100005fa, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4baa0c | 120 |
| expr_241 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4baa10 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4baa10 | 122 |
| expr_245 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4baa10 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4baa10 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031a, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4baa14 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4baa18 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4baa1c | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4baa1c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4baa20 | 129 |
| expr_259 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x4baa24 | 130 |
| expr_261 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4baa24 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_264 | StmtNode | store | 0x4baa2c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000602, 8), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4baa2c | 133 |
| expr_267 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_268 | StmtNode | assignment | 0x4baa2c | 134 |
| expr_269 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4baa2c | 135 |
| expr_271 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4baa2c | 136 |
| expr_273 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4baa2c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000442, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4baa2c | 138 |
| expr_277 | ExprNode | (unique, 0x10000602, 8) (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | call | 0x4baa30 | 139 |
| expr_279 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4baa30 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4baa30 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4baa30 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x4baa34 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033a, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4baa34 | 144 |
| expr_289 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4baa34 | 145 |
| expr_291 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4baa34 | 146 |
| expr_293 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4baa34 | 147 |
| expr_295 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000020a, 8), (const, 0x4c0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4baa34 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8), (const, 0x5c, 8) | — | — |
| stmt_298 | StmtNode | store | 0x4baa38 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4baa38 | 150 |
| expr_301 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4baa38 | 151 |
| expr_303 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000222, 8), (const, 0x4c0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4baa38 | 152 |
| expr_305 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000352, 8), (const, 0x5c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4baa38 | 153 |
| expr_307 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4baa38 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050a, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | store | 0x4baa3c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4baa3c | 156 |
| expr_313 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4baa3c | 157 |
| expr_315 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000232, 8), (const, 0x4c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4baa3c | 158 |
| expr_317 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000362, 8), (const, 0x5c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4baa3c | 159 |
| expr_319 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4baa3c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4baa40 | 161 |
| expr_323 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4baa40 | 162 |
| expr_325 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4baa40 | 163 |
| expr_327 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000242, 8), (const, 0x4c0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4baa40 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000372, 8), (const, 0x2a, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4baa44 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x38, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x4baa48 | 166 |
| expr_333 | ExprNode | None (ram, 0x4baa78, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4baa4c | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x17, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x4baa50 | 168 |
| expr_337 | ExprNode | None (ram, 0x4baa98, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4baa58 | 169 |
| expr_339 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0x41700000, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x4baa5c | 170 |
| expr_341 | ExprNode | None (ram, 0x4baa68, 1), (register, 0x100, 1) | — | — |
| stmt_342 | StmtNode | store | 0x4baa64 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x38, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4baa64 | 172 |
| expr_345 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4baa64 | 173 |
| expr_347 | ExprNode | (unique, 0x10000382, 8) (unique, 0x10000252, 8), (const, 0x4c0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4baa64 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000382, 8), (const, 0x2a, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4baa70 | 175 |
| expr_351 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x4baa74 | 176 |
| expr_353 | ExprNode | None (ram, 0x4baa98, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4baa80 | 177 |
| expr_355 | ExprNode | (unique, 0x2b00, 1) (const, 0x41900000, 4), (register, 0x5120, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x4baa80 | 178 |
| expr_357 | ExprNode | None (ram, 0x4baa8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_358 | StmtNode | store | 0x4baa88 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x17, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4baa88 | 180 |
| expr_361 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4baa88 | 181 |
| expr_363 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000262, 8), (const, 0x4c0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4baa88 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000392, 8), (const, 0x2a, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4baa94 | 183 |
| expr_367 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4baa98 | 184 |
| expr_369 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_370 | StmtNode | assignment | 0x4baa98 | 185 |
| expr_371 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_372 | StmtNode | call | 0x4baaa8 | 186 |
| expr_373 | ExprNode | None (ram, 0x4bde78, 8), (unique, 0x1000060a, 8), (register, 0x5100, 4), (reg... | — | — |
| stmt_374 | StmtNode | assignment | 0x4baaa8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000060a, 8) (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | call | 0x4baab0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_378 | StmtNode | call | 0x4baabc | 189 |
| expr_379 | ExprNode | None (ram, 0x4bdc08, 8), (unique, 0x10000612, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4baabc | 190 |
| expr_381 | ExprNode | (unique, 0x10000612, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | call | 0x4baac4 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_384 | StmtNode | call | 0x4baae0 | 192 |
| expr_385 | ExprNode | None (ram, 0x4beae8, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | return | 0x4baae0 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ba948 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4ba948 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4ba94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4ba94c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ba94c | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ba94c | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ba94c | (unique, 0x10000492, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ba94c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000492, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4ba950 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ba950 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4ba950 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ba950 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4ba950 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a2, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4ba958 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x4ba95c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4ba960 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4ba960 | (unique, 0x3b500, 8) = phi((unique, 0x100005c2, 8), (unique, 0x100005ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005c2, 8), (unique, 0x100005ca, 8) | inferred |
| 17 | 0x4ba960 | (unique, 0x100005c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c2, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4ba960 | (unique, 0x100005ca, 8) = copy((unique, 0x100005d2, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100005d2, 8) | inferred |
| 19 | 0x4ba960 | (unique, 0x100005d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d2, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4ba964 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 21 | 0x4ba964 | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4ba964 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ba964 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ba968 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x4ba96c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x4ba96c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 27 | 0x4ba970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4ba970 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4ba970 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4ba970 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4ba970 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4ba970 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4ba974 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4ba978 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4ba97c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4ba97c | (unique, 0x3b500, 8) = phi((unique, 0x100005b2, 8), (unique, 0x100005ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b2, 8), (unique, 0x100005ba, 8) | inferred |
| 37 | 0x4ba97c | (unique, 0x100005b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005b2, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4ba97c | (unique, 0x100005ba, 8) = copy((unique, 0x100005da, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100005da, 8) | inferred |
| 39 | 0x4ba97c | (unique, 0x100005da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005da, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x4ba980 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4ba980 | (unique, 0x10000152, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4ba980 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4ba980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002aa, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4ba984 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4ba98c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x4ba998 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 47 | 0x4ba998 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 48 | 0x4ba99c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4ba99c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4ba99c | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4ba99c | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4ba99c | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4ba99c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c2, 8), (const, 0x18, 8) | inferred |
| 54 | 0x4ba9a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x4ba9a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4ba9ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4ba9ac | (unique, 0x3b500, 8) = phi((unique, 0x100005a2, 8), (unique, 0x100005aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | inferred |
| 58 | 0x4ba9ac | (unique, 0x100005a2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x4ba9ac | (unique, 0x100005aa, 8) = copy((unique, 0x100005e2, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100005e2, 8) | inferred |
| 60 | 0x4ba9ac | (unique, 0x100005e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e2, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x4ba9b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 62 | 0x4ba9b0 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4ba9b0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4ba9b0 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4ba9b4 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x4ba9b8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 67 | 0x4ba9b8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 68 | 0x4ba9bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4ba9bc | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4ba9bc | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4ba9bc | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4ba9bc | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4ba9bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d2, 8), (const, 0x18, 8) | inferred |
| 74 | 0x4ba9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x4ba9c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4ba9cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4ba9cc | (unique, 0x3b500, 8) = phi((unique, 0x10000592, 8), (unique, 0x1000059a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | inferred |
| 78 | 0x4ba9cc | (unique, 0x10000592, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000592, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x4ba9cc | (unique, 0x1000059a, 8) = copy((unique, 0x100005ea, 8)) | (unique, 0x1000059a, 8) | (unique, 0x100005ea, 8) | inferred |
| 80 | 0x4ba9cc | (unique, 0x100005ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ea, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x4ba9d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 82 | 0x4ba9d0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4ba9d0 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4ba9d0 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4ba9d4 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x4ba9d8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 87 | 0x4ba9d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 88 | 0x4ba9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4ba9dc | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4ba9dc | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4ba9dc | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4ba9dc | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4ba9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e2, 8), (const, 0x18, 8) | inferred |
| 94 | 0x4ba9e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 95 | 0x4ba9e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4ba9ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x4ba9ec | (unique, 0x3b500, 8) = phi((unique, 0x10000582, 8), (unique, 0x1000058a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000582, 8), (unique, 0x1000058a, 8) | inferred |
| 98 | 0x4ba9ec | (unique, 0x10000582, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000582, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x4ba9ec | (unique, 0x1000058a, 8) = copy((unique, 0x100005f2, 8)) | (unique, 0x1000058a, 8) | (unique, 0x100005f2, 8) | inferred |
| 100 | 0x4ba9ec | (unique, 0x100005f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f2, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x4ba9f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x4ba9f0 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4ba9f0 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4ba9f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8), (const, 0x4, 8) | inferred |
| 105 | 0x4ba9f4 | (register, 0x5160, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x4ba9f8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 107 | 0x4ba9f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 108 | 0x4ba9fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x4ba9fc | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4ba9fc | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4ba9fc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4ba9fc | (unique, 0x100004f2, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4ba9fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f2, 8), (const, 0x18, 8) | inferred |
| 114 | 0x4baa04 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 115 | 0x4baa08 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4baa0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x4baa0c | (unique, 0x3b500, 8) = phi((unique, 0x10000572, 8), (unique, 0x1000057a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000572, 8), (unique, 0x1000057a, 8) | inferred |
| 118 | 0x4baa0c | (unique, 0x10000572, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000572, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x4baa0c | (unique, 0x1000057a, 8) = copy((unique, 0x100005fa, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100005fa, 8) | inferred |
| 120 | 0x4baa0c | (unique, 0x100005fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fa, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x4baa10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x4baa10 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4baa10 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4baa10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4baa14 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x4baa18 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x4baa1c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 128 | 0x4baa1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x4baa20 | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x4baa24 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 131 | 0x4baa24 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 132 | 0x4baa2c | *((unique, 0x10000602, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000602, 8), (register, 0x5040, 4) | exact |
| 133 | 0x4baa2c | (unique, 0x100001f2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 134 | 0x4baa2c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4baa2c | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4baa2c | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4baa2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000442, 8), (const, 0x20, 8) | inferred |
| 138 | 0x4baa2c | (unique, 0x10000602, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000602, 8) | (unique, 0xc000, 8) | inferred |
| 139 | 0x4baa30 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 140 | 0x4baa30 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 141 | 0x4baa30 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 142 | 0x4baa30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 143 | 0x4baa34 | *((unique, 0x1000033a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (register, 0x5000, 4) | exact |
| 144 | 0x4baa34 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4baa34 | (unique, 0x1000021a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4baa34 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4baa34 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4c0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000020a, 8), (const, 0x4c0, 8) | inferred |
| 148 | 0x4baa34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0x5c, 8) | inferred |
| 149 | 0x4baa38 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 150 | 0x4baa38 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4baa38 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x4c0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000222, 8), (const, 0x4c0, 8) | inferred |
| 152 | 0x4baa38 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x5c, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000352, 8), (const, 0x5c, 8) | inferred |
| 153 | 0x4baa38 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4baa38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050a, 8), (const, 0x4, 8) | inferred |
| 155 | 0x4baa3c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 156 | 0x4baa3c | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4baa3c | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x4c0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000232, 8), (const, 0x4c0, 8) | inferred |
| 158 | 0x4baa3c | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x5c, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000362, 8), (const, 0x5c, 8) | inferred |
| 159 | 0x4baa3c | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4baa3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 161 | 0x4baa40 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x4baa40 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4baa40 | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4c0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000242, 8), (const, 0x4c0, 8) | inferred |
| 164 | 0x4baa40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000372, 8), (const, 0x2a, 8) | inferred |
| 165 | 0x4baa44 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x38, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x38, 1) | inferred |
| 166 | 0x4baa48 | if ((register, 0x108, 1)) goto (ram, 0x4baa78, 1) |  | (ram, 0x4baa78, 1), (register, 0x108, 1) | inferred |
| 167 | 0x4baa4c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x17, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x17, 1) | inferred |
| 168 | 0x4baa50 | if ((register, 0x108, 1)) goto (ram, 0x4baa98, 1) |  | (ram, 0x4baa98, 1), (register, 0x108, 1) | inferred |
| 169 | 0x4baa58 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x41700000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x41700000, 4) | inferred |
| 170 | 0x4baa5c | if ((register, 0x100, 1)) goto (ram, 0x4baa68, 1) |  | (ram, 0x4baa68, 1), (register, 0x100, 1) | inferred |
| 171 | 0x4baa64 | *((unique, 0xbc00, 8)) = (const, 0x38, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x38, 1) | exact |
| 172 | 0x4baa64 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4baa64 | (unique, 0x10000382, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x4c0, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000252, 8), (const, 0x4c0, 8) | inferred |
| 174 | 0x4baa64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000382, 8), (const, 0x2a, 8) | inferred |
| 175 | 0x4baa70 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 176 | 0x4baa74 | branch((ram, 0x4baa98, 1)) |  | (ram, 0x4baa98, 1) | inferred |
| 177 | 0x4baa80 | (unique, 0x2b00, 1) = float_less((const, 0x41900000, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x41900000, 4), (register, 0x5120, 4) | inferred |
| 178 | 0x4baa80 | if ((unique, 0x2b00, 1)) goto (ram, 0x4baa8c, 1) |  | (ram, 0x4baa8c, 1), (unique, 0x2b00, 1) | inferred |
| 179 | 0x4baa88 | *((unique, 0xbc00, 8)) = (const, 0x17, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x17, 1) | exact |
| 180 | 0x4baa88 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4baa88 | (unique, 0x10000392, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x4c0, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000262, 8), (const, 0x4c0, 8) | inferred |
| 182 | 0x4baa88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000392, 8), (const, 0x2a, 8) | inferred |
| 183 | 0x4baa94 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 184 | 0x4baa98 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 185 | 0x4baa98 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 186 | 0x4baaa8 | (ram, 0x4bde78, 8)((unique, 0x1000060a, 8), (register, 0x5100, 4), (register, 0x5120, 4), (const, 0x0, 1)) |  | (ram, 0x4bde78, 8), (unique, 0x1000060a, 8), (register, 0x5100, 4),... | inferred |
| 187 | 0x4baaa8 | (unique, 0x1000060a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8) | inferred |
| 188 | 0x4baab0 | (register, 0x4000, 8) = (ram, 0x3297d0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | inferred |
| 189 | 0x4baabc | (ram, 0x4bdc08, 8)((unique, 0x10000612, 8), (register, 0x4000, 8)) |  | (ram, 0x4bdc08, 8), (unique, 0x10000612, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x4baabc | (unique, 0x10000612, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000612, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 191 | 0x4baac4 | (register, 0x4000, 8) = (ram, 0x3297d0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | inferred |
| 192 | 0x4baae0 | (ram, 0x4beae8, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x4beae8, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x4baae0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba92c\n0x4ba960"]
    BB1["Block 1\n0x4ba960\n0x4ba960"]
    BB2["Block 2\n0x4ba960\n0x4ba97c"]
    BB3["Block 3\n0x4ba97c\n0x4ba97c"]
    BB4["Block 4\n0x4ba97c\n0x4ba9ac"]
    BB5["Block 5\n0x4ba9ac\n0x4ba9ac"]
    BB6["Block 6\n0x4ba9ac\n0x4ba9cc"]
    BB7["Block 7\n0x4ba9cc\n0x4ba9cc"]
    BB8["Block 8\n0x4ba9cc\n0x4ba9ec"]
    BB9["Block 9\n0x4ba9ec\n0x4ba9ec"]
    BB10["Block 10\n0x4ba9ec\n0x4baa0c"]
    BB11["Block 11\n0x4baa0c\n0x4baa0c"]
    BB12["Block 12\n0x4baa0c\n0x4baa48"]
    BB13["Block 13\n0x4baa78\n0x4baa80"]
    BB14["Block 14\n0x4baa84\n0x4baa88"]
    BB15["Block 15\n0x4baa8c\n0x4baa94"]
    BB16["Block 16\n0x4baa4c\n0x4baa50"]
    BB17["Block 17\n0x4baa54\n0x4baa5c"]
    BB18["Block 18\n0x4baa60\n0x4baa64"]
    BB19["Block 19\n0x4baa68\n0x4baa74"]
    BB20["Block 20\n0x4baa98\n0x4baae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba92c | 0x4ba960 | 0 | 2 |
| 1 | 0x4ba960 | 0x4ba960 | 1 | 1 |
| 2 | 0x4ba960 | 0x4ba97c | 2 | 2 |
| 3 | 0x4ba97c | 0x4ba97c | 1 | 1 |
| 4 | 0x4ba97c | 0x4ba9ac | 2 | 2 |
| 5 | 0x4ba9ac | 0x4ba9ac | 1 | 1 |
| 6 | 0x4ba9ac | 0x4ba9cc | 2 | 2 |
| 7 | 0x4ba9cc | 0x4ba9cc | 1 | 1 |
| 8 | 0x4ba9cc | 0x4ba9ec | 2 | 2 |
| 9 | 0x4ba9ec | 0x4ba9ec | 1 | 1 |
| 10 | 0x4ba9ec | 0x4baa0c | 2 | 2 |
| 11 | 0x4baa0c | 0x4baa0c | 1 | 1 |
| 12 | 0x4baa0c | 0x4baa48 | 2 | 2 |
| 13 | 0x4baa78 | 0x4baa80 | 1 | 2 |
| 14 | 0x4baa84 | 0x4baa88 | 1 | 1 |
| 15 | 0x4baa8c | 0x4baa94 | 2 | 1 |
| 16 | 0x4baa4c | 0x4baa50 | 1 | 2 |
| 17 | 0x4baa54 | 0x4baa5c | 1 | 2 |
| 18 | 0x4baa60 | 0x4baa64 | 1 | 1 |
| 19 | 0x4baa68 | 0x4baa74 | 2 | 1 |
| 20 | 0x4baa98 | 0x4baae0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba92c\n0x4baa4b"]
    BB1["Block 1\n0x4baa4c\n0x4baa53"]
    BB2["Block 2\n0x4baa54\n0x4baa5f"]
    BB3["Block 3\n0x4baa60\n0x4baa67"]
    BB4["Block 4\n0x4baa68\n0x4baa77"]
    BB5["Block 5\n0x4baa78\n0x4baa83"]
    BB6["Block 6\n0x4baa84\n0x4baa8b"]
    BB7["Block 7\n0x4baa8c\n0x4baa97"]
    BB8["Block 8\n0x4baa98\n0x4baae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba92c | 0x4baa4b | 72 |
| 1 | 0x4baa4c | 0x4baa53 | 2 |
| 2 | 0x4baa54 | 0x4baa5f | 3 |
| 3 | 0x4baa60 | 0x4baa67 | 2 |
| 4 | 0x4baa68 | 0x4baa77 | 4 |
| 5 | 0x4baa78 | 0x4baa83 | 3 |
| 6 | 0x4baa84 | 0x4baa8b | 2 |
| 7 | 0x4baa8c | 0x4baa97 | 3 |
| 8 | 0x4baa98 | 0x4baae3 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 12 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0x10000602, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0x1000033a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4bde78, 8) |
| call_arg | callee: (ram, 0x3297d0, 8) |
| call_arg | callee: (ram, 0x4bdc08, 8) |
| call_arg | callee: (ram, 0x3297d0, 8) |
| call_arg | callee: (ram, 0x4beae8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAIHeliToAttackPlayer["GetAIHeliToAttackPlayer"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> GetAIHeliToAttackPlayer
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    GetATanOfXY_callee["GetATanOfXY"]
    GetAIHeliToAttackPlayer -->|"call"| GetATanOfXY_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    GetAIHeliToAttackPlayer -->|"call"| FlyAIHeliInCertainDirection_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerEntity_callee
    TestWhetherToFirePlaneGuns_callee["TestWhetherToFirePlaneGuns"]
    GetAIHeliToAttackPlayer -->|"call"| TestWhetherToFirePlaneGuns_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    GetAIHeliToAttackPlayer -->|"call"| FindPlayerEntity_callee
    FireHeliRocketsAtTarget_callee["FireHeliRocketsAtTarget"]
    GetAIHeliToAttackPlayer -->|"call"| FireHeliRocketsAtTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba948` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba96c` | No | Yes | FindPlayerCoors |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba98c` | No | Yes | GetATanOfXY |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba998` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba9b8` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba9d8` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba9f8` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4baa24` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4baa30` | No | Yes | FindPlayerCoors |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4baaa8` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x4baab0` | No | Yes | FindPlayerEntity |
| `TestWhetherToFirePlaneGuns` | `CCarCtrl` | `0x4bdc08` | `0x4baabc` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x4baac4` | No | Yes | FindPlayerEntity |
| `FireHeliRocketsAtTarget` | `CCarCtrl` | `0x4beae8` | `0x4baae0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714d0` | — | — | INDIRECTION | No | Yes |
| `0x8b3188` | — | — | DATA | No | Yes |
| `0x4b68ec` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | WRITE | Yes | Yes |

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

