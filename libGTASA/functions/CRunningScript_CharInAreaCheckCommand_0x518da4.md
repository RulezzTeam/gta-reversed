# Function: `CharInAreaCheckCommand`

> **Qualified Name:** `CRunningScript::CharInAreaCheckCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x518da4` |
| **Signature** | `void CharInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x518da4` .. `0x519183` |

## Function Metadata

**Comment:**

script5.cpp:3712
DWARF DIE: 6cef20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CharInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x518da4
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void CharInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: IsPedStopped @ 0x516974 | CTheScripts
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Removing unreachable block (ram,0x005190b8) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:3712
   DWARF DIE: 6cef20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CharInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
    */

void __thiscall CRunningScript::CharInAreaCheckCommand(CRunningScript *this,Int32 CurrCommand)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  Bool8 BVar8;
  CPed *pCVar9;
  int *piVar10;
  UInt8 *pUVar11;
  byte bVar12;
  CMatrix *pCVar13;
  UInt16 UVar14;
  CPed *pPedToCheck;
  float extraout_s0;
  float extraout_s0_00;
  float fVar15;
  float extraout_s0_01;
  float in_s1;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector local_90;
  
                    /* Unresolved local var: Bool8 SkipRestOfCheck@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float TargetX1@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float TargetX2@[???]
                       Unresolved local var: float TargetY1@[???]
                       Unresolved local var: float TargetY2@[???]
                       Unresolved local var: float TargetZ1@[???]
                       Unresolved local var: float TargetZ2@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: float CentreZ@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???]
                       Unresolved local var: CVector CharPos@[???]
                       Unresolved local var: Bool8 IsWithinRange@[???] */
  if ((CurrCommand - 0x1a6U < 5) || (CurrCommand == 0xa4)) {
    CollectParameters(this,8);
    bVar6 = true;
    fVar15 = extraout_s0;
  }
  else {
    CollectParameters(this,6);
    bVar6 = false;
    fVar15 = extraout_s0_01;
  }
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)))
  {
    pPedToCheck = (CPed *)0x0;
    if ((bRam0000000000000585 & 1) != 0) goto LAB_00518e44;
LAB_00518e4c:
    pCVar9 = pPedToCheck;
    pPedToCheck = pCVar9;
  }
  else {
    pPedToCheck = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    if (((pPedToCheck->m_nPedFlags).field_0x1 & 1) == 0) goto LAB_00518e4c;
LAB_00518e44:
    pCVar9 = (CPed *)pPedToCheck->m_pMyVehicle;
    if (pCVar9 == (CPed *)0x0) goto LAB_00518e4c;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar13->tx;
  }
  fVar22 = (pCVar1->m_translate).super_RwV3d.x;
  fVar21 = (pCVar1->m_translate).super_RwV3d.y;
  fVar20 = (pCVar1->m_translate).super_RwV3d.z;
  bVar7 = false;
  if ((CurrCommand - 0x1a3U < 8) && ((1 << (ulong)(CurrCommand - 0x1a3U & 0x1f) & 0xe7U) != 0)) {
    BVar8 = CTheScripts::IsPedStopped(pPedToCheck);
    bVar7 = BVar8 == '\0';
    fVar15 = extraout_s0_00;
  }
  if (bVar6) {
    piVar10 = ScriptParams + 7;
    fVar15 = (float)NEON_fminnm(ScriptParams[3],ScriptParams[6]);
    fVar16 = (float)ScriptParams[5];
    fVar17 = (float)ScriptParams[4];
    in_s1 = (float)ScriptParams[3];
  }
  else {
    piVar10 = ScriptParams + 5;
    fVar16 = (float)ScriptParams[4];
    fVar17 = (float)ScriptParams[3];
  }
  iVar2 = *piVar10;
  fVar5 = (float)ScriptParams[1];
  if ((float)ScriptParams[1] <= fVar17) {
    fVar5 = fVar17;
  }
  fVar19 = (float)NEON_fminnm(ScriptParams[1],fVar17);
  fVar18 = (float)NEON_fminnm(ScriptParams[2],fVar16);
  fVar17 = (float)ScriptParams[2];
  if ((float)ScriptParams[2] <= fVar16) {
    fVar17 = fVar16;
  }
  if (bVar7) {
LAB_00518ee4:
    bVar12 = 0;
  }
  else if (bVar6) {
    if (fVar22 < fVar19 || fVar5 < fVar22) goto LAB_00518ee4;
    bVar12 = 0;
    if ((((fVar18 <= fVar21) && (bVar12 = 0, fVar21 <= fVar17)) && (bVar12 = 0, fVar15 <= fVar20))
       && (fVar20 <= in_s1)) goto LAB_00519128;
  }
  else {
    if (fVar22 < fVar19 || fVar5 < fVar22) goto LAB_00518ee4;
    bVar12 = 0;
    if ((fVar18 <= fVar21) && (fVar21 <= fVar17)) {
LAB_00519128:
      if (CurrCommand - 0x1a1U < 10) {
        uVar4 = 1 << (ulong)(CurrCommand - 0x1a1U & 0x1f);
        if ((uVar4 & 0x129) == 0) {
          if ((uVar4 & 0x252) == 0) goto LAB_0051917c;
          bVar12 = (pPedToCheck->m_nPedFlags).field_0x1;
        }
        else {
          bVar12 = ~(pPedToCheck->m_nPedFlags).field_0x1;
        }
        bVar12 = bVar12 & 1;
      }
      else {
        if (1 < CurrCommand - 0xa3U) goto LAB_00518ee4;
LAB_0051917c:
        bVar12 = 1;
      }
    }
  }
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar3 = this->AndOrState;
  bVar12 = bVar12 ^ this->NotForLatestExpression != '\0';
  if (uVar3 == 0) {
    this->CmpFlag = bVar12;
  }
  else {
    if (uVar3 < 9) {
      UVar14 = uVar3 - 1;
      bVar12 = this->CmpFlag & bVar12;
    }
    else {
      if (7 < uVar3 - 0x15) goto joined_r0x00518f64;
      UVar14 = 0;
      if (uVar3 != 0x15) {
        UVar14 = uVar3 - 1;
      }
      bVar12 = this->CmpFlag | bVar12;
    }
    this->CmpFlag = bVar12;
    this->AndOrState = UVar14;
  }
joined_r0x00518f64:
  if (iVar2 != 0) {
    if (bVar6) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      pUVar11 = this->PCPointer;
      fVar20 = (float)NEON_fminnm(fVar19,fVar5);
      if (fVar19 <= fVar5) {
        fVar19 = fVar5;
      }
      fVar21 = (float)NEON_fminnm(fVar18,fVar17);
      if (fVar18 <= fVar17) {
        fVar18 = fVar17;
      }
      local_90.super_RwV3d.z = (fVar15 + in_s1) * 0.5;
      fVar15 = (fVar20 + fVar19) * 0.5;
      fVar20 = (fVar21 + fVar18) * 0.5;
      local_90.super_RwV3d.x = fVar15;
      local_90.super_RwV3d.y = fVar20;
      if (local_90.super_RwV3d.z <= -100.0) {
        local_90.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar15,fVar20);
        local_90.super_RwV3d.z = local_90.super_RwV3d.z + 2.0;
      }
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar11 + (long)this),'\x02',(RwTexture *)0x0,&local_90,fVar19 - fVar15,
                 0.0,0.0,fVar20 - fVar18,0);
    }
    else {
      pUVar11 = this->PCPointer;
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar15 = (float)NEON_fminnm(fVar19,fVar5);
      if (fVar19 <= fVar5) {
        fVar19 = fVar5;
      }
      fVar20 = (float)NEON_fminnm(fVar18,fVar17);
      if (fVar18 <= fVar17) {
        fVar18 = fVar17;
      }
      fVar15 = (fVar15 + fVar19) * 0.5;
      fVar20 = (fVar20 + fVar18) * 0.5;
      local_90.super_RwV3d.x = fVar15;
      local_90.super_RwV3d.y = fVar20;
      local_90.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar15,fVar20);
      local_90.super_RwV3d.z = local_90.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar11 + (long)this),'\x02',(RwTexture *)0x0,&local_90,fVar19 - fVar15,
                 0.0,0.0,fVar20 - fVar18,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x518da4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x518da4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x518dd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1a6, 4)` | Integer subtraction |
| 3 | `0x518dd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 4 | `0x518ddc` | **CBRANCH** | `` | `(ram, 0x5190f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x518de8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 6 | `0x518de8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x518de8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x518de8` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x518de8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x518de8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x518de8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x518de8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x518de8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x518de8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x518de8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x518de8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x518dec` | **COPY** | `(unique, 0x1000017e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x518dec` | **COPY** | `(unique, 0x10000404, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 19 | `0x518df0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000408, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x518df0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x518df0` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x518df0` | **MULTIEQUAL** | `(unique, 0x10000178, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000017d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x518df0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x518dfc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x518dfc` | **CBRANCH** | `` | `(ram, 0x518e38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x518e08` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000042f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x518e08` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x518e08` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x518e08` | **CAST** | `(unique, 0x1000042f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 37 | `0x518e10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x518e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x518e14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x518e14` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x518e18` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 42 | `0x518e18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 43 | `0x518e18` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x518e1c` | **CBRANCH** | `` | `(ram, 0x518e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x518e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 46 | `0x518e20` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x518e28` | **PTRADD** | `(unique, 0x10000433, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x518e28` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 49 | `0x518e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x518e2c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x518e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x518e30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000124, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x518e30` | **CBRANCH** | `` | `(ram, 0x518e4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x518e30` | **INT_AND** | `(unique, 0x10000124, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x518e30` | **COPY** | `(unique, 0x10000388, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 56 | `0x518e38` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x518e40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000125, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x518e40` | **CBRANCH** | `` | `(ram, 0x518e4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x518e40` | **INT_AND** | `(unique, 0x10000125, 1)` | `(ram, 0x585, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x518e40` | **COPY** | `(unique, 0x10000398, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 61 | `0x518e44` | **LOAD** | `(unique, 0x1000043b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x518e44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x518e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x518e44` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 65 | `0x518e48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x518e48` | **CBRANCH** | `` | `(ram, 0x518e50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x518e48` | **COPY** | `(unique, 0x10000390, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 68 | `0x518e48` | **COPY** | `(unique, 0x100003a8, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 69 | `0x518e4c` | **MULTIEQUAL** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000388, 8), (unique, 0x10000390, 8), (unique, 0x10000398...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x518e4c` | **COPY** | `(register, 0x40a8, 8)` | `(unique, 0x100003a0, 8)` | Direct copy/assignment of a value |
| 71 | `0x518e4c` | **COPY** | `(unique, 0x100003b0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 72 | `0x518e50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x518e50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x518e50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003a8, 8), (unique, 0x100003b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x518e50` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x518e50` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x518e50` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x518e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x518e54` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x518e54` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x518e54` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x518e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x518e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x518e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x518e60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x518e60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000378, 8), (unique, 0x10000380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x518e60` | **COPY** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x518e60` | **COPY** | `(unique, 0x10000380, 8)` | `(unique, 0x10000443, 8)` | Direct copy/assignment of a value |
| 89 | `0x518e60` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x518e64` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 91 | `0x518e64` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x518e64` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x518e64` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x518e64` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x518e64` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x518e64` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x518e64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x518e68` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x518e68` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x518e68` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x518e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x518e6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1a3, 4)` | Integer subtraction |
| 103 | `0x518e74` | **COPY** | `(unique, 0x10000151, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x518e78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 105 | `0x518e78` | **CBRANCH** | `` | `(ram, 0x518ea0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x518e80` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 107 | `0x518e80` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x518e80` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 109 | `0x518e88` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xe7, 4)` | Bitwise AND |
| 110 | `0x518e8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x518e8c` | **CBRANCH** | `` | `(ram, 0x518ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x518e94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x516974, 8), (register, 0x40a8, 8)` | Direct function call |
| 113 | `0x518e94` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x518e94` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x518e94` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x518e94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x518e94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x518e94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x518e94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x518e94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x518e94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x518e94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x518e94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x518e98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x518e9c` | **COPY** | `(unique, 0x100003fc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 126 | `0x518ea0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x100003fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x518ea0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x518ea0` | **MULTIEQUAL** | `(unique, 0x1000014e, 1)` | `(unique, 0x10000151, 1), (unique, 0x10000151, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x518ea0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x518ea8` | **CBRANCH** | `` | `(ram, 0x518ec8, 1), (unique, 0x10000178, 1)` | Conditional branch based on boolean condition |
| 139 | `0x518eb0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x518eb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000193, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x518eb4` | **CALLOTHER** | `(unique, 0x10000453, 4)` | `(const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x518eb4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| 143 | `0x518ec4` | **BRANCH** | `` | `(ram, 0x518ecc, 1)` | Unconditional jump to target address |
| 144 | `0x518ec4` | **COPY** | `(unique, 0x100003bc, 4)` | `(unique, 0x10000457, 4)` | Direct copy/assignment of a value |
| 145 | `0x518ec4` | **COPY** | `(unique, 0x100003c4, 4)` | `(unique, 0x1000045b, 4)` | Direct copy/assignment of a value |
| 146 | `0x518ec4` | **COPY** | `(unique, 0x100003d8, 4)` | `(unique, 0x1000045f, 4)` | Direct copy/assignment of a value |
| 147 | `0x518ec4` | **CAST** | `(unique, 0x10000457, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 148 | `0x518ec4` | **CAST** | `(unique, 0x1000045b, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 149 | `0x518ec4` | **CAST** | `(unique, 0x1000045f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 150 | `0x518ec8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x518ec8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x518ec8` | **COPY** | `(unique, 0x100003b8, 4)` | `(unique, 0x1000044b, 4)` | Direct copy/assignment of a value |
| 153 | `0x518ec8` | **COPY** | `(unique, 0x100003c0, 4)` | `(unique, 0x1000044f, 4)` | Direct copy/assignment of a value |
| 154 | `0x518ec8` | **CAST** | `(unique, 0x1000044b, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 155 | `0x518ec8` | **CAST** | `(unique, 0x1000044f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 156 | `0x518ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 157 | `0x518ecc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x518ecc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x518ecc` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x518ecc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x518ecc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100003d8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x518ed0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000463, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 163 | `0x518ed0` | **CBRANCH** | `` | `(ram, 0x518ed4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x518ed0` | **COPY** | `(unique, 0x100003c8, 4)` | `(unique, 0x10000467, 4)` | Direct copy/assignment of a value |
| 165 | `0x518ed0` | **COPY** | `(unique, 0x100003cc, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 166 | `0x518ed0` | **CAST** | `(unique, 0x10000463, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 167 | `0x518ed0` | **CAST** | `(unique, 0x10000467, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 168 | `0x518ed4` | **CALLOTHER** | `(unique, 0x1000046b, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 169 | `0x518ed4` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x100003c8, 4), (unique, 0x100003cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x518ed4` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| 171 | `0x518ed8` | **CALLOTHER** | `(unique, 0x1000046f, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x518ed8` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| 173 | `0x518edc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000473, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 174 | `0x518edc` | **CBRANCH** | `` | `(ram, 0x518ee0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x518edc` | **COPY** | `(unique, 0x100003d0, 4)` | `(unique, 0x10000477, 4)` | Direct copy/assignment of a value |
| 176 | `0x518edc` | **COPY** | `(unique, 0x100003d4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 177 | `0x518edc` | **CAST** | `(unique, 0x10000473, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 178 | `0x518edc` | **CAST** | `(unique, 0x10000477, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 179 | `0x518ee0` | **CBRANCH** | `` | `(ram, 0x518f18, 1), (unique, 0x1000014e, 1)` | Conditional branch based on boolean condition |
| 180 | `0x518ee0` | **MULTIEQUAL** | `(unique, 0x1000008e, 4)` | `(unique, 0x100003d0, 4), (unique, 0x100003d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x518ee4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x518ee4` | **COPY** | `(unique, 0x10000424, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 183 | `0x518ee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x518ee8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000424, 1), (unique, 0x10000425, 1), (unique, 0x10000426...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x518ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x518eec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 187 | `0x518eec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x518ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x518ef8` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4048, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 190 | `0x518efc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 191 | `0x518efc` | **CBRANCH** | `` | `(ram, 0x518f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x518f00` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 193 | `0x518f04` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 194 | `0x518f04` | **CBRANCH** | `` | `(ram, 0x518ff8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x518f08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x518f08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x518f0c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 198 | `0x518f10` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise AND |
| 199 | `0x518f14` | **BRANCH** | `` | `(ram, 0x519018, 1)` | Unconditional jump to target address |
| 200 | `0x518f18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 201 | `0x518f24` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(unique, 0x1000008a, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 202 | `0x518f28` | **BOOL_OR** | `(unique, 0x1000012a, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 203 | `0x518f2c` | **CBRANCH** | `` | `(ram, 0x519110, 1), (unique, 0x10000178, 1)` | Conditional branch based on boolean condition |
| 204 | `0x518f30` | **CBRANCH** | `` | `(ram, 0x518ee4, 1), (unique, 0x1000032b, 1)` | Conditional branch based on boolean condition |
| 205 | `0x518f30` | **BOOL_OR** | `(unique, 0x1000032b, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 206 | `0x518f34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 207 | `0x518f38` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x518f38` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x518f3c` | **CBRANCH** | `` | `(ram, 0x518ee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 210 | `0x518f3c` | **COPY** | `(unique, 0x10000425, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x518f44` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (unique, 0x1000008e, 4)` | Floating-point less-than-or-equal |
| 212 | `0x518f44` | **CBRANCH** | `` | `(ram, 0x518ee8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 213 | `0x518f44` | **COPY** | `(unique, 0x10000426, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 214 | `0x518f48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 215 | `0x518f4c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x518f50` | **CBRANCH** | `` | `(ram, 0x518ee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x518f58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 218 | `0x518f58` | **CBRANCH** | `` | `(ram, 0x519128, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x518f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 220 | `0x518f60` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x518f60` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x518f60` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x518f60` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x518f60` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x518f60` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x518f60` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x518f60` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x518f60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x518f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x518f64` | **INT_NOTEQUAL** | `(unique, 0x10000305, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x518f64` | **CBRANCH** | `` | `(ram, 0x51909c, 1), (unique, 0x10000305, 1)` | Conditional branch based on boolean condition |
| 232 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x10000306, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x10000307, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x1000030b, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x10000313, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x1000031b, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x1000031f, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x518f64` | **MULTIEQUAL** | `(unique, 0x10000323, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x518f68` | **CBRANCH** | `` | `(ram, 0x519028, 1), (unique, 0x10000178, 1)` | Conditional branch based on boolean condition |
| 242 | `0x518f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x518f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x518f78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 245 | `0x518f80` | **CALLOTHER** | `(unique, 0x1000047b, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x1000008a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x518f80` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| 247 | `0x518f84` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (unique, 0x1000008a, 4)` | Floating-point less-than-or-equal |
| 248 | `0x518f84` | **CBRANCH** | `` | `(ram, 0x518f88, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x518f84` | **COPY** | `(unique, 0x100003dc, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 250 | `0x518f84` | **COPY** | `(unique, 0x100003e0, 4)` | `(unique, 0x1000008a, 4)` | Direct copy/assignment of a value |
| 251 | `0x518f88` | **CALLOTHER** | `(unique, 0x1000047f, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000008e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 252 | `0x518f88` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100003dc, 4), (unique, 0x100003e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x518f88` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| 254 | `0x518f8c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (unique, 0x1000008e, 4)` | Floating-point less-than-or-equal |
| 255 | `0x518f8c` | **CBRANCH** | `` | `(ram, 0x518f90, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x518f8c` | **COPY** | `(unique, 0x100003e4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 257 | `0x518f8c` | **COPY** | `(unique, 0x100003e8, 4)` | `(unique, 0x1000008e, 4)` | Direct copy/assignment of a value |
| 258 | `0x518f90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 259 | `0x518f90` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x518f94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point addition |
| 261 | `0x518f98` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point addition |
| 262 | `0x518f9c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 263 | `0x518fa0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000483, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x518fa0` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 265 | `0x518fa4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 266 | `0x518fb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 267 | `0x518fb0` | **CBRANCH** | `` | `(ram, 0x518fc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 268 | `0x518fb0` | **COPY** | `(unique, 0x10000414, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 269 | `0x518fb0` | **COPY** | `(unique, 0x10000420, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 270 | `0x518fbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 271 | `0x518fbc` | **INDIRECT** | `(ram, 0x585, 1)` | `(unique, 0x10000306, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x518fbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000414, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x518fbc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000420, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x518fbc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000307, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x518fbc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x1000030b, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x518fbc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000030f, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x518fbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000313, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x518fbc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000317, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x518fbc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x1000031b, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x518fbc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x1000031f, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x518fbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000323, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x518fc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 283 | `0x518fc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(unique, 0x10000306, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x518fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000414, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x518fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000420, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000307, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x1000030b, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000030f, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000313, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000317, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(unique, 0x1000031b, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(unique, 0x1000031f, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x518fc8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000323, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x518fcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 296 | `0x518fd0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 297 | `0x518ff0` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x1000048b, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 298 | `0x518ff0` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x518ff0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x518ff0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x518ff0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x518ff0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x518ff0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x518ff0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x518ff0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x518ff0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x518ff0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x518ff0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x518ff0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x518ff0` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 311 | `0x518ff4` | **BRANCH** | `` | `(ram, 0x5190cc, 1)` | Unconditional jump to target address |
| 312 | `0x518ff8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 313 | `0x519000` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 314 | `0x519000` | **CBRANCH** | `` | `(ram, 0x519020, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x519004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x519004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x519008` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 318 | `0x51900c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 319 | `0x519010` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x519010` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 321 | `0x519010` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000400, 2), (unique, 0x10000402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x519010` | **COPY** | `(unique, 0x10000400, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 323 | `0x519010` | **COPY** | `(unique, 0x10000402, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 324 | `0x519014` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise OR |
| 325 | `0x519018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 326 | `0x519018` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x519018` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x519018` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x519018` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x519018` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x519018` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x519018` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x519018` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x519018` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x519018` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x519018` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x519018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x51901c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 339 | `0x51901c` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x51901c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x51901c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x51901c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x51901c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x51901c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x51901c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x51901c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x51901c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x51901c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x519028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x519028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x51902c` | **CALLOTHER** | `(unique, 0x10000493, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x1000008a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 352 | `0x51902c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| 353 | `0x519030` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (unique, 0x1000008a, 4)` | Floating-point less-than-or-equal |
| 354 | `0x519030` | **CBRANCH** | `` | `(ram, 0x519034, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x519030` | **COPY** | `(unique, 0x100003ec, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 356 | `0x519030` | **COPY** | `(unique, 0x100003f0, 4)` | `(unique, 0x1000008a, 4)` | Direct copy/assignment of a value |
| 357 | `0x519034` | **CALLOTHER** | `(unique, 0x10000497, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000008e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 358 | `0x519034` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100003ec, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x519034` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| 360 | `0x519038` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (unique, 0x1000008e, 4)` | Floating-point less-than-or-equal |
| 361 | `0x519038` | **CBRANCH** | `` | `(ram, 0x51903c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 362 | `0x519038` | **COPY** | `(unique, 0x100003f4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 363 | `0x519038` | **COPY** | `(unique, 0x100003f8, 4)` | `(unique, 0x1000008e, 4)` | Direct copy/assignment of a value |
| 364 | `0x51903c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100003f4, 4), (unique, 0x100003f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x519040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 366 | `0x519044` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 367 | `0x519048` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 368 | `0x51904c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 369 | `0x51905c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x1000049b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x51905c` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 371 | `0x519060` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5180, 4), (register, 0x51a0, 4)` | Direct function call |
| 372 | `0x519060` | **INDIRECT** | `(ram, 0x585, 1)` | `(unique, 0x10000306, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x519060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000040c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x519060` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000418, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x519060` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000307, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x519060` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x1000030b, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x519060` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000030f, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x519060` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000313, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x519060` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000317, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x519060` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x1000031b, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x519060` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x1000031f, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x519060` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000323, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x519060` | **COPY** | `(unique, 0x1000040c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 384 | `0x519060` | **COPY** | `(unique, 0x10000418, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 385 | `0x519068` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 386 | `0x51906c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 387 | `0x519074` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 388 | `0x519098` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x100004a3, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 389 | `0x519098` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x519098` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x519098` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x519098` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x519098` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x519098` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x519098` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x519098` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x519098` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x519098` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x519098` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x519098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x519098` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 402 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1), (unique, 0x10000306, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000307, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x1000030b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x1000030f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x10000313, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000317, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x1000031b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x1000031f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5190cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10000323, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5190f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 412 | `0x5190f0` | **COPY** | `(ram, 0x585, 1)` | `(ram, 0x585, 1)` | Direct copy/assignment of a value |
| 413 | `0x5190f0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 414 | `0x5190f0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 415 | `0x5190f0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 416 | `0x5190f0` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 417 | `0x5190f0` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 418 | `0x5190f0` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 419 | `0x5190f0` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 420 | `0x5190f0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 421 | `0x5190f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa4, 4)` | Integer equality comparison (==) |
| 422 | `0x5190f8` | **CBRANCH** | `` | `(ram, 0x518de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x519104` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 424 | `0x519104` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x519104` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x519104` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x519104` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x519104` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x519104` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x519104` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x519104` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x519104` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x519104` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x519104` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x519108` | **COPY** | `(unique, 0x1000017d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 436 | `0x51910c` | **BRANCH** | `` | `(ram, 0x518df0, 1)` | Unconditional jump to target address |
| 437 | `0x51910c` | **COPY** | `(unique, 0x10000408, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 438 | `0x519110` | **CBRANCH** | `` | `(ram, 0x518ee4, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 439 | `0x519114` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 440 | `0x519118` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 441 | `0x51911c` | **CBRANCH** | `` | `(ram, 0x518ee8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 442 | `0x519124` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (unique, 0x1000008e, 4)` | Floating-point less-than-or-equal |
| 443 | `0x519124` | **CBRANCH** | `` | `(ram, 0x518ee8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 444 | `0x519128` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1a1, 4)` | Integer subtraction |
| 445 | `0x519130` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 446 | `0x519130` | **CBRANCH** | `` | `(ram, 0x519170, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 447 | `0x519138` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 448 | `0x519138` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 449 | `0x519138` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 450 | `0x519140` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x129, 4)` | Bitwise AND |
| 451 | `0x519148` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 452 | `0x519148` | **CBRANCH** | `` | `(ram, 0x519160, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 453 | `0x519150` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x252, 4)` | Bitwise AND |
| 454 | `0x519154` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 455 | `0x519154` | **CBRANCH** | `` | `(ram, 0x51917c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x519158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 457 | `0x519158` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x519158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x51915c` | **BRANCH** | `` | `(ram, 0x519168, 1)` | Unconditional jump to target address |
| 460 | `0x519160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 461 | `0x519160` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x519160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x519164` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 464 | `0x519168` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Bitwise AND |
| 465 | `0x519168` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x56300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x51916c` | **BRANCH** | `` | `(ram, 0x518ee8, 1)` | Unconditional jump to target address |
| 467 | `0x519170` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xa3, 4)` | Integer subtraction |
| 468 | `0x519174` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 469 | `0x519178` | **CBRANCH** | `` | `(ram, 0x518ee4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 470 | `0x51917c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 471 | `0x519180` | **BRANCH** | `` | `(ram, 0x518ee8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| INT_NEGATE | Bitwise NOT (one's complement) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 312 | 3301 | 2989 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 276 | 774 | 498 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1268 | 3833 | 2565 |
| pCVar1 | (unique, 0x10000378, 8) | ? | — | 1268 | 3891 | 2623 |
| pCVar1 | (unique, 0x10000380, 8) | ? | — | 1268 | 3892 | 2624 |
| local_90 | (unique, 0x1000040c, 4) | ? | — | 3347 | 3921 | 574 |
| local_90 | (unique, 0x10000414, 4) | ? | — | 3349 | 3923 | 574 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3349 | 3353 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3350 | 3353 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3350 | 3350 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3347 | 3348 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3348 | 3348 | 0 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 3316 | 3920 | 604 |
| fVar15 | (unique, 0x100003fc, 4) | ? | — | 3291 | 3916 | 625 |
| fVar15 | (unique, 0x10000404, 4) | ? | — | 3311 | 3919 | 608 |
| fVar15 | (unique, 0x10000408, 4) | ? | — | 3311 | 3920 | 609 |
| fVar15 | (register, 0x5000, 4) | ? | — | 478 | 3117 | 2639 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3115 | 3938 | 823 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3115 | 3291 | 176 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3291 | 3311 | 20 |
| fVar15 | (register, 0x5000, 4) | ? | — | 650 | 3952 | 3302 |
| fVar15 | (register, 0x5100, 4) | ? | — | 529 | 3923 | 3394 |
| fVar15 | (register, 0x5180, 4) | ? | — | 660 | 3921 | 3261 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 3312 | 3916 | 604 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 3317 | 3919 | 602 |
| pPedToCheck | (unique, 0x10000388, 8) | ? | — | 1855 | 3893 | 2038 |
| pPedToCheck | (unique, 0x10000390, 8) | ? | — | 1855 | 3894 | 2039 |
| pPedToCheck | (unique, 0x10000398, 8) | ? | — | 1855 | 3895 | 2040 |
| pPedToCheck | (unique, 0x100003a0, 8) | ? | — | 1855 | 3896 | 2041 |
| pPedToCheck | (unique, 0x100003a8, 8) | ? | — | 1857 | 3897 | 2040 |
| pPedToCheck | (unique, 0x100003b0, 8) | ? | — | 1857 | 3898 | 2041 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 201 | 3848 | 3647 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 1856 | 3897 | 2041 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 987 | 3895 | 2908 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 1856 | 3933 | 2077 |
| UVar14 | (unique, 0x3b200, 2) | ? | — | 3282 | 3306 | 24 |
| UVar14 | (unique, 0x78c00, 2) | ? | — | 3282 | 3301 | 19 |
| UVar14 | (unique, 0x10000400, 2) | ? | — | 3306 | 3917 | 611 |
| UVar14 | (unique, 0x10000402, 2) | ? | — | 3306 | 3918 | 612 |
| UVar14 | (register, 0x4050, 2) | ? | — | 356 | 3282 | 2926 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 125 | 3829 | 3704 |
| bVar12 | (unique, 0x24300, 1) | ? | — | 3594 | 3597 | 3 |
| bVar12 | (unique, 0x24900, 1) | ? | — | 348 | 3297 | 2949 |
| bVar12 | (unique, 0x3fe00, 1) | ? | — | 348 | 3593 | 3245 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 917 | 3598 | 2681 |
| bVar12 | (unique, 0x56300, 1) | ? | — | 3598 | 3599 | 1 |
| bVar12 | (unique, 0x5a100, 1) | ? | — | 769 | 3297 | 2528 |
| bVar12 | (unique, 0x10000424, 1) | ? | — | 3594 | 3927 | 333 |
| bVar12 | (unique, 0x10000425, 1) | ? | — | 3594 | 3928 | 334 |
| bVar12 | (unique, 0x10000426, 1) | ? | — | 3594 | 3929 | 335 |
| bVar12 | (register, 0x4048, 1) | ? | — | 353 | 3297 | 2944 |
| bVar12 | (register, 0x4048, 1) | ? | — | 3593 | 3594 | 1 |
| bVar12 | (register, 0x4048, 1) | ? | — | 3594 | 3602 | 8 |
| bVar12 | (register, 0x4048, 1) | ? | — | 3594 | 3596 | 2 |
| bVar12 | (register, 0x4048, 1) | ? | — | 3594 | 3595 | 1 |
| bVar12 | (register, 0x4048, 1) | ? | — | 3597 | 3598 | 1 |
| pUVar11 | (register, 0x4040, 8) | ? | — | 477 | 537 | 60 |
| pUVar11 | (register, 0x4040, 8) | ? | — | 618 | 683 | 65 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 1701 | 3835 | 2134 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 1701 | 3836 | 2135 |
| piVar10 | (register, 0x4040, 8) | ? | — | 276 | 1701 | 1425 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1705 | 3827 | 2122 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 121 | 3934 | 3813 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 1705 | 3898 | 2193 |
| BVar8 | (register, 0x4000, 1) | ? | — | 201 | 204 | 3 |
| bVar7 | (unique, 0x1000014e, 1) | ? | — | 305 | 3588 | 3283 |
| bVar7 | (unique, 0x10000151, 1) | ? | — | 3588 | 3591 | 3 |
| bVar7 | (register, 0x108, 1) | ? | — | 204 | 3588 | 3384 |
| bVar6 | (unique, 0x10000178, 1) | ? | — | 235 | 3645 | 3410 |
| bVar6 | (unique, 0x1000017d, 1) | ? | — | 3645 | 3650 | 5 |
| bVar6 | (unique, 0x1000017e, 1) | ? | — | 3645 | 3651 | 6 |
| fVar5 | (unique, 0x1000008a, 4) | ? | — | 488 | 3913 | 3425 |
| fVar5 | (unique, 0x100003c8, 4) | ? | — | 3054 | 3903 | 849 |
| fVar5 | (unique, 0x100003cc, 4) | ? | — | 3054 | 3904 | 850 |
| uVar4 | (unique, 0x4f200, 4) | ? | — | 897 | 912 | 15 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 45 | 1001 | 956 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 155 | 3084 | 2929 |
| fVar21 | (register, 0x5060, 4) | ? | — | 524 | 3949 | 3425 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 161 | 3244 | 3083 |
| fVar20 | (register, 0x5020, 4) | ? | — | 655 | 3953 | 3298 |
| fVar20 | (register, 0x5040, 4) | ? | — | 519 | 3948 | 3429 |
| fVar20 | (register, 0x5120, 4) | ? | — | 541 | 3926 | 3385 |
| fVar20 | (register, 0x5180, 4) | ? | — | 167 | 3117 | 2950 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 665 | 3924 | 3259 |
| fVar19 | (unique, 0x100003dc, 4) | ? | — | 3140 | 3908 | 768 |
| fVar19 | (unique, 0x100003e0, 4) | ? | — | 3140 | 3909 | 769 |
| fVar19 | (unique, 0x100003ec, 4) | ? | — | 3198 | 3912 | 714 |
| fVar19 | (unique, 0x100003f0, 4) | ? | — | 3198 | 3913 | 715 |
| fVar19 | (register, 0x5160, 4) | ? | — | 519 | 3140 | 2621 |
| fVar19 | (register, 0x5160, 4) | ? | — | 488 | 3944 | 3456 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 650 | 3198 | 2548 |
| fVar18 | (unique, 0x100003e4, 4) | ? | — | 3145 | 3910 | 765 |
| fVar18 | (unique, 0x100003e8, 4) | ? | — | 3145 | 3911 | 766 |
| fVar18 | (unique, 0x100003f4, 4) | ? | — | 3203 | 3914 | 711 |
| fVar18 | (unique, 0x100003f8, 4) | ? | — | 3203 | 3915 | 712 |
| fVar18 | (register, 0x5140, 4) | ? | — | 524 | 3145 | 2621 |
| fVar18 | (register, 0x5140, 4) | ? | — | 501 | 3945 | 3444 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 655 | 3203 | 2548 |
| fVar17 | (unique, 0x1000008e, 4) | ? | — | 501 | 3915 | 3414 |
| fVar17 | (unique, 0x100003c0, 4) | ? | — | 3021 | 3901 | 880 |
| fVar17 | (unique, 0x100003c4, 4) | ? | — | 3021 | 3902 | 881 |
| fVar17 | (unique, 0x100003d0, 4) | ? | — | 3064 | 3905 | 841 |
| fVar17 | (unique, 0x100003d4, 4) | ? | — | 3064 | 3906 | 842 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 283 | 3904 | 3621 |
| fVar16 | (unique, 0x100003b8, 4) | ? | — | 3019 | 3899 | 880 |
| fVar16 | (unique, 0x100003bc, 4) | ? | — | 3019 | 3900 | 881 |
| fVar16 | (register, 0x5080, 4) | ? | — | 291 | 3906 | 3615 |
| in_s1 | (unique, 0x100003d8, 4) | ? | — | 3123 | 3907 | 784 |
| in_s1 | (register, 0x5020, 4) | ? | — | 478 | 3123 | 2645 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3123 | 3294 | 171 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3294 | 3320 | 26 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3294 | 3313 | 19 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3320 | 3324 | 4 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3320 | 3322 | 2 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3322 | 3324 | 2 |
| this | (register, 0x4000, 8) | ? | — | 62 | 3954 | 3892 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x518e60 | PTRSUB@0x518e64, PTRSUB@0x518e64, PTRSUB@0x518e68 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x518fc8 | INDIRECT@0x518ff0 |
| fVar15 | (register, 0x5000, 4) | 0x518ecc | FLOAT_LESSEQUAL@0x518f48, FLOAT_ADD@0x518f78 |
| fVar15 | (register, 0x5000, 4) | 0x518ea0 | MULTIEQUAL@0x518ecc |
| fVar15 | (register, 0x5000, 4) | 0x518df0 | MULTIEQUAL@0x518ea0, MULTIEQUAL@0x518ea0 |
| pPedToCheck | (unique, 0x100003a0, 8) | 0x518e4c | COPY@0x518e4c |
| pPedToCheck | (register, 0x40a8, 8) | 0x518e50 | CALL@0x518e94, PTRSUB@0x519160, PTRSUB@0x519158 |
| pPedToCheck | (register, 0x40a8, 8) | 0x518e44 | PTRSUB@0x518e44, COPY@0x518e48, COPY@0x518e48 |
| UVar14 | (unique, 0x3b200, 2) | 0x519010 | MULTIEQUAL@0x519018 |
| UVar14 | (register, 0x4050, 2) | 0x519018 | STORE@0x51901c |
| bVar12 | (register, 0x4048, 1) | 0x519018 | STORE@0x519018 |
| bVar12 | (register, 0x4048, 1) | 0x518ee8 | INT_XOR@0x518ef8 |
| bVar12 | (register, 0x4048, 1) | 0x519168 | INT_AND@0x519168 |
| piVar10 | (register, 0x4040, 8) | 0x518ecc | LOAD@0x518ecc |
| pCVar9 | (register, 0x4040, 8) | 0x518e50 | PTRSUB@0x518e50, PTRSUB@0x518e54 |
| bVar7 | (unique, 0x1000014e, 1) | 0x518ea0 | CBRANCH@0x518ee0 |
| bVar6 | (unique, 0x10000178, 1) | 0x518df0 | CBRANCH@0x518ea8, CBRANCH@0x518f2c, CBRANCH@0x518f68 |
| fVar5 | (unique, 0x1000008a, 4) | 0x518ed4 | FLOAT_LESS@0x518f24, CALLOTHER@0x518f80, FLOAT_LESSEQUAL@0x518f84, COPY@0x518f84, CALLO... |
| fVar19 | (register, 0x5160, 4) | 0x518f88 | FLOAT_ADD@0x518f94, FLOAT_SUB@0x518fcc |
| fVar19 | (register, 0x51c0, 4) | 0x519034 | FLOAT_ADD@0x519040, FLOAT_SUB@0x519068 |
| fVar18 | (register, 0x5140, 4) | 0x518f90 | FLOAT_ADD@0x518f98, FLOAT_SUB@0x518fd0 |
| fVar18 | (register, 0x51e0, 4) | 0x51903c | FLOAT_ADD@0x519044, FLOAT_SUB@0x519074 |
| fVar17 | (unique, 0x1000008e, 4) | 0x518ee0 | FLOAT_LESSEQUAL@0x518f44, FLOAT_LESSEQUAL@0x519124, CALLOTHER@0x518f88, FLOAT_LESSEQUAL... |
| fVar17 | (register, 0x50a0, 4) | 0x518ecc | FLOAT_LESSEQUAL@0x518ed0, COPY@0x518ed0, CALLOTHER@0x518ed4 |
| fVar16 | (register, 0x5080, 4) | 0x518ecc | CALLOTHER@0x518ed8, FLOAT_LESSEQUAL@0x518edc, COPY@0x518edc |
| in_s1 | (register, 0x5020, 4) | 0x518ecc | FLOAT_LESSEQUAL@0x518f58, FLOAT_ADD@0x518f78 |
| in_s1 | (register, 0x5020, 4) | 0x518ea0 | MULTIEQUAL@0x518ecc |
| in_s1 | (register, 0x5020, 4) | 0x518df0 | INDIRECT@0x518e94, MULTIEQUAL@0x518ea0, MULTIEQUAL@0x518ea0 |

### SSA Def-Use Graph

Nodes: 116 | Edges: 322

## Decompiler AST

Nodes: 1010 | Edges: 1009

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x518da4 | — |
| block_1 | BlockNode | B1 | 0x5190f4 | — |
| block_2 | BlockNode | B2 | 0x518de0 | — |
| block_3 | BlockNode | B3 | 0x5190fc | — |
| block_4 | BlockNode | B4 | 0x518df0 | — |
| block_5 | BlockNode | B5 | 0x518e00 | — |
| block_6 | BlockNode | B6 | 0x518e38 | — |
| block_7 | BlockNode | B7 | 0x518e20 | — |
| block_8 | BlockNode | B8 | 0x518e44 | — |
| block_9 | BlockNode | B9 | 0x518e4c | — |
| block_10 | BlockNode | B10 | 0x518e50 | — |
| block_11 | BlockNode | B11 | 0x518e60 | — |
| block_12 | BlockNode | B12 | 0x518e60 | — |
| block_13 | BlockNode | B13 | 0x518e7c | — |
| block_14 | BlockNode | B14 | 0x518e90 | — |
| block_15 | BlockNode | B15 | 0x518ea0 | — |
| block_16 | BlockNode | B16 | 0x518ec8 | — |
| block_17 | BlockNode | B17 | 0x518eac | — |
| block_18 | BlockNode | B18 | 0x518ecc | — |
| block_19 | BlockNode | B19 | 0x518ed0 | — |
| block_20 | BlockNode | B20 | 0x518ed4 | — |
| block_21 | BlockNode | B21 | 0x518edc | — |
| block_22 | BlockNode | B22 | 0x518ee0 | — |
| block_23 | BlockNode | B23 | 0x518f18 | — |
| block_24 | BlockNode | B24 | 0x518f30 | — |
| block_25 | BlockNode | B25 | 0x518f34 | — |
| block_26 | BlockNode | B26 | 0x518f40 | — |
| block_27 | BlockNode | B27 | 0x518f48 | — |
| block_28 | BlockNode | B28 | 0x518f54 | — |
| block_29 | BlockNode | B29 | 0x519110 | — |
| block_30 | BlockNode | B30 | 0x519114 | — |
| block_31 | BlockNode | B31 | 0x519120 | — |
| block_32 | BlockNode | B32 | 0x519128 | — |
| block_33 | BlockNode | B33 | 0x519170 | — |
| block_34 | BlockNode | B34 | 0x519134 | — |
| block_35 | BlockNode | B35 | 0x519160 | — |
| block_36 | BlockNode | B36 | 0x51914c | — |
| block_37 | BlockNode | B37 | 0x51917c | — |
| block_38 | BlockNode | B38 | 0x519158 | — |
| block_39 | BlockNode | B39 | 0x519168 | — |
| block_40 | BlockNode | B40 | 0x518ee4 | — |
| block_41 | BlockNode | B41 | 0x518ee8 | — |
| block_42 | BlockNode | B42 | 0x518f60 | — |
| block_43 | BlockNode | B43 | 0x518f00 | — |
| block_44 | BlockNode | B44 | 0x518ff8 | — |
| block_45 | BlockNode | B45 | 0x519004 | — |
| block_46 | BlockNode | B46 | 0x519010 | — |
| block_47 | BlockNode | B47 | 0x519010 | — |
| block_48 | BlockNode | B48 | 0x518f08 | — |
| block_49 | BlockNode | B49 | 0x519018 | — |
| block_50 | BlockNode | B50 | 0x518f64 | — |
| block_51 | BlockNode | B51 | 0x518f68 | — |
| block_52 | BlockNode | B52 | 0x518f6c | — |
| block_53 | BlockNode | B53 | 0x518f84 | — |
| block_54 | BlockNode | B54 | 0x518f88 | — |
| block_55 | BlockNode | B55 | 0x518f8c | — |
| block_56 | BlockNode | B56 | 0x518f90 | — |
| block_57 | BlockNode | B57 | 0x518fb4 | — |
| block_58 | BlockNode | B58 | 0x518fc8 | — |
| block_59 | BlockNode | B59 | 0x519028 | — |
| block_60 | BlockNode | B60 | 0x519030 | — |
| block_61 | BlockNode | B61 | 0x519034 | — |
| block_62 | BlockNode | B62 | 0x519038 | — |
| block_63 | BlockNode | B63 | 0x51903c | — |
| block_64 | BlockNode | B64 | 0x5190cc | — |
| stmt_0 | StmtNode | assignment | 0x518da4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x518da4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x518dd0 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1a6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x518dd4 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x518ddc | 4 |
| expr_9 | ExprNode | None (ram, 0x5190f4, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | call | 0x518de8 | 5 |
| expr_11 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x518de8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x518de8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x518de8 | 8 |
| expr_17 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x518de8 | 9 |
| expr_19 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x518de8 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x518de8 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x518de8 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x518de8 | 13 |
| expr_27 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x518de8 | 14 |
| expr_29 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x518de8 | 15 |
| expr_31 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x518de8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x518dec | 17 |
| expr_35 | ExprNode | (unique, 0x1000017e, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x518dec | 18 |
| expr_37 | ExprNode | (unique, 0x10000404, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x518df0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x10000404, 4), (unique, 0x10000408, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x518df0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x518df0 | 21 |
| expr_43 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (ram, 0x585, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x518df0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000178, 1) (unique, 0x1000017e, 1), (unique, 0x1000017d, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x518df0 | 23 |
| expr_47 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x518df0 | 24 |
| expr_49 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x518df0 | 25 |
| expr_51 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x518df0 | 26 |
| expr_53 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x518df0 | 27 |
| expr_55 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x518df0 | 28 |
| expr_57 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x518df0 | 29 |
| expr_59 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x518df0 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x518dfc | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x518dfc | 32 |
| expr_65 | ExprNode | None (ram, 0x518e38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x518e08 | 33 |
| expr_67 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000042f, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x518e08 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x518e08 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x518e08 | 36 |
| expr_73 | ExprNode | (unique, 0x1000042f, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_74 | StmtNode | load | 0x518e10 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x518e10 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x518e14 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | load | 0x518e14 | 40 |
| expr_81 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x518e18 | 41 |
| expr_83 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x518e18 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x518e18 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x518e1c | 44 |
| expr_89 | ExprNode | None (ram, 0x518e38, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x518e20 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x518e20 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b3, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x518e28 | 47 |
| expr_95 | ExprNode | (unique, 0x10000433, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x518e28 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000433, 8) | — | — |
| stmt_98 | StmtNode | load | 0x518e2c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x518e2c | 50 |
| expr_101 | ExprNode | (unique, 0x100001bb, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x518e2c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bb, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x518e30 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000124, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x518e30 | 53 |
| expr_107 | ExprNode | None (ram, 0x518e4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x518e30 | 54 |
| expr_109 | ExprNode | (unique, 0x10000124, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x518e30 | 55 |
| expr_111 | ExprNode | (unique, 0x10000388, 8) (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x518e38 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x518e40 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000125, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x518e40 | 58 |
| expr_117 | ExprNode | None (ram, 0x518e4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x518e40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000125, 1) (ram, 0x585, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x518e40 | 60 |
| expr_121 | ExprNode | (unique, 0x10000398, 8) (register, 0x40a8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x518e44 | 61 |
| expr_123 | ExprNode | (unique, 0x1000043b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x518e44 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x518e44 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x708, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x518e44 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x518e48 | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x518e48 | 66 |
| expr_133 | ExprNode | None (ram, 0x518e50, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x518e48 | 67 |
| expr_135 | ExprNode | (unique, 0x10000390, 8) (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x518e48 | 68 |
| expr_137 | ExprNode | (unique, 0x100003a8, 8) (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x518e4c | 69 |
| expr_139 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000388, 8), (unique, 0x10000390, 8), (un... | — | — |
| stmt_140 | StmtNode | assignment | 0x518e4c | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x518e4c | 71 |
| expr_143 | ExprNode | (unique, 0x100003b0, 8) (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x518e50 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x518e50 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x518e50 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003a8, 8), (unique, 0x100003b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x518e50 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x518e50 | 76 |
| expr_153 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x518e50 | 77 |
| expr_155 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x518e50 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x518e54 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x518e54 | 80 |
| expr_161 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x518e54 | 81 |
| expr_163 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x518e54 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033e, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x518e58 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x518e5c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x518e60 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x518e60 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000378, 8), (unique, 0x10000380, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x518e60 | 87 |
| expr_175 | ExprNode | (unique, 0x10000378, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x518e60 | 88 |
| expr_177 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000443, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x518e60 | 89 |
| expr_179 | ExprNode | (unique, 0x10000443, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x518e64 | 90 |
| expr_181 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_182 | StmtNode | load | 0x518e64 | 91 |
| expr_183 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x518e64 | 92 |
| expr_185 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x518e64 | 93 |
| expr_187 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x518e64 | 94 |
| expr_189 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x518e64 | 95 |
| expr_191 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x518e64 | 96 |
| expr_193 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x518e64 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x518e68 | 98 |
| expr_197 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x518e68 | 99 |
| expr_199 | ExprNode | (unique, 0x10000213, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x518e68 | 100 |
| expr_201 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x518e68 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x518e6c | 102 |
| expr_205 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1a3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x518e74 | 103 |
| expr_207 | ExprNode | (unique, 0x10000151, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x518e78 | 104 |
| expr_209 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x518e78 | 105 |
| expr_211 | ExprNode | None (ram, 0x518ea0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x518e80 | 106 |
| expr_213 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x518e80 | 107 |
| expr_215 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x518e80 | 108 |
| expr_217 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x518e88 | 109 |
| expr_219 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xe7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x518e8c | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x518e8c | 111 |
| expr_223 | ExprNode | None (ram, 0x518ea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | call | 0x518e94 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (ram, 0x516974, 8), (register, 0x40a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x518e94 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xc9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x518e94 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x518e94 | 115 |
| expr_231 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (const, 0xc9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x518e94 | 116 |
| expr_233 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xc9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x518e94 | 117 |
| expr_235 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xc9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x518e94 | 118 |
| expr_237 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xc9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x518e94 | 119 |
| expr_239 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xc9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x518e94 | 120 |
| expr_241 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xc9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x518e94 | 121 |
| expr_243 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xc9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x518e94 | 122 |
| expr_245 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xc9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x518e94 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x518e98 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x518e9c | 125 |
| expr_251 | ExprNode | (unique, 0x100003fc, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x518ea0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (unique, ... | — | — |
| stmt_254 | StmtNode | assignment | 0x518ea0 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x518ea0 | 128 |
| expr_257 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x518ea0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000014e, 1) (unique, 0x10000151, 1), (unique, 0x10000151, 1), (re... | — | — |
| stmt_260 | StmtNode | assignment | 0x518ea0 | 130 |
| expr_261 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x518ea0 | 131 |
| expr_263 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x518ea0 | 132 |
| expr_265 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x518ea0 | 133 |
| expr_267 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x518ea0 | 134 |
| expr_269 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x518ea0 | 135 |
| expr_271 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x518ea0 | 136 |
| expr_273 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x518ea0 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x518ea8 | 138 |
| expr_277 | ExprNode | None (ram, 0x518ec8, 1), (unique, 0x10000178, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x518eb0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x518eb0 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000193, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | call | 0x518eb4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000453, 4) (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x518eb4 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x10000453, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x518ec4 | 143 |
| expr_287 | ExprNode | None (ram, 0x518ecc, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x518ec4 | 144 |
| expr_289 | ExprNode | (unique, 0x100003bc, 4) (unique, 0x10000457, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x518ec4 | 145 |
| expr_291 | ExprNode | (unique, 0x100003c4, 4) (unique, 0x1000045b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x518ec4 | 146 |
| expr_293 | ExprNode | (unique, 0x100003d8, 4) (unique, 0x1000045f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x518ec4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000457, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x518ec4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000045b, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x518ec4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000045f, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x518ec8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x518ec8 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x518ec8 | 152 |
| expr_305 | ExprNode | (unique, 0x100003b8, 4) (unique, 0x1000044b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x518ec8 | 153 |
| expr_307 | ExprNode | (unique, 0x100003c0, 4) (unique, 0x1000044f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x518ec8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000044b, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x518ec8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000044f, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_312 | StmtNode | load | 0x518ecc | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x518ecc | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x518ecc | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (unique, 0x100003bc, 4), (unique, 0x100003b8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x518ecc | 159 |
| expr_319 | ExprNode | (register, 0x50a0, 4) (unique, 0x100003c4, 4), (unique, 0x100003c0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x518ecc | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x518ecc | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (unique, 0x100003d8, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x518ed0 | 162 |
| expr_325 | ExprNode | (unique, 0x177b00, 1) (unique, 0x10000463, 4), (register, 0x50a0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x518ed0 | 163 |
| expr_327 | ExprNode | None (ram, 0x518ed4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x518ed0 | 164 |
| expr_329 | ExprNode | (unique, 0x100003c8, 4) (unique, 0x10000467, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x518ed0 | 165 |
| expr_331 | ExprNode | (unique, 0x100003cc, 4) (register, 0x50a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x518ed0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000463, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x518ed0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000467, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x518ed4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000046b, 4) (const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50... | — | — |
| stmt_338 | StmtNode | assignment | 0x518ed4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000008a, 4) (unique, 0x100003c8, 4), (unique, 0x100003cc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x518ed4 | 170 |
| expr_341 | ExprNode | (register, 0x5160, 4) (unique, 0x1000046b, 4) | — | — |
| stmt_342 | StmtNode | call | 0x518ed8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000046f, 4) (const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x50... | — | — |
| stmt_344 | StmtNode | assignment | 0x518ed8 | 172 |
| expr_345 | ExprNode | (register, 0x5140, 4) (unique, 0x1000046f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x518edc | 173 |
| expr_347 | ExprNode | (unique, 0x177b00, 1) (unique, 0x10000473, 4), (register, 0x5080, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x518edc | 174 |
| expr_349 | ExprNode | None (ram, 0x518ee0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x518edc | 175 |
| expr_351 | ExprNode | (unique, 0x100003d0, 4) (unique, 0x10000477, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x518edc | 176 |
| expr_353 | ExprNode | (unique, 0x100003d4, 4) (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x518edc | 177 |
| expr_355 | ExprNode | (unique, 0x10000473, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x518edc | 178 |
| expr_357 | ExprNode | (unique, 0x10000477, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x518ee0 | 179 |
| expr_359 | ExprNode | None (ram, 0x518f18, 1), (unique, 0x1000014e, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x518ee0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x100003d0, 4), (unique, 0x100003d4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x518ee4 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x518ee4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000424, 1) (register, 0x4048, 1) | — | — |
| stmt_366 | StmtNode | load | 0x518ee8 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x518ee8 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 1) (unique, 0x10000424, 1), (unique, 0x10000425, 1), (uniq... | — | — |
| stmt_370 | StmtNode | assignment | 0x518ee8 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_372 | StmtNode | load | 0x518eec | 186 |
| expr_373 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x518eec | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x518ef0 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x518ef8 | 189 |
| expr_379 | ExprNode | (unique, 0x3fe00, 1) (register, 0x4048, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x518efc | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_382 | StmtNode | branch | 0x518efc | 191 |
| expr_383 | ExprNode | None (ram, 0x518f60, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x518f00 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x518f04 | 193 |
| expr_387 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_388 | StmtNode | branch | 0x518f04 | 194 |
| expr_389 | ExprNode | None (ram, 0x518ff8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_390 | StmtNode | load | 0x518f08 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x518f08 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x518f0c | 197 |
| expr_395 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x518f10 | 198 |
| expr_397 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x518f14 | 199 |
| expr_399 | ExprNode | None (ram, 0x519018, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x518f18 | 200 |
| expr_401 | ExprNode | (register, 0x100, 1) (register, 0x51c0, 4), (register, 0x5160, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x518f24 | 201 |
| expr_403 | ExprNode | (unique, 0x5a00, 1) (unique, 0x1000008a, 4), (register, 0x51c0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x518f28 | 202 |
| expr_405 | ExprNode | (unique, 0x1000012a, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x518f2c | 203 |
| expr_407 | ExprNode | None (ram, 0x519110, 1), (unique, 0x10000178, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x518f30 | 204 |
| expr_409 | ExprNode | None (ram, 0x518ee4, 1), (unique, 0x1000032b, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x518f30 | 205 |
| expr_411 | ExprNode | (unique, 0x1000032b, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x518f34 | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x51a0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x518f38 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x518f38 | 208 |
| expr_417 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x518f3c | 209 |
| expr_419 | ExprNode | None (ram, 0x518ee8, 1), (register, 0x100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x518f3c | 210 |
| expr_421 | ExprNode | (unique, 0x10000425, 1) (unique, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x518f44 | 211 |
| expr_423 | ExprNode | (unique, 0x2800, 1) (register, 0x51a0, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x518f44 | 212 |
| expr_425 | ExprNode | None (ram, 0x518ee8, 1), (unique, 0x2800, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x518f44 | 213 |
| expr_427 | ExprNode | (unique, 0x10000426, 1) (register, 0x4048, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x518f48 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x518f4c | 215 |
| expr_431 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x518f50 | 216 |
| expr_433 | ExprNode | None (ram, 0x518ee8, 1), (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x518da4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x518da4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x518dd0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1a6, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1a6, 4) | exact |
| 3 | 0x518dd4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 4 | 0x518ddc | if ((register, 0x105, 1)) goto (ram, 0x5190f4, 1) |  | (ram, 0x5190f4, 1), (register, 0x105, 1) | inferred |
| 5 | 0x518de8 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x8, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | inferred |
| 6 | 0x518de8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3e, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3e, 4) | inferred |
| 7 | 0x518de8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x3e, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e, 4) | inferred |
| 8 | 0x518de8 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x3e, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x3e, 4) | inferred |
| 9 | 0x518de8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3e, 4) | inferred |
| 10 | 0x518de8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x518de8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x518de8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x518de8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x518de8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x518de8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x3e, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x518de8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | inferred |
| 17 | 0x518dec | (unique, 0x1000017e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000017e, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x518dec | (unique, 0x10000404, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000404, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x518df0 | (register, 0x5000, 4) = phi((unique, 0x10000404, 4), (unique, 0x10000408, 4)) | (register, 0x5000, 4) | (unique, 0x10000404, 4), (unique, 0x10000408, 4) | inferred |
| 20 | 0x518df0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x518df0 | (ram, 0x585, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1), (ram, 0x585, 1) | inferred |
| 22 | 0x518df0 | (unique, 0x10000178, 1) = phi((unique, 0x1000017e, 1), (unique, 0x1000017d, 1)) | (unique, 0x10000178, 1) | (unique, 0x1000017e, 1), (unique, 0x1000017d, 1) | inferred |
| 23 | 0x518df0 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 24 | 0x518df0 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 25 | 0x518df0 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 26 | 0x518df0 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 27 | 0x518df0 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 28 | 0x518df0 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 29 | 0x518df0 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 30 | 0x518df0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 31 | 0x518dfc | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 32 | 0x518dfc | if ((unique, 0x30c00, 1)) goto (ram, 0x518e38, 1) |  | (ram, 0x518e38, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x518e08 | (unique, 0x50c00, 4) = int_right((unique, 0x1000042f, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000042f, 4), (const, 0x8, 4) | inferred |
| 34 | 0x518e08 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 35 | 0x518e08 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 36 | 0x518e08 | (unique, 0x1000042f, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x1000042f, 4) | (ram, 0xb001ac, 4) | inferred |
| 37 | 0x518e10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x518e10 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x518e14 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 40 | 0x518e14 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x518e18 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 42 | 0x518e18 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 43 | 0x518e18 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 44 | 0x518e1c | if ((register, 0x108, 1)) goto (ram, 0x518e38, 1) |  | (ram, 0x518e38, 1), (register, 0x108, 1) | inferred |
| 45 | 0x518e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 46 | 0x518e20 | (unique, 0x100001b3, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x518e28 | (unique, 0x10000433, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x10000433, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 48 | 0x518e28 | (register, 0x40a8, 8) = cast((unique, 0x10000433, 8)) | (register, 0x40a8, 8) | (unique, 0x10000433, 8) | inferred |
| 49 | 0x518e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x518e2c | (unique, 0x100001bb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x100001bb, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 51 | 0x518e2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bb, 8), (const, 0x1, 8) | inferred |
| 52 | 0x518e30 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000124, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000124, 1), (const, 0x0, 1) | inferred |
| 53 | 0x518e30 | if ((unique, 0x30c00, 1)) goto (ram, 0x518e4c, 1) |  | (ram, 0x518e4c, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x518e30 | (unique, 0x10000124, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000124, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 55 | 0x518e30 | (unique, 0x10000388, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000388, 8) | (register, 0x40a8, 8) | inferred |
| 56 | 0x518e38 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x518e40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000125, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000125, 1), (const, 0x0, 1) | inferred |
| 58 | 0x518e40 | if ((unique, 0x30c00, 1)) goto (ram, 0x518e4c, 1) |  | (ram, 0x518e4c, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x518e40 | (unique, 0x10000125, 1) = int_and((ram, 0x585, 1), (const, 0x1, 1)) | (unique, 0x10000125, 1) | (ram, 0x585, 1), (const, 0x1, 1) | inferred |
| 60 | 0x518e40 | (unique, 0x10000398, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000398, 8) | (register, 0x40a8, 8) | inferred |
| 61 | 0x518e44 | (unique, 0x1000043b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000043b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x518e44 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 63 | 0x518e44 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 64 | 0x518e44 | (register, 0x4040, 8) = cast((unique, 0x1000043b, 8)) | (register, 0x4040, 8) | (unique, 0x1000043b, 8) | inferred |
| 65 | 0x518e48 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x518e48 | if ((unique, 0x31400, 1)) goto (ram, 0x518e50, 1) |  | (ram, 0x518e50, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x518e48 | (unique, 0x10000390, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000390, 8) | (register, 0x40a8, 8) | inferred |
| 68 | 0x518e48 | (unique, 0x100003a8, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003a8, 8) | (register, 0x40a8, 8) | inferred |
| 69 | 0x518e4c | (unique, 0x100003a0, 8) = phi((unique, 0x10000388, 8), (unique, 0x10000390, 8), (unique, 0x10000398, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000388, 8), (unique, 0x10000390, 8), (unique, 0x100003... | inferred |
| 70 | 0x518e4c | (register, 0x40a8, 8) = copy((unique, 0x100003a0, 8)) | (register, 0x40a8, 8) | (unique, 0x100003a0, 8) | inferred |
| 71 | 0x518e4c | (unique, 0x100003b0, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003b0, 8) | (register, 0x40a8, 8) | inferred |
| 72 | 0x518e50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x518e50 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 74 | 0x518e50 | (register, 0x40a8, 8) = phi((unique, 0x100003a8, 8), (unique, 0x100003b0, 8)) | (register, 0x40a8, 8) | (unique, 0x100003a8, 8), (unique, 0x100003b0, 8) | inferred |
| 75 | 0x518e50 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x518e50 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x518e50 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 78 | 0x518e50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x18, 8) | inferred |
| 79 | 0x518e54 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x518e54 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 81 | 0x518e54 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x518e54 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 83 | 0x518e58 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 84 | 0x518e5c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x518e60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x518e60 | (unique, 0x3b500, 8) = phi((unique, 0x10000378, 8), (unique, 0x10000380, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000378, 8), (unique, 0x10000380, 8) | inferred |
| 87 | 0x518e60 | (unique, 0x10000378, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x518e60 | (unique, 0x10000380, 8) = copy((unique, 0x10000443, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000443, 8) | inferred |
| 89 | 0x518e60 | (unique, 0x10000443, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x518e64 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 91 | 0x518e64 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x518e64 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x518e64 | (unique, 0x10000203, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x518e64 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 95 | 0x518e64 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 96 | 0x518e64 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 97 | 0x518e64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 98 | 0x518e68 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x518e68 | (unique, 0x10000213, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x518e68 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 101 | 0x518e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 102 | 0x518e6c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1a3, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1a3, 4) | exact |
| 103 | 0x518e74 | (unique, 0x10000151, 1) = copy((const, 0x0, 1)) | (unique, 0x10000151, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x518e78 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 105 | 0x518e78 | if ((unique, 0x1d00, 1)) goto (ram, 0x518ea0, 1) |  | (ram, 0x518ea0, 1), (unique, 0x1d00, 1) | inferred |
| 106 | 0x518e80 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 107 | 0x518e80 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 108 | 0x518e80 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 109 | 0x518e88 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xe7, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xe7, 4) | inferred |
| 110 | 0x518e8c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 111 | 0x518e8c | if ((unique, 0x31500, 1)) goto (ram, 0x518ea0, 1) |  | (ram, 0x518ea0, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x518e94 | (register, 0x4000, 1) = (ram, 0x516974, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x516974, 8), (register, 0x40a8, 8) | inferred |
| 113 | 0x518e94 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xc9, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xc9, 4) | inferred |
| 114 | 0x518e94 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xc9, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc9, 4) | inferred |
| 115 | 0x518e94 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0xc9, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0xc9, 4) | inferred |
| 116 | 0x518e94 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xc9, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xc9, 4) | inferred |
| 117 | 0x518e94 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xc9, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xc9, 4) | inferred |
| 118 | 0x518e94 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xc9, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xc9, 4) | inferred |
| 119 | 0x518e94 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xc9, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xc9, 4) | inferred |
| 120 | 0x518e94 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xc9, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xc9, 4) | inferred |
| 121 | 0x518e94 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xc9, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xc9, 4) | inferred |
| 122 | 0x518e94 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xc9, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xc9, 4) | inferred |
| 123 | 0x518e94 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc9, 4) | inferred |
| 124 | 0x518e98 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 125 | 0x518e9c | (unique, 0x100003fc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003fc, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x518ea0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x100003fc, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x100003fc, 4) | inferred |
| 127 | 0x518ea0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x518ea0 | (ram, 0x585, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1) | inferred |
| 129 | 0x518ea0 | (unique, 0x1000014e, 1) = phi((unique, 0x10000151, 1), (unique, 0x10000151, 1), (register, 0x108, 1)) | (unique, 0x1000014e, 1) | (unique, 0x10000151, 1), (unique, 0x10000151, 1), (register, 0x108, 1) | inferred |
| 130 | 0x518ea0 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 131 | 0x518ea0 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 132 | 0x518ea0 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 133 | 0x518ea0 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 134 | 0x518ea0 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 135 | 0x518ea0 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 136 | 0x518ea0 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 137 | 0x518ea0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 138 | 0x518ea8 | if ((unique, 0x10000178, 1)) goto (ram, 0x518ec8, 1) |  | (ram, 0x518ec8, 1), (unique, 0x10000178, 1) | inferred |
| 139 | 0x518eb0 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 140 | 0x518eb0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000193, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000193, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 141 | 0x518eb4 | (unique, 0x10000453, 4) = (const, 0xa9, 4)((ram, 0xb001b8, 4), (ram, 0xb001c4, 4)) | (unique, 0x10000453, 4) | (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | inferred |
| 142 | 0x518eb4 | (register, 0x5000, 4) = cast((unique, 0x10000453, 4)) | (register, 0x5000, 4) | (unique, 0x10000453, 4) | inferred |
| 143 | 0x518ec4 | branch((ram, 0x518ecc, 1)) |  | (ram, 0x518ecc, 1) | inferred |
| 144 | 0x518ec4 | (unique, 0x100003bc, 4) = copy((unique, 0x10000457, 4)) | (unique, 0x100003bc, 4) | (unique, 0x10000457, 4) | inferred |
| 145 | 0x518ec4 | (unique, 0x100003c4, 4) = copy((unique, 0x1000045b, 4)) | (unique, 0x100003c4, 4) | (unique, 0x1000045b, 4) | inferred |
| 146 | 0x518ec4 | (unique, 0x100003d8, 4) = copy((unique, 0x1000045f, 4)) | (unique, 0x100003d8, 4) | (unique, 0x1000045f, 4) | inferred |
| 147 | 0x518ec4 | (unique, 0x10000457, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x10000457, 4) | (ram, 0xb001c0, 4) | inferred |
| 148 | 0x518ec4 | (unique, 0x1000045b, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x1000045b, 4) | (ram, 0xb001bc, 4) | inferred |
| 149 | 0x518ec4 | (unique, 0x1000045f, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000045f, 4) | (ram, 0xb001b8, 4) | inferred |
| 150 | 0x518ec8 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 151 | 0x518ec8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 152 | 0x518ec8 | (unique, 0x100003b8, 4) = copy((unique, 0x1000044b, 4)) | (unique, 0x100003b8, 4) | (unique, 0x1000044b, 4) | inferred |
| 153 | 0x518ec8 | (unique, 0x100003c0, 4) = copy((unique, 0x1000044f, 4)) | (unique, 0x100003c0, 4) | (unique, 0x1000044f, 4) | inferred |
| 154 | 0x518ec8 | (unique, 0x1000044b, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x1000044b, 4) | (ram, 0xb001bc, 4) | inferred |
| 155 | 0x518ec8 | (unique, 0x1000044f, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000044f, 4) | (ram, 0xb001b8, 4) | inferred |
| 156 | 0x518ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 157 | 0x518ecc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x518ecc | (register, 0x5080, 4) = phi((unique, 0x100003bc, 4), (unique, 0x100003b8, 4)) | (register, 0x5080, 4) | (unique, 0x100003bc, 4), (unique, 0x100003b8, 4) | inferred |
| 159 | 0x518ecc | (register, 0x50a0, 4) = phi((unique, 0x100003c4, 4), (unique, 0x100003c0, 4)) | (register, 0x50a0, 4) | (unique, 0x100003c4, 4), (unique, 0x100003c0, 4) | inferred |
| 160 | 0x518ecc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x518ecc | (register, 0x5020, 4) = phi((unique, 0x100003d8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100003d8, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x518ed0 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000463, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000463, 4), (register, 0x50a0, 4) | inferred |
| 163 | 0x518ed0 | if ((unique, 0x177b00, 1)) goto (ram, 0x518ed4, 1) |  | (ram, 0x518ed4, 1), (unique, 0x177b00, 1) | inferred |
| 164 | 0x518ed0 | (unique, 0x100003c8, 4) = copy((unique, 0x10000467, 4)) | (unique, 0x100003c8, 4) | (unique, 0x10000467, 4) | inferred |
| 165 | 0x518ed0 | (unique, 0x100003cc, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100003cc, 4) | (register, 0x50a0, 4) | inferred |
| 166 | 0x518ed0 | (unique, 0x10000463, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000463, 4) | (ram, 0xb001b0, 4) | inferred |
| 167 | 0x518ed0 | (unique, 0x10000467, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000467, 4) | (ram, 0xb001b0, 4) | inferred |
| 168 | 0x518ed4 | (unique, 0x1000046b, 4) = (const, 0xa9, 4)((ram, 0xb001b0, 4), (register, 0x50a0, 4)) | (unique, 0x1000046b, 4) | (const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50a0, 4) | inferred |
| 169 | 0x518ed4 | (unique, 0x1000008a, 4) = phi((unique, 0x100003c8, 4), (unique, 0x100003cc, 4)) | (unique, 0x1000008a, 4) | (unique, 0x100003c8, 4), (unique, 0x100003cc, 4) | inferred |
| 170 | 0x518ed4 | (register, 0x5160, 4) = cast((unique, 0x1000046b, 4)) | (register, 0x5160, 4) | (unique, 0x1000046b, 4) | inferred |
| 171 | 0x518ed8 | (unique, 0x1000046f, 4) = (const, 0xa9, 4)((ram, 0xb001b4, 4), (register, 0x5080, 4)) | (unique, 0x1000046f, 4) | (const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x5080, 4) | inferred |
| 172 | 0x518ed8 | (register, 0x5140, 4) = cast((unique, 0x1000046f, 4)) | (register, 0x5140, 4) | (unique, 0x1000046f, 4) | inferred |
| 173 | 0x518edc | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000473, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000473, 4), (register, 0x5080, 4) | inferred |
| 174 | 0x518edc | if ((unique, 0x177b00, 1)) goto (ram, 0x518ee0, 1) |  | (ram, 0x518ee0, 1), (unique, 0x177b00, 1) | inferred |
| 175 | 0x518edc | (unique, 0x100003d0, 4) = copy((unique, 0x10000477, 4)) | (unique, 0x100003d0, 4) | (unique, 0x10000477, 4) | inferred |
| 176 | 0x518edc | (unique, 0x100003d4, 4) = copy((register, 0x5080, 4)) | (unique, 0x100003d4, 4) | (register, 0x5080, 4) | inferred |
| 177 | 0x518edc | (unique, 0x10000473, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000473, 4) | (ram, 0xb001b4, 4) | inferred |
| 178 | 0x518edc | (unique, 0x10000477, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000477, 4) | (ram, 0xb001b4, 4) | inferred |
| 179 | 0x518ee0 | if ((unique, 0x1000014e, 1)) goto (ram, 0x518f18, 1) |  | (ram, 0x518f18, 1), (unique, 0x1000014e, 1) | inferred |
| 180 | 0x518ee0 | (unique, 0x1000008e, 4) = phi((unique, 0x100003d0, 4), (unique, 0x100003d4, 4)) | (unique, 0x1000008e, 4) | (unique, 0x100003d0, 4), (unique, 0x100003d4, 4) | inferred |
| 181 | 0x518ee4 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 182 | 0x518ee4 | (unique, 0x10000424, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000424, 1) | (register, 0x4048, 1) | inferred |
| 183 | 0x518ee8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x518ee8 | (register, 0x4048, 1) = phi((unique, 0x10000424, 1), (unique, 0x10000425, 1), (unique, 0x10000426, 1), (register, 0x4048, 1), (unique, 0x24300, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x10000424, 1), (unique, 0x10000425, 1), (unique, 0x100004... | inferred |
| 185 | 0x518ee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 186 | 0x518eec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 187 | 0x518eec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 188 | 0x518ef0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 189 | 0x518ef8 | (unique, 0x3fe00, 1) = int_xor((register, 0x4048, 1), (register, 0x108, 1)) | (unique, 0x3fe00, 1) | (register, 0x4048, 1), (register, 0x108, 1) | inferred |
| 190 | 0x518efc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 191 | 0x518efc | if ((unique, 0x31500, 1)) goto (ram, 0x518f60, 1) |  | (ram, 0x518f60, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x518f00 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 193 | 0x518f04 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 194 | 0x518f04 | if ((unique, 0x1d00, 1)) goto (ram, 0x518ff8, 1) |  | (ram, 0x518ff8, 1), (unique, 0x1d00, 1) | inferred |
| 195 | 0x518f08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x518f08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 197 | 0x518f0c | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 198 | 0x518f10 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 199 | 0x518f14 | branch((ram, 0x519018, 1)) |  | (ram, 0x519018, 1) | inferred |
| 200 | 0x518f18 | (register, 0x100, 1) = float_less((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 201 | 0x518f24 | (unique, 0x5a00, 1) = float_less((unique, 0x1000008a, 4), (register, 0x51c0, 4)) | (unique, 0x5a00, 1) | (unique, 0x1000008a, 4), (register, 0x51c0, 4) | inferred |
| 202 | 0x518f28 | (unique, 0x1000012a, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x1000012a, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 203 | 0x518f2c | if ((unique, 0x10000178, 1)) goto (ram, 0x519110, 1) |  | (ram, 0x519110, 1), (unique, 0x10000178, 1) | inferred |
| 204 | 0x518f30 | if ((unique, 0x1000032b, 1)) goto (ram, 0x518ee4, 1) |  | (ram, 0x518ee4, 1), (unique, 0x1000032b, 1) | inferred |
| 205 | 0x518f30 | (unique, 0x1000032b, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x1000032b, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 206 | 0x518f34 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 207 | 0x518f38 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x518f38 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x518f3c | if ((register, 0x100, 1)) goto (ram, 0x518ee8, 1) |  | (ram, 0x518ee8, 1), (register, 0x100, 1) | inferred |
| 210 | 0x518f3c | (unique, 0x10000425, 1) = copy((unique, 0x0, 1)) | (unique, 0x10000425, 1) | (unique, 0x0, 1) | inferred |
| 211 | 0x518f44 | (unique, 0x2800, 1) = float_lessequal((register, 0x51a0, 4), (unique, 0x1000008e, 4)) | (unique, 0x2800, 1) | (register, 0x51a0, 4), (unique, 0x1000008e, 4) | inferred |
| 212 | 0x518f44 | if ((unique, 0x2800, 1)) goto (ram, 0x518ee8, 1) |  | (ram, 0x518ee8, 1), (unique, 0x2800, 1) | inferred |
| 213 | 0x518f44 | (unique, 0x10000426, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000426, 1) | (register, 0x4048, 1) | inferred |
| 214 | 0x518f48 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 215 | 0x518f4c | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x518f50 | if ((register, 0x100, 1)) goto (ram, 0x518ee8, 1) |  | (ram, 0x518ee8, 1), (register, 0x100, 1) | inferred |
| 217 | 0x518f58 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x518f58 | if ((unique, 0x2b00, 1)) goto (ram, 0x519128, 1) |  | (ram, 0x519128, 1), (unique, 0x2b00, 1) | inferred |
| 219 | 0x518f60 | *((unique, 0xbc00, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | exact |
| 220 | 0x518f60 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x305, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x305, 4) | inferred |
| 221 | 0x518f60 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x305, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x305, 4) | inferred |
| 222 | 0x518f60 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x305, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x305, 4) | inferred |
| 223 | 0x518f60 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x305, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x305, 4) | inferred |
| 224 | 0x518f60 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x305, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x305, 4) | inferred |
| 225 | 0x518f60 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x305, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x305, 4) | inferred |
| 226 | 0x518f60 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x305, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x305, 4) | inferred |
| 227 | 0x518f60 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x305, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x305, 4) | inferred |
| 228 | 0x518f60 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x305, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x305, 4) | inferred |
| 229 | 0x518f60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 230 | 0x518f64 | (unique, 0x10000305, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000305, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 231 | 0x518f64 | if ((unique, 0x10000305, 1)) goto (ram, 0x51909c, 1) |  | (ram, 0x51909c, 1), (unique, 0x10000305, 1) | inferred |
| 232 | 0x518f64 | (unique, 0x10000306, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)) | (unique, 0x10000306, 1) | (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1) | inferred |
| 233 | 0x518f64 | (unique, 0x10000307, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x10000307, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 234 | 0x518f64 | (unique, 0x1000030b, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x1000030b, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 235 | 0x518f64 | (unique, 0x1000030f, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x1000030f, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 236 | 0x518f64 | (unique, 0x10000313, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x10000313, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 237 | 0x518f64 | (unique, 0x10000317, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x10000317, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 238 | 0x518f64 | (unique, 0x1000031b, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (unique, 0x1000031b, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 239 | 0x518f64 | (unique, 0x1000031f, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (unique, 0x1000031f, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 240 | 0x518f64 | (unique, 0x10000323, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x10000323, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 241 | 0x518f68 | if ((unique, 0x10000178, 1)) goto (ram, 0x519028, 1) |  | (ram, 0x519028, 1), (unique, 0x10000178, 1) | inferred |
| 242 | 0x518f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x518f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 244 | 0x518f78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x518f80 | (unique, 0x1000047b, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (unique, 0x1000008a, 4)) | (unique, 0x1000047b, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x1000008a, 4) | inferred |
| 246 | 0x518f80 | (register, 0x5040, 4) = cast((unique, 0x1000047b, 4)) | (register, 0x5040, 4) | (unique, 0x1000047b, 4) | inferred |
| 247 | 0x518f84 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5160, 4), (unique, 0x1000008a, 4)) | (unique, 0x177b00, 1) | (register, 0x5160, 4), (unique, 0x1000008a, 4) | inferred |
| 248 | 0x518f84 | if ((unique, 0x177b00, 1)) goto (ram, 0x518f88, 1) |  | (ram, 0x518f88, 1), (unique, 0x177b00, 1) | inferred |
| 249 | 0x518f84 | (unique, 0x100003dc, 4) = copy((register, 0x5160, 4)) | (unique, 0x100003dc, 4) | (register, 0x5160, 4) | inferred |
| 250 | 0x518f84 | (unique, 0x100003e0, 4) = copy((unique, 0x1000008a, 4)) | (unique, 0x100003e0, 4) | (unique, 0x1000008a, 4) | inferred |
| 251 | 0x518f88 | (unique, 0x1000047f, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (unique, 0x1000008e, 4)) | (unique, 0x1000047f, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000008e, 4) | inferred |
| 252 | 0x518f88 | (register, 0x5160, 4) = phi((unique, 0x100003dc, 4), (unique, 0x100003e0, 4)) | (register, 0x5160, 4) | (unique, 0x100003dc, 4), (unique, 0x100003e0, 4) | inferred |
| 253 | 0x518f88 | (register, 0x5060, 4) = cast((unique, 0x1000047f, 4)) | (register, 0x5060, 4) | (unique, 0x1000047f, 4) | inferred |
| 254 | 0x518f8c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (unique, 0x1000008e, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (unique, 0x1000008e, 4) | inferred |
| 255 | 0x518f8c | if ((unique, 0x177b00, 1)) goto (ram, 0x518f90, 1) |  | (ram, 0x518f90, 1), (unique, 0x177b00, 1) | inferred |
| 256 | 0x518f8c | (unique, 0x100003e4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100003e4, 4) | (register, 0x5140, 4) | inferred |
| 257 | 0x518f8c | (unique, 0x100003e8, 4) = copy((unique, 0x1000008e, 4)) | (unique, 0x100003e8, 4) | (unique, 0x1000008e, 4) | inferred |
| 258 | 0x518f90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 259 | 0x518f90 | (register, 0x5140, 4) = phi((unique, 0x100003e4, 4), (unique, 0x100003e8, 4)) | (register, 0x5140, 4) | (unique, 0x100003e4, 4), (unique, 0x100003e8, 4) | inferred |
| 260 | 0x518f94 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 261 | 0x518f98 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 262 | 0x518f9c | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 263 | 0x518fa0 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000483, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000483, 8), (const, 0x1, 8) | inferred |
| 264 | 0x518fa0 | (unique, 0x10000483, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x518fa4 | (register, 0x5120, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 266 | 0x518fb0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 267 | 0x518fb0 | if ((unique, 0x2800, 1)) goto (ram, 0x518fc8, 1) |  | (ram, 0x518fc8, 1), (unique, 0x2800, 1) | inferred |
| 268 | 0x518fb0 | (unique, 0x10000414, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000414, 4) | (register, 0x5100, 4) | inferred |
| 269 | 0x518fb0 | (unique, 0x10000420, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000420, 4) | (register, 0x5120, 4) | inferred |
| 270 | 0x518fbc | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 271 | 0x518fbc | (ram, 0x585, 1) = indirect((unique, 0x10000306, 1), (const, 0x23d, 4)) | (ram, 0x585, 1) | (unique, 0x10000306, 1), (const, 0x23d, 4) | inferred |
| 272 | 0x518fbc | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000414, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000414, 4), (const, 0x23d, 4) | inferred |
| 273 | 0x518fbc | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000420, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000420, 4), (const, 0x23d, 4) | inferred |
| 274 | 0x518fbc | (ram, 0xb001ac, 4) = indirect((unique, 0x10000307, 4), (const, 0x23d, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000307, 4), (const, 0x23d, 4) | inferred |
| 275 | 0x518fbc | (ram, 0xb001b0, 4) = indirect((unique, 0x1000030b, 4), (const, 0x23d, 4)) | (ram, 0xb001b0, 4) | (unique, 0x1000030b, 4), (const, 0x23d, 4) | inferred |
| 276 | 0x518fbc | (ram, 0xb001b4, 4) = indirect((unique, 0x1000030f, 4), (const, 0x23d, 4)) | (ram, 0xb001b4, 4) | (unique, 0x1000030f, 4), (const, 0x23d, 4) | inferred |
| 277 | 0x518fbc | (ram, 0xb001b8, 4) = indirect((unique, 0x10000313, 4), (const, 0x23d, 4)) | (ram, 0xb001b8, 4) | (unique, 0x10000313, 4), (const, 0x23d, 4) | inferred |
| 278 | 0x518fbc | (ram, 0xb001bc, 4) = indirect((unique, 0x10000317, 4), (const, 0x23d, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000317, 4), (const, 0x23d, 4) | inferred |
| 279 | 0x518fbc | (ram, 0xb001c0, 4) = indirect((unique, 0x1000031b, 4), (const, 0x23d, 4)) | (ram, 0xb001c0, 4) | (unique, 0x1000031b, 4), (const, 0x23d, 4) | inferred |
| 280 | 0x518fbc | (ram, 0xb001c4, 4) = indirect((unique, 0x1000031f, 4), (const, 0x23d, 4)) | (ram, 0xb001c4, 4) | (unique, 0x1000031f, 4), (const, 0x23d, 4) | inferred |
| 281 | 0x518fbc | (ram, 0xcc3bb8, 8) = indirect((unique, 0x10000323, 8), (const, 0x23d, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000323, 8), (const, 0x23d, 4) | inferred |
| 282 | 0x518fc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 283 | 0x518fc8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x518fc8 | (ram, 0x585, 1) = phi((unique, 0x10000306, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (unique, 0x10000306, 1), (ram, 0x585, 1) | inferred |
| 285 | 0x518fc8 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000414, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000414, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 286 | 0x518fc8 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000420, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000420, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 287 | 0x518fc8 | (ram, 0xb001ac, 4) = phi((unique, 0x10000307, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000307, 4), (ram, 0xb001ac, 4) | inferred |
| 288 | 0x518fc8 | (ram, 0xb001b0, 4) = phi((unique, 0x1000030b, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x1000030b, 4), (ram, 0xb001b0, 4) | inferred |
| 289 | 0x518fc8 | (ram, 0xb001b4, 4) = phi((unique, 0x1000030f, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x1000030f, 4), (ram, 0xb001b4, 4) | inferred |
| 290 | 0x518fc8 | (ram, 0xb001b8, 4) = phi((unique, 0x10000313, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x10000313, 4), (ram, 0xb001b8, 4) | inferred |
| 291 | 0x518fc8 | (ram, 0xb001bc, 4) = phi((unique, 0x10000317, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000317, 4), (ram, 0xb001bc, 4) | inferred |
| 292 | 0x518fc8 | (ram, 0xb001c0, 4) = phi((unique, 0x1000031b, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (unique, 0x1000031b, 4), (ram, 0xb001c0, 4) | inferred |
| 293 | 0x518fc8 | (ram, 0xb001c4, 4) = phi((unique, 0x1000031f, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (unique, 0x1000031f, 4), (ram, 0xb001c4, 4) | inferred |
| 294 | 0x518fc8 | (ram, 0xcc3bb8, 8) = phi((unique, 0x10000323, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000323, 8), (ram, 0xcc3bb8, 8) | inferred |
| 295 | 0x518fcc | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5100, 4) | inferred |
| 296 | 0x518fd0 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 297 | 0x518ff0 | (ram, 0x32eb10, 8)((unique, 0x1000048b, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x1000048b, 8), (const, 0x2, 1), (cons... | inferred |
| 298 | 0x518ff0 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x267, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x267, 4) | inferred |
| 299 | 0x518ff0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x267, 4) | inferred |
| 300 | 0x518ff0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x267, 4) | inferred |
| 301 | 0x518ff0 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x267, 4) | inferred |
| 302 | 0x518ff0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x267, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x267, 4) | inferred |
| 303 | 0x518ff0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x267, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x267, 4) | inferred |
| 304 | 0x518ff0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x267, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x267, 4) | inferred |
| 305 | 0x518ff0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x267, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x267, 4) | inferred |
| 306 | 0x518ff0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x267, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x267, 4) | inferred |
| 307 | 0x518ff0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x267, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x267, 4) | inferred |
| 308 | 0x518ff0 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x267, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x267, 4) | inferred |
| 309 | 0x518ff0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x267, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x267, 4) | inferred |
| 310 | 0x518ff0 | (unique, 0x1000048b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000048b, 8) | (unique, 0x24100, 8) | inferred |
| 311 | 0x518ff4 | branch((ram, 0x5190cc, 1)) |  | (ram, 0x5190cc, 1) | inferred |
| 312 | 0x518ff8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x15, 4) | exact |
| 313 | 0x519000 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 314 | 0x519000 | if ((unique, 0x1d00, 1)) goto (ram, 0x519020, 1) |  | (ram, 0x519020, 1), (unique, 0x1d00, 1) | inferred |
| 315 | 0x519004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x519004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 317 | 0x519008 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 318 | 0x51900c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x15, 4) | inferred |
| 319 | 0x519010 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 320 | 0x519010 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 321 | 0x519010 | (unique, 0x3b200, 2) = phi((unique, 0x10000400, 2), (unique, 0x10000402, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000400, 2), (unique, 0x10000402, 2) | inferred |
| 322 | 0x519010 | (unique, 0x10000400, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000400, 2) | (unique, 0x3b200, 2) | inferred |
| 323 | 0x519010 | (unique, 0x10000402, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x10000402, 2) | (unique, 0x78c00, 2) | inferred |
| 324 | 0x519014 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 325 | 0x519018 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 326 | 0x519018 | (register, 0x4050, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4050, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 327 | 0x519018 | (register, 0x4048, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 328 | 0x519018 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x161, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x161, 4) | inferred |
| 329 | 0x519018 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x161, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x161, 4) | inferred |
| 330 | 0x519018 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x161, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x161, 4) | inferred |
| 331 | 0x519018 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x161, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x161, 4) | inferred |
| 332 | 0x519018 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x161, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x161, 4) | inferred |
| 333 | 0x519018 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x161, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x161, 4) | inferred |
| 334 | 0x519018 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x161, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x161, 4) | inferred |
| 335 | 0x519018 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x161, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x161, 4) | inferred |
| 336 | 0x519018 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x161, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x161, 4) | inferred |
| 337 | 0x519018 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 338 | 0x51901c | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 339 | 0x51901c | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x164, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x164, 4) | inferred |
| 340 | 0x51901c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x164, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x164, 4) | inferred |
| 341 | 0x51901c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x164, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x164, 4) | inferred |
| 342 | 0x51901c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x164, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x164, 4) | inferred |
| 343 | 0x51901c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x164, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x164, 4) | inferred |
| 344 | 0x51901c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x164, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x164, 4) | inferred |
| 345 | 0x51901c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x164, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x164, 4) | inferred |
| 346 | 0x51901c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x164, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x164, 4) | inferred |
| 347 | 0x51901c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x164, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x164, 4) | inferred |
| 348 | 0x51901c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 349 | 0x519028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x519028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 351 | 0x51902c | (unique, 0x10000493, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (unique, 0x1000008a, 4)) | (unique, 0x10000493, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x1000008a, 4) | inferred |
| 352 | 0x51902c | (register, 0x5000, 4) = cast((unique, 0x10000493, 4)) | (register, 0x5000, 4) | (unique, 0x10000493, 4) | inferred |
| 353 | 0x519030 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5160, 4), (unique, 0x1000008a, 4)) | (unique, 0x177b00, 1) | (register, 0x5160, 4), (unique, 0x1000008a, 4) | inferred |
| 354 | 0x519030 | if ((unique, 0x177b00, 1)) goto (ram, 0x519034, 1) |  | (ram, 0x519034, 1), (unique, 0x177b00, 1) | inferred |
| 355 | 0x519030 | (unique, 0x100003ec, 4) = copy((register, 0x5160, 4)) | (unique, 0x100003ec, 4) | (register, 0x5160, 4) | inferred |
| 356 | 0x519030 | (unique, 0x100003f0, 4) = copy((unique, 0x1000008a, 4)) | (unique, 0x100003f0, 4) | (unique, 0x1000008a, 4) | inferred |
| 357 | 0x519034 | (unique, 0x10000497, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (unique, 0x1000008e, 4)) | (unique, 0x10000497, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000008e, 4) | inferred |
| 358 | 0x519034 | (register, 0x51c0, 4) = phi((unique, 0x100003ec, 4), (unique, 0x100003f0, 4)) | (register, 0x51c0, 4) | (unique, 0x100003ec, 4), (unique, 0x100003f0, 4) | inferred |
| 359 | 0x519034 | (register, 0x5020, 4) = cast((unique, 0x10000497, 4)) | (register, 0x5020, 4) | (unique, 0x10000497, 4) | inferred |
| 360 | 0x519038 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (unique, 0x1000008e, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (unique, 0x1000008e, 4) | inferred |
| 361 | 0x519038 | if ((unique, 0x177b00, 1)) goto (ram, 0x51903c, 1) |  | (ram, 0x51903c, 1), (unique, 0x177b00, 1) | inferred |
| 362 | 0x519038 | (unique, 0x100003f4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100003f4, 4) | (register, 0x5140, 4) | inferred |
| 363 | 0x519038 | (unique, 0x100003f8, 4) = copy((unique, 0x1000008e, 4)) | (unique, 0x100003f8, 4) | (unique, 0x1000008e, 4) | inferred |
| 364 | 0x51903c | (register, 0x51e0, 4) = phi((unique, 0x100003f4, 4), (unique, 0x100003f8, 4)) | (register, 0x51e0, 4) | (unique, 0x100003f4, 4), (unique, 0x100003f8, 4) | inferred |
| 365 | 0x519040 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 366 | 0x519044 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 367 | 0x519048 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 368 | 0x51904c | (register, 0x51a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 369 | 0x51905c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000049b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x1000049b, 8), (const, 0x1, 8) | inferred |
| 370 | 0x51905c | (unique, 0x1000049b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8) | inferred |
| 371 | 0x519060 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 372 | 0x519060 | (ram, 0x585, 1) = indirect((unique, 0x10000306, 1), (const, 0x2b0, 4)) | (ram, 0x585, 1) | (unique, 0x10000306, 1), (const, 0x2b0, 4) | inferred |
| 373 | 0x519060 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000040c, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000040c, 4), (const, 0x2b0, 4) | inferred |
| 374 | 0x519060 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000418, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000418, 4), (const, 0x2b0, 4) | inferred |
| 375 | 0x519060 | (ram, 0xb001ac, 4) = indirect((unique, 0x10000307, 4), (const, 0x2b0, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000307, 4), (const, 0x2b0, 4) | inferred |
| 376 | 0x519060 | (ram, 0xb001b0, 4) = indirect((unique, 0x1000030b, 4), (const, 0x2b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x1000030b, 4), (const, 0x2b0, 4) | inferred |
| 377 | 0x519060 | (ram, 0xb001b4, 4) = indirect((unique, 0x1000030f, 4), (const, 0x2b0, 4)) | (ram, 0xb001b4, 4) | (unique, 0x1000030f, 4), (const, 0x2b0, 4) | inferred |
| 378 | 0x519060 | (ram, 0xb001b8, 4) = indirect((unique, 0x10000313, 4), (const, 0x2b0, 4)) | (ram, 0xb001b8, 4) | (unique, 0x10000313, 4), (const, 0x2b0, 4) | inferred |
| 379 | 0x519060 | (ram, 0xb001bc, 4) = indirect((unique, 0x10000317, 4), (const, 0x2b0, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000317, 4), (const, 0x2b0, 4) | inferred |
| 380 | 0x519060 | (ram, 0xb001c0, 4) = indirect((unique, 0x1000031b, 4), (const, 0x2b0, 4)) | (ram, 0xb001c0, 4) | (unique, 0x1000031b, 4), (const, 0x2b0, 4) | inferred |
| 381 | 0x519060 | (ram, 0xb001c4, 4) = indirect((unique, 0x1000031f, 4), (const, 0x2b0, 4)) | (ram, 0xb001c4, 4) | (unique, 0x1000031f, 4), (const, 0x2b0, 4) | inferred |
| 382 | 0x519060 | (ram, 0xcc3bb8, 8) = indirect((unique, 0x10000323, 8), (const, 0x2b0, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000323, 8), (const, 0x2b0, 4) | inferred |
| 383 | 0x519060 | (unique, 0x1000040c, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000040c, 4) | (register, 0x5180, 4) | inferred |
| 384 | 0x519060 | (unique, 0x10000418, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000418, 4) | (register, 0x51a0, 4) | inferred |
| 385 | 0x519068 | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5180, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5180, 4) | inferred |
| 386 | 0x51906c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 387 | 0x519074 | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 388 | 0x519098 | (ram, 0x32eb10, 8)((unique, 0x100004a3, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x100004a3, 8), (const, 0x2, 1), (cons... | inferred |
| 389 | 0x519098 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x2dd, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x2dd, 4) | inferred |
| 390 | 0x519098 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2dd, 4) | inferred |
| 391 | 0x519098 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2dd, 4) | inferred |
| 392 | 0x519098 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x2dd, 4) | inferred |
| 393 | 0x519098 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2dd, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2dd, 4) | inferred |
| 394 | 0x519098 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2dd, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2dd, 4) | inferred |
| 395 | 0x519098 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2dd, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2dd, 4) | inferred |
| 396 | 0x519098 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2dd, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2dd, 4) | inferred |
| 397 | 0x519098 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2dd, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2dd, 4) | inferred |
| 398 | 0x519098 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2dd, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2dd, 4) | inferred |
| 399 | 0x519098 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2dd, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2dd, 4) | inferred |
| 400 | 0x519098 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2dd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2dd, 4) | inferred |
| 401 | 0x519098 | (unique, 0x100004a3, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100004a3, 8) | (unique, 0x24100, 8) | inferred |
| 402 | 0x5190cc | (ram, 0x585, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1), (unique, 0x10000306, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1), (ram, 0x585, 1), (unique, 0x10000306, 1) | inferred |
| 403 | 0x5190cc | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000307, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000307, 4) | inferred |
| 404 | 0x5190cc | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x1000030b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x1000030b, 4) | inferred |
| 405 | 0x5190cc | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x1000030f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x1000030f, 4) | inferred |
| 406 | 0x5190cc | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x10000313, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x10000313, 4) | inferred |
| 407 | 0x5190cc | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000317, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000317, 4) | inferred |
| 408 | 0x5190cc | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x1000031b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x1000031b, 4) | inferred |
| 409 | 0x5190cc | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x1000031f, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x1000031f, 4) | inferred |
| 410 | 0x5190cc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10000323, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10000323, 8) | inferred |
| 411 | 0x5190f0 | return  |  | (const, 0x0, 8) | inferred |
| 412 | 0x5190f0 | (ram, 0x585, 1) = copy((ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1) | inferred |
| 413 | 0x5190f0 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 414 | 0x5190f0 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 415 | 0x5190f0 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 416 | 0x5190f0 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 417 | 0x5190f0 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 418 | 0x5190f0 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 419 | 0x5190f0 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 420 | 0x5190f0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 421 | 0x5190f4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xa4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa4, 4) | inferred |
| 422 | 0x5190f8 | if ((register, 0x108, 1)) goto (ram, 0x518de0, 1) |  | (ram, 0x518de0, 1), (register, 0x108, 1) | inferred |
| 423 | 0x519104 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x6, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | inferred |
| 424 | 0x519104 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3f4, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3f4, 4) | inferred |
| 425 | 0x519104 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x3f4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f4, 4) | inferred |
| 426 | 0x519104 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x3f4, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x3f4, 4) | inferred |
| 427 | 0x519104 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3f4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3f4, 4) | inferred |
| 428 | 0x519104 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3f4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3f4, 4) | inferred |
| 429 | 0x519104 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3f4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3f4, 4) | inferred |
| 430 | 0x519104 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3f4, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3f4, 4) | inferred |
| 431 | 0x519104 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3f4, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3f4, 4) | inferred |
| 432 | 0x519104 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3f4, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3f4, 4) | inferred |
| 433 | 0x519104 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x3f4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x3f4, 4) | inferred |
| 434 | 0x519104 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3f4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3f4, 4) | inferred |
| 435 | 0x519108 | (unique, 0x1000017d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000017d, 1) | (const, 0x0, 1) | inferred |
| 436 | 0x51910c | branch((ram, 0x518df0, 1)) |  | (ram, 0x518df0, 1) | inferred |
| 437 | 0x51910c | (unique, 0x10000408, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000408, 4) | (register, 0x5000, 4) | inferred |
| 438 | 0x519110 | if ((unique, 0x1000012a, 1)) goto (ram, 0x518ee4, 1) |  | (ram, 0x518ee4, 1), (unique, 0x1000012a, 1) | inferred |
| 439 | 0x519114 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 440 | 0x519118 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 441 | 0x51911c | if ((register, 0x100, 1)) goto (ram, 0x518ee8, 1) |  | (ram, 0x518ee8, 1), (register, 0x100, 1) | inferred |
| 442 | 0x519124 | (unique, 0x2800, 1) = float_lessequal((register, 0x51a0, 4), (unique, 0x1000008e, 4)) | (unique, 0x2800, 1) | (register, 0x51a0, 4), (unique, 0x1000008e, 4) | inferred |
| 443 | 0x519124 | if ((unique, 0x2800, 1)) goto (ram, 0x518ee8, 1) |  | (ram, 0x518ee8, 1), (unique, 0x2800, 1) | inferred |
| 444 | 0x519128 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1a1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1a1, 4) | exact |
| 445 | 0x519130 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 446 | 0x519130 | if ((unique, 0x1d00, 1)) goto (ram, 0x519170, 1) |  | (ram, 0x519170, 1), (unique, 0x1d00, 1) | inferred |
| 447 | 0x519138 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 448 | 0x519138 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 449 | 0x519138 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 450 | 0x519140 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x129, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x129, 4) | inferred |
| 451 | 0x519148 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 452 | 0x519148 | if ((unique, 0x31300, 1)) goto (ram, 0x519160, 1) |  | (ram, 0x519160, 1), (unique, 0x31300, 1) | inferred |
| 453 | 0x519150 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x252, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x252, 4) | inferred |
| 454 | 0x519154 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 455 | 0x519154 | if ((unique, 0x31500, 1)) goto (ram, 0x51917c, 1) |  | (ram, 0x51917c, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x519158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 457 | 0x519158 | (unique, 0x1000027b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x1000027b, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 458 | 0x519158 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027b, 8), (const, 0x1, 8) | inferred |
| 459 | 0x51915c | branch((ram, 0x519168, 1)) |  | (ram, 0x519168, 1) | inferred |
| 460 | 0x519160 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 461 | 0x519160 | (unique, 0x1000028b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x1000028b, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 462 | 0x519160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028b, 8), (const, 0x1, 8) | inferred |
| 463 | 0x519164 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 464 | 0x519168 | (unique, 0x24300, 1) = int_and((register, 0x4048, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (register, 0x4048, 1), (const, 0x1, 1) | inferred |
| 465 | 0x519168 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x56300, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x56300, 1) | inferred |
| 466 | 0x51916c | branch((ram, 0x518ee8, 1)) |  | (ram, 0x518ee8, 1) | inferred |
| 467 | 0x519170 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xa3, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xa3, 4) | exact |
| 468 | 0x519174 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 469 | 0x519178 | if ((register, 0x105, 1)) goto (ram, 0x518ee4, 1) |  | (ram, 0x518ee4, 1), (register, 0x105, 1) | inferred |
| 470 | 0x51917c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 471 | 0x519180 | branch((ram, 0x518ee8, 1)) |  | (ram, 0x518ee8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x518da4\n0x518ddc"]
    BB1["Block 1\n0x5190f4\n0x5190f8"]
    BB2["Block 2\n0x518de0\n0x518dec"]
    BB3["Block 3\n0x5190fc\n0x51910c"]
    BB4["Block 4\n0x518df0\n0x518dfc"]
    BB5["Block 5\n0x518e00\n0x518e1c"]
    BB6["Block 6\n0x518e38\n0x518e40"]
    BB7["Block 7\n0x518e20\n0x518e30"]
    BB8["Block 8\n0x518e44\n0x518e48"]
    BB9["Block 9\n0x518e4c\n0x518e4c"]
    BB10["Block 10\n0x518e50\n0x518e60"]
    BB11["Block 11\n0x518e60\n0x518e60"]
    BB12["Block 12\n0x518e60\n0x518e78"]
    BB13["Block 13\n0x518e7c\n0x518e8c"]
    BB14["Block 14\n0x518e90\n0x518e9c"]
    BB15["Block 15\n0x518ea0\n0x518ea8"]
    BB16["Block 16\n0x518ec8\n0x518ec8"]
    BB17["Block 17\n0x518eac\n0x518ec4"]
    BB18["Block 18\n0x518ecc\n0x518ed0"]
    BB19["Block 19\n0x518ed0\n0x518ed0"]
    BB20["Block 20\n0x518ed4\n0x518edc"]
    BB21["Block 21\n0x518edc\n0x518edc"]
    BB22["Block 22\n0x518ee0\n0x518ee0"]
    BB23["Block 23\n0x518f18\n0x518f2c"]
    BB24["Block 24\n0x518f30\n0x518f30"]
    BB25["Block 25\n0x518f34\n0x518f3c"]
    BB26["Block 26\n0x518f40\n0x518f44"]
    BB27["Block 27\n0x518f48\n0x518f50"]
    BB28["Block 28\n0x518f54\n0x518f58"]
    BB29["Block 29\n0x519110\n0x519110"]
    BB30["Block 30\n0x519114\n0x51911c"]
    BB31["Block 31\n0x519120\n0x519124"]
    BB32["Block 32\n0x519128\n0x519130"]
    BB33["Block 33\n0x519170\n0x519178"]
    BB34["Block 34\n0x519134\n0x519148"]
    BB35["Block 35\n0x519160\n0x519164"]
    BB36["Block 36\n0x51914c\n0x519154"]
    BB37["Block 37\n0x51917c\n0x519180"]
    BB38["Block 38\n0x519158\n0x51915c"]
    BB39["Block 39\n0x519168\n0x51916c"]
    BB40["Block 40\n0x518ee4\n0x518ee4"]
    BB41["Block 41\n0x518ee8\n0x518efc"]
    BB42["Block 42\n0x518f60\n0x518f64"]
    BB43["Block 43\n0x518f00\n0x518f04"]
    BB44["Block 44\n0x518ff8\n0x519000"]
    BB45["Block 45\n0x519004\n0x519010"]
    BB46["Block 46\n0x519010\n0x519010"]
    BB47["Block 47\n0x519010\n0x519014"]
    BB48["Block 48\n0x518f08\n0x518f14"]
    BB49["Block 49\n0x519018\n0x51901c"]
    BB50["Block 50\n0x518f64\n0x518f64"]
    BB51["Block 51\n0x518f68\n0x518f68"]
    BB52["Block 52\n0x518f6c\n0x518f84"]
    BB53["Block 53\n0x518f84\n0x518f84"]
    BB54["Block 54\n0x518f88\n0x518f8c"]
    BB55["Block 55\n0x518f8c\n0x518f8c"]
    BB56["Block 56\n0x518f90\n0x518fb0"]
    BB57["Block 57\n0x518fb4\n0x518fc4"]
    BB58["Block 58\n0x518fc8\n0x518ff4"]
    BB59["Block 59\n0x519028\n0x519030"]
    BB60["Block 60\n0x519030\n0x519030"]
    BB61["Block 61\n0x519034\n0x519038"]
    BB62["Block 62\n0x519038\n0x519038"]
    BB63["Block 63\n0x51903c\n0x519098"]
    BB64["Block 64\n0x5190cc\n0x5190f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB40
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB40
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB40
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB40
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB50
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB50
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB64
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB64
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x518da4 | 0x518ddc | 0 | 2 |
| 1 | 0x5190f4 | 0x5190f8 | 1 | 2 |
| 2 | 0x518de0 | 0x518dec | 2 | 1 |
| 3 | 0x5190fc | 0x51910c | 1 | 1 |
| 4 | 0x518df0 | 0x518dfc | 2 | 2 |
| 5 | 0x518e00 | 0x518e1c | 1 | 2 |
| 6 | 0x518e38 | 0x518e40 | 2 | 2 |
| 7 | 0x518e20 | 0x518e30 | 1 | 2 |
| 8 | 0x518e44 | 0x518e48 | 2 | 2 |
| 9 | 0x518e4c | 0x518e4c | 3 | 1 |
| 10 | 0x518e50 | 0x518e60 | 2 | 2 |
| 11 | 0x518e60 | 0x518e60 | 1 | 1 |
| 12 | 0x518e60 | 0x518e78 | 2 | 2 |
| 13 | 0x518e7c | 0x518e8c | 1 | 2 |
| 14 | 0x518e90 | 0x518e9c | 1 | 1 |
| 15 | 0x518ea0 | 0x518ea8 | 3 | 2 |
| 16 | 0x518ec8 | 0x518ec8 | 1 | 1 |
| 17 | 0x518eac | 0x518ec4 | 1 | 1 |
| 18 | 0x518ecc | 0x518ed0 | 2 | 2 |
| 19 | 0x518ed0 | 0x518ed0 | 1 | 1 |
| 20 | 0x518ed4 | 0x518edc | 2 | 2 |
| 21 | 0x518edc | 0x518edc | 1 | 1 |
| 22 | 0x518ee0 | 0x518ee0 | 2 | 2 |
| 23 | 0x518f18 | 0x518f2c | 1 | 2 |
| 24 | 0x518f30 | 0x518f30 | 1 | 2 |
| 25 | 0x518f34 | 0x518f3c | 1 | 2 |
| 26 | 0x518f40 | 0x518f44 | 1 | 2 |
| 27 | 0x518f48 | 0x518f50 | 1 | 2 |
| 28 | 0x518f54 | 0x518f58 | 1 | 2 |
| 29 | 0x519110 | 0x519110 | 1 | 2 |
| 30 | 0x519114 | 0x51911c | 1 | 2 |
| 31 | 0x519120 | 0x519124 | 1 | 2 |
| 32 | 0x519128 | 0x519130 | 2 | 2 |
| 33 | 0x519170 | 0x519178 | 1 | 2 |
| 34 | 0x519134 | 0x519148 | 1 | 2 |
| 35 | 0x519160 | 0x519164 | 1 | 1 |
| 36 | 0x51914c | 0x519154 | 1 | 2 |
| 37 | 0x51917c | 0x519180 | 2 | 1 |
| 38 | 0x519158 | 0x51915c | 1 | 1 |
| 39 | 0x519168 | 0x51916c | 2 | 1 |
| 40 | 0x518ee4 | 0x518ee4 | 4 | 1 |
| 41 | 0x518ee8 | 0x518efc | 9 | 2 |
| 42 | 0x518f60 | 0x518f64 | 1 | 1 |
| 43 | 0x518f00 | 0x518f04 | 1 | 2 |
| 44 | 0x518ff8 | 0x519000 | 1 | 2 |
| 45 | 0x519004 | 0x519010 | 1 | 2 |
| 46 | 0x519010 | 0x519010 | 1 | 1 |
| 47 | 0x519010 | 0x519014 | 2 | 1 |
| 48 | 0x518f08 | 0x518f14 | 1 | 1 |
| 49 | 0x519018 | 0x51901c | 2 | 1 |
| 50 | 0x518f64 | 0x518f64 | 3 | 2 |
| 51 | 0x518f68 | 0x518f68 | 1 | 2 |
| 52 | 0x518f6c | 0x518f84 | 1 | 2 |
| 53 | 0x518f84 | 0x518f84 | 1 | 1 |
| 54 | 0x518f88 | 0x518f8c | 2 | 2 |
| 55 | 0x518f8c | 0x518f8c | 1 | 1 |
| 56 | 0x518f90 | 0x518fb0 | 2 | 2 |
| 57 | 0x518fb4 | 0x518fc4 | 1 | 1 |
| 58 | 0x518fc8 | 0x518ff4 | 2 | 1 |
| 59 | 0x519028 | 0x519030 | 1 | 2 |
| 60 | 0x519030 | 0x519030 | 1 | 1 |
| 61 | 0x519034 | 0x519038 | 2 | 2 |
| 62 | 0x519038 | 0x519038 | 1 | 1 |
| 63 | 0x51903c | 0x519098 | 2 | 1 |
| 64 | 0x5190cc | 0x5190f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x518da4\n0x518ddf"]
    BB1["Block 1\n0x518de0\n0x518def"]
    BB2["Block 2\n0x518df0\n0x518dff"]
    BB3["Block 3\n0x518e00\n0x518e1f"]
    BB4["Block 4\n0x518e20\n0x518e33"]
    BB5["Block 5\n0x518e34\n0x518e37"]
    BB6["Block 6\n0x518e38\n0x518e43"]
    BB7["Block 7\n0x518e44\n0x518e4b"]
    BB8["Block 8\n0x518e4c\n0x518e4f"]
    BB9["Block 9\n0x518e50\n0x518e7b"]
    BB10["Block 10\n0x518e7c\n0x518e8f"]
    BB11["Block 11\n0x518e90\n0x518e9f"]
    BB12["Block 12\n0x518ea0\n0x518eab"]
    BB13["Block 13\n0x518eac\n0x518ec7"]
    BB14["Block 14\n0x518ec8\n0x518ecb"]
    BB15["Block 15\n0x518ecc\n0x518ee3"]
    BB16["Block 16\n0x518ee4\n0x518ee7"]
    BB17["Block 17\n0x518ee8\n0x518eff"]
    BB18["Block 18\n0x518f00\n0x518f07"]
    BB19["Block 19\n0x518f08\n0x518f17"]
    BB20["Block 20\n0x518f18\n0x518f2f"]
    BB21["Block 21\n0x518f30\n0x518f33"]
    BB22["Block 22\n0x518f34\n0x518f3f"]
    BB23["Block 23\n0x518f40\n0x518f47"]
    BB24["Block 24\n0x518f48\n0x518f53"]
    BB25["Block 25\n0x518f54\n0x518f5b"]
    BB26["Block 26\n0x518f5c\n0x518f5f"]
    BB27["Block 27\n0x518f60\n0x518f67"]
    BB28["Block 28\n0x518f68\n0x518f6b"]
    BB29["Block 29\n0x518f6c\n0x518fb3"]
    BB30["Block 30\n0x518fb4\n0x518fc7"]
    BB31["Block 31\n0x518fc8\n0x518ff7"]
    BB32["Block 32\n0x518ff8\n0x519003"]
    BB33["Block 33\n0x519004\n0x519017"]
    BB34["Block 34\n0x519018\n0x51901f"]
    BB35["Block 35\n0x519020\n0x519023"]
    BB36["Block 36\n0x519024\n0x519027"]
    BB37["Block 37\n0x519028\n0x51909b"]
    BB38["Block 38\n0x51909c\n0x5190b7"]
    BB39["Block 39\n0x5190b8\n0x5190cb"]
    BB40["Block 40\n0x5190cc\n0x5190f3"]
    BB41["Block 41\n0x5190f4\n0x5190fb"]
    BB42["Block 42\n0x5190fc\n0x51910f"]
    BB43["Block 43\n0x519110\n0x519113"]
    BB44["Block 44\n0x519114\n0x51911f"]
    BB45["Block 45\n0x519120\n0x519127"]
    BB46["Block 46\n0x519128\n0x519133"]
    BB47["Block 47\n0x519134\n0x51914b"]
    BB48["Block 48\n0x51914c\n0x519157"]
    BB49["Block 49\n0x519158\n0x51915f"]
    BB50["Block 50\n0x519160\n0x519167"]
    BB51["Block 51\n0x519168\n0x51916f"]
    BB52["Block 52\n0x519170\n0x51917b"]
    BB53["Block 53\n0x51917c\n0x519183"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB34
    BB20 -->|"CONDITIONAL JUMP"| BB43
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB17
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB17
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB17
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB46
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB17
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB40
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB28
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"CONDITIONAL JUMP"| BB1
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB2
    BB43 -->|"CONDITIONAL JUMP"| BB16
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB17
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB17
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB17
    BB52 -->|"CONDITIONAL JUMP"| BB16
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x518da4 | 0x518ddf | 15 |
| 1 | 0x518de0 | 0x518def | 4 |
| 2 | 0x518df0 | 0x518dff | 4 |
| 3 | 0x518e00 | 0x518e1f | 8 |
| 4 | 0x518e20 | 0x518e33 | 5 |
| 5 | 0x518e34 | 0x518e37 | 1 |
| 6 | 0x518e38 | 0x518e43 | 3 |
| 7 | 0x518e44 | 0x518e4b | 2 |
| 8 | 0x518e4c | 0x518e4f | 1 |
| 9 | 0x518e50 | 0x518e7b | 11 |
| 10 | 0x518e7c | 0x518e8f | 5 |
| 11 | 0x518e90 | 0x518e9f | 4 |
| 12 | 0x518ea0 | 0x518eab | 3 |
| 13 | 0x518eac | 0x518ec7 | 7 |
| 14 | 0x518ec8 | 0x518ecb | 1 |
| 15 | 0x518ecc | 0x518ee3 | 6 |
| 16 | 0x518ee4 | 0x518ee7 | 1 |
| 17 | 0x518ee8 | 0x518eff | 6 |
| 18 | 0x518f00 | 0x518f07 | 2 |
| 19 | 0x518f08 | 0x518f17 | 4 |
| 20 | 0x518f18 | 0x518f2f | 6 |
| 21 | 0x518f30 | 0x518f33 | 1 |
| 22 | 0x518f34 | 0x518f3f | 3 |
| 23 | 0x518f40 | 0x518f47 | 2 |
| 24 | 0x518f48 | 0x518f53 | 3 |
| 25 | 0x518f54 | 0x518f5b | 2 |
| 26 | 0x518f5c | 0x518f5f | 1 |
| 27 | 0x518f60 | 0x518f67 | 2 |
| 28 | 0x518f68 | 0x518f6b | 1 |
| 29 | 0x518f6c | 0x518fb3 | 18 |
| 30 | 0x518fb4 | 0x518fc7 | 5 |
| 31 | 0x518fc8 | 0x518ff7 | 12 |
| 32 | 0x518ff8 | 0x519003 | 3 |
| 33 | 0x519004 | 0x519017 | 5 |
| 34 | 0x519018 | 0x51901f | 2 |
| 35 | 0x519020 | 0x519023 | 1 |
| 36 | 0x519024 | 0x519027 | 1 |
| 37 | 0x519028 | 0x51909b | 29 |
| 38 | 0x51909c | 0x5190b7 | 7 |
| 39 | 0x5190b8 | 0x5190cb | 5 |
| 40 | 0x5190cc | 0x5190f3 | 10 |
| 41 | 0x5190f4 | 0x5190fb | 2 |
| 42 | 0x5190fc | 0x51910f | 5 |
| 43 | 0x519110 | 0x519113 | 1 |
| 44 | 0x519114 | 0x51911f | 3 |
| 45 | 0x519120 | 0x519127 | 2 |
| 46 | 0x519128 | 0x519133 | 3 |
| 47 | 0x519134 | 0x51914b | 6 |
| 48 | 0x51914c | 0x519157 | 3 |
| 49 | 0x519158 | 0x51915f | 2 |
| 50 | 0x519160 | 0x519167 | 2 |
| 51 | 0x519168 | 0x51916f | 2 |
| 52 | 0x519170 | 0x51917b | 3 |
| 53 | 0x51917c | 0x519183 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 23 | 29 |
| 29 | 30 |
| 30 | 31 |
| 23 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 36 | 38 |
| 34 | 39 |
| 22 | 40 |
| 22 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 48 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 51 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 50 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrCommand | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x516974, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324340, 8) |

## Call Graph

```mermaid
flowchart LR
    CharInAreaCheckCommand["CharInAreaCheckCommand"]
    CharInAreaCheckCommand_caller["CharInAreaCheckCommand"]
    CharInAreaCheckCommand_caller --> CharInAreaCheckCommand
    CollectParameters_callee["CollectParameters"]
    CharInAreaCheckCommand -->|"call"| CollectParameters_callee
    IsPedStopped_callee["IsPedStopped"]
    CharInAreaCheckCommand -->|"call"| IsPedStopped_callee
    None_callee[""]
    CharInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CharInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CharInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CharInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CharInAreaCheckCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    CharInAreaCheckCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    CharInAreaCheckCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    CharInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CharInAreaCheckCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    CharInAreaCheckCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    CharInAreaCheckCommand -->|"call"| RenderIndicatorShadow_callee
    CollectParameters_callee["CollectParameters"]
    CharInAreaCheckCommand -->|"call"| CollectParameters_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CharInAreaCheckCommand` | `CRunningScript` | `0x320840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x518de8` | No | Yes | CollectParameters |
| `IsPedStopped` | `CTheScripts` | `0x516974` | `0x518e94` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x518eb4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x518ed4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x518ed8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x518f80` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x518f88` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x518fbc` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x518ff0` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x51902c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519034` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x519060` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x519098` | No | Yes | RenderIndicatorShadow |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x519104` | No | Yes | CollectParameters |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414d0` | — | — | DATA | No | Yes |
| `0x32084c` | CRunningScript::CharInAreaCheckCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e88` | — | — | INDIRECTION | No | Yes |
| `0x8b9f58` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

