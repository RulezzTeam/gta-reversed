# Function: `SetPlayerWantedLevelForForbiddenTerritories`

> **Qualified Name:** `CGameLogic::SetPlayerWantedLevelForForbiddenTerritories`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce724` |
| **Signature** | `void SetPlayerWantedLevelForForbiddenTerritories(bool bAlways)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x4ce724` .. `0x4ce91f` |

## Function Metadata

**Comment:**

gamelogic.cpp:2047
DWARF DIE: 55d586
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ce724
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void SetPlayerWantedLevelForForbiddenTerritories(bool bAlways)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: Test2DLineAgainst2DLine @ 0x322600 | CCollision
 * CALLEE: SetWantedLevel @ 0x32c4a0 | CPlayerPed
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * TYPE: bool | bool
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 * TYPE: byte | byte
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:2047
   DWARF DIE: 55d586
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::SetPlayerWantedLevelForForbiddenTerritories(bool bAlways)

{
  long lVar1;
  bool bVar2;
  CPlayerPed *pCVar3;
  CTaskSimpleSwim *pCVar4;
  CWanted *pCVar5;
  byte bVar6;
  RwReal *pRVar7;
  long lVar8;
  float fVar9;
  CVector CVar10;
  
  if (((bAlways) || ((CTimer::m_FrameCounter & 0x1f) == 0x12)) &&
     (CVar10 = FindPlayerCoors(-1), CVar10.super_RwV3d.z <= 950.0)) {
    pCVar3 = FindPlayerPed(-1);
    pCVar4 = CPedIntelligence::GetTaskSwim((pCVar3->super_CPed).m_pPedIntelligence);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((pCVar4 == (CTaskSimpleSwim *)0x0) &&
       (pCVar3 = FindPlayerPed(-1),
       (int)((pCVar3->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 4)) {
      fVar9 = CStats::GetStatValue(0xb5);
      if (fVar9 <= 1.0) {
        CVar10 = FindPlayerCoors(-1);
        bVar6 = 0;
        pRVar7 = &AreaLasVegas[0].super_RwV3d.y;
        lVar8 = 1;
        do {
                    /* Begin: inline bool IsPointWithinLineArea(CVector * pPointArray, Int32
                       NumPoints, CVector TestPoint)
                       Unresolved local var: Int32 NumTimesLineCrossed@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: Int32 C@[???] */
          lVar1 = 0;
          if (lVar8 != 10) {
            lVar1 = lVar8;
          }
          bVar2 = CCollision::Test2DLineAgainst2DLine
                            (CVar10.super_RwV3d.x,CVar10.super_RwV3d.y,1e+06,0.0,
                             ((RwV3d *)(pRVar7 + -1))->x,*pRVar7,
                             AreaLasVegas[lVar1].super_RwV3d.x - ((RwV3d *)(pRVar7 + -1))->x,
                             AreaLasVegas[lVar1].super_RwV3d.y - *pRVar7);
          lVar8 = lVar8 + 1;
          bVar6 = bVar6 + bVar2;
          pRVar7 = pRVar7 + 3;
        } while (lVar8 != 0xb);
        if ((bVar6 & 1) != 0) {
          pCVar3 = FindPlayerPed(-1);
          CPlayerPed::SetWantedLevel(pCVar3,4);
          if (bAlways) {
            pCVar5 = FindPlayerWanted(-1);
            pCVar5->m_LastTimeWantedLevelChanged = 0;
          }
        }
      }
      fVar9 = CStats::GetStatValue(0xb5);
      if (fVar9 <= 0.0) {
        CVar10 = FindPlayerCoors(-1);
        bVar6 = 0;
        pRVar7 = &AreaSanFran[0].super_RwV3d.y;
        lVar8 = 1;
        do {
                    /* Begin: inline bool IsPointWithinLineArea(CVector * pPointArray, Int32
                       NumPoints, CVector TestPoint)
                       Unresolved local var: Int32 NumTimesLineCrossed@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: Int32 C@[???] */
          lVar1 = 0;
          if (lVar8 != 9) {
            lVar1 = lVar8;
          }
          bVar2 = CCollision::Test2DLineAgainst2DLine
                            (CVar10.super_RwV3d.x,CVar10.super_RwV3d.y,1e+06,0.0,
                             ((RwV3d *)(pRVar7 + -1))->x,*pRVar7,
                             AreaSanFran[lVar1].super_RwV3d.x - ((RwV3d *)(pRVar7 + -1))->x,
                             AreaSanFran[lVar1].super_RwV3d.y - *pRVar7);
          lVar8 = lVar8 + 1;
          bVar6 = bVar6 + bVar2;
          pRVar7 = pRVar7 + 3;
        } while (lVar8 != 10);
        if ((bVar6 & 1) != 0) {
          pCVar3 = FindPlayerPed(-1);
          CPlayerPed::SetWantedLevel(pCVar3,4);
          if (bAlways) {
            pCVar5 = FindPlayerWanted(-1);
            pCVar5->m_LastTimeWantedLevelChanged = 0;
          }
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
| 0 | `0x4ce744` | **CBRANCH** | `` | `(ram, 0x4ce760, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4ce754` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2 | `0x4ce758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 3 | `0x4ce75c` | **CBRANCH** | `` | `(ram, 0x4ce904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4ce764` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4ce764` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4ce764` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ce774` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x446d8000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x4ce774` | **CBRANCH** | `` | `(ram, 0x4ce904, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ce77c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x4ce77c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ce780` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4ce780` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ce780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ce784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x4ce784` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ce788` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x4ce788` | **CBRANCH** | `` | `(ram, 0x4ce904, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4ce790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4ce790` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ce794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4ce794` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ce794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ce798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 24 | `0x4ce798` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ce79c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x4ce79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ce7a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100002a7, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 28 | `0x4ce7a4` | **CBRANCH** | `` | `(ram, 0x4ce904, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4ce7a4` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x4ce7ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 31 | `0x4ce7ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ce7b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 33 | `0x4ce7b8` | **CBRANCH** | `` | `(ram, 0x4ce858, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4ce7c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 35 | `0x4ce7c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x4ce7c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4ce7c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ce7dc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x4ce7e0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xa82490, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ce7e0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ce7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ce7e4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 43 | `0x4ce7ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4ce7ec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4ce7ec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4ce7ec` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4ce7ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4ce7f0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x4ce7f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4ce7f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000297, 8), (unique, 0x1000029f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4ce7f0` | **COPY** | `(unique, 0x10000297, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 52 | `0x4ce7f0` | **COPY** | `(unique, 0x1000029f, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 53 | `0x4ce7f4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xa82490, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ce7f4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000137, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4ce7f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 56 | `0x4ce7f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 57 | `0x4ce7f8` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4ce7f8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ce7f8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 60 | `0x4ce7fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 61 | `0x4ce7fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x4ce7fc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xa82490, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ce7fc` | **PTRADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000147, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4ce7fc` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ce7fc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4ce7fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4ce7fc` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4ce808` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 69 | `0x4ce80c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 70 | `0x4ce818` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 71 | `0x4ce818` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ce820` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x4ce824` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | Integer addition |
| 74 | `0x4ce828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4ce82c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4ce830` | **CBRANCH** | `` | `(ram, 0x4ce7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4ce834` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x4ce834` | **CBRANCH** | `` | `(ram, 0x4ce858, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4ce834` | **INT_AND** | `(unique, 0x30a00, 1)` | `(unique, 0x23d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x4ce83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 81 | `0x4ce83c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ce844` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 83 | `0x4ce844` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ce848` | **CBRANCH** | `` | `(ram, 0x4ce858, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4ce850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 86 | `0x4ce850` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ce854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x4ce854` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ce854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ce858` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4ce85c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 92 | `0x4ce85c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4ce864` | **CBRANCH** | `` | `(ram, 0x4ce904, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4ce864` | **FLOAT_LESSEQUAL** | `(unique, 0x10000105, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 95 | `0x4ce86c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 96 | `0x4ce86c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x4ce86c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x4ce86c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ce888` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x4ce88c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xa82420, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4ce88c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4ce88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4ce890` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 104 | `0x4ce898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4ce898` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4ce898` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4ce898` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4ce898` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4ce89c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x4ce89c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4ce89c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000287, 8), (unique, 0x1000028f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4ce89c` | **COPY** | `(unique, 0x10000287, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 113 | `0x4ce89c` | **COPY** | `(unique, 0x1000028f, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 114 | `0x4ce8a0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xa82420, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4ce8a0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000117, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4ce8a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 117 | `0x4ce8a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 118 | `0x4ce8a4` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4ce8a4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4ce8a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 121 | `0x4ce8a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 122 | `0x4ce8a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x4ce8a8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xa82420, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4ce8a8` | **PTRADD** | `(unique, 0x10000207, 8)` | `(unique, 0x10000127, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4ce8a8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4ce8a8` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4ce8a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4ce8a8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4ce8b4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 130 | `0x4ce8b8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 131 | `0x4ce8c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 132 | `0x4ce8c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ce8cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x4ce8d0` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | Integer addition |
| 135 | `0x4ce8d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 136 | `0x4ce8d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4ce8dc` | **CBRANCH** | `` | `(ram, 0x4ce898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4ce8e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x4ce8e0` | **CBRANCH** | `` | `(ram, 0x4ce904, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4ce8e0` | **INT_AND** | `(unique, 0x30a00, 1)` | `(unique, 0x23d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 141 | `0x4ce8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 142 | `0x4ce8e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ce8f0` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 144 | `0x4ce8f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ce8f4` | **CBRANCH** | `` | `(ram, 0x4ce904, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4ce8fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 147 | `0x4ce8fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ce900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x4ce900` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ce900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4ce904` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4ce91c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x4ce91c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAlways | (register, 0x4000, 1) | ? | — | 42 | 483 | 441 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 65 | 567 | 502 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 148 | 574 | 426 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 330 | 578 | 248 |
| fVar9 | (register, 0x5000, 4) | ? | — | 124 | 144 | 20 |
| fVar9 | (register, 0x5000, 4) | ? | — | 310 | 2121 | 1811 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 256 | 1007 | 751 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 438 | 1005 | 567 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 188 | 2441 | 2253 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 179 | 1007 | 828 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 370 | 2439 | 2069 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 361 | 1005 | 644 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1003 | 2428 | 1425 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1003 | 2410 | 1407 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1001 | 2432 | 1431 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1001 | 2417 | 1416 |
| pRVar7 | (register, 0x40b0, 8) | ? | — | 207 | 2410 | 2203 |
| pRVar7 | (register, 0x40b0, 8) | ? | — | 389 | 2417 | 2028 |
| bVar6 | (unique, 0x23d00, 1) | ? | — | 2353 | 2355 | 2 |
| bVar6 | (unique, 0x23d00, 1) | ? | — | 2363 | 2365 | 2 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 2353 | 2355 | 2 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 2355 | 2356 | 1 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 2363 | 2365 | 2 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 2365 | 2366 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 304 | 2411 | 2107 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 486 | 2418 | 1932 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 95 | 96 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 91 | 2400 | 2309 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 100 | 2402 | 2302 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 293 | 296 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 475 | 478 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 250 | 2353 | 2103 |
| bVar2 | (register, 0x4000, 1) | ? | — | 432 | 2363 | 1931 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 681 | 2419 | 1738 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 678 | 2422 | 1744 |
| lVar1 | (unique, 0x10000287, 8) | ? | — | 678 | 2438 | 1760 |
| lVar1 | (unique, 0x1000028f, 8) | ? | — | 678 | 2439 | 1761 |
| lVar1 | (unique, 0x10000297, 8) | ? | — | 681 | 2440 | 1759 |
| lVar1 | (unique, 0x1000029f, 8) | ? | — | 681 | 2441 | 1760 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAlways | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40b8, 8) | 0x4ce7ec | INT_NOTEQUAL@0x4ce7ec, COPY@0x4ce7f0, INT_ADD@0x4ce820 |
| lVar8 | (register, 0x40b8, 8) | 0x4ce898 | INT_NOTEQUAL@0x4ce898, COPY@0x4ce89c, INT_ADD@0x4ce8cc |
| pRVar7 | (register, 0x40b0, 8) | 0x4ce7ec | PTRADD@0x4ce7f8, LOAD@0x4ce7f8, PTRADD@0x4ce82c |
| pRVar7 | (register, 0x40b0, 8) | 0x4ce898 | PTRADD@0x4ce8a4, LOAD@0x4ce8a4, PTRADD@0x4ce8d8 |
| bVar6 | (register, 0x40a0, 1) | 0x4ce7ec | INT_ADD@0x4ce824 |
| bVar6 | (register, 0x40a0, 1) | 0x4ce898 | INT_ADD@0x4ce8d0 |
| lVar1 | (unique, 0x3b500, 8) | 0x4ce7f0 | PTRADD@0x4ce7f4, PTRADD@0x4ce7fc |
| lVar1 | (unique, 0x3b500, 8) | 0x4ce89c | PTRADD@0x4ce8a0, PTRADD@0x4ce8a8 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 95

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ce724 | — |
| block_1 | BlockNode | B1 | 0x4ce748 | — |
| block_2 | BlockNode | B2 | 0x4ce760 | — |
| block_3 | BlockNode | B3 | 0x4ce778 | — |
| block_4 | BlockNode | B4 | 0x4ce78c | — |
| block_5 | BlockNode | B5 | 0x4ce7a8 | — |
| block_6 | BlockNode | B6 | 0x4ce7bc | — |
| block_7 | BlockNode | B7 | 0x4ce7ec | — |
| block_8 | BlockNode | B8 | 0x4ce7f0 | — |
| block_9 | BlockNode | B9 | 0x4ce7f0 | — |
| block_10 | BlockNode | B10 | 0x4ce834 | — |
| block_11 | BlockNode | B11 | 0x4ce838 | — |
| block_12 | BlockNode | B12 | 0x4ce84c | — |
| block_13 | BlockNode | B13 | 0x4ce858 | — |
| block_14 | BlockNode | B14 | 0x4ce868 | — |
| block_15 | BlockNode | B15 | 0x4ce898 | — |
| block_16 | BlockNode | B16 | 0x4ce89c | — |
| block_17 | BlockNode | B17 | 0x4ce89c | — |
| block_18 | BlockNode | B18 | 0x4ce8e0 | — |
| block_19 | BlockNode | B19 | 0x4ce8e4 | — |
| block_20 | BlockNode | B20 | 0x4ce8f8 | — |
| block_21 | BlockNode | B21 | 0x4ce904 | — |
| stmt_0 | StmtNode | branch | 0x4ce744 | 0 |
| expr_1 | ExprNode | None (ram, 0x4ce760, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ce754 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ce758 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4ce75c | 3 |
| expr_7 | ExprNode | None (ram, 0x4ce904, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4ce764 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ce764 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ce764 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ce774 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x446d8000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4ce774 | 8 |
| expr_17 | ExprNode | None (ram, 0x4ce904, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4ce77c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ce77c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5b, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4ce780 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ce780 | 12 |
| expr_25 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ce780 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4ce784 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ce784 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ce788 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4ce788 | 17 |
| expr_35 | ExprNode | None (ram, 0x4ce904, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4ce790 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ce790 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x64, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4ce794 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ce794 | 21 |
| expr_43 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ce794 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x540, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4ce798 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ce798 | 24 |
| expr_49 | ExprNode | (unique, 0x10000177, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4ce79c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ce79c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ce7a4 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002a7, 4), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4ce7a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4ce904, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ce7a4 | 29 |
| expr_59 | ExprNode | (unique, 0x100002a7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4ce7ac | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ce7ac | 31 |
| expr_63 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ce7b8 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4ce7b8 | 33 |
| expr_67 | ExprNode | None (ram, 0x4ce858, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | call | 0x4ce7c0 | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ce7c0 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ce7c0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ce7c0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x94, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ce7dc | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ce7e0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xa82490, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ce7e0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ce7e0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ce7e4 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ce7ec | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0xa, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ce7ec | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ce7ec | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ce7ec | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (unique, 0x23d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ce7ec | 47 |
| expr_95 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ce7f0 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4ce7f0 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ce7f0 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ce7f0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000297, 8) (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ce7f0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000029f, 8) (register, 0x40b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ce7f4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xa82490, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ce7f4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x10000137, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_110 | StmtNode | load | 0x4ce7f8 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4ce7f8 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ce7f8 | 57 |
| expr_115 | ExprNode | (unique, 0x100002ab, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_116 | StmtNode | assignment | 0x4ce7f8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000023f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ce7f8 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4ce7fc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4ce7fc | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ce7fc | 62 |
| expr_125 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xa82490, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ce7fc | 63 |
| expr_127 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000147, 8), (unique, 0x3b500, 8), (const... | — | — |
| stmt_128 | StmtNode | assignment | 0x4ce7fc | 64 |
| expr_129 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ce7fc | 65 |
| expr_131 | ExprNode | (unique, 0x10000247, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ce7fc | 66 |
| expr_133 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ce7fc | 67 |
| expr_135 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ce808 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ce80c | 69 |
| expr_139 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x4ce818 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x4ce818 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xfa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ce820 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ce824 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 1) (register, 0x40a0, 1), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ce828 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ce82c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4ce830 | 76 |
| expr_153 | ExprNode | None (ram, 0x4ce7ec, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ce834 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x4ce834 | 78 |
| expr_157 | ExprNode | None (ram, 0x4ce858, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ce834 | 79 |
| expr_159 | ExprNode | (unique, 0x30a00, 1) (unique, 0x23d00, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | call | 0x4ce83c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ce83c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x125, 4) | — | — |
| stmt_164 | StmtNode | call | 0x4ce844 | 82 |
| expr_165 | ExprNode | None (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ce844 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x128, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4ce848 | 84 |
| expr_169 | ExprNode | None (ram, 0x4ce858, 1), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | call | 0x4ce850 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ce850 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x130, 4) | — | — |
| stmt_174 | StmtNode | store | 0x4ce854 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ce854 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x133, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ce854 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ce858 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_182 | StmtNode | call | 0x4ce85c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ce85c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x136, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4ce864 | 93 |
| expr_187 | ExprNode | None (ram, 0x4ce904, 1), (unique, 0x10000105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ce864 | 94 |
| expr_189 | ExprNode | (unique, 0x10000105, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4ce86c | 95 |
| expr_191 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ce86c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ce86c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ce86c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x14a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ce888 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ce88c | 100 |
| expr_201 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xa82420, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ce88c | 101 |
| expr_203 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ce88c | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ce890 | 103 |
| expr_207 | ExprNode | (register, 0x40b8, 8) (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ce898 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x9, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ce898 | 105 |
| expr_211 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ce898 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ce898 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (unique, 0x23d00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ce898 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ce89c | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4ce89c | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ce89c | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ce89c | 112 |
| expr_225 | ExprNode | (unique, 0x10000287, 8) (unique, 0x3b500, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ce89c | 113 |
| expr_227 | ExprNode | (unique, 0x1000028f, 8) (register, 0x40b8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ce8a0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xa82420, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ce8a0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x10000117, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_232 | StmtNode | load | 0x4ce8a4 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4ce8a4 | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ce8a4 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b3, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x4ce8a4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000025f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ce8a4 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4ce8a8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4ce8a8 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ce8a8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xa82420, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ce8a8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000127, 8), (unique, 0x3b500, 8), (const... | — | — |
| stmt_250 | StmtNode | assignment | 0x4ce8a8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ce8a8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ce8a8 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020f, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ce8a8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ce8b4 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ce8b8 | 130 |
| expr_261 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x4ce8c4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x4ce8c4 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1b0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ce8cc | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ce8d0 | 134 |
| expr_269 | ExprNode | (unique, 0x23d00, 1) (register, 0x40a0, 1), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ce8d4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ce8d8 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4ce8dc | 137 |
| expr_275 | ExprNode | None (ram, 0x4ce898, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ce8e0 | 138 |
| expr_277 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x4ce8e0 | 139 |
| expr_279 | ExprNode | None (ram, 0x4ce904, 1), (unique, 0x30c00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ce8e0 | 140 |
| expr_281 | ExprNode | (unique, 0x30a00, 1) (unique, 0x23d00, 1), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | call | 0x4ce8e8 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ce8e8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1db, 4) | — | — |
| stmt_286 | StmtNode | call | 0x4ce8f0 | 143 |
| expr_287 | ExprNode | None (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ce8f0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1de, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4ce8f4 | 145 |
| expr_291 | ExprNode | None (ram, 0x4ce904, 1), (register, 0x4000, 1) | — | — |
| stmt_292 | StmtNode | call | 0x4ce8fc | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ce8fc | 147 |
| expr_295 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1e6, 4) | — | — |
| stmt_296 | StmtNode | store | 0x4ce900 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ce900 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1e9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ce900 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ce904 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_304 | StmtNode | return | 0x4ce91c | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ce91c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ce744 | if ((register, 0x4000, 1)) goto (ram, 0x4ce760, 1) |  | (ram, 0x4ce760, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x4ce754 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x4ce758 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x12, 4) | inferred |
| 3 | 0x4ce75c | if ((register, 0x108, 1)) goto (ram, 0x4ce904, 1) |  | (ram, 0x4ce904, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4ce764 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4ce764 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 6 | 0x4ce764 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x41, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x41, 4) | inferred |
| 7 | 0x4ce774 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x446d8000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x446d8000, 4) | inferred |
| 8 | 0x4ce774 | if ((unique, 0x2800, 1)) goto (ram, 0x4ce904, 1) |  | (ram, 0x4ce904, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x4ce77c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x4ce77c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5b, 4) | inferred |
| 11 | 0x4ce780 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4ce780 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ce780 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0x538, 8) | inferred |
| 14 | 0x4ce784 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4ce784 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5f, 4) | inferred |
| 16 | 0x4ce788 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4ce788 | if ((unique, 0x31400, 1)) goto (ram, 0x4ce904, 1) |  | (ram, 0x4ce904, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x4ce790 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4ce790 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x64, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x64, 4) | inferred |
| 20 | 0x4ce794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4ce794 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4ce794 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x540, 8) | inferred |
| 23 | 0x4ce798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 24 | 0x4ce798 | (unique, 0x10000177, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4ce79c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x4ce79c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x4ce7a4 | (unique, 0x2800, 1) = int_sless((unique, 0x100002a7, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (unique, 0x100002a7, 4), (const, 0x4, 4) | inferred |
| 28 | 0x4ce7a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4ce904, 1) |  | (ram, 0x4ce904, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x4ce7a4 | (unique, 0x100002a7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002a7, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x4ce7ac | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 31 | 0x4ce7ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7c, 4) | inferred |
| 32 | 0x4ce7b8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 33 | 0x4ce7b8 | if ((unique, 0x2800, 1)) goto (ram, 0x4ce858, 1) |  | (ram, 0x4ce858, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x4ce7c0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4ce7c0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 36 | 0x4ce7c0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 37 | 0x4ce7c0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x94, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x94, 4) | inferred |
| 38 | 0x4ce7dc | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x4ce7e0 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xa82490, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xa82490, 8) | inferred |
| 40 | 0x4ce7e0 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4ce7e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4ce7e4 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 43 | 0x4ce7ec | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0xa, 8) | inferred |
| 44 | 0x4ce7ec | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x4ce7ec | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x4ce7ec | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (unique, 0x23d00, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (unique, 0x23d00, 1) | inferred |
| 47 | 0x4ce7ec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 48 | 0x4ce7f0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x4ce7f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4ce7f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000297, 8), (unique, 0x1000029f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | inferred |
| 51 | 0x4ce7f0 | (unique, 0x10000297, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000297, 8) | (unique, 0x3b500, 8) | inferred |
| 52 | 0x4ce7f0 | (unique, 0x1000029f, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000029f, 8) | (register, 0x40b8, 8) | inferred |
| 53 | 0x4ce7f4 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xa82490, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xa82490, 8) | inferred |
| 54 | 0x4ce7f4 | (register, 0x4040, 8) = ptradd((unique, 0x10000137, 8), (unique, 0x3b500, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x10000137, 8), (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 55 | 0x4ce7f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 56 | 0x4ce7f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 57 | 0x4ce7f8 | (unique, 0x100002ab, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100002ab, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 58 | 0x4ce7f8 | (unique, 0x1000023f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4ce7f8 | (unique, 0xef00, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ab, 8) | inferred |
| 60 | 0x4ce7fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 61 | 0x4ce7fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x4ce7fc | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xa82490, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xa82490, 8) | inferred |
| 63 | 0x4ce7fc | (unique, 0x100001ef, 8) = ptradd((unique, 0x10000147, 8), (unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000147, 8), (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 64 | 0x4ce7fc | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4ce7fc | (unique, 0x10000247, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4ce7fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4ce7fc | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4ce808 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 69 | 0x4ce80c | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 70 | 0x4ce818 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x49742400, 4), (const, 0x0, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 71 | 0x4ce818 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfa, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfa, 4) | inferred |
| 72 | 0x4ce820 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 73 | 0x4ce824 | (unique, 0x23d00, 1) = (register, 0x40a0, 1) + (register, 0x4000, 1) | (unique, 0x23d00, 1) | (register, 0x40a0, 1), (register, 0x4000, 1) | exact |
| 74 | 0x4ce828 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb, 8) | inferred |
| 75 | 0x4ce82c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 76 | 0x4ce830 | if ((register, 0x108, 1)) goto (ram, 0x4ce7ec, 1) |  | (ram, 0x4ce7ec, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4ce834 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 1), (const, 0x0, 1) | inferred |
| 78 | 0x4ce834 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ce858, 1) |  | (ram, 0x4ce858, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x4ce834 | (unique, 0x30a00, 1) = int_and((unique, 0x23d00, 1), (const, 0x1, 1)) | (unique, 0x30a00, 1) | (unique, 0x23d00, 1), (const, 0x1, 1) | inferred |
| 80 | 0x4ce83c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 81 | 0x4ce83c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x125, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x125, 4) | inferred |
| 82 | 0x4ce844 | (ram, 0x32c4a0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 83 | 0x4ce844 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x128, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x128, 4) | inferred |
| 84 | 0x4ce848 | if ((register, 0x4000, 1)) goto (ram, 0x4ce858, 1) |  | (ram, 0x4ce858, 1), (register, 0x4000, 1) | inferred |
| 85 | 0x4ce850 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 86 | 0x4ce850 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x130, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x130, 4) | inferred |
| 87 | 0x4ce854 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 88 | 0x4ce854 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x133, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x133, 4) | inferred |
| 89 | 0x4ce854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 90 | 0x4ce858 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 91 | 0x4ce85c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 92 | 0x4ce85c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x136, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x136, 4) | inferred |
| 93 | 0x4ce864 | if ((unique, 0x10000105, 1)) goto (ram, 0x4ce904, 1) |  | (ram, 0x4ce904, 1), (unique, 0x10000105, 1) | inferred |
| 94 | 0x4ce864 | (unique, 0x10000105, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000105, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x4ce86c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 96 | 0x4ce86c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 97 | 0x4ce86c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 98 | 0x4ce86c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x14a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x14a, 4) | inferred |
| 99 | 0x4ce888 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x4ce88c | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xa82420, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xa82420, 8) | inferred |
| 101 | 0x4ce88c | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4ce88c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | inferred |
| 103 | 0x4ce890 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 104 | 0x4ce898 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (const, 0x9, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x9, 8) | inferred |
| 105 | 0x4ce898 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x4ce898 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x4ce898 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (unique, 0x23d00, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (unique, 0x23d00, 1) | inferred |
| 108 | 0x4ce898 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 109 | 0x4ce89c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x4ce89c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x4ce89c | (unique, 0x3b500, 8) = phi((unique, 0x10000287, 8), (unique, 0x1000028f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | inferred |
| 112 | 0x4ce89c | (unique, 0x10000287, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000287, 8) | (unique, 0x3b500, 8) | inferred |
| 113 | 0x4ce89c | (unique, 0x1000028f, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000028f, 8) | (register, 0x40b8, 8) | inferred |
| 114 | 0x4ce8a0 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xa82420, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xa82420, 8) | inferred |
| 115 | 0x4ce8a0 | (register, 0x4040, 8) = ptradd((unique, 0x10000117, 8), (unique, 0x3b500, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x10000117, 8), (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 116 | 0x4ce8a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 117 | 0x4ce8a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 118 | 0x4ce8a4 | (unique, 0x100002b3, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100002b3, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4ce8a4 | (unique, 0x1000025f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4ce8a4 | (unique, 0xef00, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b3, 8) | inferred |
| 121 | 0x4ce8a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 122 | 0x4ce8a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x4ce8a8 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xa82420, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xa82420, 8) | inferred |
| 124 | 0x4ce8a8 | (unique, 0x10000207, 8) = ptradd((unique, 0x10000127, 8), (unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000127, 8), (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 125 | 0x4ce8a8 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4ce8a8 | (unique, 0x10000267, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4ce8a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020f, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4ce8a8 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4ce8b4 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x4ce8b8 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 131 | 0x4ce8c4 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x49742400, 4), (const, 0x0, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 132 | 0x4ce8c4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b0, 4) | inferred |
| 133 | 0x4ce8cc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 134 | 0x4ce8d0 | (unique, 0x23d00, 1) = (register, 0x40a0, 1) + (register, 0x4000, 1) | (unique, 0x23d00, 1) | (register, 0x40a0, 1), (register, 0x4000, 1) | exact |
| 135 | 0x4ce8d4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 136 | 0x4ce8d8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 137 | 0x4ce8dc | if ((register, 0x108, 1)) goto (ram, 0x4ce898, 1) |  | (ram, 0x4ce898, 1), (register, 0x108, 1) | inferred |
| 138 | 0x4ce8e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 1), (const, 0x0, 1) | inferred |
| 139 | 0x4ce8e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ce904, 1) |  | (ram, 0x4ce904, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x4ce8e0 | (unique, 0x30a00, 1) = int_and((unique, 0x23d00, 1), (const, 0x1, 1)) | (unique, 0x30a00, 1) | (unique, 0x23d00, 1), (const, 0x1, 1) | inferred |
| 141 | 0x4ce8e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 142 | 0x4ce8e8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1db, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1db, 4) | inferred |
| 143 | 0x4ce8f0 | (ram, 0x32c4a0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 144 | 0x4ce8f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1de, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1de, 4) | inferred |
| 145 | 0x4ce8f4 | if ((register, 0x4000, 1)) goto (ram, 0x4ce904, 1) |  | (ram, 0x4ce904, 1), (register, 0x4000, 1) | inferred |
| 146 | 0x4ce8fc | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 147 | 0x4ce8fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e6, 4) | inferred |
| 148 | 0x4ce900 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 149 | 0x4ce900 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e9, 4) | inferred |
| 150 | 0x4ce900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 151 | 0x4ce904 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 152 | 0x4ce91c | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x4ce91c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce724\n0x4ce744"]
    BB1["Block 1\n0x4ce748\n0x4ce75c"]
    BB2["Block 2\n0x4ce760\n0x4ce774"]
    BB3["Block 3\n0x4ce778\n0x4ce788"]
    BB4["Block 4\n0x4ce78c\n0x4ce7a4"]
    BB5["Block 5\n0x4ce7a8\n0x4ce7b8"]
    BB6["Block 6\n0x4ce7bc\n0x4ce7e8"]
    BB7["Block 7\n0x4ce7ec\n0x4ce7f0"]
    BB8["Block 8\n0x4ce7f0\n0x4ce7f0"]
    BB9["Block 9\n0x4ce7f0\n0x4ce830"]
    BB10["Block 10\n0x4ce834\n0x4ce834"]
    BB11["Block 11\n0x4ce838\n0x4ce848"]
    BB12["Block 12\n0x4ce84c\n0x4ce854"]
    BB13["Block 13\n0x4ce858\n0x4ce864"]
    BB14["Block 14\n0x4ce868\n0x4ce894"]
    BB15["Block 15\n0x4ce898\n0x4ce89c"]
    BB16["Block 16\n0x4ce89c\n0x4ce89c"]
    BB17["Block 17\n0x4ce89c\n0x4ce8dc"]
    BB18["Block 18\n0x4ce8e0\n0x4ce8e0"]
    BB19["Block 19\n0x4ce8e4\n0x4ce8f4"]
    BB20["Block 20\n0x4ce8f8\n0x4ce900"]
    BB21["Block 21\n0x4ce904\n0x4ce91c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce724 | 0x4ce744 | 0 | 2 |
| 1 | 0x4ce748 | 0x4ce75c | 1 | 2 |
| 2 | 0x4ce760 | 0x4ce774 | 2 | 2 |
| 3 | 0x4ce778 | 0x4ce788 | 1 | 2 |
| 4 | 0x4ce78c | 0x4ce7a4 | 1 | 2 |
| 5 | 0x4ce7a8 | 0x4ce7b8 | 1 | 2 |
| 6 | 0x4ce7bc | 0x4ce7e8 | 1 | 1 |
| 7 | 0x4ce7ec | 0x4ce7f0 | 2 | 2 |
| 8 | 0x4ce7f0 | 0x4ce7f0 | 1 | 1 |
| 9 | 0x4ce7f0 | 0x4ce830 | 2 | 2 |
| 10 | 0x4ce834 | 0x4ce834 | 1 | 2 |
| 11 | 0x4ce838 | 0x4ce848 | 1 | 2 |
| 12 | 0x4ce84c | 0x4ce854 | 1 | 1 |
| 13 | 0x4ce858 | 0x4ce864 | 4 | 2 |
| 14 | 0x4ce868 | 0x4ce894 | 1 | 1 |
| 15 | 0x4ce898 | 0x4ce89c | 2 | 2 |
| 16 | 0x4ce89c | 0x4ce89c | 1 | 1 |
| 17 | 0x4ce89c | 0x4ce8dc | 2 | 2 |
| 18 | 0x4ce8e0 | 0x4ce8e0 | 1 | 2 |
| 19 | 0x4ce8e4 | 0x4ce8f4 | 1 | 2 |
| 20 | 0x4ce8f8 | 0x4ce900 | 1 | 1 |
| 21 | 0x4ce904 | 0x4ce91c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce724\n0x4ce747"]
    BB1["Block 1\n0x4ce748\n0x4ce75f"]
    BB2["Block 2\n0x4ce760\n0x4ce777"]
    BB3["Block 3\n0x4ce778\n0x4ce78b"]
    BB4["Block 4\n0x4ce78c\n0x4ce7a7"]
    BB5["Block 5\n0x4ce7a8\n0x4ce7bb"]
    BB6["Block 6\n0x4ce7bc\n0x4ce7eb"]
    BB7["Block 7\n0x4ce7ec\n0x4ce833"]
    BB8["Block 8\n0x4ce834\n0x4ce837"]
    BB9["Block 9\n0x4ce838\n0x4ce84b"]
    BB10["Block 10\n0x4ce84c\n0x4ce857"]
    BB11["Block 11\n0x4ce858\n0x4ce867"]
    BB12["Block 12\n0x4ce868\n0x4ce897"]
    BB13["Block 13\n0x4ce898\n0x4ce8df"]
    BB14["Block 14\n0x4ce8e0\n0x4ce8e3"]
    BB15["Block 15\n0x4ce8e4\n0x4ce8f7"]
    BB16["Block 16\n0x4ce8f8\n0x4ce903"]
    BB17["Block 17\n0x4ce904\n0x4ce91f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ce724 | 0x4ce747 | 9 |
| 1 | 0x4ce748 | 0x4ce75f | 6 |
| 2 | 0x4ce760 | 0x4ce777 | 6 |
| 3 | 0x4ce778 | 0x4ce78b | 5 |
| 4 | 0x4ce78c | 0x4ce7a7 | 7 |
| 5 | 0x4ce7a8 | 0x4ce7bb | 5 |
| 6 | 0x4ce7bc | 0x4ce7eb | 12 |
| 7 | 0x4ce7ec | 0x4ce833 | 18 |
| 8 | 0x4ce834 | 0x4ce837 | 1 |
| 9 | 0x4ce838 | 0x4ce84b | 5 |
| 10 | 0x4ce84c | 0x4ce857 | 3 |
| 11 | 0x4ce858 | 0x4ce867 | 4 |
| 12 | 0x4ce868 | 0x4ce897 | 12 |
| 13 | 0x4ce898 | 0x4ce8df | 18 |
| 14 | 0x4ce8e0 | 0x4ce8e3 | 1 |
| 15 | 0x4ce8e4 | 0x4ce8f7 | 5 |
| 16 | 0x4ce8f8 | 0x4ce903 | 3 |
| 17 | 0x4ce904 | 0x4ce91f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 13 | 14 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAlways | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c4a0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c4a0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerWantedLevelForForbiddenTerritories["SetPlayerWantedLevelForForbiddenTerritories"]
    Update_caller["Update"]
    Update_caller --> SetPlayerWantedLevelForForbiddenTerritories
    SetPlayerWantedLevelForForbiddenTerritories_caller["SetPlayerWantedLevelForForbiddenTerritories"]
    SetPlayerWantedLevelForForbiddenTerritories_caller --> SetPlayerWantedLevelForForbiddenTerritories
    FindPlayerCoors_callee["FindPlayerCoors"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerCoors_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerPed_callee
    GetTaskSwim_callee["GetTaskSwim"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| GetTaskSwim_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerPed_callee
    GetStatValue_callee["GetStatValue"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| GetStatValue_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerCoors_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| Test2DLineAgainst2DLine_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerPed_callee
    SetWantedLevel_callee["SetWantedLevel"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| SetWantedLevel_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerWanted_callee
    GetStatValue_callee["GetStatValue"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| GetStatValue_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerCoors_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| Test2DLineAgainst2DLine_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerPed_callee
    SetWantedLevel_callee["SetWantedLevel"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| SetWantedLevel_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| FindPlayerWanted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x31f3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ce764` | No | Yes | FindPlayerCoors |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ce77c` | No | Yes | FindPlayerPed |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x4ce784` | No | Yes | GetTaskSwim |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ce790` | No | Yes | FindPlayerPed |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4ce7ac` | No | Yes | GetStatValue |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ce7c0` | No | Yes | FindPlayerCoors |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4ce818` | No | Yes | Test2DLineAgainst2DLine |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ce83c` | No | Yes | FindPlayerPed |
| `SetWantedLevel` | `CPlayerPed` | `0x32c4a0` | `0x4ce844` | No | Yes | SetWantedLevel |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4ce850` | No | Yes | FindPlayerWanted |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4ce85c` | No | Yes | GetStatValue |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ce86c` | No | Yes | FindPlayerCoors |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4ce8c4` | No | Yes | Test2DLineAgainst2DLine |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ce8e8` | No | Yes | FindPlayerPed |
| `SetWantedLevel` | `CPlayerPed` | `0x32c4a0` | `0x4ce8f0` | No | Yes | SetWantedLevel |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4ce8fc` | No | Yes | FindPlayerWanted |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a90` | — | — | DATA | No | Yes |
| `0x31f3cc` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d30` | — | — | INDIRECTION | No | Yes |
| `0x8b53c8` | — | — | DATA | No | Yes |
| `0x4cd660` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

