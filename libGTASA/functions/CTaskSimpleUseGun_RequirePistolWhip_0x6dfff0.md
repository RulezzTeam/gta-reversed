# Function: `RequirePistolWhip`

> **Qualified Name:** `CTaskSimpleUseGun::RequirePistolWhip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfff0` |
| **Signature** | `bool RequirePistolWhip(CPed * pPed, CEntity * pTargetEnt)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x6dfff0` .. `0x6e01d3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2870
DWARF DIE: eaa0ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dfff0
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool RequirePistolWhip(CPed * pPed, CEntity * pTargetEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2870
   DWARF DIE: eaa0ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTaskSimpleUseGun::RequirePistolWhip(CPed *pPed,CEntity *pTargetEnt)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  int iVar5;
  CTaskSimpleUseGun *pCVar6;
  CTask *pCVar7;
  CMatrix *pCVar8;
  long lVar9;
  long lVar10;
  CMatrix *pCVar11;
  CPedIntelligence *this;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  RwV3d RStack_60;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CEntity * * ppClosePeds@[???]
                       Unresolved local var: CPed * pTestPed@[???]
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???] */
  this = pPed->m_pPedIntelligence;
  if (pTargetEnt == (CEntity *)0x0) {
    lVar10 = 0;
    pTargetEnt = (CEntity *)0x0;
  }
  else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    lVar10 = 0xf;
    if (((byte)pTargetEnt->m_info & 7) != 3) {
      pTargetEnt = (CEntity *)0x0;
      lVar10 = 0;
    }
  }
  pCVar6 = CPedIntelligence::GetTaskUseGun(this);
  if ((pCVar6 == (CTaskSimpleUseGun *)0x0) || (pCVar6->m_nLastCommand != '\x05')) {
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    lVar10 = lVar10 + 0x45;
    do {
      if (((CPed *)pTargetEnt != (CPed *)0x0) ||
         (pTargetEnt = (CEntity *)(this->m_taskManager).m_tasks[lVar10 + -1],
         (CPed *)pTargetEnt != (CPed *)0x0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vecHeadPos@[???] */
        CPed::GetBonePosition((CPed *)pTargetEnt,&RStack_60,5,false);
        bVar4 = CPed::IsAlive((CPed *)pTargetEnt);
        if (bVar4) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = pCVar1;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar8->tx;
          }
          fVar12 = (pCVar2->m_translate).super_RwV3d.z;
          if ((fVar12 < RStack_60.z) && (RStack_60.z < fVar12 + 1.5)) {
            if (((byte)(((CPed *)pTargetEnt)->m_nPedFlags).field_0xa >> 4 & 1) != 0) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
              pCVar7 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager)
              ;
              iVar5 = (*pCVar7->_vptr_CTask[5])();
              if (iVar5 != 0xcd) goto LAB_006e0194;
              pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            }
                    /* Begin: lexical_block_3_3
                       Unresolved local var: float fFwd@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar11 = (((CPed *)pTargetEnt)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            uVar21 = pCVar8->yy;
            uVar22 = pCVar8->zy;
            pCVar2 = &(((CPed *)pTargetEnt)->super_CPhysical).super_CEntity.super_CPlaceable.
                      m_transform;
            if (pCVar11 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar11->tx;
            }
            pCVar3 = pCVar1;
            if (pCVar8 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar8->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
            uVar17 = (pCVar3->m_translate).super_RwV3d.y;
            uVar19 = (pCVar3->m_translate).super_RwV3d.z;
            fVar14 = (float)uVar15 - (float)uVar17;
            fVar16 = (float)((ulong)uVar15 >> 0x20) - (float)uVar19;
            fVar13 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
            fVar12 = fVar14 * (float)uVar21 + pCVar8->xy * fVar13 + fVar16 * (float)uVar22;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: lexical_block_3_3_5
                       Unresolved local var: float fRight@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if (((0.0 < fVar12) &&
                (SQRT(fVar14 * fVar14 + fVar13 * fVar13) < USE_GUN_REQ_PISTOL_WHIP_RANGE)) &&
               (uVar18 = pCVar8->yx, uVar20 = pCVar8->zx,
               ABS(fVar14 * (float)uVar18 + pCVar8->xx * fVar13 + fVar16 * (float)uVar20) / fVar12 <
               USE_GUN_REQ_PISTOL_WHIP_ANGLE_TAN)) {
              return true;
            }
          }
        }
      }
LAB_006e0194:
      lVar9 = lVar10 + -0x45;
      pTargetEnt = (CEntity *)0x0;
      lVar10 = lVar10 + 1;
    } while (lVar9 < 0xf);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dfff0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e0014` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6e0014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e0018` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6e0018` | **CBRANCH** | `` | `(ram, 0x6e0038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e001c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6e001c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e0020` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 8 | `0x6e0024` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003b1, 1), (const, 0x7, 1)` | Bitwise AND |
| 9 | `0x6e0024` | **CAST** | `(unique, 0x100003b1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x6e0028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6e002c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e002c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6e0030` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6e0038` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6e003c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6e0040` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4008, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6e0040` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6e0044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x6e0044` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6e0044` | **INDIRECT** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6e0044` | **INDIRECT** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6e0048` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x6e0048` | **CBRANCH** | `` | `(ram, 0x6e0058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e004c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6e004c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e0050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 27 | `0x6e0054` | **CBRANCH** | `` | `(ram, 0x6e01a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e0068` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e0068` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e0068` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e0068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e006c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x45, 8)` | Integer addition |
| 33 | `0x6e0074` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6e0074` | **CBRANCH** | `` | `(ram, 0x6e0080, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6e0074` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6e0074` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6e0074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6e0074` | **MULTIEQUAL** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (ram, 0x98cd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6e0074` | **MULTIEQUAL** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6e0074` | **CAST** | `(unique, 0x100003b2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 41 | `0x6e0078` | **LOAD** | `(unique, 0x100003ba, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x6e0078` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e0078` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e0078` | **INT_ADD** | `(unique, 0x10000289, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 45 | `0x6e0078` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6e0078` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100003ba, 8)` | Type cast without changing bit representation |
| 47 | `0x6e007c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6e007c` | **CBRANCH** | `` | `(ram, 0x6e0194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6e007c` | **CAST** | `(unique, 0x100003c2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 50 | `0x6e0080` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6e0090` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x100003ca, 8), (register, 0x8, 8), (con...` | Direct function call |
| 52 | `0x6e0090` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6e0090` | **INDIRECT** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6e0090` | **INDIRECT** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6e0090` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 56 | `0x6e0098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100003d2, 8)` | Direct function call |
| 57 | `0x6e0098` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6e0098` | **INDIRECT** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6e0098` | **INDIRECT** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6e0098` | **CAST** | `(unique, 0x100003d2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 61 | `0x6e009c` | **CBRANCH** | `` | `(ram, 0x6e0194, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6e00a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6e00a0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e00a0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e00a0` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e00a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e00a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e00ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6e00b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6e00b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003a1, 8), (unique, 0x100003a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6e00b0` | **COPY** | `(unique, 0x100003a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x6e00b0` | **COPY** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003da, 8)` | Direct copy/assignment of a value |
| 73 | `0x6e00b0` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x6e00b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x6e00b4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e00b4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e00b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e00bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than |
| 79 | `0x6e00bc` | **CBRANCH** | `` | `(ram, 0x6e0194, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6e00c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 81 | `0x6e00c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 82 | `0x6e00c8` | **CBRANCH** | `` | `(ram, 0x6e0194, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6e00cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6e00cc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100003e2, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e00cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e00cc` | **CAST** | `(unique, 0x100003e2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 87 | `0x6e00d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x6e00d0` | **CBRANCH** | `` | `(ram, 0x6e00f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6e00d0` | **INT_RIGHT** | `(unique, 0x1000007e, 1)` | `(unique, 0x100003ea, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x6e00d0` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x1000007e, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x6e00d0` | **CAST** | `(unique, 0x100003ea, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 92 | `0x6e00d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6e00d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e00d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e00dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 96 | `0x6e00dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6e00dc` | **INDIRECT** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6e00dc` | **INDIRECT** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6e00e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 100 | `0x6e00e0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e00e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6e00e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6e00e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x6e00e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6e00e8` | **INDIRECT** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6e00e8` | **INDIRECT** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6e00ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| 108 | `0x6e00f0` | **CBRANCH** | `` | `(ram, 0x6e0194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6e00f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6e00f4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e00f4` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e00f4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e00f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e00f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6e00f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6e00f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6e00f8` | **MULTIEQUAL** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (ram, 0x98cd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6e00f8` | **MULTIEQUAL** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6e00f8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e00f8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6e00f8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6e00f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e00f8` | **CAST** | `(unique, 0x100003eb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 124 | `0x6e00fc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6e00fc` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e00fc` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e00fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e00fc` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 129 | `0x6e0100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e0104` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e0104` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e0104` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 133 | `0x6e0104` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 134 | `0x6e0108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x6e010c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e0110` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6e0110` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000391, 8), (unique, 0x10000399, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6e0110` | **COPY** | `(unique, 0x10000391, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 139 | `0x6e0110` | **COPY** | `(unique, 0x10000399, 8)` | `(unique, 0x100003fb, 8)` | Direct copy/assignment of a value |
| 140 | `0x6e0110` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x6e0114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x6e0118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6e0118` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000381, 8), (unique, 0x10000389, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6e0118` | **COPY** | `(unique, 0x10000381, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x6e0118` | **COPY** | `(unique, 0x10000389, 8)` | `(unique, 0x10000403, 8)` | Direct copy/assignment of a value |
| 146 | `0x6e0118` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x6e011c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 148 | `0x6e011c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e011c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e011c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000249, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e011c` | **CAST** | `(unique, 0x1000040b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 152 | `0x6e0120` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e0120` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e0120` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e0120` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e0120` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6e0120` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e0120` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 159 | `0x6e0120` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 160 | `0x6e0124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 161 | `0x6e0124` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6e0124` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6e0124` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e0128` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 165 | `0x6e0128` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e0128` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e0128` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6e012c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x6e012c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e0130` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000041b, 4)` | Floating-point subtraction |
| 171 | `0x6e0130` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x1000041f, 4)` | Floating-point subtraction |
| 172 | `0x6e0130` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x6e0130` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000369, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x6e0130` | **INT_RIGHT** | `(unique, 0x10000369, 8)` | `(unique, 0x10000413, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x6e0130` | **CAST** | `(unique, 0x10000413, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 176 | `0x6e0130` | **CAST** | `(unique, 0x1000041b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 177 | `0x6e0130` | **CAST** | `(unique, 0x1000041f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 178 | `0x6e0134` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 179 | `0x6e0138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x10000423, 4)` | Floating-point multiplication |
| 180 | `0x6e0138` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (unique, 0x10000427, 4)` | Floating-point multiplication |
| 181 | `0x6e0138` | **CAST** | `(unique, 0x10000423, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 182 | `0x6e0138` | **CAST** | `(unique, 0x10000427, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 183 | `0x6e013c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 184 | `0x6e013c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x6e0144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5004, 4)` | Floating-point addition |
| 186 | `0x6e014c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 187 | `0x6e014c` | **CBRANCH** | `` | `(ram, 0x6e0194, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6e0154` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 189 | `0x6e0158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 190 | `0x6e0158` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x6e015c` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 192 | `0x6e0160` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (ram, 0x98cd78, 4)` | Floating-point less-than |
| 193 | `0x6e0164` | **CBRANCH** | `` | `(ram, 0x6e0194, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6e0168` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e0168` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e0168` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 197 | `0x6e0168` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000379, 8)` | Load value from memory address |
| 198 | `0x6e016c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 199 | `0x6e016c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e0170` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000042b, 4)` | Floating-point multiplication |
| 201 | `0x6e0170` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x1000042f, 4)` | Floating-point multiplication |
| 202 | `0x6e0170` | **CAST** | `(unique, 0x1000042b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 203 | `0x6e0170` | **CAST** | `(unique, 0x1000042f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 204 | `0x6e0174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 205 | `0x6e0174` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x6e0180` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 207 | `0x6e0184` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 208 | `0x6e0188` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 209 | `0x6e018c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x98cd7c, 4)` | Floating-point less-than |
| 210 | `0x6e0190` | **CBRANCH** | `` | `(ram, 0x6e01cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6e0194` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 212 | `0x6e0194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6e0194` | **MULTIEQUAL** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6e0194` | **MULTIEQUAL** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6e0198` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x6e019c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 217 | `0x6e01a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 218 | `0x6e01a4` | **CBRANCH** | `` | `(ram, 0x6e0074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6e01a8` | **MULTIEQUAL** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4), (ram, 0x98cd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6e01a8` | **MULTIEQUAL** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6e01ac` | **COPY** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4)` | Direct copy/assignment of a value |
| 222 | `0x6e01ac` | **COPY** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4)` | Direct copy/assignment of a value |
| 223 | `0x6e01c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 224 | `0x6e01c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x6e01c8` | **COPY** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4)` | Direct copy/assignment of a value |
| 226 | `0x6e01c8` | **COPY** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4)` | Direct copy/assignment of a value |
| 227 | `0x6e01c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 228 | `0x6e01c8` | **COPY** | `(ram, 0x98cd78, 4)` | `(ram, 0x98cd78, 4)` | Direct copy/assignment of a value |
| 229 | `0x6e01c8` | **COPY** | `(ram, 0x98cd7c, 4)` | `(ram, 0x98cd7c, 4)` | Direct copy/assignment of a value |
| 230 | `0x6e01c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1392 | 1392 | 0 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1392 | 1401 | 9 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1393 | 1401 | 8 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1393 | 1394 | 1 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 184 | 1398 | 1214 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1395 | 1396 | 1 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1396 | 1398 | 2 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1397 | 1398 | 1 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1397 | 1401 | 4 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1630 | 1666 | 36 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 683 | 1566 | 883 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 682 | 1586 | 904 |
| pCVar2 | (unique, 0x10000391, 8) | ? | — | 682 | 1664 | 982 |
| pCVar2 | (unique, 0x10000399, 8) | ? | — | 682 | 1665 | 983 |
| pCVar2 | (unique, 0x100003a1, 8) | ? | — | 683 | 1666 | 983 |
| pCVar2 | (unique, 0x100003a9, 8) | ? | — | 683 | 1667 | 984 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 679 | 1650 | 971 |
| pCVar3 | (unique, 0x10000381, 8) | ? | — | 679 | 1662 | 983 |
| pCVar3 | (unique, 0x10000389, 8) | ? | — | 679 | 1663 | 984 |
| bVar4 | (register, 0x4000, 1) | ? | — | 130 | 135 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 230 | 236 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 70 | 1557 | 1487 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 223 | 1572 | 1349 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 292 | 1658 | 1366 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 137 | 1565 | 1428 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 244 | 893 | 649 |
| lVar9 | (register, 0x4040, 8) | ? | — | 462 | 481 | 19 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 103 | 941 | 838 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 467 | 941 | 474 |
| lVar10 | (unique, 0x3b500, 8) | ? | — | 65 | 943 | 878 |
| lVar10 | (register, 0x4048, 8) | ? | — | 46 | 943 | 897 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 462 | 1615 | 1153 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 103 | 943 | 840 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 527 | 943 | 416 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 246 | 1581 | 1335 |
| this | (register, 0x40a0, 8) | ? | — | 38 | 1561 | 1523 |
| fVar12 | (register, 0x5000, 4) | ? | — | 351 | 443 | 92 |
| fVar12 | (register, 0x5020, 4) | ? | — | 166 | 186 | 20 |
| fVar13 | (register, 0x5020, 4) | ? | — | 334 | 420 | 86 |
| fVar14 | (register, 0x5040, 4) | ? | — | 329 | 415 | 86 |
| uVar15 | (register, 0x5040, 8) | ? | — | 302 | 1682 | 1380 |
| fVar16 | (register, 0x5044, 4) | ? | — | 330 | 416 | 86 |
| uVar17 | (register, 0x5060, 4) | ? | — | 1654 | 1683 | 29 |
| uVar18 | (register, 0x5060, 4) | ? | — | 1660 | 1687 | 27 |
| uVar19 | (register, 0x5064, 4) | ? | — | 1655 | 1684 | 29 |
| uVar20 | (register, 0x5064, 4) | ? | — | 1661 | 1688 | 27 |
| uVar21 | (register, 0x5080, 4) | ? | — | 1645 | 1685 | 40 |
| uVar22 | (register, 0x5084, 4) | ? | — | 1646 | 1686 | 40 |
| pPed | (register, 0x4000, 8) | ? | — | 1555 | 1573 | 18 |
| pTargetEnt | (unique, 0x3b500, 8) | ? | — | 61 | 937 | 876 |
| pTargetEnt | (register, 0x4008, 8) | ? | — | 39 | 1556 | 1517 |
| pTargetEnt | (register, 0x40a8, 8) | ? | — | 934 | 1678 | 744 |
| pTargetEnt | (register, 0x40a8, 8) | ? | — | 933 | 1669 | 736 |
| pTargetEnt | (register, 0x40a8, 8) | ? | — | 933 | 937 | 4 |
| pTargetEnt | (register, 0x40a8, 8) | ? | — | 463 | 933 | 470 |
| pTargetEnt | (register, 0x40a8, 8) | ? | — | 934 | 1671 | 737 |
| pTargetEnt | (register, 0x40a8, 8) | ? | — | 528 | 937 | 409 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pTargetEnt | CEntity * | 8 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | 0x6e0074 | INDIRECT@0x6e0090, MULTIEQUAL@0x6e0194 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | 0x6e00f8 | MULTIEQUAL@0x6e0194, MULTIEQUAL@0x6e0194, MULTIEQUAL@0x6e0194 |
| RStack_60 | (stack, 0xffffffffffffffa8, 4) | 0x6e0194 | MULTIEQUAL@0x6e0074 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e00b0 | PTRSUB@0x6e00b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e0110 | PTRSUB@0x6e011c, PTRSUB@0x6e0124 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e0118 | PTRSUB@0x6e0120, PTRSUB@0x6e0120, PTRSUB@0x6e0128 |
| pCVar8 | (register, 0x4040, 8) | 0x6e00f8 | PTRSUB@0x6e0100, PTRSUB@0x6e0104, PTRSUB@0x6e0104, INT_NOTEQUAL@0x6e0114, PTRSUB@0x6e01... |
| lVar10 | (register, 0x40b8, 8) | 0x6e0074 | INT_ADD@0x6e0078, INT_ADD@0x6e0194, INT_ADD@0x6e019c |
| lVar10 | (register, 0x40b8, 8) | 0x6e0040 | INT_ADD@0x6e006c |
| pTargetEnt | (register, 0x40a8, 8) | 0x6e0080 | CAST@0x6e0090, CAST@0x6e0098, CAST@0x6e00cc, CAST@0x6e00f8, CAST@0x6e00fc |
| pTargetEnt | (register, 0x40a8, 8) | 0x6e0074 | CAST@0x6e0074, MULTIEQUAL@0x6e0080 |
| pTargetEnt | (register, 0x40a8, 8) | 0x6e0040 | MULTIEQUAL@0x6e0074 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 161

## Decompiler AST

Nodes: 490 | Edges: 489

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dfff0 | — |
| block_1 | BlockNode | B1 | 0x6e0038 | — |
| block_2 | BlockNode | B2 | 0x6e001c | — |
| block_3 | BlockNode | B3 | 0x6e002c | — |
| block_4 | BlockNode | B4 | 0x6e0040 | — |
| block_5 | BlockNode | B5 | 0x6e004c | — |
| block_6 | BlockNode | B6 | 0x6e0058 | — |
| block_7 | BlockNode | B7 | 0x6e0074 | — |
| block_8 | BlockNode | B8 | 0x6e0078 | — |
| block_9 | BlockNode | B9 | 0x6e0080 | — |
| block_10 | BlockNode | B10 | 0x6e00a0 | — |
| block_11 | BlockNode | B11 | 0x6e00b0 | — |
| block_12 | BlockNode | B12 | 0x6e00b0 | — |
| block_13 | BlockNode | B13 | 0x6e00c0 | — |
| block_14 | BlockNode | B14 | 0x6e00cc | — |
| block_15 | BlockNode | B15 | 0x6e00d4 | — |
| block_16 | BlockNode | B16 | 0x6e00f4 | — |
| block_17 | BlockNode | B17 | 0x6e00f8 | — |
| block_18 | BlockNode | B18 | 0x6e0110 | — |
| block_19 | BlockNode | B19 | 0x6e0110 | — |
| block_20 | BlockNode | B20 | 0x6e0118 | — |
| block_21 | BlockNode | B21 | 0x6e0118 | — |
| block_22 | BlockNode | B22 | 0x6e0150 | — |
| block_23 | BlockNode | B23 | 0x6e0168 | — |
| block_24 | BlockNode | B24 | 0x6e01ac | — |
| block_25 | BlockNode | B25 | 0x6e0194 | — |
| block_26 | BlockNode | B26 | 0x6e01a8 | — |
| stmt_0 | StmtNode | assignment | 0x6dfff0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6e0014 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e0014 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e0018 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6e0018 | 4 |
| expr_9 | ExprNode | None (ram, 0x6e0038, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6e001c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e001c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e0020 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0xf, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e0024 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003b1, 1), (const, 0x7, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e0024 | 9 |
| expr_19 | ExprNode | (unique, 0x100003b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e0028 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6e002c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e002c | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e0030 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e0038 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e003c | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e0040 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x6e0040 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x4048, 8), (unique, ... | — | — |
| stmt_36 | StmtNode | call | 0x6e0044 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e0044 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e0044 | 20 |
| expr_41 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e0044 | 21 |
| expr_43 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e0048 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6e0048 | 23 |
| expr_47 | ExprNode | None (ram, 0x6e0058, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6e004c | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e004c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e0050 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6e0054 | 27 |
| expr_55 | ExprNode | None (ram, 0x6e01a8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e0068 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e0068 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e0068 | 30 |
| expr_61 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e0068 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e006c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x45, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e0074 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6e0074 | 34 |
| expr_69 | ExprNode | None (ram, 0x6e0080, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e0074 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e0074 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e0074 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x6e0074 | 38 |
| expr_77 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (ram, 0x98cd78, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e0074 | 39 |
| expr_79 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e0074 | 40 |
| expr_81 | ExprNode | (unique, 0x100003b2, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6e0078 | 41 |
| expr_83 | ExprNode | (unique, 0x100003ba, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e0078 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e0078 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e0078 | 44 |
| expr_89 | ExprNode | (unique, 0x10000289, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e0078 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d9, 8), (unique, 0x10000289, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x6e0078 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e007c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6e007c | 48 |
| expr_97 | ExprNode | None (ram, 0x6e0194, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e007c | 49 |
| expr_99 | ExprNode | (unique, 0x100003c2, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e0080 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6e0090 | 51 |
| expr_103 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x100003ca, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x6e0090 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e0090 | 53 |
| expr_107 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (const, 0x7f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e0090 | 54 |
| expr_109 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (const, 0x7f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e0090 | 55 |
| expr_111 | ExprNode | (unique, 0x100003ca, 8) (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6e0098 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e0098 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e0098 | 58 |
| expr_117 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (const, 0x82, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e0098 | 59 |
| expr_119 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e0098 | 60 |
| expr_121 | ExprNode | (unique, 0x100003d2, 8) (register, 0x40a8, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6e009c | 61 |
| expr_123 | ExprNode | None (ram, 0x6e0194, 1), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6e00a0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e00a0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e00a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e00a0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e00a0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e00a8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e00ac | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6e00b0 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e00b0 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003a1, 8), (unique, 0x100003a9, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e00b0 | 71 |
| expr_143 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e00b0 | 72 |
| expr_145 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003da, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e00b0 | 73 |
| expr_147 | ExprNode | (unique, 0x100003da, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6e00b4 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e00b4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000101, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e00b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e00b4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e00bc | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6e00bc | 79 |
| expr_159 | ExprNode | None (ram, 0x6e0194, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e00c0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e00c4 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6e00c8 | 82 |
| expr_165 | ExprNode | None (ram, 0x6e0194, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6e00cc | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e00cc | 84 |
| expr_169 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100003e2, 8), (const, 0x584, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e00cc | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (const, 0xa, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e00cc | 86 |
| expr_173 | ExprNode | (unique, 0x100003e2, 8) (register, 0x40a8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e00d0 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007f, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6e00d0 | 88 |
| expr_177 | ExprNode | None (ram, 0x6e00f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e00d0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x100003ea, 1), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e00d0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x1000007e, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e00d0 | 91 |
| expr_183 | ExprNode | (unique, 0x100003ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6e00d4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e00d4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e00d8 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x6e00dc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e00dc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e00dc | 97 |
| expr_195 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (const, 0xdf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e00dc | 98 |
| expr_197 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (const, 0xdf, 4) | — | — |
| stmt_198 | StmtNode | load | 0x6e00e0 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e00e0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6e00e4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e00e4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x6e00e8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e00e8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e00e8 | 105 |
| expr_211 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (const, 0xe6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e00e8 | 106 |
| expr_213 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (const, 0xe6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e00ec | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6e00f0 | 108 |
| expr_217 | ExprNode | None (ram, 0x6e0194, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6e00f4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e00f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e00f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e00f4 | 112 |
| expr_225 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e00f4 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b1, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6e00f8 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e00f8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e00f8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6e00f8 | 117 |
| expr_235 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (ram, 0x98cd78, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e00f8 | 118 |
| expr_237 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e00f8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e00f8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e00f8 | 121 |
| expr_243 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e00f8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c1, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e00f8 | 123 |
| expr_247 | ExprNode | (unique, 0x100003eb, 8) (register, 0x40a8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e00fc | 124 |
| expr_249 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e00fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e00fc | 126 |
| expr_253 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e00fc | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d1, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e00fc | 128 |
| expr_257 | ExprNode | (unique, 0x100003f3, 8) (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e0100 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e0104 | 130 |
| expr_261 | ExprNode | (unique, 0x10000329, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e0104 | 131 |
| expr_263 | ExprNode | (unique, 0x10000331, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6e0104 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6e0104 | 133 |
| expr_267 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e0108 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e010c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6e0110 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e0110 | 137 |
| expr_275 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000391, 8), (unique, 0x10000399, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e0110 | 138 |
| expr_277 | ExprNode | (unique, 0x10000391, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e0110 | 139 |
| expr_279 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e0110 | 140 |
| expr_281 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e0114 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6e0118 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e0118 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000381, 8), (unique, 0x10000389, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e0118 | 144 |
| expr_289 | ExprNode | (unique, 0x10000381, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e0118 | 145 |
| expr_291 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000403, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e0118 | 146 |
| expr_293 | ExprNode | (unique, 0x10000403, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6e011c | 147 |
| expr_295 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000040b, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e011c | 148 |
| expr_297 | ExprNode | (unique, 0x10000181, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e011c | 149 |
| expr_299 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e011c | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000249, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e011c | 151 |
| expr_303 | ExprNode | (unique, 0x1000040b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e0120 | 152 |
| expr_305 | ExprNode | (unique, 0x10000339, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e0120 | 153 |
| expr_307 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e0120 | 154 |
| expr_309 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e0120 | 155 |
| expr_311 | ExprNode | (unique, 0x10000351, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e0120 | 156 |
| expr_313 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e0120 | 157 |
| expr_315 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6e0120 | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6e0120 | 159 |
| expr_319 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6e0124 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e0124 | 161 |
| expr_323 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e0124 | 162 |
| expr_325 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e0124 | 163 |
| expr_327 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6e0128 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e0128 | 165 |
| expr_331 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e0128 | 166 |
| expr_333 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e0128 | 167 |
| expr_335 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6e012c | 168 |
| expr_337 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e012c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e0130 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x1000041b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e0130 | 171 |
| expr_343 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x1000041f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e0130 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e0130 | 173 |
| expr_347 | ExprNode | (register, 0x5044, 4) (unique, 0x10000369, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e0130 | 174 |
| expr_349 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000413, 8), (const, 0x20, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e0130 | 175 |
| expr_351 | ExprNode | (unique, 0x10000413, 8) (register, 0x5040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e0130 | 176 |
| expr_353 | ExprNode | (unique, 0x1000041b, 4) (register, 0x5060, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e0130 | 177 |
| expr_355 | ExprNode | (unique, 0x1000041f, 4) (register, 0x5064, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e0134 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e0138 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x10000423, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e0138 | 180 |
| expr_361 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4), (unique, 0x10000427, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e0138 | 181 |
| expr_363 | ExprNode | (unique, 0x10000423, 4) (register, 0x5080, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e0138 | 182 |
| expr_365 | ExprNode | (unique, 0x10000427, 4) (register, 0x5084, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e013c | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e013c | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e0144 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5004, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e014c | 186 |
| expr_373 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x6e014c | 187 |
| expr_375 | ExprNode | None (ram, 0x6e0194, 1), (unique, 0x2b00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e0154 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e0158 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e0158 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e015c | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e0160 | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (ram, 0x98cd78, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6e0164 | 193 |
| expr_387 | ExprNode | None (ram, 0x6e0194, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e0168 | 194 |
| expr_389 | ExprNode | (unique, 0x10000371, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e0168 | 195 |
| expr_391 | ExprNode | (unique, 0x10000379, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6e0168 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6e0168 | 197 |
| expr_395 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000379, 8) | — | — |
| stmt_396 | StmtNode | load | 0x6e016c | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e016c | 199 |
| expr_399 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e0170 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x1000042b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e0170 | 201 |
| expr_403 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x1000042f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e0170 | 202 |
| expr_405 | ExprNode | (unique, 0x1000042b, 4) (register, 0x5060, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e0170 | 203 |
| expr_407 | ExprNode | (unique, 0x1000042f, 4) (register, 0x5064, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e0174 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e0174 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e0180 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e0184 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e0188 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e018c | 209 |
| expr_419 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0x98cd7c, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x6e0190 | 210 |
| expr_421 | ExprNode | None (ram, 0x6e01cc, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e0194 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffbb, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e0194 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x6e0194 | 213 |
| expr_427 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x6e0194 | 214 |
| expr_429 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x6e0198 | 215 |
| expr_431 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e019c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e01a4 | 217 |
| expr_435 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x6e01a4 | 218 |
| expr_437 | ExprNode | None (ram, 0x6e0074, 1), (unique, 0x2400, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e01a8 | 219 |
| expr_439 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4), (ram, 0x98cd78, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e01a8 | 220 |
| expr_441 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e01ac | 221 |
| expr_443 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e01ac | 222 |
| expr_445 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4) | — | — |
| stmt_446 | StmtNode | return | 0x6e01c8 | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e01c8 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e01c8 | 225 |
| expr_451 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e01c8 | 226 |
| expr_453 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6e01c8 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6e01c8 | 228 |
| expr_457 | ExprNode | (ram, 0x98cd78, 4) (ram, 0x98cd78, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6e01c8 | 229 |
| expr_459 | ExprNode | (ram, 0x98cd7c, 4) (ram, 0x98cd7c, 4) | — | — |
| stmt_460 | StmtNode | return | 0x6e01c8 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dfff0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6e0014 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6e0014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 3 | 0x6e0018 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e0018 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0038, 1) |  | (ram, 0x6e0038, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6e001c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6e001c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x6e0020 | (register, 0x4048, 8) = copy((const, 0xf, 8)) | (register, 0x4048, 8) | (const, 0xf, 8) | inferred |
| 8 | 0x6e0024 | (unique, 0x24300, 1) = int_and((unique, 0x100003b1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003b1, 1), (const, 0x7, 1) | inferred |
| 9 | 0x6e0024 | (unique, 0x100003b1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003b1, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x6e0028 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 11 | 0x6e002c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6e002c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6e0030 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6e0038 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6e003c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6e0040 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4008, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4008, 8), (unique, 0x3b500, 8) | inferred |
| 17 | 0x6e0040 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x4048, 8), (unique, 0x3b500, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 18 | 0x6e0044 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x6e0044 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x46, 4) | inferred |
| 20 | 0x6e0044 | (ram, 0x98cd78, 4) = indirect((ram, 0x98cd78, 4), (const, 0x46, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (const, 0x46, 4) | inferred |
| 21 | 0x6e0044 | (ram, 0x98cd7c, 4) = indirect((ram, 0x98cd7c, 4), (const, 0x46, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (const, 0x46, 4) | inferred |
| 22 | 0x6e0048 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e0048 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0058, 1) |  | (ram, 0x6e0058, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6e004c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6e004c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6e0050 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 27 | 0x6e0054 | if ((register, 0x108, 1)) goto (ram, 0x6e01a8, 1) |  | (ram, 0x6e01a8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6e0068 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e0068 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e0068 | (unique, 0x10000279, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e0068 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6e006c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x45, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x45, 8) | exact |
| 33 | 0x6e0074 | (unique, 0x31400, 1) = int_notequal((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e0074 | if ((unique, 0x31400, 1)) goto (ram, 0x6e0080, 1) |  | (ram, 0x6e0080, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x6e0074 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 36 | 0x6e0074 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x6e0074 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 38 | 0x6e0074 | (ram, 0x98cd78, 4) = phi((ram, 0x98cd78, 4), (ram, 0x98cd78, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (ram, 0x98cd78, 4) | inferred |
| 39 | 0x6e0074 | (ram, 0x98cd7c, 4) = phi((ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4) | inferred |
| 40 | 0x6e0074 | (unique, 0x100003b2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003b2, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x6e0078 | (unique, 0x100003ba, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003ba, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x6e0078 | (unique, 0x100000d9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100000d9, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6e0078 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e0078 | (unique, 0x10000289, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000289, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 45 | 0x6e0078 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d9, 8), (unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d9, 8), (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6e0078 | (register, 0x40a8, 8) = cast((unique, 0x100003ba, 8)) | (register, 0x40a8, 8) | (unique, 0x100003ba, 8) | inferred |
| 47 | 0x6e007c | (unique, 0x31600, 1) = int_notequal((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e007c | if ((unique, 0x31600, 1)) goto (ram, 0x6e0194, 1) |  | (ram, 0x6e0194, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6e007c | (unique, 0x100003c2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003c2, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x6e0080 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 51 | 0x6e0090 | (ram, 0x31c100, 8)((unique, 0x100003ca, 8), (register, 0x8, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x100003ca, 8), (register, 0x8, 8), (c... | inferred |
| 52 | 0x6e0090 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4) | inferred |
| 53 | 0x6e0090 | (ram, 0x98cd78, 4) = indirect((ram, 0x98cd78, 4), (const, 0x7f, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (const, 0x7f, 4) | inferred |
| 54 | 0x6e0090 | (ram, 0x98cd7c, 4) = indirect((ram, 0x98cd7c, 4), (const, 0x7f, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (const, 0x7f, 4) | inferred |
| 55 | 0x6e0090 | (unique, 0x100003ca, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003ca, 8) | (register, 0x40a8, 8) | inferred |
| 56 | 0x6e0098 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100003d2, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100003d2, 8) | inferred |
| 57 | 0x6e0098 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | inferred |
| 58 | 0x6e0098 | (ram, 0x98cd78, 4) = indirect((ram, 0x98cd78, 4), (const, 0x82, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (const, 0x82, 4) | inferred |
| 59 | 0x6e0098 | (ram, 0x98cd7c, 4) = indirect((ram, 0x98cd7c, 4), (const, 0x82, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (const, 0x82, 4) | inferred |
| 60 | 0x6e0098 | (unique, 0x100003d2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003d2, 8) | (register, 0x40a8, 8) | inferred |
| 61 | 0x6e009c | if ((register, 0x4000, 1)) goto (ram, 0x6e0194, 1) |  | (ram, 0x6e0194, 1), (register, 0x4000, 1) | inferred |
| 62 | 0x6e00a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6e00a0 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6e00a0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e00a0 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e00a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x18, 8) | inferred |
| 67 | 0x6e00a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 68 | 0x6e00ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e00b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6e00b0 | (unique, 0x3b500, 8) = phi((unique, 0x100003a1, 8), (unique, 0x100003a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003a1, 8), (unique, 0x100003a9, 8) | inferred |
| 71 | 0x6e00b0 | (unique, 0x100003a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003a1, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x6e00b0 | (unique, 0x100003a9, 8) = copy((unique, 0x100003da, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100003da, 8) | inferred |
| 73 | 0x6e00b0 | (unique, 0x100003da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003da, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x6e00b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x6e00b4 | (unique, 0x10000101, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6e00b4 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e00b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6e00bc | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 79 | 0x6e00bc | if ((unique, 0x2b00, 1)) goto (ram, 0x6e0194, 1) |  | (ram, 0x6e0194, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x6e00c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3fc00000, 4) | inferred |
| 81 | 0x6e00c4 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x6e00c8 | if ((register, 0x100, 1)) goto (ram, 0x6e0194, 1) |  | (ram, 0x6e0194, 1), (register, 0x100, 1) | inferred |
| 83 | 0x6e00cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6e00cc | (unique, 0x10000111, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x584, 8)) | (unique, 0x10000111, 8) | (unique, 0x100003e2, 8), (const, 0x584, 8) | inferred |
| 85 | 0x6e00cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (const, 0xa, 8) | inferred |
| 86 | 0x6e00cc | (unique, 0x100003e2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003e2, 8) | (register, 0x40a8, 8) | inferred |
| 87 | 0x6e00d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 1), (const, 0x0, 1) | inferred |
| 88 | 0x6e00d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e00f8, 1) |  | (ram, 0x6e00f8, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x6e00d0 | (unique, 0x1000007e, 1) = int_right((unique, 0x100003ea, 1), (const, 0x4, 4)) | (unique, 0x1000007e, 1) | (unique, 0x100003ea, 1), (const, 0x4, 4) | inferred |
| 90 | 0x6e00d0 | (unique, 0x1000007f, 1) = int_and((unique, 0x1000007e, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (unique, 0x1000007e, 1), (const, 0x1, 1) | inferred |
| 91 | 0x6e00d0 | (unique, 0x100003ea, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ea, 1) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x6e00d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6e00d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 94 | 0x6e00d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6e00dc | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x6e00dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | inferred |
| 97 | 0x6e00dc | (ram, 0x98cd78, 4) = indirect((ram, 0x98cd78, 4), (const, 0xdf, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (const, 0xdf, 4) | inferred |
| 98 | 0x6e00dc | (ram, 0x98cd7c, 4) = indirect((ram, 0x98cd7c, 4), (const, 0xdf, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (const, 0xdf, 4) | inferred |
| 99 | 0x6e00e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 100 | 0x6e00e0 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6e00e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6e00e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6e00e8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 104 | 0x6e00e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | inferred |
| 105 | 0x6e00e8 | (ram, 0x98cd78, 4) = indirect((ram, 0x98cd78, 4), (const, 0xe6, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (const, 0xe6, 4) | inferred |
| 106 | 0x6e00e8 | (ram, 0x98cd7c, 4) = indirect((ram, 0x98cd7c, 4), (const, 0xe6, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (const, 0xe6, 4) | inferred |
| 107 | 0x6e00ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 108 | 0x6e00f0 | if ((register, 0x108, 1)) goto (ram, 0x6e0194, 1) |  | (ram, 0x6e0194, 1), (register, 0x108, 1) | inferred |
| 109 | 0x6e00f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6e00f4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e00f4 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e00f4 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6e00f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b1, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6e00f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6e00f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 116 | 0x6e00f8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 117 | 0x6e00f8 | (ram, 0x98cd78, 4) = phi((ram, 0x98cd78, 4), (ram, 0x98cd78, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (ram, 0x98cd78, 4) | inferred |
| 118 | 0x6e00f8 | (ram, 0x98cd7c, 4) = phi((ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4) | inferred |
| 119 | 0x6e00f8 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6e00f8 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6e00f8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6e00f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8), (const, 0x18, 8) | inferred |
| 123 | 0x6e00f8 | (unique, 0x100003eb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003eb, 8) | (register, 0x40a8, 8) | inferred |
| 124 | 0x6e00fc | (unique, 0x10000159, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6e00fc | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6e00fc | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e00fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6e00fc | (unique, 0x100003f3, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003f3, 8) | (register, 0x40a8, 8) | inferred |
| 129 | 0x6e0100 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 130 | 0x6e0104 | (unique, 0x10000329, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000329, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 131 | 0x6e0104 | (unique, 0x10000331, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000331, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 132 | 0x6e0104 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 133 | 0x6e0104 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 134 | 0x6e0108 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6e010c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 136 | 0x6e0110 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x6e0110 | (unique, 0x3b500, 8) = phi((unique, 0x10000391, 8), (unique, 0x10000399, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000391, 8), (unique, 0x10000399, 8) | inferred |
| 138 | 0x6e0110 | (unique, 0x10000391, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000391, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x6e0110 | (unique, 0x10000399, 8) = copy((unique, 0x100003fb, 8)) | (unique, 0x10000399, 8) | (unique, 0x100003fb, 8) | inferred |
| 140 | 0x6e0110 | (unique, 0x100003fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003fb, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x6e0114 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6e0118 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x6e0118 | (unique, 0x3b500, 8) = phi((unique, 0x10000381, 8), (unique, 0x10000389, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000381, 8), (unique, 0x10000389, 8) | inferred |
| 144 | 0x6e0118 | (unique, 0x10000381, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000381, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x6e0118 | (unique, 0x10000389, 8) = copy((unique, 0x10000403, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000403, 8) | inferred |
| 146 | 0x6e0118 | (unique, 0x10000403, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000403, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x6e011c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 148 | 0x6e011c | (unique, 0x10000181, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6e011c | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6e011c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000249, 8), (const, 0x4, 8) | inferred |
| 151 | 0x6e011c | (unique, 0x1000040b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000040b, 8) | (unique, 0xcb00, 8) | inferred |
| 152 | 0x6e0120 | (unique, 0x10000339, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6e0120 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6e0120 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x4, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x4, 8) | inferred |
| 155 | 0x6e0120 | (unique, 0x10000351, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6e0120 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6e0120 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x8, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6e0120 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 159 | 0x6e0120 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 160 | 0x6e0124 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 161 | 0x6e0124 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6e0124 | (unique, 0x10000269, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6e0124 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6e0128 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 165 | 0x6e0128 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6e0128 | (unique, 0x10000271, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6e0128 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6e012c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x6e012c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 170 | 0x6e0130 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x1000041b, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x1000041b, 4) | inferred |
| 171 | 0x6e0130 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x1000041f, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x1000041f, 4) | inferred |
| 172 | 0x6e0130 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 173 | 0x6e0130 | (register, 0x5044, 4) = subpiece((unique, 0x10000369, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000369, 8), (const, 0x0, 4) | inferred |
| 174 | 0x6e0130 | (unique, 0x10000369, 8) = int_right((unique, 0x10000413, 8), (const, 0x20, 4)) | (unique, 0x10000369, 8) | (unique, 0x10000413, 8), (const, 0x20, 4) | inferred |
| 175 | 0x6e0130 | (unique, 0x10000413, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000413, 8) | (register, 0x5040, 8) | inferred |
| 176 | 0x6e0130 | (unique, 0x1000041b, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000041b, 4) | (register, 0x5060, 4) | inferred |
| 177 | 0x6e0130 | (unique, 0x1000041f, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000041f, 4) | (register, 0x5064, 4) | inferred |
| 178 | 0x6e0134 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x6e0138 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000423, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x10000423, 4) | inferred |
| 180 | 0x6e0138 | (register, 0x5004, 4) = float_mult((register, 0x5044, 4), (unique, 0x10000427, 4)) | (register, 0x5004, 4) | (register, 0x5044, 4), (unique, 0x10000427, 4) | inferred |
| 181 | 0x6e0138 | (unique, 0x10000423, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000423, 4) | (register, 0x5080, 4) | inferred |
| 182 | 0x6e0138 | (unique, 0x10000427, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000427, 4) | (register, 0x5084, 4) | inferred |
| 183 | 0x6e013c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x6e013c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x6e0144 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5004, 4) | inferred |
| 186 | 0x6e014c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x6e014c | if ((unique, 0x2b00, 1)) goto (ram, 0x6e0194, 1) |  | (ram, 0x6e0194, 1), (unique, 0x2b00, 1) | inferred |
| 188 | 0x6e0154 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x6e0158 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 190 | 0x6e0158 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x6e015c | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 192 | 0x6e0160 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (ram, 0x98cd78, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (ram, 0x98cd78, 4) | inferred |
| 193 | 0x6e0164 | if ((register, 0x100, 1)) goto (ram, 0x6e0194, 1) |  | (ram, 0x6e0194, 1), (register, 0x100, 1) | inferred |
| 194 | 0x6e0168 | (unique, 0x10000371, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000371, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 195 | 0x6e0168 | (unique, 0x10000379, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000379, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 196 | 0x6e0168 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 197 | 0x6e0168 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000379, 8) | exact |
| 198 | 0x6e016c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 199 | 0x6e016c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6e0170 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x1000042b, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x1000042b, 4) | inferred |
| 201 | 0x6e0170 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (unique, 0x1000042f, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x1000042f, 4) | inferred |
| 202 | 0x6e0170 | (unique, 0x1000042b, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000042b, 4) | (register, 0x5060, 4) | inferred |
| 203 | 0x6e0170 | (unique, 0x1000042f, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000042f, 4) | (register, 0x5064, 4) | inferred |
| 204 | 0x6e0174 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x6e0174 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x6e0180 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 207 | 0x6e0184 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 208 | 0x6e0188 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x6e018c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x98cd7c, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x98cd7c, 4) | inferred |
| 210 | 0x6e0190 | if ((register, 0x100, 1)) goto (ram, 0x6e01cc, 1) |  | (ram, 0x6e01cc, 1), (register, 0x100, 1) | inferred |
| 211 | 0x6e0194 | (register, 0x4040, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffbb, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffbb, 8) | exact |
| 212 | 0x6e0194 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 213 | 0x6e0194 | (ram, 0x98cd78, 4) = phi((ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0x98cd78, 4), (ram, 0... | inferred |
| 214 | 0x6e0194 | (ram, 0x98cd7c, 4) = phi((ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4), (ram, 0... | inferred |
| 215 | 0x6e0198 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x6e019c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 217 | 0x6e01a4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 218 | 0x6e01a4 | if ((unique, 0x2400, 1)) goto (ram, 0x6e0074, 1) |  | (ram, 0x6e0074, 1), (unique, 0x2400, 1) | inferred |
| 219 | 0x6e01a8 | (ram, 0x98cd78, 4) = phi((ram, 0x98cd78, 4), (ram, 0x98cd78, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4), (ram, 0x98cd78, 4) | inferred |
| 220 | 0x6e01a8 | (ram, 0x98cd7c, 4) = phi((ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4), (ram, 0x98cd7c, 4) | inferred |
| 221 | 0x6e01ac | (ram, 0x98cd78, 4) = copy((ram, 0x98cd78, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4) | inferred |
| 222 | 0x6e01ac | (ram, 0x98cd7c, 4) = copy((ram, 0x98cd7c, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4) | inferred |
| 223 | 0x6e01c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 224 | 0x6e01c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x6e01c8 | (ram, 0x98cd78, 4) = copy((ram, 0x98cd78, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4) | inferred |
| 226 | 0x6e01c8 | (ram, 0x98cd7c, 4) = copy((ram, 0x98cd7c, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4) | inferred |
| 227 | 0x6e01c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 228 | 0x6e01c8 | (ram, 0x98cd78, 4) = copy((ram, 0x98cd78, 4)) | (ram, 0x98cd78, 4) | (ram, 0x98cd78, 4) | inferred |
| 229 | 0x6e01c8 | (ram, 0x98cd7c, 4) = copy((ram, 0x98cd7c, 4)) | (ram, 0x98cd7c, 4) | (ram, 0x98cd7c, 4) | inferred |
| 230 | 0x6e01c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfff0\n0x6e0018"]
    BB1["Block 1\n0x6e0038\n0x6e003c"]
    BB2["Block 2\n0x6e001c\n0x6e002c"]
    BB3["Block 3\n0x6e002c\n0x6e0030"]
    BB4["Block 4\n0x6e0040\n0x6e0048"]
    BB5["Block 5\n0x6e004c\n0x6e0054"]
    BB6["Block 6\n0x6e0058\n0x6e0070"]
    BB7["Block 7\n0x6e0074\n0x6e0074"]
    BB8["Block 8\n0x6e0078\n0x6e007c"]
    BB9["Block 9\n0x6e0080\n0x6e009c"]
    BB10["Block 10\n0x6e00a0\n0x6e00b0"]
    BB11["Block 11\n0x6e00b0\n0x6e00b0"]
    BB12["Block 12\n0x6e00b0\n0x6e00bc"]
    BB13["Block 13\n0x6e00c0\n0x6e00c8"]
    BB14["Block 14\n0x6e00cc\n0x6e00d0"]
    BB15["Block 15\n0x6e00d4\n0x6e00f0"]
    BB16["Block 16\n0x6e00f4\n0x6e00f4"]
    BB17["Block 17\n0x6e00f8\n0x6e0110"]
    BB18["Block 18\n0x6e0110\n0x6e0110"]
    BB19["Block 19\n0x6e0110\n0x6e0118"]
    BB20["Block 20\n0x6e0118\n0x6e0118"]
    BB21["Block 21\n0x6e0118\n0x6e014c"]
    BB22["Block 22\n0x6e0150\n0x6e0164"]
    BB23["Block 23\n0x6e0168\n0x6e0190"]
    BB24["Block 24\n0x6e01ac\n0x6e01d0"]
    BB25["Block 25\n0x6e0194\n0x6e01a4"]
    BB26["Block 26\n0x6e01a8\n0x6e01c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfff0 | 0x6e0018 | 0 | 2 |
| 1 | 0x6e0038 | 0x6e003c | 1 | 1 |
| 2 | 0x6e001c | 0x6e002c | 1 | 2 |
| 3 | 0x6e002c | 0x6e0030 | 1 | 1 |
| 4 | 0x6e0040 | 0x6e0048 | 3 | 2 |
| 5 | 0x6e004c | 0x6e0054 | 1 | 2 |
| 6 | 0x6e0058 | 0x6e0070 | 2 | 1 |
| 7 | 0x6e0074 | 0x6e0074 | 2 | 2 |
| 8 | 0x6e0078 | 0x6e007c | 1 | 2 |
| 9 | 0x6e0080 | 0x6e009c | 2 | 2 |
| 10 | 0x6e00a0 | 0x6e00b0 | 1 | 2 |
| 11 | 0x6e00b0 | 0x6e00b0 | 1 | 1 |
| 12 | 0x6e00b0 | 0x6e00bc | 2 | 2 |
| 13 | 0x6e00c0 | 0x6e00c8 | 1 | 2 |
| 14 | 0x6e00cc | 0x6e00d0 | 1 | 2 |
| 15 | 0x6e00d4 | 0x6e00f0 | 1 | 2 |
| 16 | 0x6e00f4 | 0x6e00f4 | 1 | 1 |
| 17 | 0x6e00f8 | 0x6e0110 | 2 | 2 |
| 18 | 0x6e0110 | 0x6e0110 | 1 | 1 |
| 19 | 0x6e0110 | 0x6e0118 | 2 | 2 |
| 20 | 0x6e0118 | 0x6e0118 | 1 | 1 |
| 21 | 0x6e0118 | 0x6e014c | 2 | 2 |
| 22 | 0x6e0150 | 0x6e0164 | 1 | 2 |
| 23 | 0x6e0168 | 0x6e0190 | 1 | 2 |
| 24 | 0x6e01ac | 0x6e01d0 | 1 | 0 |
| 25 | 0x6e0194 | 0x6e01a4 | 8 | 2 |
| 26 | 0x6e01a8 | 0x6e01c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfff0\n0x6e001b"]
    BB1["Block 1\n0x6e001c\n0x6e0037"]
    BB2["Block 2\n0x6e0038\n0x6e003f"]
    BB3["Block 3\n0x6e0040\n0x6e004b"]
    BB4["Block 4\n0x6e004c\n0x6e0057"]
    BB5["Block 5\n0x6e0058\n0x6e0073"]
    BB6["Block 6\n0x6e0074\n0x6e0077"]
    BB7["Block 7\n0x6e0078\n0x6e007f"]
    BB8["Block 8\n0x6e0080\n0x6e009f"]
    BB9["Block 9\n0x6e00a0\n0x6e00bf"]
    BB10["Block 10\n0x6e00c0\n0x6e00cb"]
    BB11["Block 11\n0x6e00cc\n0x6e00d3"]
    BB12["Block 12\n0x6e00d4\n0x6e00f3"]
    BB13["Block 13\n0x6e00f4\n0x6e00f7"]
    BB14["Block 14\n0x6e00f8\n0x6e014f"]
    BB15["Block 15\n0x6e0150\n0x6e0167"]
    BB16["Block 16\n0x6e0168\n0x6e0193"]
    BB17["Block 17\n0x6e0194\n0x6e01a7"]
    BB18["Block 18\n0x6e01a8\n0x6e01ab"]
    BB19["Block 19\n0x6e01ac\n0x6e01cb"]
    BB20["Block 20\n0x6e01cc\n0x6e01d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dfff0 | 0x6e001b | 11 |
| 1 | 0x6e001c | 0x6e0037 | 7 |
| 2 | 0x6e0038 | 0x6e003f | 2 |
| 3 | 0x6e0040 | 0x6e004b | 3 |
| 4 | 0x6e004c | 0x6e0057 | 3 |
| 5 | 0x6e0058 | 0x6e0073 | 7 |
| 6 | 0x6e0074 | 0x6e0077 | 1 |
| 7 | 0x6e0078 | 0x6e007f | 2 |
| 8 | 0x6e0080 | 0x6e009f | 8 |
| 9 | 0x6e00a0 | 0x6e00bf | 8 |
| 10 | 0x6e00c0 | 0x6e00cb | 3 |
| 11 | 0x6e00cc | 0x6e00d3 | 2 |
| 12 | 0x6e00d4 | 0x6e00f3 | 8 |
| 13 | 0x6e00f4 | 0x6e00f7 | 1 |
| 14 | 0x6e00f8 | 0x6e014f | 22 |
| 15 | 0x6e0150 | 0x6e0167 | 6 |
| 16 | 0x6e0168 | 0x6e0193 | 11 |
| 17 | 0x6e0194 | 0x6e01a7 | 5 |
| 18 | 0x6e01a8 | 0x6e01ab | 1 |
| 19 | 0x6e01ac | 0x6e01cb | 8 |
| 20 | 0x6e01cc | 0x6e01d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pTargetEnt | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RequirePistolWhip["RequirePistolWhip"]
    RequirePistolWhip_caller["RequirePistolWhip"]
    RequirePistolWhip_caller --> RequirePistolWhip
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RequirePistolWhip
    GetTaskUseGun_callee["GetTaskUseGun"]
    RequirePistolWhip -->|"call"| GetTaskUseGun_callee
    GetBonePosition_callee["GetBonePosition"]
    RequirePistolWhip -->|"call"| GetBonePosition_callee
    IsAlive_callee["IsAlive"]
    RequirePistolWhip -->|"call"| IsAlive_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    RequirePistolWhip -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    RequirePistolWhip --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequirePistolWhip` | `CTaskSimpleUseGun` | `0x323120` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6e0044` | No | Yes | GetTaskUseGun |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6e0090` | No | Yes | GetBonePosition |
| `IsAlive` | `CPed` | `0x326350` | `0x6e0098` | No | Yes | IsAlive |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6e00dc` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e00e8` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942940` | — | — | DATA | No | Yes |
| `0x32312c` | CTaskSimpleUseGun::RequirePistolWhip | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87ed98` | — | — | INDIRECTION | No | Yes |
| `0x8eb060` | — | — | DATA | No | Yes |
| `0x6e095c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
