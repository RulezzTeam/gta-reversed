# Function: `GetAIPlaneToAttackPlayer`

> **Qualified Name:** `CCarCtrl::GetAIPlaneToAttackPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba72c` |
| **Signature** | `void GetAIPlaneToAttackPlayer(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4ba72c` .. `0x4ba82f` |

## Function Metadata

**Comment:**

carctrl.cpp:10848
DWARF DIE: 4fea3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba72c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GetAIPlaneToAttackPlayer(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIPlaneInCertainDirection @ 0x4bd3f8 | CCarCtrl
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: TriggerDogFightMoves @ 0x4bda1c | CCarCtrl
 * CALLEE: TestWhetherToFirePlaneGuns @ 0x4bdc08 | CCarCtrl
 * CALLEE: PossiblyFireHSMissile @ 0x4bdd08 | CCarCtrl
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
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10848
   DWARF DIE: 4fea3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::GetAIPlaneToAttackPlayer(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  eVehicleAppearance eVar2;
  CVector *pCVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  
                    /* Unresolved local var: CPlane * pPlane@[???]
                       Unresolved local var: CVector AimForCoors@[???] */
  CVar8 = FindPlayerCoors(-1);
  pCVar3 = FindPlayerSpeed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  pCVar1 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar7 = (pCVar3->super_RwV3d).z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar6 = CGeneral::GetATanOfXY
                    ((CVar8.super_RwV3d.x + (pCVar3->super_RwV3d).x * 50.0) -
                     (pCVar1->m_translate).super_RwV3d.x,
                     (CVar8.super_RwV3d.y + (pCVar3->super_RwV3d).y * 50.0) -
                     (pCVar1->m_translate).super_RwV3d.y);
  pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy = (uint32)fVar6;
  *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject =
       CVar8.super_RwV3d.z + fVar7 * 50.0;
  FlyAIPlaneInCertainDirection((CPlane *)pVeh);
  pCVar4 = FindPlayerVehicle(-1,false);
  if (pCVar4 != (CVehicle *)0x0) {
    pCVar4 = FindPlayerVehicle(-1,false);
    eVar2 = CVehicle::GetVehicleAppearance(pCVar4);
    if (eVar2 == APR_PLANE) {
      pCVar4 = FindPlayerVehicle(-1,false);
      TriggerDogFightMoves(&pVeh->super_CVehicle,pCVar4);
    }
  }
  pCVar4 = FindPlayerVehicle(-1,false);
  TestWhetherToFirePlaneGuns(&pVeh->super_CVehicle,(CEntity *)pCVar4);
  pCVar4 = FindPlayerVehicle(-1,false);
  PossiblyFireHSMissile(&pVeh->super_CVehicle,(CEntity *)pCVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ba748` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4ba748` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4ba748` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4ba748` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4ba75c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4ba760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4ba760` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ba760` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ba760` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ba760` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ba760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ba76c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ba76c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ba76c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ba76c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ba76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ba770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ba774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4ba778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 19 | `0x4ba778` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x4ba778` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ba778` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ba778` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ba778` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ba77c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4ba77c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024c, 8), (unique, 0x10000254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4ba77c` | **COPY** | `(unique, 0x1000024c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x4ba77c` | **COPY** | `(unique, 0x10000254, 8)` | `(unique, 0x1000025c, 8)` | Direct copy/assignment of a value |
| 28 | `0x4ba77c` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x4ba780` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 30 | `0x4ba780` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x4ba780` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ba780` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ba780` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ba780` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ba780` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ba780` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ba784` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4ba784` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ba784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ba788` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 41 | `0x4ba788` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x4ba78c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 43 | `0x4ba78c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x4ba790` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 45 | `0x4ba794` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 46 | `0x4ba798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 47 | `0x4ba798` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4ba79c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 49 | `0x4ba7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000264, 4)` | Store value to memory address |
| 50 | `0x4ba7a4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4ba7a4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ba7a4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ba7a4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ba7a4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100001dc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ba7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4ba7a4` | **CAST** | `(unique, 0x10000264, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 57 | `0x4ba7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x5100, 4)` | Store value to memory address |
| 58 | `0x4ba7a8` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4ba7a8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ba7a8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ba7a8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4ba7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ba7a8` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 64 | `0x4ba7ac` | **CALL** | `` | `(ram, 0x4bd3f8, 8), (unique, 0x10000270, 8)` | Direct function call |
| 65 | `0x4ba7ac` | **CAST** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x4ba7b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 67 | `0x4ba7bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4ba7bc` | **CBRANCH** | `` | `(ram, 0x4ba7f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4ba7c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 70 | `0x4ba7cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x4ba7d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 72 | `0x4ba7d4` | **CBRANCH** | `` | `(ram, 0x4ba7f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4ba7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 74 | `0x4ba7ec` | **CALL** | `` | `(ram, 0x4bda1c, 8), (unique, 0x10000278, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x4ba7ec` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ba7f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 77 | `0x4ba804` | **CALL** | `` | `(ram, 0x4bdc08, 8), (unique, 0x10000280, 8), (unique, 0x10000288, 8)` | Direct function call |
| 78 | `0x4ba804` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ba804` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x4ba810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 81 | `0x4ba82c` | **CALL** | `` | `(ram, 0x4bdd08, 8), (unique, 0x10000290, 8), (unique, 0x10000298, 8)` | Direct function call |
| 82 | `0x4ba82c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x4ba82c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x4ba82c` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 24 | 236 | 212 |
| pVeh | (register, 0x4000, 8) | ? | — | 1100 | 1162 | 62 |
| fVar7 | (register, 0x5040, 4) | ? | — | 99 | 118 | 19 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 133 | 134 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 140 | 142 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 159 | 163 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 168 | 1161 | 993 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 177 | 1163 | 986 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 36 | 1111 | 1075 |
| fVar6 | (register, 0x5000, 4) | ? | — | 121 | 1156 | 1035 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 38 | 1104 | 1066 |
| eVar2 | (register, 0x4000, 4) | ? | — | 142 | 148 | 6 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 247 | 1109 | 862 |
| pCVar1 | (unique, 0x1000024c, 8) | ? | — | 247 | 1153 | 906 |
| pCVar1 | (unique, 0x10000254, 8) | ? | — | 247 | 1154 | 907 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba77c | PTRSUB@0x4ba780, PTRSUB@0x4ba780 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba72c | — |
| block_1 | BlockNode | B1 | 0x4ba77c | — |
| block_2 | BlockNode | B2 | 0x4ba77c | — |
| block_3 | BlockNode | B3 | 0x4ba7c0 | — |
| block_4 | BlockNode | B4 | 0x4ba7d8 | — |
| block_5 | BlockNode | B5 | 0x4ba7f0 | — |
| stmt_0 | StmtNode | call | 0x4ba748 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ba748 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ba748 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ba748 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4ba75c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4ba760 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba760 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ba760 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ba760 | 8 |
| expr_17 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba760 | 9 |
| expr_19 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ba760 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fc, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ba76c | 11 |
| expr_23 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba76c | 12 |
| expr_25 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba76c | 13 |
| expr_27 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba76c | 14 |
| expr_29 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ba76c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ba770 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba774 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4ba778 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4ba778 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ba778 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ba778 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ba778 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ba778 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4ba77c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ba77c | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ba77c | 26 |
| expr_53 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ba77c | 27 |
| expr_55 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba77c | 28 |
| expr_57 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4ba780 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4ba780 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ba780 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba780 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ba780 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ba780 | 34 |
| expr_69 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ba780 | 35 |
| expr_71 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba780 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4ba784 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba784 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ba784 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ba788 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ba788 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ba78c | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ba78c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba790 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ba794 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ba798 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ba798 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4ba79c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | store | 0x4ba7a4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000264, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba7a4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_102 | StmtNode | assignment | 0x4ba7a4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ba7a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ba7a4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ba7a4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100001dc, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ba7a4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ba7a4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000264, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | store | 0x4ba7a8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x5100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ba7a8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_118 | StmtNode | assignment | 0x4ba7a8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ba7a8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ba7a8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ba7a8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ba7a8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | call | 0x4ba7ac | 64 |
| expr_129 | ExprNode | None (ram, 0x4bd3f8, 8), (unique, 0x10000270, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ba7ac | 65 |
| expr_131 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4ba7b8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4ba7bc | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4ba7bc | 68 |
| expr_137 | ExprNode | None (ram, 0x4ba7f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x4ba7c8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_140 | StmtNode | call | 0x4ba7cc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ba7d0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4ba7d4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4ba7f0, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4ba7e0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_148 | StmtNode | call | 0x4ba7ec | 74 |
| expr_149 | ExprNode | None (ram, 0x4bda1c, 8), (unique, 0x10000278, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ba7ec | 75 |
| expr_151 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4ba7f8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_154 | StmtNode | call | 0x4ba804 | 77 |
| expr_155 | ExprNode | None (ram, 0x4bdc08, 8), (unique, 0x10000280, 8), (unique, 0x10000288, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ba804 | 78 |
| expr_157 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ba804 | 79 |
| expr_159 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4ba810 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_162 | StmtNode | call | 0x4ba82c | 81 |
| expr_163 | ExprNode | None (ram, 0x4bdd08, 8), (unique, 0x10000290, 8), (unique, 0x10000298, 8) | — | — |
| stmt_164 | StmtNode | return | 0x4ba82c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ba82c | 83 |
| expr_167 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ba82c | 84 |
| expr_169 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ba748 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4ba748 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4ba748 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4ba748 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4ba75c | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4ba760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4ba760 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ba760 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ba760 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ba760 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4ba760 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fc, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4ba76c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4ba76c | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ba76c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4ba76c | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4ba76c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4ba770 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x4ba774 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4ba778 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 19 | 0x4ba778 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x4ba778 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4ba778 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4ba778 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ba778 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4ba77c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4ba77c | (unique, 0x3b500, 8) = phi((unique, 0x1000024c, 8), (unique, 0x10000254, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | inferred |
| 26 | 0x4ba77c | (unique, 0x1000024c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024c, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4ba77c | (unique, 0x10000254, 8) = copy((unique, 0x1000025c, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000025c, 8) | inferred |
| 28 | 0x4ba77c | (unique, 0x1000025c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025c, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x4ba780 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 30 | 0x4ba780 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x4ba780 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4ba780 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4ba780 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4ba780 | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4ba780 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4ba780 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4ba784 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4ba784 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4ba784 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4ba788 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 41 | 0x4ba788 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x4ba78c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 43 | 0x4ba78c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x4ba790 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 45 | 0x4ba794 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x4ba798 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 47 | 0x4ba798 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4ba79c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x4ba7a4 | *((unique, 0xc000, 8)) = (unique, 0x10000264, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000264, 4) | exact |
| 50 | 0x4ba7a4 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 51 | 0x4ba7a4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4ba7a4 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4ba7a4 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4ba7a4 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x28, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100001dc, 8), (const, 0x28, 8) | inferred |
| 55 | 0x4ba7a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4ba7a4 | (unique, 0x10000264, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000264, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x4ba7a8 | *((unique, 0x10000268, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x5100, 4) | exact |
| 58 | 0x4ba7a8 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 59 | 0x4ba7a8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4ba7a8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4ba7a8 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4ba7a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x20, 8) | inferred |
| 63 | 0x4ba7a8 | (unique, 0x10000268, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8) | inferred |
| 64 | 0x4ba7ac | (ram, 0x4bd3f8, 8)((unique, 0x10000270, 8)) |  | (ram, 0x4bd3f8, 8), (unique, 0x10000270, 8) | inferred |
| 65 | 0x4ba7ac | (unique, 0x10000270, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x4ba7b8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 67 | 0x4ba7bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4ba7bc | if ((unique, 0x31600, 1)) goto (ram, 0x4ba7f0, 1) |  | (ram, 0x4ba7f0, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x4ba7c8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 70 | 0x4ba7cc | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x4ba7d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 72 | 0x4ba7d4 | if ((register, 0x108, 1)) goto (ram, 0x4ba7f0, 1) |  | (ram, 0x4ba7f0, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4ba7e0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 74 | 0x4ba7ec | (ram, 0x4bda1c, 8)((unique, 0x10000278, 8), (register, 0x4000, 8)) |  | (ram, 0x4bda1c, 8), (unique, 0x10000278, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x4ba7ec | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x4ba7f8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 77 | 0x4ba804 | (ram, 0x4bdc08, 8)((unique, 0x10000280, 8), (unique, 0x10000288, 8)) |  | (ram, 0x4bdc08, 8), (unique, 0x10000280, 8), (unique, 0x10000288, 8) | inferred |
| 78 | 0x4ba804 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x4ba804 | (unique, 0x10000288, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x4ba810 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 81 | 0x4ba82c | (ram, 0x4bdd08, 8)((unique, 0x10000290, 8), (unique, 0x10000298, 8)) |  | (ram, 0x4bdd08, 8), (unique, 0x10000290, 8), (unique, 0x10000298, 8) | inferred |
| 82 | 0x4ba82c | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x4ba82c | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x4ba82c | (unique, 0x10000298, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba72c\n0x4ba77c"]
    BB1["Block 1\n0x4ba77c\n0x4ba77c"]
    BB2["Block 2\n0x4ba77c\n0x4ba7bc"]
    BB3["Block 3\n0x4ba7c0\n0x4ba7d4"]
    BB4["Block 4\n0x4ba7d8\n0x4ba7ec"]
    BB5["Block 5\n0x4ba7f0\n0x4ba82c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba72c | 0x4ba77c | 0 | 2 |
| 1 | 0x4ba77c | 0x4ba77c | 1 | 1 |
| 2 | 0x4ba77c | 0x4ba7bc | 2 | 2 |
| 3 | 0x4ba7c0 | 0x4ba7d4 | 1 | 2 |
| 4 | 0x4ba7d8 | 0x4ba7ec | 1 | 1 |
| 5 | 0x4ba7f0 | 0x4ba82c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba72c\n0x4ba7bf"]
    BB1["Block 1\n0x4ba7c0\n0x4ba7d7"]
    BB2["Block 2\n0x4ba7d8\n0x4ba7ef"]
    BB3["Block 3\n0x4ba7f0\n0x4ba82f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba72c | 0x4ba7bf | 37 |
| 1 | 0x4ba7c0 | 0x4ba7d7 | 6 |
| 2 | 0x4ba7d8 | 0x4ba7ef | 6 |
| 3 | 0x4ba7f0 | 0x4ba82f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| call_arg | callee: (ram, 0x4bd3f8, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x4bda1c, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x4bdc08, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x4bdd08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAIPlaneToAttackPlayer["GetAIPlaneToAttackPlayer"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> GetAIPlaneToAttackPlayer
    FindPlayerCoors_callee["FindPlayerCoors"]
    GetAIPlaneToAttackPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    GetAIPlaneToAttackPlayer -->|"call"| FindPlayerSpeed_callee
    GetATanOfXY_callee["GetATanOfXY"]
    GetAIPlaneToAttackPlayer -->|"call"| GetATanOfXY_callee
    FlyAIPlaneInCertainDirection_callee["FlyAIPlaneInCertainDirection"]
    GetAIPlaneToAttackPlayer -->|"call"| FlyAIPlaneInCertainDirection_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAIPlaneToAttackPlayer -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAIPlaneToAttackPlayer -->|"call"| FindPlayerVehicle_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    GetAIPlaneToAttackPlayer -->|"call"| GetVehicleAppearance_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAIPlaneToAttackPlayer -->|"call"| FindPlayerVehicle_callee
    TriggerDogFightMoves_callee["TriggerDogFightMoves"]
    GetAIPlaneToAttackPlayer -->|"call"| TriggerDogFightMoves_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAIPlaneToAttackPlayer -->|"call"| FindPlayerVehicle_callee
    TestWhetherToFirePlaneGuns_callee["TestWhetherToFirePlaneGuns"]
    GetAIPlaneToAttackPlayer -->|"call"| TestWhetherToFirePlaneGuns_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAIPlaneToAttackPlayer -->|"call"| FindPlayerVehicle_callee
    PossiblyFireHSMissile_callee["PossiblyFireHSMissile"]
    GetAIPlaneToAttackPlayer -->|"call"| PossiblyFireHSMissile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba748` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4ba75c` | No | Yes | FindPlayerSpeed |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba79c` | No | Yes | GetATanOfXY |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` | `0x4ba7ac` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ba7b8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ba7c8` | No | Yes | FindPlayerVehicle |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x4ba7cc` | No | Yes | GetVehicleAppearance |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ba7e0` | No | Yes | FindPlayerVehicle |
| `TriggerDogFightMoves` | `CCarCtrl` | `0x4bda1c` | `0x4ba7ec` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ba7f8` | No | Yes | FindPlayerVehicle |
| `TestWhetherToFirePlaneGuns` | `CCarCtrl` | `0x4bdc08` | `0x4ba804` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ba810` | No | Yes | FindPlayerVehicle |
| `PossiblyFireHSMissile` | `CCarCtrl` | `0x4bdd08` | `0x4ba82c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714a8` | — | — | INDIRECTION | No | Yes |
| `0x8b30f8` | — | — | DATA | No | Yes |
| `0x4b6918` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | WRITE | Yes | Yes |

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

