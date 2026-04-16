# Function: `LocateCharCommand`

> **Qualified Name:** `CRunningScript::LocateCharCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5164dc` |
| **Signature** | `void LocateCharCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 294 |
| **Body Range** | `0x5164dc` .. `0x516973` |

## Function Metadata

**Comment:**

script5.cpp:763
DWARF DIE: 6cc6c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LocateCharCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5164dc
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void LocateCharCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: IsPedStopped @ 0x516974 | CTheScripts
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: UInt8 * | UInt8
 * TYPE: byte | byte
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: uint | uint
 * TYPE: ushort | ushort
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 */

/* WARNING: Removing unreachable block (ram,0x005168a0) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:763
   DWARF DIE: 6cc6c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LocateCharCommand(CRunningScript * this, Int32 CurrCommand) */

void __thiscall CRunningScript::LocateCharCommand(CRunningScript *this,Int32 CurrCommand)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  Int32 IVar7;
  Int32 IVar8;
  bool bVar9;
  bool bVar10;
  Bool8 BVar11;
  int iVar12;
  Int16 Number;
  byte bVar13;
  CPed *pCVar14;
  float *pfVar15;
  UInt8 *pUVar16;
  UInt16 UVar17;
  CMatrix *pCVar18;
  float *pfVar19;
  CPed *pPedToCheck;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float unaff_s8;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  CVector local_90;
  
                    /* Unresolved local var: Bool8 SkipRestOfCheck@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float TargetX@[???]
                       Unresolved local var: float TargetY@[???]
                       Unresolved local var: float TargetZ@[???]
                       Unresolved local var: float TargetWidth@[???]
                       Unresolved local var: float TargetDepth@[???]
                       Unresolved local var: float TargetHeight@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: Bool8 IsWithinRange@[???]
                       Unresolved local var: CVector CharPos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???] */
  uVar5 = CurrCommand - 0xfe;
  if (uVar5 < 6) {
    Number = 8;
  }
  else {
    Number = 6;
  }
  CollectParameters(this,Number);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)))
  {
    pPedToCheck = (CPed *)0x0;
    if ((bRam0000000000000585 & 1) != 0) goto LAB_00516580;
LAB_00516588:
    pCVar14 = pPedToCheck;
    pPedToCheck = pCVar14;
  }
  else {
    pPedToCheck = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    if (((pPedToCheck->m_nPedFlags).field_0x1 & 1) == 0) goto LAB_00516588;
LAB_00516580:
    pCVar14 = (CPed *)pPedToCheck->m_pMyVehicle;
    if (pCVar14 == (CPed *)0x0) goto LAB_00516588;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  bVar10 = false;
  pCVar1 = &(pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar18->tx;
  }
  fVar28 = (pCVar1->m_translate).super_RwV3d.x;
  fVar26 = (pCVar1->m_translate).super_RwV3d.y;
  fVar25 = (pCVar1->m_translate).super_RwV3d.z;
  if ((CurrCommand - 0xefU < 0x15) && ((1 << (ulong)(CurrCommand - 0xefU & 0x1f) & 0x1c0007U) != 0))
  {
    BVar11 = CTheScripts::IsPedStopped(pPedToCheck);
    bVar10 = BVar11 == '\0';
  }
  fVar21 = (float)ScriptParams[3];
  IVar8 = ScriptParams[2];
  IVar7 = ScriptParams[1];
  if (uVar5 < 6) {
    pfVar15 = (float *)(ScriptParams + 7);
    pfVar19 = (float *)(ScriptParams + 5);
    fVar22 = (float)ScriptParams[4];
    unaff_s8 = (float)ScriptParams[6];
  }
  else {
    pfVar19 = (float *)(ScriptParams + 4);
    pfVar15 = (float *)(ScriptParams + 5);
    fVar22 = (float)ScriptParams[3];
  }
  fVar2 = *pfVar15;
  fVar27 = *pfVar19;
  iVar12 = strcmp((char *)this->ScriptName,"desert5");
  fVar20 = fVar22 * 1.2;
  fVar23 = fVar20;
  fVar24 = fVar20;
  if (unaff_s8 != 36.0 || (fVar27 != 36.0 || (fVar22 != 36.0 || iVar12 != 0))) {
    fVar20 = unaff_s8;
    fVar23 = fVar27;
    fVar24 = fVar22;
  }
  if (bVar10) {
LAB_00516684:
    bVar13 = 0;
  }
  else {
    bVar9 = fVar28 < (float)IVar7 - fVar24;
    bVar10 = (float)IVar7 + fVar24 < fVar28;
    if (uVar5 < 6) {
      if (!bVar9 && !bVar10) {
        bVar13 = 0;
        if (((((float)IVar8 - fVar23 <= fVar26) && (bVar13 = 0, fVar26 <= (float)IVar8 + fVar23)) &&
            (bVar13 = 0, fVar21 - fVar20 <= fVar25)) && (fVar25 <= fVar21 + fVar20)) {
          if (iVar12 == 0) {
            CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
          }
          goto LAB_00516900;
        }
        goto LAB_0051668c;
      }
      goto LAB_00516684;
    }
    if (bVar9 || bVar10) goto LAB_00516684;
    bVar13 = 0;
    if (((float)IVar8 - fVar23 <= fVar26) && (fVar26 <= (float)IVar8 + fVar23)) {
LAB_00516900:
      uVar6 = CurrCommand - 0xec;
      bVar13 = 0;
      if (uVar6 < 0x18) {
        uVar4 = 1 << (ulong)(uVar6 & 0x1f);
        if ((uVar4 & 0x240009) == 0) {
          if ((uVar4 & 0x480012) == 0) {
            if ((1 << (ulong)(uVar6 & 0x1f) & 0x900024U) == 0) goto LAB_0051668c;
            bVar13 = (pPedToCheck->m_nPedFlags).field_0x1;
          }
          else {
            bVar13 = ~(pPedToCheck->m_nPedFlags).field_0x1;
          }
          bVar13 = bVar13 & 1;
        }
        else {
          bVar13 = 1;
        }
      }
    }
  }
LAB_0051668c:
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar3 = this->AndOrState;
  bVar13 = bVar13 ^ this->NotForLatestExpression != '\0';
  if (uVar3 == 0) {
    this->CmpFlag = bVar13;
  }
  else {
    if (uVar3 < 9) {
      UVar17 = uVar3 - 1;
      bVar13 = this->CmpFlag & bVar13;
    }
    else {
      if (7 < uVar3 - 0x15) goto joined_r0x00516748;
      UVar17 = 0;
      if (uVar3 != 0x15) {
        UVar17 = uVar3 - 1;
      }
      bVar13 = this->CmpFlag | bVar13;
    }
    this->CmpFlag = bVar13;
    this->AndOrState = UVar17;
  }
joined_r0x00516748:
  if (fVar2 != 0.0) {
    pUVar16 = this->PCPointer;
    fVar25 = (float)IVar7 - fVar24;
    fVar24 = (float)IVar7 + fVar24;
    fVar26 = (float)IVar8 - fVar23;
    fVar23 = (float)IVar8 + fVar23;
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
    fVar28 = (float)NEON_fminnm(fVar25,fVar24);
    if (uVar5 < 6) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      if (fVar25 <= fVar24) {
        fVar25 = fVar24;
      }
      fVar22 = (float)NEON_fminnm(fVar26,fVar23);
      if (fVar26 <= fVar23) {
        fVar26 = fVar23;
      }
      fVar28 = (fVar28 + fVar25) * 0.5;
      fVar22 = (fVar22 + fVar26) * 0.5;
      local_90.super_RwV3d.x = fVar28;
      local_90.super_RwV3d.y = fVar22;
      if (fVar21 <= -100.0) {
        fVar21 = CWorld::FindGroundZForCoord(fVar28,fVar22);
        fVar21 = fVar21 + 2.0;
      }
      local_90.super_RwV3d.z = fVar21;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar16 + (long)this),'\x02',(RwTexture *)0x0,&local_90,fVar25 - fVar28,
                 0.0,0.0,fVar22 - fVar26,0);
    }
    else {
      if (fVar25 <= fVar24) {
        fVar25 = fVar24;
      }
      fVar21 = (float)NEON_fminnm(fVar26,fVar23);
      if (fVar26 <= fVar23) {
        fVar26 = fVar23;
      }
      fVar28 = (fVar28 + fVar25) * 0.5;
      fVar21 = (fVar21 + fVar26) * 0.5;
      local_90.super_RwV3d.x = fVar28;
      local_90.super_RwV3d.y = fVar21;
      local_90.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar28,fVar21);
      local_90.super_RwV3d.z = local_90.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar16 + (long)this),'\x02',(RwTexture *)0x0,&local_90,fVar25 - fVar28,
                 0.0,0.0,fVar21 - fVar26,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516508` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xfe, 4)` | Integer subtraction |
| 1 | `0x516514` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 2 | `0x516514` | **CBRANCH** | `` | `(ram, 0x516520, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x516518` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 4 | `0x51651c` | **BRANCH** | `` | `(ram, 0x516524, 1)` | Unconditional jump to target address |
| 5 | `0x516520` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 6 | `0x516524` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x516528` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 8 | `0x516528` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x516528` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x516528` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x516528` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x516528` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x516528` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x516528` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x516528` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x516538` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x516538` | **CBRANCH** | `` | `(ram, 0x516574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x516544` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000487, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x516544` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x516544` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x516544` | **CAST** | `(unique, 0x10000487, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 22 | `0x51654c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x51654c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x516550` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x516550` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x516554` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x516554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 28 | `0x516554` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x516558` | **CBRANCH** | `` | `(ram, 0x516574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x51655c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 31 | `0x51655c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x516564` | **PTRADD** | `(unique, 0x1000048b, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x516564` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 34 | `0x516568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x516568` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x516568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x51656c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000132, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x51656c` | **CBRANCH** | `` | `(ram, 0x516588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x51656c` | **INT_AND** | `(unique, 0x10000132, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x51656c` | **COPY** | `(unique, 0x100003e4, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x516574` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x51657c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000133, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x51657c` | **CBRANCH** | `` | `(ram, 0x516588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x51657c` | **INT_AND** | `(unique, 0x10000133, 1)` | `(ram, 0x585, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x51657c` | **COPY** | `(unique, 0x100003f4, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 46 | `0x516580` | **LOAD** | `(unique, 0x10000493, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x516580` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x516580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x516580` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 50 | `0x516584` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x516584` | **CBRANCH** | `` | `(ram, 0x51658c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x516584` | **COPY** | `(unique, 0x100003ec, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 53 | `0x516584` | **COPY** | `(unique, 0x10000404, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 54 | `0x516588` | **MULTIEQUAL** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003f4...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x516588` | **COPY** | `(register, 0x40a8, 8)` | `(unique, 0x100003fc, 8)` | Direct copy/assignment of a value |
| 56 | `0x516588` | **COPY** | `(unique, 0x1000040c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 57 | `0x51658c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x51658c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x51658c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000404, 8), (unique, 0x1000040c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x51658c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x51658c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x51658c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x51658c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000367, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x516590` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x516590` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x516590` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x516590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000377, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x516594` | **COPY** | `(unique, 0x10000178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x516598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x51659c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x5165a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5165a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bc, 8), (unique, 0x100003c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5165a0` | **COPY** | `(unique, 0x100003bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x5165a0` | **COPY** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000049b, 8)` | Direct copy/assignment of a value |
| 75 | `0x5165a0` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x5165a4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 77 | `0x5165a4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x5165a4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5165a4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5165a4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5165a4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5165a4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5165a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000337, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5165a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x5165a8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5165a8` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5165a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000347, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5165ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xef, 4)` | Integer subtraction |
| 89 | `0x5165b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 90 | `0x5165b4` | **CBRANCH** | `` | `(ram, 0x5165e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5165bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 92 | `0x5165bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x5165bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 94 | `0x5165c8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1c0007, 4)` | Bitwise AND |
| 95 | `0x5165cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x5165cc` | **CBRANCH** | `` | `(ram, 0x5165e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5165d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x516974, 8), (register, 0x40a8, 8)` | Direct function call |
| 98 | `0x5165d4` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5165d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5165d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5165d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5165d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5165d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5165d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5165d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5165d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 107 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5165e0` | **MULTIEQUAL** | `(unique, 0x10000175, 1)` | `(unique, 0x10000178, 1), (unique, 0x10000178, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5165e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5165e0` | **COPY** | `(unique, 0x100003b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 117 | `0x5165e0` | **COPY** | `(unique, 0x100003b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 118 | `0x5165e0` | **COPY** | `(unique, 0x100003b8, 4)` | `(unique, 0x100004a3, 4)` | Direct copy/assignment of a value |
| 119 | `0x5165e0` | **CAST** | `(unique, 0x100004a3, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 120 | `0x5165e8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5165e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001bd, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5165f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 123 | `0x5165f8` | **CBRANCH** | `` | `(ram, 0x516614, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x516604` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x516604` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c5, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x516610` | **BRANCH** | `` | `(ram, 0x51661c, 1)` | Unconditional jump to target address |
| 127 | `0x516610` | **COPY** | `(unique, 0x100003cc, 8)` | `(unique, 0x100004bb, 8)` | Direct copy/assignment of a value |
| 128 | `0x516610` | **COPY** | `(unique, 0x100003dc, 8)` | `(unique, 0x100004c3, 8)` | Direct copy/assignment of a value |
| 129 | `0x516610` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x100004cb, 4)` | Direct copy/assignment of a value |
| 130 | `0x516610` | **COPY** | `(unique, 0x10000478, 4)` | `(unique, 0x100004cf, 4)` | Direct copy/assignment of a value |
| 131 | `0x516610` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x516610` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x516610` | **CAST** | `(unique, 0x100004cb, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 134 | `0x516610` | **CAST** | `(unique, 0x100004cf, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 135 | `0x516614` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x516614` | **PTRADD** | `(unique, 0x100004a7, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x516614` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 138 | `0x516618` | **COPY** | `(unique, 0x100003d4, 8)` | `(unique, 0x100004af, 8)` | Direct copy/assignment of a value |
| 139 | `0x516618` | **COPY** | `(unique, 0x10000414, 4)` | `(unique, 0x100004b7, 4)` | Direct copy/assignment of a value |
| 140 | `0x516618` | **COPY** | `(unique, 0x10000474, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 141 | `0x516618` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 142 | `0x516618` | **CAST** | `(unique, 0x100004b7, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 143 | `0x51661c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 144 | `0x51661c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003cc, 8), (unique, 0x100003d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x51661c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003dc, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x51661c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000418, 4), (unique, 0x10000414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x51661c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000478, 4), (unique, 0x10000474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x516620` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 149 | `0x516628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x516630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100004d3, 8), (unique, 0x100001ad, 8)` | Direct function call |
| 151 | `0x516630` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x516630` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x516630` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x516630` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x516630` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x516630` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x516630` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x516630` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x516630` | **COPY** | `(unique, 0x100001ad, 8)` | `(const, 0x8414f1, 8)` | Direct copy/assignment of a value |
| 160 | `0x516630` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x51663c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x51664c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51a0, 4), (const, 0x42100000, 4)` | Floating-point inequality comparison |
| 163 | `0x516654` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5180, 4), (const, 0x42100000, 4)` | Floating-point inequality comparison |
| 164 | `0x51665c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x42100000, 4)` | Floating-point inequality comparison |
| 165 | `0x51666c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 166 | `0x516674` | **CBRANCH** | `` | `(ram, 0x516678, 1), (unique, 0x1000016e, 1)` | Conditional branch based on boolean condition |
| 167 | `0x516674` | **BOOL_OR** | `(unique, 0x1000016e, 1)` | `(register, 0x101, 1), (unique, 0x10000170, 1)` | Boolean OR |
| 168 | `0x516674` | **BOOL_OR** | `(unique, 0x10000170, 1)` | `(register, 0x101, 1), (unique, 0x10000172, 1)` | Boolean OR |
| 169 | `0x516674` | **BOOL_OR** | `(unique, 0x10000172, 1)` | `(register, 0x101, 1), (register, 0x108, 1)` | Boolean OR |
| 170 | `0x516674` | **COPY** | `(unique, 0x1000041c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 171 | `0x516674` | **COPY** | `(unique, 0x10000448, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 172 | `0x516674` | **COPY** | `(unique, 0x10000450, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 173 | `0x51667c` | **COPY** | `(unique, 0x10000420, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 174 | `0x51667c` | **COPY** | `(unique, 0x1000044c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 175 | `0x51667c` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 176 | `0x516680` | **CBRANCH** | `` | `(ram, 0x5166bc, 1), (unique, 0x10000175, 1)` | Conditional branch based on boolean condition |
| 177 | `0x516680` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x516680` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(unique, 0x10000448, 4), (unique, 0x1000044c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x516680` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000454, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x516688` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x516688` | **COPY** | `(unique, 0x1000047c, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 182 | `0x51668c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x51668c` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x51668c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000047c, 1), (unique, 0x1000047d, 1), (unique, 0x1000047e...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x51668c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x51668c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x51668c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x51668c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x51668c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x51668c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x51668c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x51668c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x516690` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x516690` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x516694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x51669c` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 197 | `0x5166a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 198 | `0x5166a0` | **CBRANCH** | `` | `(ram, 0x516744, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5166a4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 200 | `0x5166a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 201 | `0x5166a8` | **CBRANCH** | `` | `(ram, 0x516750, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5166ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x5166ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5166b0` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 205 | `0x5166b4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise AND |
| 206 | `0x5166b8` | **BRANCH** | `` | `(ram, 0x516770, 1)` | Unconditional jump to target address |
| 207 | `0x5166bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100004db, 4), (unique, 0x10000154, 4)` | Floating-point subtraction |
| 208 | `0x5166bc` | **CAST** | `(unique, 0x100004db, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| 209 | `0x5166c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100004df, 4), (unique, 0x10000154, 4)` | Floating-point addition |
| 210 | `0x5166c0` | **CAST** | `(unique, 0x100004df, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| 211 | `0x5166c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 212 | `0x5166d0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 213 | `0x5166d8` | **BOOL_OR** | `(unique, 0x10000136, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 214 | `0x5166dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 215 | `0x5166dc` | **CBRANCH** | `` | `(ram, 0x5168dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5166e0` | **CBRANCH** | `` | `(ram, 0x516684, 1), (unique, 0x10000180, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5166e0` | **BOOL_AND** | `(unique, 0x10000180, 1)` | `(unique, 0x10000181, 1), (unique, 0x10000182, 1)` | Boolean AND |
| 218 | `0x5166e0` | **BOOL_NEGATE** | `(unique, 0x10000181, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 219 | `0x5166e0` | **BOOL_NEGATE** | `(unique, 0x10000182, 1)` | `(unique, 0x5a00, 1)` | Boolean NOT (logical negation) |
| 220 | `0x5166e8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 221 | `0x5166e8` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 222 | `0x5166ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100004e3, 4), (unique, 0x10000150, 4)` | Floating-point subtraction |
| 223 | `0x5166ec` | **CAST** | `(unique, 0x100004e3, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| 224 | `0x5166f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 225 | `0x5166f4` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5166f4` | **COPY** | `(unique, 0x1000047d, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x5166f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004e7, 4), (unique, 0x10000150, 4)` | Floating-point addition |
| 228 | `0x5166f8` | **CAST** | `(unique, 0x100004e7, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| 229 | `0x516700` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 230 | `0x516700` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 231 | `0x516700` | **COPY** | `(unique, 0x1000047e, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 232 | `0x516708` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x51670c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100003b8, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 234 | `0x516710` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 235 | `0x516714` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 236 | `0x516718` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003b8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 237 | `0x516720` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 238 | `0x516720` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 239 | `0x516724` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x516724` | **CBRANCH** | `` | `(ram, 0x516900, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x51673c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100001cd, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 242 | `0x51673c` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x51673c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x51673c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x51673c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x51673c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x51673c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x51673c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x51673c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x51673c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x516740` | **BRANCH** | `` | `(ram, 0x516900, 1)` | Unconditional jump to target address |
| 252 | `0x516744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 253 | `0x516744` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x516744` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x516744` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x516744` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x516744` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x516744` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x516744` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x516744` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x516744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x516748` | **INT_NOTEQUAL** | `(unique, 0x100002dd, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x516748` | **CBRANCH** | `` | `(ram, 0x51677c, 1), (unique, 0x100002dd, 1)` | Conditional branch based on boolean condition |
| 264 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002de, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002df, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002e3, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002e7, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002eb, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002ef, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002f3, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x516748` | **MULTIEQUAL** | `(unique, 0x100002f7, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x516750` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer subtraction |
| 273 | `0x516758` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 274 | `0x516758` | **CBRANCH** | `` | `(ram, 0x516778, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 275 | `0x51675c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 276 | `0x51675c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x516760` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 278 | `0x516764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 279 | `0x516768` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x516768` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 281 | `0x516768` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000444, 2), (unique, 0x10000446, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x516768` | **COPY** | `(unique, 0x10000444, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 283 | `0x516768` | **COPY** | `(unique, 0x10000446, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 284 | `0x51676c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise OR |
| 285 | `0x516770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 286 | `0x516770` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x516770` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x516770` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x516770` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x516770` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x516770` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x516770` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x516770` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x516770` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x516770` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x516770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x516774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 298 | `0x516774` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x516774` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x516774` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x516774` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x516774` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x516774` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x516774` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x516774` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x516774` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x51677c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x51677c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x516780` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100004f3, 4), (unique, 0x10000154, 4)` | Floating-point subtraction |
| 310 | `0x516780` | **CAST** | `(unique, 0x100004f3, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| 311 | `0x516784` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100004f7, 4), (unique, 0x10000154, 4)` | Floating-point addition |
| 312 | `0x516784` | **CAST** | `(unique, 0x100004f7, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| 313 | `0x516788` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004fb, 4), (unique, 0x10000150, 4)` | Floating-point subtraction |
| 314 | `0x516788` | **CAST** | `(unique, 0x100004fb, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| 315 | `0x516790` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100004ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x516790` | **CAST** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 317 | `0x516794` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000507, 4), (unique, 0x10000150, 4)` | Floating-point addition |
| 318 | `0x516794` | **CAST** | `(unique, 0x10000507, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| 319 | `0x516798` | **CALLOTHER** | `(unique, 0x1000050b, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 320 | `0x516798` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| 321 | `0x51679c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 322 | `0x51679c` | **CBRANCH** | `` | `(ram, 0x51681c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x5167a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 324 | `0x5167a0` | **CBRANCH** | `` | `(ram, 0x5167a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x5167a0` | **COPY** | `(unique, 0x10000424, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 326 | `0x5167a0` | **COPY** | `(unique, 0x10000428, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 327 | `0x5167a4` | **CALLOTHER** | `(unique, 0x1000050f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 328 | `0x5167a4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5167a4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| 330 | `0x5167a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 331 | `0x5167a8` | **CBRANCH** | `` | `(ram, 0x5167ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x5167a8` | **COPY** | `(unique, 0x1000042c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 333 | `0x5167a8` | **COPY** | `(unique, 0x10000430, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 334 | `0x5167ac` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5167b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point addition |
| 336 | `0x5167b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point addition |
| 337 | `0x5167c0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 338 | `0x5167c4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 339 | `0x5167d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100003b8, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 340 | `0x5167d4` | **CBRANCH** | `` | `(ram, 0x5167ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5167d4` | **COPY** | `(unique, 0x10000460, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 342 | `0x5167d4` | **COPY** | `(unique, 0x1000046c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 343 | `0x5167e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 344 | `0x5167e0` | **INDIRECT** | `(ram, 0x585, 1)` | `(unique, 0x100002de, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5167e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000460, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5167e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000046c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5167e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100002df, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5167e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100002e3, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5167e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100002e7, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5167e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100002eb, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5167e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100002ef, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5167e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x100002f3, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5167e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100002f7, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5167e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 355 | `0x5167ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003b8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(unique, 0x100002de, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5167ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000460, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5167ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000046c, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x100002df, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x100002e3, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x100002e7, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x100002eb, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x100002ef, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(unique, 0x100002f3, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5167ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100002f7, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5167f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 367 | `0x5167f4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 368 | `0x5167fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x516814` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x10000513, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 370 | `0x516814` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x516814` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x516814` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x516814` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000470, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x516814` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x516814` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x516814` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x516814` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x516814` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x516814` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x516814` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x516814` | **COPY** | `(unique, 0x10000470, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 382 | `0x516814` | **CAST** | `(unique, 0x10000513, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 383 | `0x516818` | **BRANCH** | `` | `(ram, 0x5168b4, 1)` | Unconditional jump to target address |
| 384 | `0x51681c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 385 | `0x51681c` | **CBRANCH** | `` | `(ram, 0x516820, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x51681c` | **COPY** | `(unique, 0x10000434, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 387 | `0x51681c` | **COPY** | `(unique, 0x10000438, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 388 | `0x516820` | **CALLOTHER** | `(unique, 0x1000051b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 389 | `0x516820` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000438, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x516820` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| 391 | `0x516824` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 392 | `0x516824` | **CBRANCH** | `` | `(ram, 0x516828, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x516824` | **COPY** | `(unique, 0x1000043c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 394 | `0x516824` | **COPY** | `(unique, 0x10000440, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 395 | `0x516828` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x51682c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point addition |
| 397 | `0x516830` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 398 | `0x516834` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 399 | `0x516838` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 400 | `0x516848` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 401 | `0x516848` | **INDIRECT** | `(ram, 0x585, 1)` | `(unique, 0x100002de, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x516848` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000458, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x516848` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000464, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x516848` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100002df, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x516848` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100002e3, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x516848` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100002e7, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x516848` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100002eb, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x516848` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100002ef, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x516848` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x100002f3, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x516848` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100002f7, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x516848` | **COPY** | `(unique, 0x10000458, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 412 | `0x516848` | **COPY** | `(unique, 0x10000464, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 413 | `0x516850` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 414 | `0x516858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 415 | `0x516860` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 416 | `0x516868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x516884` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x1000051f, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 418 | `0x516884` | **INDIRECT** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x516884` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x516884` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x516884` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x516884` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x516884` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x516884` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x516884` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x516884` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x516884` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x516884` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x516884` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 430 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (unique, 0x100002de, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x100002df, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x100002e3, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x100002e7, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x100002eb, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x100002ef, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (unique, 0x100002f3, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5168b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x100002f7, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5168d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 439 | `0x5168d8` | **COPY** | `(ram, 0x585, 1)` | `(ram, 0x585, 1)` | Direct copy/assignment of a value |
| 440 | `0x5168d8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 441 | `0x5168d8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 442 | `0x5168d8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 443 | `0x5168d8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 444 | `0x5168d8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 445 | `0x5168d8` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 446 | `0x5168d8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 447 | `0x5168dc` | **CBRANCH** | `` | `(ram, 0x516684, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 448 | `0x5168e4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 449 | `0x5168e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004eb, 4), (unique, 0x10000150, 4)` | Floating-point subtraction |
| 450 | `0x5168e8` | **CAST** | `(unique, 0x100004eb, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| 451 | `0x5168ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 452 | `0x5168f0` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 453 | `0x5168f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004ef, 4), (unique, 0x10000150, 4)` | Floating-point addition |
| 454 | `0x5168f4` | **CAST** | `(unique, 0x100004ef, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| 455 | `0x5168fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 456 | `0x5168fc` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 457 | `0x516900` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xec, 4)` | Integer subtraction |
| 458 | `0x516900` | **MULTIEQUAL** | `(ram, 0x585, 1)` | `(ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x516900` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x516900` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x516900` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x516900` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x516900` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x516900` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x516900` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x516908` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 467 | `0x51690c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 468 | `0x51690c` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x516918` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 470 | `0x516918` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 471 | `0x516918` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 472 | `0x516920` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x240009, 4)` | Bitwise AND |
| 473 | `0x516924` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 474 | `0x516924` | **CBRANCH** | `` | `(ram, 0x51695c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 475 | `0x516930` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x480012, 4)` | Bitwise AND |
| 476 | `0x516938` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 477 | `0x516938` | **CBRANCH** | `` | `(ram, 0x516964, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 478 | `0x516940` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 479 | `0x516940` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 480 | `0x516940` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 481 | `0x51694c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x900024, 4)` | Bitwise AND |
| 482 | `0x516950` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 483 | `0x516950` | **CBRANCH** | `` | `(ram, 0x51668c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 484 | `0x516954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 485 | `0x516954` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x516954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x516958` | **BRANCH** | `` | `(ram, 0x51696c, 1)` | Unconditional jump to target address |
| 488 | `0x51695c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 489 | `0x516960` | **BRANCH** | `` | `(ram, 0x51668c, 1)` | Unconditional jump to target address |
| 490 | `0x516964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 491 | `0x516964` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x516964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x516968` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 494 | `0x51696c` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise AND |
| 495 | `0x51696c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x56300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x516970` | **BRANCH** | `` | `(ram, 0x51668c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_OR | Boolean OR |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| INT_NEGATE | Bitwise NOT (one's complement) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar28 | (register, 0x5080, 4) | ? | — | 563 | 4378 | 3815 |
| fVar28 | (register, 0x5100, 4) | ? | — | 579 | 4342 | 3763 |
| fVar28 | (register, 0x5100, 4) | ? | — | 785 | 4340 | 3555 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 163 | 3438 | 3275 |
| fVar27 | (register, 0x5180, 4) | ? | — | 287 | 4337 | 4050 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 49 | 1125 | 1076 |
| pPedToCheck | (unique, 0x100003e4, 8) | ? | — | 2095 | 4316 | 2221 |
| pPedToCheck | (unique, 0x100003ec, 8) | ? | — | 2095 | 4317 | 2222 |
| pPedToCheck | (unique, 0x100003f4, 8) | ? | — | 2095 | 4318 | 2223 |
| pPedToCheck | (unique, 0x100003fc, 8) | ? | — | 2095 | 4319 | 2224 |
| pPedToCheck | (unique, 0x10000404, 8) | ? | — | 2097 | 4320 | 2223 |
| pPedToCheck | (unique, 0x1000040c, 8) | ? | — | 2097 | 4321 | 2224 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 210 | 4272 | 4062 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 2096 | 4320 | 2224 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 1260 | 4318 | 3058 |
| pPedToCheck | (register, 0x40a8, 8) | ? | — | 2096 | 4355 | 2259 |
| pfVar19 | (unique, 0x23700, 8) | ? | — | 2013 | 4359 | 2346 |
| pfVar19 | (unique, 0x100003dc, 8) | ? | — | 2013 | 4315 | 2302 |
| pfVar19 | (register, 0x4048, 8) | ? | — | 287 | 2013 | 1726 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 131 | 4250 | 4119 |
| UVar17 | (unique, 0x3b200, 2) | ? | — | 3631 | 3647 | 16 |
| UVar17 | (unique, 0x78c00, 2) | ? | — | 3631 | 3642 | 11 |
| UVar17 | (unique, 0x10000444, 2) | ? | — | 3647 | 4334 | 687 |
| UVar17 | (unique, 0x10000446, 2) | ? | — | 3647 | 4335 | 688 |
| UVar17 | (register, 0x4048, 2) | ? | — | 486 | 3631 | 3145 |
| pUVar16 | (register, 0x4040, 8) | ? | — | 490 | 519 | 29 |
| pfVar15 | (unique, 0x100003cc, 8) | ? | — | 1965 | 4313 | 2348 |
| pfVar15 | (unique, 0x100003d4, 8) | ? | — | 1965 | 4314 | 2349 |
| pfVar15 | (register, 0x4040, 8) | ? | — | 284 | 1965 | 1681 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1968 | 4248 | 2280 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 127 | 4356 | 4229 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 1968 | 4321 | 2353 |
| bVar13 | (unique, 0x24300, 1) | ? | — | 4023 | 4026 | 3 |
| bVar13 | (unique, 0x24900, 1) | ? | — | 478 | 3640 | 3162 |
| bVar13 | (unique, 0x3fe00, 1) | ? | — | 478 | 4022 | 3544 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 1184 | 4027 | 2843 |
| bVar13 | (unique, 0x56300, 1) | ? | — | 4027 | 4028 | 1 |
| bVar13 | (unique, 0x5a100, 1) | ? | — | 941 | 3640 | 2699 |
| bVar13 | (unique, 0x1000047c, 1) | ? | — | 4023 | 4349 | 326 |
| bVar13 | (unique, 0x1000047d, 1) | ? | — | 4023 | 4350 | 327 |
| bVar13 | (unique, 0x1000047e, 1) | ? | — | 4023 | 4351 | 328 |
| bVar13 | (register, 0x4040, 1) | ? | — | 483 | 3640 | 3157 |
| bVar13 | (register, 0x4040, 1) | ? | — | 4022 | 4023 | 1 |
| bVar13 | (register, 0x4040, 1) | ? | — | 4023 | 4032 | 9 |
| bVar13 | (register, 0x4040, 1) | ? | — | 4023 | 4031 | 8 |
| bVar13 | (register, 0x4040, 1) | ? | — | 4023 | 4025 | 2 |
| bVar13 | (register, 0x4040, 1) | ? | — | 4023 | 4024 | 1 |
| bVar13 | (register, 0x4040, 1) | ? | — | 4026 | 4027 | 1 |
| this | (register, 0x4000, 8) | ? | — | 69 | 4376 | 4307 |
| fVar26 | (unique, 0x1000042c, 4) | ? | — | 3514 | 4328 | 814 |
| fVar26 | (unique, 0x10000430, 4) | ? | — | 3514 | 4329 | 815 |
| fVar26 | (unique, 0x1000043c, 4) | ? | — | 3555 | 4332 | 777 |
| fVar26 | (unique, 0x10000440, 4) | ? | — | 3555 | 4333 | 778 |
| fVar26 | (register, 0x5000, 4) | ? | — | 501 | 4332 | 3831 |
| fVar26 | (register, 0x5160, 4) | ? | — | 169 | 3586 | 3417 |
| fVar26 | (register, 0x5160, 4) | ? | — | 568 | 3514 | 2946 |
| fVar26 | (register, 0x51e0, 4) | ? | — | 780 | 3555 | 2775 |
| fVar25 | (unique, 0x10000424, 4) | ? | — | 3508 | 4326 | 818 |
| fVar25 | (unique, 0x10000428, 4) | ? | — | 3508 | 4327 | 819 |
| fVar25 | (unique, 0x10000434, 4) | ? | — | 3549 | 4330 | 781 |
| fVar25 | (unique, 0x10000438, 4) | ? | — | 3549 | 4331 | 782 |
| fVar25 | (register, 0x5020, 4) | ? | — | 491 | 4330 | 3839 |
| fVar25 | (register, 0x5120, 4) | ? | — | 175 | 3475 | 3300 |
| fVar25 | (register, 0x5140, 4) | ? | — | 563 | 3508 | 2945 |
| fVar25 | (register, 0x5180, 4) | ? | — | 775 | 3549 | 2774 |
| unaff_s8 | (unique, 0x10000474, 4) | ? | — | 4000 | 4347 | 347 |
| unaff_s8 | (unique, 0x10000478, 4) | ? | — | 4000 | 4348 | 348 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 3373 | 4325 | 952 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 4347 | 4347 | 0 |
| fVar24 | (unique, 0x10000154, 4) | ? | — | 491 | 3654 | 3163 |
| fVar24 | (unique, 0x10000450, 4) | ? | — | 3654 | 4338 | 684 |
| fVar24 | (unique, 0x10000454, 4) | ? | — | 3654 | 4339 | 685 |
| fVar24 | (register, 0x5060, 4) | ? | — | 496 | 4331 | 3835 |
| fVar23 | (unique, 0x10000150, 4) | ? | — | 501 | 3653 | 3152 |
| fVar23 | (unique, 0x10000448, 4) | ? | — | 3653 | 4336 | 683 |
| fVar23 | (unique, 0x1000044c, 4) | ? | — | 3653 | 4337 | 684 |
| fVar23 | (register, 0x5040, 4) | ? | — | 523 | 4333 | 3810 |
| fVar22 | (unique, 0x10000414, 4) | ? | — | 3347 | 4322 | 975 |
| fVar22 | (unique, 0x10000418, 4) | ? | — | 3347 | 4323 | 976 |
| fVar22 | (register, 0x5020, 4) | ? | — | 568 | 4379 | 3811 |
| fVar22 | (register, 0x5120, 4) | ? | — | 584 | 4345 | 3761 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 377 | 4339 | 3962 |
| fVar21 | (unique, 0x100003b8, 4) | ? | — | 613 | 4310 | 3697 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3527 | 4346 | 819 |
| fVar21 | (register, 0x5000, 4) | ? | — | 628 | 3527 | 2899 |
| fVar21 | (register, 0x5000, 4) | ? | — | 622 | 628 | 6 |
| fVar21 | (register, 0x5020, 4) | ? | — | 780 | 4381 | 3601 |
| fVar21 | (register, 0x5120, 4) | ? | — | 790 | 4343 | 3553 |
| fVar20 | (unique, 0x1000041c, 4) | ? | — | 3404 | 4324 | 920 |
| fVar20 | (unique, 0x10000420, 4) | ? | — | 3404 | 4325 | 921 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1065 | 3404 | 2339 |
| fVar20 | (register, 0x5000, 4) | ? | — | 377 | 4338 | 3961 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 49 | 1002 | 953 |
| uVar4 | (unique, 0x4f200, 4) | ? | — | 1146 | 1159 | 13 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 442 | 3642 | 3200 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 284 | 946 | 662 |
| local_90 | (unique, 0x10000458, 4) | ? | — | 3710 | 4340 | 630 |
| local_90 | (unique, 0x10000460, 4) | ? | — | 3713 | 4342 | 629 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3713 | 3717 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3714 | 3717 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3714 | 3714 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3710 | 3711 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3711 | 3711 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1502 | 4254 | 2752 |
| pCVar1 | (unique, 0x100003bc, 8) | ? | — | 1502 | 4311 | 2809 |
| pCVar1 | (unique, 0x100003c4, 8) | ? | — | 1502 | 4312 | 2810 |
| Number | (register, 0x4008, 2) | ? | — | 69 | 3993 | 3924 |
| Number | (register, 0x4008, 2) | ? | — | 3991 | 3993 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 3992 | 3993 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 308 | 1105 | 797 |
| BVar11 | (register, 0x4000, 1) | ? | — | 210 | 213 | 3 |
| bVar10 | (unique, 0x5a00, 1) | ? | — | 987 | 4046 | 3059 |
| bVar10 | (unique, 0x10000175, 1) | ? | — | 429 | 4017 | 3588 |
| bVar10 | (unique, 0x10000178, 1) | ? | — | 4017 | 4020 | 3 |
| bVar10 | (register, 0x108, 1) | ? | — | 213 | 4017 | 3804 |
| bVar9 | (register, 0x100, 1) | ? | — | 3438 | 4045 | 607 |
| IVar8 | (unique, 0x100003b4, 4) | ? | — | 4309 | 4377 | 68 |
| IVar7 | (unique, 0x100003b0, 4) | ? | — | 4308 | 4374 | 66 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 1125 | 1171 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPedToCheck | (unique, 0x100003fc, 8) | 0x516588 | COPY@0x516588 |
| pPedToCheck | (register, 0x40a8, 8) | 0x51658c | CALL@0x5165d4, PTRSUB@0x516964, PTRSUB@0x516954 |
| pPedToCheck | (register, 0x40a8, 8) | 0x516580 | PTRSUB@0x516580, COPY@0x516584, COPY@0x516584 |
| pfVar19 | (register, 0x4048, 8) | 0x51661c | LOAD@0x516620 |
| UVar17 | (unique, 0x3b200, 2) | 0x516768 | MULTIEQUAL@0x516770 |
| UVar17 | (register, 0x4048, 2) | 0x516770 | STORE@0x516774 |
| pfVar15 | (register, 0x4040, 8) | 0x51661c | LOAD@0x51661c |
| pCVar14 | (register, 0x4040, 8) | 0x51658c | PTRSUB@0x51658c, PTRSUB@0x516590 |
| bVar13 | (register, 0x4040, 1) | 0x516770 | STORE@0x516770 |
| bVar13 | (register, 0x4040, 1) | 0x51668c | INT_XOR@0x51669c |
| bVar13 | (register, 0x4040, 1) | 0x51696c | INT_AND@0x51696c |
| fVar26 | (register, 0x5160, 4) | 0x5167ac | FLOAT_ADD@0x5167b8, FLOAT_SUB@0x5167f4 |
| fVar26 | (register, 0x51e0, 4) | 0x516828 | FLOAT_ADD@0x516830, FLOAT_SUB@0x516860 |
| fVar25 | (register, 0x5140, 4) | 0x5167a4 | FLOAT_ADD@0x5167b4, FLOAT_SUB@0x5167f0 |
| fVar25 | (register, 0x5180, 4) | 0x516820 | FLOAT_ADD@0x51682c, FLOAT_SUB@0x516850 |
| unaff_s8 | (register, 0x5100, 4) | 0x51661c | FLOAT_NOTEQUAL@0x51665c, COPY@0x51667c |
| fVar24 | (unique, 0x10000154, 4) | 0x516680 | FLOAT_SUB@0x5166bc, FLOAT_ADD@0x5166c0, FLOAT_SUB@0x516780, FLOAT_ADD@0x516784 |
| fVar23 | (unique, 0x10000150, 4) | 0x516680 | FLOAT_SUB@0x5166ec, FLOAT_ADD@0x5166f8, FLOAT_SUB@0x5168e8, FLOAT_ADD@0x5168f4, FLOAT_S... |
| fVar22 | (register, 0x51a0, 4) | 0x51661c | FLOAT_NOTEQUAL@0x51664c, FLOAT_MULT@0x51666c, COPY@0x51667c |
| fVar21 | (register, 0x5000, 4) | 0x5167ec | COPY@0x516814 |
| fVar20 | (register, 0x5000, 4) | 0x516680 | FLOAT_SUB@0x51670c, FLOAT_ADD@0x516718 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5167ec | INDIRECT@0x516814 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5165a0 | PTRSUB@0x5165a4, PTRSUB@0x5165a4, PTRSUB@0x5165a8 |
| Number | (register, 0x4008, 2) | 0x516524 | CALL@0x516528 |
| bVar10 | (unique, 0x10000175, 1) | 0x5165e0 | CBRANCH@0x516680 |

### SSA Def-Use Graph

Nodes: 119 | Edges: 340

## Decompiler AST

Nodes: 1059 | Edges: 1058

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5164dc | — |
| block_1 | BlockNode | B1 | 0x516520 | — |
| block_2 | BlockNode | B2 | 0x516518 | — |
| block_3 | BlockNode | B3 | 0x516524 | — |
| block_4 | BlockNode | B4 | 0x51653c | — |
| block_5 | BlockNode | B5 | 0x516574 | — |
| block_6 | BlockNode | B6 | 0x51655c | — |
| block_7 | BlockNode | B7 | 0x516580 | — |
| block_8 | BlockNode | B8 | 0x516588 | — |
| block_9 | BlockNode | B9 | 0x51658c | — |
| block_10 | BlockNode | B10 | 0x5165a0 | — |
| block_11 | BlockNode | B11 | 0x5165a0 | — |
| block_12 | BlockNode | B12 | 0x5165b8 | — |
| block_13 | BlockNode | B13 | 0x5165d0 | — |
| block_14 | BlockNode | B14 | 0x5165e0 | — |
| block_15 | BlockNode | B15 | 0x516614 | — |
| block_16 | BlockNode | B16 | 0x5165fc | — |
| block_17 | BlockNode | B17 | 0x51661c | — |
| block_18 | BlockNode | B18 | 0x516674 | — |
| block_19 | BlockNode | B19 | 0x516680 | — |
| block_20 | BlockNode | B20 | 0x5166bc | — |
| block_21 | BlockNode | B21 | 0x5166e0 | — |
| block_22 | BlockNode | B22 | 0x5166e4 | — |
| block_23 | BlockNode | B23 | 0x5166f8 | — |
| block_24 | BlockNode | B24 | 0x516704 | — |
| block_25 | BlockNode | B25 | 0x516718 | — |
| block_26 | BlockNode | B26 | 0x516724 | — |
| block_27 | BlockNode | B27 | 0x516728 | — |
| block_28 | BlockNode | B28 | 0x5168dc | — |
| block_29 | BlockNode | B29 | 0x5168e0 | — |
| block_30 | BlockNode | B30 | 0x5168f4 | — |
| block_31 | BlockNode | B31 | 0x516900 | — |
| block_32 | BlockNode | B32 | 0x516910 | — |
| block_33 | BlockNode | B33 | 0x51695c | — |
| block_34 | BlockNode | B34 | 0x516928 | — |
| block_35 | BlockNode | B35 | 0x516964 | — |
| block_36 | BlockNode | B36 | 0x51693c | — |
| block_37 | BlockNode | B37 | 0x516954 | — |
| block_38 | BlockNode | B38 | 0x51696c | — |
| block_39 | BlockNode | B39 | 0x516684 | — |
| block_40 | BlockNode | B40 | 0x51668c | — |
| block_41 | BlockNode | B41 | 0x516744 | — |
| block_42 | BlockNode | B42 | 0x5166a4 | — |
| block_43 | BlockNode | B43 | 0x516750 | — |
| block_44 | BlockNode | B44 | 0x51675c | — |
| block_45 | BlockNode | B45 | 0x516768 | — |
| block_46 | BlockNode | B46 | 0x516768 | — |
| block_47 | BlockNode | B47 | 0x5166ac | — |
| block_48 | BlockNode | B48 | 0x516770 | — |
| block_49 | BlockNode | B49 | 0x516748 | — |
| block_50 | BlockNode | B50 | 0x51677c | — |
| block_51 | BlockNode | B51 | 0x5167a0 | — |
| block_52 | BlockNode | B52 | 0x5167a0 | — |
| block_53 | BlockNode | B53 | 0x5167a4 | — |
| block_54 | BlockNode | B54 | 0x5167a8 | — |
| block_55 | BlockNode | B55 | 0x5167ac | — |
| block_56 | BlockNode | B56 | 0x5167d8 | — |
| block_57 | BlockNode | B57 | 0x5167ec | — |
| block_58 | BlockNode | B58 | 0x51681c | — |
| block_59 | BlockNode | B59 | 0x51681c | — |
| block_60 | BlockNode | B60 | 0x516820 | — |
| block_61 | BlockNode | B61 | 0x516824 | — |
| block_62 | BlockNode | B62 | 0x516828 | — |
| block_63 | BlockNode | B63 | 0x5168b4 | — |
| stmt_0 | StmtNode | assignment | 0x516508 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xfe, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x516514 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x516514 | 2 |
| expr_5 | ExprNode | None (ram, 0x516520, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x516518 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 2) (const, 0x8, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x51651c | 4 |
| expr_9 | ExprNode | None (ram, 0x516524, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x516520 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x516524 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | call | 0x516528 | 7 |
| expr_15 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x516528 | 8 |
| expr_17 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x516528 | 9 |
| expr_19 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x516528 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x516528 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x516528 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x516528 | 13 |
| expr_27 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x516528 | 14 |
| expr_29 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x516528 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x516538 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x516538 | 17 |
| expr_35 | ExprNode | None (ram, 0x516574, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x516544 | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000487, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x516544 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x516544 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x516544 | 21 |
| expr_43 | ExprNode | (unique, 0x10000487, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_44 | StmtNode | load | 0x51654c | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x51654c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x516550 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | load | 0x516550 | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x516554 | 26 |
| expr_53 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x516554 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x516554 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x516558 | 29 |
| expr_59 | ExprNode | None (ram, 0x516574, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x51655c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x51655c | 31 |
| expr_63 | ExprNode | (unique, 0x100001dd, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x516564 | 32 |
| expr_65 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x516564 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_68 | StmtNode | load | 0x516568 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x516568 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e5, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x516568 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e5, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x51656c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000132, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x51656c | 38 |
| expr_77 | ExprNode | None (ram, 0x516588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x51656c | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x51656c | 40 |
| expr_81 | ExprNode | (unique, 0x100003e4, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x516574 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x51657c | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000133, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x51657c | 43 |
| expr_87 | ExprNode | None (ram, 0x516588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x51657c | 44 |
| expr_89 | ExprNode | (unique, 0x10000133, 1) (ram, 0x585, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x51657c | 45 |
| expr_91 | ExprNode | (unique, 0x100003f4, 8) (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x516580 | 46 |
| expr_93 | ExprNode | (unique, 0x10000493, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x516580 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x516580 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x708, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x516580 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000493, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x516584 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x516584 | 51 |
| expr_103 | ExprNode | None (ram, 0x51658c, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x516584 | 52 |
| expr_105 | ExprNode | (unique, 0x100003ec, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x516584 | 53 |
| expr_107 | ExprNode | (unique, 0x10000404, 8) (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x516588 | 54 |
| expr_109 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (un... | — | — |
| stmt_110 | StmtNode | assignment | 0x516588 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003fc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x516588 | 56 |
| expr_113 | ExprNode | (unique, 0x1000040c, 8) (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x51658c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x51658c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x51658c | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000404, 8), (unique, 0x1000040c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x51658c | 60 |
| expr_121 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x51658c | 61 |
| expr_123 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x51658c | 62 |
| expr_125 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x51658c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000367, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x516590 | 64 |
| expr_129 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x516590 | 65 |
| expr_131 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x516590 | 66 |
| expr_133 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x516590 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000377, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x516594 | 68 |
| expr_137 | ExprNode | (unique, 0x10000178, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x516598 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x51659c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5165a0 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5165a0 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5165a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5165a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5165a0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5165a4 | 76 |
| expr_153 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x10000387, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5165a4 | 77 |
| expr_155 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5165a4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000225, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5165a4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5165a4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5165a4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5165a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5165a4 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000337, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5165a8 | 84 |
| expr_169 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5165a8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5165a8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5165a8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000347, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5165ac | 88 |
| expr_177 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xef, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5165b4 | 89 |
| expr_179 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x15, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5165b4 | 90 |
| expr_181 | ExprNode | None (ram, 0x5165e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5165bc | 91 |
| expr_183 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5165bc | 92 |
| expr_185 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5165bc | 93 |
| expr_187 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5165c8 | 94 |
| expr_189 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1c0007, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5165cc | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5165cc | 96 |
| expr_193 | ExprNode | None (ram, 0x5165e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x5165d4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (ram, 0x516974, 8), (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5165d4 | 98 |
| expr_197 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (const, 0xd2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5165d4 | 99 |
| expr_199 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xd2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5165d4 | 100 |
| expr_201 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xd2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5165d4 | 101 |
| expr_203 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xd2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5165d4 | 102 |
| expr_205 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xd2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5165d4 | 103 |
| expr_207 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xd2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5165d4 | 104 |
| expr_209 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xd2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5165d4 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5165d8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5165e0 | 107 |
| expr_215 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5165e0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000175, 1) (unique, 0x10000178, 1), (unique, 0x10000178, 1), (re... | — | — |
| stmt_218 | StmtNode | assignment | 0x5165e0 | 109 |
| expr_219 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5165e0 | 110 |
| expr_221 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5165e0 | 111 |
| expr_223 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5165e0 | 112 |
| expr_225 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5165e0 | 113 |
| expr_227 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5165e0 | 114 |
| expr_229 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5165e0 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5165e0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b0, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5165e0 | 117 |
| expr_235 | ExprNode | (unique, 0x100003b4, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5165e0 | 118 |
| expr_237 | ExprNode | (unique, 0x100003b8, 4) (unique, 0x100004a3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5165e0 | 119 |
| expr_239 | ExprNode | (unique, 0x100004a3, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5165e8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001bd, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5165e8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bd, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5165f8 | 122 |
| expr_245 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5165f8 | 123 |
| expr_247 | ExprNode | None (ram, 0x516614, 1), (unique, 0x1d00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x516604 | 124 |
| expr_249 | ExprNode | (unique, 0x100001c5, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x516604 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c5, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x516610 | 126 |
| expr_253 | ExprNode | None (ram, 0x51661c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x516610 | 127 |
| expr_255 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x516610 | 128 |
| expr_257 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100004c3, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x516610 | 129 |
| expr_259 | ExprNode | (unique, 0x10000418, 4) (unique, 0x100004cb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x516610 | 130 |
| expr_261 | ExprNode | (unique, 0x10000478, 4) (unique, 0x100004cf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x516610 | 131 |
| expr_263 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x516610 | 132 |
| expr_265 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x516610 | 133 |
| expr_267 | ExprNode | (unique, 0x100004cb, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x516610 | 134 |
| expr_269 | ExprNode | (unique, 0x100004cf, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x516614 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b5, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x516614 | 136 |
| expr_273 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x100001b5, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x516614 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x516618 | 138 |
| expr_277 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100004af, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x516618 | 139 |
| expr_279 | ExprNode | (unique, 0x10000414, 4) (unique, 0x100004b7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x516618 | 140 |
| expr_281 | ExprNode | (unique, 0x10000474, 4) (register, 0x5100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x516618 | 141 |
| expr_283 | ExprNode | (unique, 0x100004af, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x516618 | 142 |
| expr_285 | ExprNode | (unique, 0x100004b7, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_286 | StmtNode | load | 0x51661c | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x51661c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x51661c | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x100003dc, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x51661c | 146 |
| expr_293 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000418, 4), (unique, 0x10000414, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x51661c | 147 |
| expr_295 | ExprNode | (register, 0x5100, 4) (unique, 0x10000478, 4), (unique, 0x10000474, 4) | — | — |
| stmt_296 | StmtNode | load | 0x516620 | 148 |
| expr_297 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x516628 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | call | 0x516630 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100004d3, 8), (unique, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x516630 | 151 |
| expr_303 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (const, 0x134, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x516630 | 152 |
| expr_305 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x134, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x516630 | 153 |
| expr_307 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x134, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x516630 | 154 |
| expr_309 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x134, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x516630 | 155 |
| expr_311 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x134, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x516630 | 156 |
| expr_313 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x134, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x516630 | 157 |
| expr_315 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x134, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x516630 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x134, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x516630 | 159 |
| expr_319 | ExprNode | (unique, 0x100001ad, 8) (const, 0x8414f1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x516630 | 160 |
| expr_321 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x51663c | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x51664c | 162 |
| expr_325 | ExprNode | (register, 0x101, 1) (register, 0x51a0, 4), (const, 0x42100000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x516654 | 163 |
| expr_327 | ExprNode | (register, 0x101, 1) (register, 0x5180, 4), (const, 0x42100000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x51665c | 164 |
| expr_329 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (const, 0x42100000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x51666c | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x516674 | 166 |
| expr_333 | ExprNode | None (ram, 0x516678, 1), (unique, 0x1000016e, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x516674 | 167 |
| expr_335 | ExprNode | (unique, 0x1000016e, 1) (register, 0x101, 1), (unique, 0x10000170, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x516674 | 168 |
| expr_337 | ExprNode | (unique, 0x10000170, 1) (register, 0x101, 1), (unique, 0x10000172, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x516674 | 169 |
| expr_339 | ExprNode | (unique, 0x10000172, 1) (register, 0x101, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x516674 | 170 |
| expr_341 | ExprNode | (unique, 0x1000041c, 4) (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x516674 | 171 |
| expr_343 | ExprNode | (unique, 0x10000448, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x516674 | 172 |
| expr_345 | ExprNode | (unique, 0x10000450, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x51667c | 173 |
| expr_347 | ExprNode | (unique, 0x10000420, 4) (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x51667c | 174 |
| expr_349 | ExprNode | (unique, 0x1000044c, 4) (register, 0x5180, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x51667c | 175 |
| expr_351 | ExprNode | (unique, 0x10000454, 4) (register, 0x51a0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x516680 | 176 |
| expr_353 | ExprNode | None (ram, 0x5166bc, 1), (unique, 0x10000175, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x516680 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (unique, 0x1000041c, 4), (unique, 0x10000420, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x516680 | 178 |
| expr_357 | ExprNode | (unique, 0x10000150, 4) (unique, 0x10000448, 4), (unique, 0x1000044c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x516680 | 179 |
| expr_359 | ExprNode | (unique, 0x10000154, 4) (unique, 0x10000450, 4), (unique, 0x10000454, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x516688 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x516688 | 181 |
| expr_363 | ExprNode | (unique, 0x1000047c, 1) (register, 0x4040, 1) | — | — |
| stmt_364 | StmtNode | load | 0x51668c | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x51668c | 183 |
| expr_367 | ExprNode | (ram, 0x585, 1) (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x58... | — | — |
| stmt_368 | StmtNode | assignment | 0x51668c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 1) (unique, 0x1000047c, 1), (unique, 0x1000047d, 1), (uniq... | — | — |
| stmt_370 | StmtNode | assignment | 0x51668c | 185 |
| expr_371 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)... | — | — |
| stmt_372 | StmtNode | assignment | 0x51668c | 186 |
| expr_373 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)... | — | — |
| stmt_374 | StmtNode | assignment | 0x51668c | 187 |
| expr_375 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x51668c | 188 |
| expr_377 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)... | — | — |
| stmt_378 | StmtNode | assignment | 0x51668c | 189 |
| expr_379 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x51668c | 190 |
| expr_381 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x51668c | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_384 | StmtNode | assignment | 0x51668c | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_386 | StmtNode | load | 0x516690 | 193 |
| expr_387 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x516690 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x516694 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x51669c | 196 |
| expr_393 | ExprNode | (unique, 0x3fe00, 1) (register, 0x4040, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5166a0 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x5166a0 | 198 |
| expr_397 | ExprNode | None (ram, 0x516744, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5166a4 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x5166a8 | 200 |
| expr_401 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x5166a8 | 201 |
| expr_403 | ExprNode | None (ram, 0x516750, 1), (unique, 0x1d00, 1) | — | — |
| stmt_404 | StmtNode | load | 0x5166ac | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5166ac | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5166b0 | 204 |
| expr_409 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x5166b4 | 205 |
| expr_411 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x5166b8 | 206 |
| expr_413 | ExprNode | None (ram, 0x516770, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5166bc | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (unique, 0x100004db, 4), (unique, 0x10000154, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5166bc | 208 |
| expr_417 | ExprNode | (unique, 0x100004db, 4) (unique, 0x100003b0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5166c0 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (unique, 0x100004df, 4), (unique, 0x10000154, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5166c0 | 210 |
| expr_421 | ExprNode | (unique, 0x100004df, 4) (unique, 0x100003b0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5166c4 | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5166d0 | 212 |
| expr_425 | ExprNode | (unique, 0x5a00, 1) (register, 0x5040, 4), (register, 0x51e0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5166d8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000136, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5166dc | 214 |
| expr_429 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x5166dc | 215 |
| expr_431 | ExprNode | None (ram, 0x5168dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x5166e0 | 216 |
| expr_433 | ExprNode | None (ram, 0x516684, 1), (unique, 0x10000180, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5166e0 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516508 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xfe, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xfe, 4) | exact |
| 1 | 0x516514 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 2 | 0x516514 | if ((unique, 0x1d00, 1)) goto (ram, 0x516520, 1) |  | (ram, 0x516520, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x516518 | (register, 0x4008, 2) = copy((const, 0x8, 2)) | (register, 0x4008, 2) | (const, 0x8, 2) | inferred |
| 4 | 0x51651c | branch((ram, 0x516524, 1)) |  | (ram, 0x516524, 1) | inferred |
| 5 | 0x516520 | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 6 | 0x516524 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 7 | 0x516528 | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 8 | 0x516528 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x45, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x45, 4) | inferred |
| 9 | 0x516528 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x45, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x45, 4) | inferred |
| 10 | 0x516528 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x45, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x45, 4) | inferred |
| 11 | 0x516528 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x45, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x45, 4) | inferred |
| 12 | 0x516528 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x45, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x45, 4) | inferred |
| 13 | 0x516528 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x45, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x45, 4) | inferred |
| 14 | 0x516528 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x45, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x45, 4) | inferred |
| 15 | 0x516528 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x45, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x45, 4) | inferred |
| 16 | 0x516538 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 17 | 0x516538 | if ((unique, 0x30c00, 1)) goto (ram, 0x516574, 1) |  | (ram, 0x516574, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x516544 | (unique, 0x50c00, 4) = int_right((unique, 0x10000487, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000487, 4), (const, 0x8, 4) | inferred |
| 19 | 0x516544 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 20 | 0x516544 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 21 | 0x516544 | (unique, 0x10000487, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000487, 4) | (ram, 0xb001ac, 4) | inferred |
| 22 | 0x51654c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x51654c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 24 | 0x516550 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 25 | 0x516550 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x516554 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 27 | 0x516554 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 28 | 0x516554 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 29 | 0x516558 | if ((register, 0x108, 1)) goto (ram, 0x516574, 1) |  | (ram, 0x516574, 1), (register, 0x108, 1) | inferred |
| 30 | 0x51655c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 31 | 0x51655c | (unique, 0x100001dd, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x516564 | (unique, 0x1000048b, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x1000048b, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 33 | 0x516564 | (register, 0x40a8, 8) = cast((unique, 0x1000048b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000048b, 8) | inferred |
| 34 | 0x516568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x516568 | (unique, 0x100001e5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x100001e5, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 36 | 0x516568 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e5, 8), (const, 0x1, 8) | inferred |
| 37 | 0x51656c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000132, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000132, 1), (const, 0x0, 1) | inferred |
| 38 | 0x51656c | if ((unique, 0x30c00, 1)) goto (ram, 0x516588, 1) |  | (ram, 0x516588, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x51656c | (unique, 0x10000132, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000132, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 40 | 0x51656c | (unique, 0x100003e4, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003e4, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x516574 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x51657c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000133, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000133, 1), (const, 0x0, 1) | inferred |
| 43 | 0x51657c | if ((unique, 0x30c00, 1)) goto (ram, 0x516588, 1) |  | (ram, 0x516588, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x51657c | (unique, 0x10000133, 1) = int_and((ram, 0x585, 1), (const, 0x1, 1)) | (unique, 0x10000133, 1) | (ram, 0x585, 1), (const, 0x1, 1) | inferred |
| 45 | 0x51657c | (unique, 0x100003f4, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003f4, 8) | (register, 0x40a8, 8) | inferred |
| 46 | 0x516580 | (unique, 0x10000493, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000493, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x516580 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 48 | 0x516580 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 49 | 0x516580 | (register, 0x4040, 8) = cast((unique, 0x10000493, 8)) | (register, 0x4040, 8) | (unique, 0x10000493, 8) | inferred |
| 50 | 0x516584 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x516584 | if ((unique, 0x31400, 1)) goto (ram, 0x51658c, 1) |  | (ram, 0x51658c, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x516584 | (unique, 0x100003ec, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003ec, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x516584 | (unique, 0x10000404, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000404, 8) | (register, 0x40a8, 8) | inferred |
| 54 | 0x516588 | (unique, 0x100003fc, 8) = phi((unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003f4, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003... | inferred |
| 55 | 0x516588 | (register, 0x40a8, 8) = copy((unique, 0x100003fc, 8)) | (register, 0x40a8, 8) | (unique, 0x100003fc, 8) | inferred |
| 56 | 0x516588 | (unique, 0x1000040c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000040c, 8) | (register, 0x40a8, 8) | inferred |
| 57 | 0x51658c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x51658c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 59 | 0x51658c | (register, 0x40a8, 8) = phi((unique, 0x10000404, 8), (unique, 0x1000040c, 8)) | (register, 0x40a8, 8) | (unique, 0x10000404, 8), (unique, 0x1000040c, 8) | inferred |
| 60 | 0x51658c | (unique, 0x100001fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x51658c | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 62 | 0x51658c | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x51658c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000367, 8), (const, 0x18, 8) | inferred |
| 64 | 0x516590 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x516590 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x516590 | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 67 | 0x516590 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000377, 8), (const, 0x8, 8) | inferred |
| 68 | 0x516594 | (unique, 0x10000178, 1) = copy((const, 0x0, 1)) | (unique, 0x10000178, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x516598 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x51659c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5165a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5165a0 | (unique, 0x3b500, 8) = phi((unique, 0x100003bc, 8), (unique, 0x100003c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | inferred |
| 73 | 0x5165a0 | (unique, 0x100003bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003bc, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x5165a0 | (unique, 0x100003c4, 8) = copy((unique, 0x1000049b, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000049b, 8) | inferred |
| 75 | 0x5165a0 | (unique, 0x1000049b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049b, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x5165a4 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 77 | 0x5165a4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x5165a4 | (unique, 0x10000225, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5165a4 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5165a4 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5165a4 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5165a4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5165a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000337, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5165a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x5165a8 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5165a8 | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5165a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000347, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5165ac | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xef, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xef, 4) | exact |
| 89 | 0x5165b4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x15, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x15, 4) | inferred |
| 90 | 0x5165b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5165e0, 1) |  | (ram, 0x5165e0, 1), (unique, 0x1d00, 1) | inferred |
| 91 | 0x5165bc | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 92 | 0x5165bc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 93 | 0x5165bc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 94 | 0x5165c8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1c0007, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1c0007, 4) | inferred |
| 95 | 0x5165cc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 96 | 0x5165cc | if ((unique, 0x31500, 1)) goto (ram, 0x5165e0, 1) |  | (ram, 0x5165e0, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x5165d4 | (register, 0x4000, 1) = (ram, 0x516974, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x516974, 8), (register, 0x40a8, 8) | inferred |
| 98 | 0x5165d4 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0xd2, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0xd2, 4) | inferred |
| 99 | 0x5165d4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xd2, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xd2, 4) | inferred |
| 100 | 0x5165d4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xd2, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xd2, 4) | inferred |
| 101 | 0x5165d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xd2, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xd2, 4) | inferred |
| 102 | 0x5165d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xd2, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xd2, 4) | inferred |
| 103 | 0x5165d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xd2, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xd2, 4) | inferred |
| 104 | 0x5165d4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xd2, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xd2, 4) | inferred |
| 105 | 0x5165d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd2, 4) | inferred |
| 106 | 0x5165d8 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 107 | 0x5165e0 | (ram, 0x585, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1) | inferred |
| 108 | 0x5165e0 | (unique, 0x10000175, 1) = phi((unique, 0x10000178, 1), (unique, 0x10000178, 1), (register, 0x108, 1)) | (unique, 0x10000175, 1) | (unique, 0x10000178, 1), (unique, 0x10000178, 1), (register, 0x108, 1) | inferred |
| 109 | 0x5165e0 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 110 | 0x5165e0 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 111 | 0x5165e0 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 112 | 0x5165e0 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 113 | 0x5165e0 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 114 | 0x5165e0 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 115 | 0x5165e0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 116 | 0x5165e0 | (unique, 0x100003b0, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x100003b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 117 | 0x5165e0 | (unique, 0x100003b4, 4) = copy((ram, 0xb001b4, 4)) | (unique, 0x100003b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 118 | 0x5165e0 | (unique, 0x100003b8, 4) = copy((unique, 0x100004a3, 4)) | (unique, 0x100003b8, 4) | (unique, 0x100004a3, 4) | inferred |
| 119 | 0x5165e0 | (unique, 0x100004a3, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100004a3, 4) | (ram, 0xb001b8, 4) | inferred |
| 120 | 0x5165e8 | (unique, 0x100001bd, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x100001bd, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 121 | 0x5165e8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001bd, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bd, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 122 | 0x5165f8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 123 | 0x5165f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x516614, 1) |  | (ram, 0x516614, 1), (unique, 0x1d00, 1) | inferred |
| 124 | 0x516604 | (unique, 0x100001c5, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x100001c5, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 125 | 0x516604 | (unique, 0x23700, 8) = ptradd((unique, 0x100001c5, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c5, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 126 | 0x516610 | branch((ram, 0x51661c, 1)) |  | (ram, 0x51661c, 1) | inferred |
| 127 | 0x516610 | (unique, 0x100003cc, 8) = copy((unique, 0x100004bb, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100004bb, 8) | inferred |
| 128 | 0x516610 | (unique, 0x100003dc, 8) = copy((unique, 0x100004c3, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100004c3, 8) | inferred |
| 129 | 0x516610 | (unique, 0x10000418, 4) = copy((unique, 0x100004cb, 4)) | (unique, 0x10000418, 4) | (unique, 0x100004cb, 4) | inferred |
| 130 | 0x516610 | (unique, 0x10000478, 4) = copy((unique, 0x100004cf, 4)) | (unique, 0x10000478, 4) | (unique, 0x100004cf, 4) | inferred |
| 131 | 0x516610 | (unique, 0x100004bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bb, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x516610 | (unique, 0x100004c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c3, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x516610 | (unique, 0x100004cb, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100004cb, 4) | (ram, 0xb001bc, 4) | inferred |
| 134 | 0x516610 | (unique, 0x100004cf, 4) = cast((ram, 0xb001c4, 4)) | (unique, 0x100004cf, 4) | (ram, 0xb001c4, 4) | inferred |
| 135 | 0x516614 | (unique, 0x100001b5, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x100001b5, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 136 | 0x516614 | (unique, 0x100004a7, 8) = ptradd((unique, 0x100001b5, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100004a7, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 137 | 0x516614 | (unique, 0x23700, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a7, 8) | inferred |
| 138 | 0x516618 | (unique, 0x100003d4, 8) = copy((unique, 0x100004af, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100004af, 8) | inferred |
| 139 | 0x516618 | (unique, 0x10000414, 4) = copy((unique, 0x100004b7, 4)) | (unique, 0x10000414, 4) | (unique, 0x100004b7, 4) | inferred |
| 140 | 0x516618 | (unique, 0x10000474, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000474, 4) | (register, 0x5100, 4) | inferred |
| 141 | 0x516618 | (unique, 0x100004af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004af, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x516618 | (unique, 0x100004b7, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100004b7, 4) | (ram, 0xb001b8, 4) | inferred |
| 143 | 0x51661c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 144 | 0x51661c | (register, 0x4040, 8) = phi((unique, 0x100003cc, 8), (unique, 0x100003d4, 8)) | (register, 0x4040, 8) | (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | inferred |
| 145 | 0x51661c | (register, 0x4048, 8) = phi((unique, 0x100003dc, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x100003dc, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x51661c | (register, 0x51a0, 4) = phi((unique, 0x10000418, 4), (unique, 0x10000414, 4)) | (register, 0x51a0, 4) | (unique, 0x10000418, 4), (unique, 0x10000414, 4) | inferred |
| 147 | 0x51661c | (register, 0x5100, 4) = phi((unique, 0x10000478, 4), (unique, 0x10000474, 4)) | (register, 0x5100, 4) | (unique, 0x10000478, 4), (unique, 0x10000474, 4) | inferred |
| 148 | 0x516620 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 149 | 0x516628 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 150 | 0x516630 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100004d3, 8), (unique, 0x100001ad, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100004d3, 8), (unique, 0x100001ad, 8) | inferred |
| 151 | 0x516630 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x134, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x134, 4) | inferred |
| 152 | 0x516630 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x134, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x134, 4) | inferred |
| 153 | 0x516630 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x134, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x134, 4) | inferred |
| 154 | 0x516630 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x134, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x134, 4) | inferred |
| 155 | 0x516630 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x134, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x134, 4) | inferred |
| 156 | 0x516630 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x134, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x134, 4) | inferred |
| 157 | 0x516630 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x134, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x134, 4) | inferred |
| 158 | 0x516630 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x134, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x134, 4) | inferred |
| 159 | 0x516630 | (unique, 0x100001ad, 8) = copy((const, 0x8414f1, 8)) | (unique, 0x100001ad, 8) | (const, 0x8414f1, 8) | inferred |
| 160 | 0x516630 | (unique, 0x100004d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d3, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x51663c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 162 | 0x51664c | (register, 0x101, 1) = float_notequal((register, 0x51a0, 4), (const, 0x42100000, 4)) | (register, 0x101, 1) | (register, 0x51a0, 4), (const, 0x42100000, 4) | inferred |
| 163 | 0x516654 | (register, 0x101, 1) = float_notequal((register, 0x5180, 4), (const, 0x42100000, 4)) | (register, 0x101, 1) | (register, 0x5180, 4), (const, 0x42100000, 4) | inferred |
| 164 | 0x51665c | (register, 0x101, 1) = float_notequal((register, 0x5100, 4), (const, 0x42100000, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x42100000, 4) | inferred |
| 165 | 0x51666c | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x3f99999a, 4) | inferred |
| 166 | 0x516674 | if ((unique, 0x1000016e, 1)) goto (ram, 0x516678, 1) |  | (ram, 0x516678, 1), (unique, 0x1000016e, 1) | inferred |
| 167 | 0x516674 | (unique, 0x1000016e, 1) = bool_or((register, 0x101, 1), (unique, 0x10000170, 1)) | (unique, 0x1000016e, 1) | (register, 0x101, 1), (unique, 0x10000170, 1) | inferred |
| 168 | 0x516674 | (unique, 0x10000170, 1) = bool_or((register, 0x101, 1), (unique, 0x10000172, 1)) | (unique, 0x10000170, 1) | (register, 0x101, 1), (unique, 0x10000172, 1) | inferred |
| 169 | 0x516674 | (unique, 0x10000172, 1) = bool_or((register, 0x101, 1), (register, 0x108, 1)) | (unique, 0x10000172, 1) | (register, 0x101, 1), (register, 0x108, 1) | inferred |
| 170 | 0x516674 | (unique, 0x1000041c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000041c, 4) | (register, 0x5000, 4) | inferred |
| 171 | 0x516674 | (unique, 0x10000448, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000448, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x516674 | (unique, 0x10000450, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000450, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x51667c | (unique, 0x10000420, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000420, 4) | (register, 0x5100, 4) | inferred |
| 174 | 0x51667c | (unique, 0x1000044c, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000044c, 4) | (register, 0x5180, 4) | inferred |
| 175 | 0x51667c | (unique, 0x10000454, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000454, 4) | (register, 0x51a0, 4) | inferred |
| 176 | 0x516680 | if ((unique, 0x10000175, 1)) goto (ram, 0x5166bc, 1) |  | (ram, 0x5166bc, 1), (unique, 0x10000175, 1) | inferred |
| 177 | 0x516680 | (register, 0x5000, 4) = phi((unique, 0x1000041c, 4), (unique, 0x10000420, 4)) | (register, 0x5000, 4) | (unique, 0x1000041c, 4), (unique, 0x10000420, 4) | inferred |
| 178 | 0x516680 | (unique, 0x10000150, 4) = phi((unique, 0x10000448, 4), (unique, 0x1000044c, 4)) | (unique, 0x10000150, 4) | (unique, 0x10000448, 4), (unique, 0x1000044c, 4) | inferred |
| 179 | 0x516680 | (unique, 0x10000154, 4) = phi((unique, 0x10000450, 4), (unique, 0x10000454, 4)) | (unique, 0x10000154, 4) | (unique, 0x10000450, 4), (unique, 0x10000454, 4) | inferred |
| 180 | 0x516688 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x516688 | (unique, 0x1000047c, 1) = copy((register, 0x4040, 1)) | (unique, 0x1000047c, 1) | (register, 0x4040, 1) | inferred |
| 182 | 0x51668c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x51668c | (ram, 0x585, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1),... | inferred |
| 184 | 0x51668c | (register, 0x4040, 1) = phi((unique, 0x1000047c, 1), (unique, 0x1000047d, 1), (unique, 0x1000047e, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x24300, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x1000047c, 1), (unique, 0x1000047d, 1), (unique, 0x100004... | inferred |
| 185 | 0x51668c | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0... | inferred |
| 186 | 0x51668c | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0... | inferred |
| 187 | 0x51668c | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0... | inferred |
| 188 | 0x51668c | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0... | inferred |
| 189 | 0x51668c | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0... | inferred |
| 190 | 0x51668c | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0... | inferred |
| 191 | 0x51668c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 192 | 0x51668c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 193 | 0x516690 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x516690 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 195 | 0x516694 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 196 | 0x51669c | (unique, 0x3fe00, 1) = int_xor((register, 0x4040, 1), (register, 0x108, 1)) | (unique, 0x3fe00, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 197 | 0x5166a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 198 | 0x5166a0 | if ((unique, 0x31500, 1)) goto (ram, 0x516744, 1) |  | (ram, 0x516744, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x5166a4 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 200 | 0x5166a8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 201 | 0x5166a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x516750, 1) |  | (ram, 0x516750, 1), (unique, 0x1d00, 1) | inferred |
| 202 | 0x5166ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x5166ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 204 | 0x5166b0 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 205 | 0x5166b4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 206 | 0x5166b8 | branch((ram, 0x516770, 1)) |  | (ram, 0x516770, 1) | inferred |
| 207 | 0x5166bc | (register, 0x5020, 4) = float_sub((unique, 0x100004db, 4), (unique, 0x10000154, 4)) | (register, 0x5020, 4) | (unique, 0x100004db, 4), (unique, 0x10000154, 4) | inferred |
| 208 | 0x5166bc | (unique, 0x100004db, 4) = cast((unique, 0x100003b0, 4)) | (unique, 0x100004db, 4) | (unique, 0x100003b0, 4) | inferred |
| 209 | 0x5166c0 | (register, 0x5040, 4) = float_add((unique, 0x100004df, 4), (unique, 0x10000154, 4)) | (register, 0x5040, 4) | (unique, 0x100004df, 4), (unique, 0x10000154, 4) | inferred |
| 210 | 0x5166c0 | (unique, 0x100004df, 4) = cast((unique, 0x100003b0, 4)) | (unique, 0x100004df, 4) | (unique, 0x100003b0, 4) | inferred |
| 211 | 0x5166c4 | (register, 0x100, 1) = float_less((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x5166d0 | (unique, 0x5a00, 1) = float_less((register, 0x5040, 4), (register, 0x51e0, 4)) | (unique, 0x5a00, 1) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 213 | 0x5166d8 | (unique, 0x10000136, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x10000136, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 214 | 0x5166dc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 215 | 0x5166dc | if ((unique, 0x1d00, 1)) goto (ram, 0x5168dc, 1) |  | (ram, 0x5168dc, 1), (unique, 0x1d00, 1) | inferred |
| 216 | 0x5166e0 | if ((unique, 0x10000180, 1)) goto (ram, 0x516684, 1) |  | (ram, 0x516684, 1), (unique, 0x10000180, 1) | inferred |
| 217 | 0x5166e0 | (unique, 0x10000180, 1) = bool_and((unique, 0x10000181, 1), (unique, 0x10000182, 1)) | (unique, 0x10000180, 1) | (unique, 0x10000181, 1), (unique, 0x10000182, 1) | inferred |
| 218 | 0x5166e0 | (unique, 0x10000181, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000181, 1) | (register, 0x100, 1) | inferred |
| 219 | 0x5166e0 | (unique, 0x10000182, 1) = bool_negate((unique, 0x5a00, 1)) | (unique, 0x10000182, 1) | (unique, 0x5a00, 1) | inferred |
| 220 | 0x5166e8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 221 | 0x5166e8 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 222 | 0x5166ec | (register, 0x5020, 4) = float_sub((unique, 0x100004e3, 4), (unique, 0x10000150, 4)) | (register, 0x5020, 4) | (unique, 0x100004e3, 4), (unique, 0x10000150, 4) | inferred |
| 223 | 0x5166ec | (unique, 0x100004e3, 4) = cast((unique, 0x100003b4, 4)) | (unique, 0x100004e3, 4) | (unique, 0x100003b4, 4) | inferred |
| 224 | 0x5166f0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 225 | 0x5166f4 | if ((register, 0x100, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (register, 0x100, 1) | inferred |
| 226 | 0x5166f4 | (unique, 0x1000047d, 1) = copy((unique, 0x0, 1)) | (unique, 0x1000047d, 1) | (unique, 0x0, 1) | inferred |
| 227 | 0x5166f8 | (register, 0x5020, 4) = float_add((unique, 0x100004e7, 4), (unique, 0x10000150, 4)) | (register, 0x5020, 4) | (unique, 0x100004e7, 4), (unique, 0x10000150, 4) | inferred |
| 228 | 0x5166f8 | (unique, 0x100004e7, 4) = cast((unique, 0x100003b4, 4)) | (unique, 0x100004e7, 4) | (unique, 0x100003b4, 4) | inferred |
| 229 | 0x516700 | (unique, 0x2800, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x516700 | if ((unique, 0x2800, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (unique, 0x2800, 1) | inferred |
| 231 | 0x516700 | (unique, 0x1000047e, 1) = copy((register, 0x4040, 1)) | (unique, 0x1000047e, 1) | (register, 0x4040, 1) | inferred |
| 232 | 0x516708 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x51670c | (register, 0x5020, 4) = float_sub((unique, 0x100003b8, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x100003b8, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x516710 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 235 | 0x516714 | if ((register, 0x100, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (register, 0x100, 1) | inferred |
| 236 | 0x516718 | (register, 0x5000, 4) = float_add((unique, 0x100003b8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100003b8, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x516720 | (unique, 0x2800, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x516720 | if ((unique, 0x2800, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (unique, 0x2800, 1) | inferred |
| 239 | 0x516724 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 240 | 0x516724 | if ((unique, 0x31300, 1)) goto (ram, 0x516900, 1) |  | (ram, 0x516900, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x51673c | (ram, 0x31f390, 8)((unique, 0x100001cd, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100001cd, 8), (const, 0x1, 4), (cons... | inferred |
| 242 | 0x51673c | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x463, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x463, 4) | inferred |
| 243 | 0x51673c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x463, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x463, 4) | inferred |
| 244 | 0x51673c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x463, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x463, 4) | inferred |
| 245 | 0x51673c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x463, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x463, 4) | inferred |
| 246 | 0x51673c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x463, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x463, 4) | inferred |
| 247 | 0x51673c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x463, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x463, 4) | inferred |
| 248 | 0x51673c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x463, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x463, 4) | inferred |
| 249 | 0x51673c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x463, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x463, 4) | inferred |
| 250 | 0x51673c | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 251 | 0x516740 | branch((ram, 0x516900, 1)) |  | (ram, 0x516900, 1) | inferred |
| 252 | 0x516744 | *((unique, 0xbc00, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | exact |
| 253 | 0x516744 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x3b1, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x3b1, 4) | inferred |
| 254 | 0x516744 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3b1, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3b1, 4) | inferred |
| 255 | 0x516744 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3b1, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3b1, 4) | inferred |
| 256 | 0x516744 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3b1, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3b1, 4) | inferred |
| 257 | 0x516744 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3b1, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3b1, 4) | inferred |
| 258 | 0x516744 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3b1, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3b1, 4) | inferred |
| 259 | 0x516744 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x3b1, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x3b1, 4) | inferred |
| 260 | 0x516744 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3b1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3b1, 4) | inferred |
| 261 | 0x516744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 262 | 0x516748 | (unique, 0x100002dd, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100002dd, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 263 | 0x516748 | if ((unique, 0x100002dd, 1)) goto (ram, 0x51677c, 1) |  | (ram, 0x51677c, 1), (unique, 0x100002dd, 1) | inferred |
| 264 | 0x516748 | (unique, 0x100002de, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)) | (unique, 0x100002de, 1) | (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1) | inferred |
| 265 | 0x516748 | (unique, 0x100002df, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x100002df, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 266 | 0x516748 | (unique, 0x100002e3, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x100002e3, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 267 | 0x516748 | (unique, 0x100002e7, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x100002e7, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 268 | 0x516748 | (unique, 0x100002eb, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x100002eb, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 269 | 0x516748 | (unique, 0x100002ef, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x100002ef, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 270 | 0x516748 | (unique, 0x100002f3, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (unique, 0x100002f3, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 271 | 0x516748 | (unique, 0x100002f7, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x100002f7, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 272 | 0x516750 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x15, 4) | exact |
| 273 | 0x516758 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 274 | 0x516758 | if ((unique, 0x1d00, 1)) goto (ram, 0x516778, 1) |  | (ram, 0x516778, 1), (unique, 0x1d00, 1) | inferred |
| 275 | 0x51675c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 276 | 0x51675c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 277 | 0x516760 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 278 | 0x516764 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x15, 4) | inferred |
| 279 | 0x516768 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 280 | 0x516768 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 281 | 0x516768 | (unique, 0x3b200, 2) = phi((unique, 0x10000444, 2), (unique, 0x10000446, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000444, 2), (unique, 0x10000446, 2) | inferred |
| 282 | 0x516768 | (unique, 0x10000444, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000444, 2) | (unique, 0x3b200, 2) | inferred |
| 283 | 0x516768 | (unique, 0x10000446, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x10000446, 2) | (unique, 0x78c00, 2) | inferred |
| 284 | 0x51676c | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 285 | 0x516770 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 286 | 0x516770 | (register, 0x4048, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4048, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 287 | 0x516770 | (register, 0x4040, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 288 | 0x516770 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x1e3, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x1e3, 4) | inferred |
| 289 | 0x516770 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1e3, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1e3, 4) | inferred |
| 290 | 0x516770 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1e3, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1e3, 4) | inferred |
| 291 | 0x516770 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1e3, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1e3, 4) | inferred |
| 292 | 0x516770 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1e3, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1e3, 4) | inferred |
| 293 | 0x516770 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1e3, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1e3, 4) | inferred |
| 294 | 0x516770 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1e3, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1e3, 4) | inferred |
| 295 | 0x516770 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e3, 4) | inferred |
| 296 | 0x516770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 297 | 0x516774 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 298 | 0x516774 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x1e6, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x1e6, 4) | inferred |
| 299 | 0x516774 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1e6, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1e6, 4) | inferred |
| 300 | 0x516774 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1e6, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1e6, 4) | inferred |
| 301 | 0x516774 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1e6, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1e6, 4) | inferred |
| 302 | 0x516774 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1e6, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1e6, 4) | inferred |
| 303 | 0x516774 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1e6, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1e6, 4) | inferred |
| 304 | 0x516774 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1e6, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1e6, 4) | inferred |
| 305 | 0x516774 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e6, 4) | inferred |
| 306 | 0x516774 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 307 | 0x51677c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x51677c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 309 | 0x516780 | (register, 0x5020, 4) = float_sub((unique, 0x100004f3, 4), (unique, 0x10000154, 4)) | (register, 0x5020, 4) | (unique, 0x100004f3, 4), (unique, 0x10000154, 4) | inferred |
| 310 | 0x516780 | (unique, 0x100004f3, 4) = cast((unique, 0x100003b0, 4)) | (unique, 0x100004f3, 4) | (unique, 0x100003b0, 4) | inferred |
| 311 | 0x516784 | (register, 0x5060, 4) = float_add((unique, 0x100004f7, 4), (unique, 0x10000154, 4)) | (register, 0x5060, 4) | (unique, 0x100004f7, 4), (unique, 0x10000154, 4) | inferred |
| 312 | 0x516784 | (unique, 0x100004f7, 4) = cast((unique, 0x100003b0, 4)) | (unique, 0x100004f7, 4) | (unique, 0x100003b0, 4) | inferred |
| 313 | 0x516788 | (register, 0x5000, 4) = float_sub((unique, 0x100004fb, 4), (unique, 0x10000150, 4)) | (register, 0x5000, 4) | (unique, 0x100004fb, 4), (unique, 0x10000150, 4) | inferred |
| 314 | 0x516788 | (unique, 0x100004fb, 4) = cast((unique, 0x100003b4, 4)) | (unique, 0x100004fb, 4) | (unique, 0x100003b4, 4) | inferred |
| 315 | 0x516790 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004ff, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100004ff, 8), (const, 0x1, 8) | inferred |
| 316 | 0x516790 | (unique, 0x100004ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8) | inferred |
| 317 | 0x516794 | (register, 0x5040, 4) = float_add((unique, 0x10000507, 4), (unique, 0x10000150, 4)) | (register, 0x5040, 4) | (unique, 0x10000507, 4), (unique, 0x10000150, 4) | inferred |
| 318 | 0x516794 | (unique, 0x10000507, 4) = cast((unique, 0x100003b4, 4)) | (unique, 0x10000507, 4) | (unique, 0x100003b4, 4) | inferred |
| 319 | 0x516798 | (unique, 0x1000050b, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x1000050b, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 320 | 0x516798 | (register, 0x5080, 4) = cast((unique, 0x1000050b, 4)) | (register, 0x5080, 4) | (unique, 0x1000050b, 4) | inferred |
| 321 | 0x51679c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 322 | 0x51679c | if ((unique, 0x1d00, 1)) goto (ram, 0x51681c, 1) |  | (ram, 0x51681c, 1), (unique, 0x1d00, 1) | inferred |
| 323 | 0x5167a0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 324 | 0x5167a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5167a4, 1) |  | (ram, 0x5167a4, 1), (unique, 0x177b00, 1) | inferred |
| 325 | 0x5167a0 | (unique, 0x10000424, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000424, 4) | (register, 0x5020, 4) | inferred |
| 326 | 0x5167a0 | (unique, 0x10000428, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000428, 4) | (register, 0x5060, 4) | inferred |
| 327 | 0x5167a4 | (unique, 0x1000050f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x1000050f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 328 | 0x5167a4 | (register, 0x5140, 4) = phi((unique, 0x10000424, 4), (unique, 0x10000428, 4)) | (register, 0x5140, 4) | (unique, 0x10000424, 4), (unique, 0x10000428, 4) | inferred |
| 329 | 0x5167a4 | (register, 0x5020, 4) = cast((unique, 0x1000050f, 4)) | (register, 0x5020, 4) | (unique, 0x1000050f, 4) | inferred |
| 330 | 0x5167a8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 331 | 0x5167a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5167ac, 1) |  | (ram, 0x5167ac, 1), (unique, 0x177b00, 1) | inferred |
| 332 | 0x5167a8 | (unique, 0x1000042c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000042c, 4) | (register, 0x5000, 4) | inferred |
| 333 | 0x5167a8 | (unique, 0x10000430, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000430, 4) | (register, 0x5040, 4) | inferred |
| 334 | 0x5167ac | (register, 0x5160, 4) = phi((unique, 0x1000042c, 4), (unique, 0x10000430, 4)) | (register, 0x5160, 4) | (unique, 0x1000042c, 4), (unique, 0x10000430, 4) | inferred |
| 335 | 0x5167b4 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 336 | 0x5167b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 337 | 0x5167c0 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 338 | 0x5167c4 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 339 | 0x5167d4 | (unique, 0x2800, 1) = float_lessequal((unique, 0x100003b8, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (unique, 0x100003b8, 4), (const, 0xc2c80000, 4) | inferred |
| 340 | 0x5167d4 | if ((unique, 0x2800, 1)) goto (ram, 0x5167ec, 1) |  | (ram, 0x5167ec, 1), (unique, 0x2800, 1) | inferred |
| 341 | 0x5167d4 | (unique, 0x10000460, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000460, 4) | (register, 0x5100, 4) | inferred |
| 342 | 0x5167d4 | (unique, 0x1000046c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000046c, 4) | (register, 0x5120, 4) | inferred |
| 343 | 0x5167e0 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 344 | 0x5167e0 | (ram, 0x585, 1) = indirect((unique, 0x100002de, 1), (const, 0x26e, 4)) | (ram, 0x585, 1) | (unique, 0x100002de, 1), (const, 0x26e, 4) | inferred |
| 345 | 0x5167e0 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000460, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000460, 4), (const, 0x26e, 4) | inferred |
| 346 | 0x5167e0 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000046c, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000046c, 4), (const, 0x26e, 4) | inferred |
| 347 | 0x5167e0 | (ram, 0xb001ac, 4) = indirect((unique, 0x100002df, 4), (const, 0x26e, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100002df, 4), (const, 0x26e, 4) | inferred |
| 348 | 0x5167e0 | (ram, 0xb001b0, 4) = indirect((unique, 0x100002e3, 4), (const, 0x26e, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100002e3, 4), (const, 0x26e, 4) | inferred |
| 349 | 0x5167e0 | (ram, 0xb001b4, 4) = indirect((unique, 0x100002e7, 4), (const, 0x26e, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100002e7, 4), (const, 0x26e, 4) | inferred |
| 350 | 0x5167e0 | (ram, 0xb001b8, 4) = indirect((unique, 0x100002eb, 4), (const, 0x26e, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100002eb, 4), (const, 0x26e, 4) | inferred |
| 351 | 0x5167e0 | (ram, 0xb001bc, 4) = indirect((unique, 0x100002ef, 4), (const, 0x26e, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100002ef, 4), (const, 0x26e, 4) | inferred |
| 352 | 0x5167e0 | (ram, 0xb001c4, 4) = indirect((unique, 0x100002f3, 4), (const, 0x26e, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100002f3, 4), (const, 0x26e, 4) | inferred |
| 353 | 0x5167e0 | (ram, 0xcc3bb8, 8) = indirect((unique, 0x100002f7, 8), (const, 0x26e, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x100002f7, 8), (const, 0x26e, 4) | inferred |
| 354 | 0x5167e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 355 | 0x5167ec | (register, 0x5000, 4) = phi((unique, 0x100003b8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100003b8, 4), (register, 0x5000, 4) | inferred |
| 356 | 0x5167ec | (ram, 0x585, 1) = phi((unique, 0x100002de, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (unique, 0x100002de, 1), (ram, 0x585, 1) | inferred |
| 357 | 0x5167ec | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000460, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000460, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 358 | 0x5167ec | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x1000046c, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000046c, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 359 | 0x5167ec | (ram, 0xb001ac, 4) = phi((unique, 0x100002df, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100002df, 4), (ram, 0xb001ac, 4) | inferred |
| 360 | 0x5167ec | (ram, 0xb001b0, 4) = phi((unique, 0x100002e3, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100002e3, 4), (ram, 0xb001b0, 4) | inferred |
| 361 | 0x5167ec | (ram, 0xb001b4, 4) = phi((unique, 0x100002e7, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100002e7, 4), (ram, 0xb001b4, 4) | inferred |
| 362 | 0x5167ec | (ram, 0xb001b8, 4) = phi((unique, 0x100002eb, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100002eb, 4), (ram, 0xb001b8, 4) | inferred |
| 363 | 0x5167ec | (ram, 0xb001bc, 4) = phi((unique, 0x100002ef, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100002ef, 4), (ram, 0xb001bc, 4) | inferred |
| 364 | 0x5167ec | (ram, 0xb001c4, 4) = phi((unique, 0x100002f3, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100002f3, 4), (ram, 0xb001c4, 4) | inferred |
| 365 | 0x5167ec | (ram, 0xcc3bb8, 8) = phi((unique, 0x100002f7, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100002f7, 8), (ram, 0xcc3bb8, 8) | inferred |
| 366 | 0x5167f0 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 367 | 0x5167f4 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 368 | 0x5167fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 369 | 0x516814 | (ram, 0x32eb10, 8)((unique, 0x10000513, 8), (const, 0x2, 1), (const, 0x0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x10000513, 8), (const, 0x2, 1), (cons... | inferred |
| 370 | 0x516814 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x29e, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x29e, 4) | inferred |
| 371 | 0x516814 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x29e, 4) | inferred |
| 372 | 0x516814 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x29e, 4) | inferred |
| 373 | 0x516814 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000470, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000470, 4), (const, 0x29e, 4) | inferred |
| 374 | 0x516814 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x29e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x29e, 4) | inferred |
| 375 | 0x516814 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x29e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x29e, 4) | inferred |
| 376 | 0x516814 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x29e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x29e, 4) | inferred |
| 377 | 0x516814 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x29e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x29e, 4) | inferred |
| 378 | 0x516814 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x29e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x29e, 4) | inferred |
| 379 | 0x516814 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x29e, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x29e, 4) | inferred |
| 380 | 0x516814 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x29e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x29e, 4) | inferred |
| 381 | 0x516814 | (unique, 0x10000470, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000470, 4) | (register, 0x5000, 4) | inferred |
| 382 | 0x516814 | (unique, 0x10000513, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000513, 8) | (unique, 0x24100, 8) | inferred |
| 383 | 0x516818 | branch((ram, 0x5168b4, 1)) |  | (ram, 0x5168b4, 1) | inferred |
| 384 | 0x51681c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 385 | 0x51681c | if ((unique, 0x177b00, 1)) goto (ram, 0x516820, 1) |  | (ram, 0x516820, 1), (unique, 0x177b00, 1) | inferred |
| 386 | 0x51681c | (unique, 0x10000434, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000434, 4) | (register, 0x5020, 4) | inferred |
| 387 | 0x51681c | (unique, 0x10000438, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000438, 4) | (register, 0x5060, 4) | inferred |
| 388 | 0x516820 | (unique, 0x1000051b, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x1000051b, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 389 | 0x516820 | (register, 0x5180, 4) = phi((unique, 0x10000434, 4), (unique, 0x10000438, 4)) | (register, 0x5180, 4) | (unique, 0x10000434, 4), (unique, 0x10000438, 4) | inferred |
| 390 | 0x516820 | (register, 0x5020, 4) = cast((unique, 0x1000051b, 4)) | (register, 0x5020, 4) | (unique, 0x1000051b, 4) | inferred |
| 391 | 0x516824 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 392 | 0x516824 | if ((unique, 0x177b00, 1)) goto (ram, 0x516828, 1) |  | (ram, 0x516828, 1), (unique, 0x177b00, 1) | inferred |
| 393 | 0x516824 | (unique, 0x1000043c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000043c, 4) | (register, 0x5000, 4) | inferred |
| 394 | 0x516824 | (unique, 0x10000440, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000440, 4) | (register, 0x5040, 4) | inferred |
| 395 | 0x516828 | (register, 0x51e0, 4) = phi((unique, 0x1000043c, 4), (unique, 0x10000440, 4)) | (register, 0x51e0, 4) | (unique, 0x1000043c, 4), (unique, 0x10000440, 4) | inferred |
| 396 | 0x51682c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5180, 4) | inferred |
| 397 | 0x516830 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 398 | 0x516834 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 399 | 0x516838 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 400 | 0x516848 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 401 | 0x516848 | (ram, 0x585, 1) = indirect((unique, 0x100002de, 1), (const, 0x326, 4)) | (ram, 0x585, 1) | (unique, 0x100002de, 1), (const, 0x326, 4) | inferred |
| 402 | 0x516848 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000458, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000458, 4), (const, 0x326, 4) | inferred |
| 403 | 0x516848 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000464, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000464, 4), (const, 0x326, 4) | inferred |
| 404 | 0x516848 | (ram, 0xb001ac, 4) = indirect((unique, 0x100002df, 4), (const, 0x326, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100002df, 4), (const, 0x326, 4) | inferred |
| 405 | 0x516848 | (ram, 0xb001b0, 4) = indirect((unique, 0x100002e3, 4), (const, 0x326, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100002e3, 4), (const, 0x326, 4) | inferred |
| 406 | 0x516848 | (ram, 0xb001b4, 4) = indirect((unique, 0x100002e7, 4), (const, 0x326, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100002e7, 4), (const, 0x326, 4) | inferred |
| 407 | 0x516848 | (ram, 0xb001b8, 4) = indirect((unique, 0x100002eb, 4), (const, 0x326, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100002eb, 4), (const, 0x326, 4) | inferred |
| 408 | 0x516848 | (ram, 0xb001bc, 4) = indirect((unique, 0x100002ef, 4), (const, 0x326, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100002ef, 4), (const, 0x326, 4) | inferred |
| 409 | 0x516848 | (ram, 0xb001c4, 4) = indirect((unique, 0x100002f3, 4), (const, 0x326, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100002f3, 4), (const, 0x326, 4) | inferred |
| 410 | 0x516848 | (ram, 0xcc3bb8, 8) = indirect((unique, 0x100002f7, 8), (const, 0x326, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x100002f7, 8), (const, 0x326, 4) | inferred |
| 411 | 0x516848 | (unique, 0x10000458, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000458, 4) | (register, 0x5100, 4) | inferred |
| 412 | 0x516848 | (unique, 0x10000464, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000464, 4) | (register, 0x5120, 4) | inferred |
| 413 | 0x516850 | (register, 0x5080, 4) = float_sub((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 414 | 0x516858 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 415 | 0x516860 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x51e0, 4) | inferred |
| 416 | 0x516868 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 417 | 0x516884 | (ram, 0x32eb10, 8)((unique, 0x1000051f, 8), (const, 0x2, 1), (const, 0x0, 8), (unique, 0x23700, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x1000051f, 8), (const, 0x2, 1), (cons... | inferred |
| 418 | 0x516884 | (ram, 0x585, 1) = indirect((ram, 0x585, 1), (const, 0x35f, 4)) | (ram, 0x585, 1) | (ram, 0x585, 1), (const, 0x35f, 4) | inferred |
| 419 | 0x516884 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x35f, 4) | inferred |
| 420 | 0x516884 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x35f, 4) | inferred |
| 421 | 0x516884 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x35f, 4) | inferred |
| 422 | 0x516884 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x35f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x35f, 4) | inferred |
| 423 | 0x516884 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x35f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x35f, 4) | inferred |
| 424 | 0x516884 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x35f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x35f, 4) | inferred |
| 425 | 0x516884 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x35f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x35f, 4) | inferred |
| 426 | 0x516884 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x35f, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x35f, 4) | inferred |
| 427 | 0x516884 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x35f, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x35f, 4) | inferred |
| 428 | 0x516884 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x35f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x35f, 4) | inferred |
| 429 | 0x516884 | (unique, 0x1000051f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000051f, 8) | (unique, 0x24100, 8) | inferred |
| 430 | 0x5168b4 | (ram, 0x585, 1) = phi((ram, 0x585, 1), (unique, 0x100002de, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1), (unique, 0x100002de, 1), (ram, 0x585, 1) | inferred |
| 431 | 0x5168b4 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (unique, 0x100002df, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (unique, 0x100002df, 4), (ram, 0xb001ac, 4) | inferred |
| 432 | 0x5168b4 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (unique, 0x100002e3, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (unique, 0x100002e3, 4), (ram, 0xb001b0, 4) | inferred |
| 433 | 0x5168b4 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (unique, 0x100002e7, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (unique, 0x100002e7, 4), (ram, 0xb001b4, 4) | inferred |
| 434 | 0x5168b4 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (unique, 0x100002eb, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (unique, 0x100002eb, 4), (ram, 0xb001b8, 4) | inferred |
| 435 | 0x5168b4 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (unique, 0x100002ef, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (unique, 0x100002ef, 4), (ram, 0xb001bc, 4) | inferred |
| 436 | 0x5168b4 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (unique, 0x100002f3, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (unique, 0x100002f3, 4), (ram, 0xb001c4, 4) | inferred |
| 437 | 0x5168b4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (unique, 0x100002f7, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (unique, 0x100002f7, 8), (ram, 0xcc3bb8, 8) | inferred |
| 438 | 0x5168d8 | return  |  | (const, 0x0, 8) | inferred |
| 439 | 0x5168d8 | (ram, 0x585, 1) = copy((ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1) | inferred |
| 440 | 0x5168d8 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 441 | 0x5168d8 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 442 | 0x5168d8 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 443 | 0x5168d8 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 444 | 0x5168d8 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 445 | 0x5168d8 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 446 | 0x5168d8 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 447 | 0x5168dc | if ((unique, 0x10000136, 1)) goto (ram, 0x516684, 1) |  | (ram, 0x516684, 1), (unique, 0x10000136, 1) | inferred |
| 448 | 0x5168e4 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 449 | 0x5168e8 | (register, 0x5000, 4) = float_sub((unique, 0x100004eb, 4), (unique, 0x10000150, 4)) | (register, 0x5000, 4) | (unique, 0x100004eb, 4), (unique, 0x10000150, 4) | inferred |
| 450 | 0x5168e8 | (unique, 0x100004eb, 4) = cast((unique, 0x100003b4, 4)) | (unique, 0x100004eb, 4) | (unique, 0x100003b4, 4) | inferred |
| 451 | 0x5168ec | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 452 | 0x5168f0 | if ((register, 0x100, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (register, 0x100, 1) | inferred |
| 453 | 0x5168f4 | (register, 0x5000, 4) = float_add((unique, 0x100004ef, 4), (unique, 0x10000150, 4)) | (register, 0x5000, 4) | (unique, 0x100004ef, 4), (unique, 0x10000150, 4) | inferred |
| 454 | 0x5168f4 | (unique, 0x100004ef, 4) = cast((unique, 0x100003b4, 4)) | (unique, 0x100004ef, 4) | (unique, 0x100003b4, 4) | inferred |
| 455 | 0x5168fc | (unique, 0x2800, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x5168fc | if ((unique, 0x2800, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (unique, 0x2800, 1) | inferred |
| 457 | 0x516900 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xec, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xec, 4) | exact |
| 458 | 0x516900 | (ram, 0x585, 1) = phi((ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1)) | (ram, 0x585, 1) | (ram, 0x585, 1), (ram, 0x585, 1), (ram, 0x585, 1) | inferred |
| 459 | 0x516900 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 460 | 0x516900 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 461 | 0x516900 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 462 | 0x516900 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 463 | 0x516900 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 464 | 0x516900 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 465 | 0x516900 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 466 | 0x516908 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 467 | 0x51690c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x18, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x18, 4) | inferred |
| 468 | 0x51690c | if ((unique, 0x1d00, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (unique, 0x1d00, 1) | inferred |
| 469 | 0x516918 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 470 | 0x516918 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 471 | 0x516918 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 472 | 0x516920 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x240009, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x240009, 4) | inferred |
| 473 | 0x516924 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 474 | 0x516924 | if ((unique, 0x31300, 1)) goto (ram, 0x51695c, 1) |  | (ram, 0x51695c, 1), (unique, 0x31300, 1) | inferred |
| 475 | 0x516930 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x480012, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x480012, 4) | inferred |
| 476 | 0x516938 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 477 | 0x516938 | if ((unique, 0x31300, 1)) goto (ram, 0x516964, 1) |  | (ram, 0x516964, 1), (unique, 0x31300, 1) | inferred |
| 478 | 0x516940 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 479 | 0x516940 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 480 | 0x516940 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 481 | 0x51694c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x900024, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x900024, 4) | inferred |
| 482 | 0x516950 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 483 | 0x516950 | if ((unique, 0x31500, 1)) goto (ram, 0x51668c, 1) |  | (ram, 0x51668c, 1), (unique, 0x31500, 1) | inferred |
| 484 | 0x516954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 485 | 0x516954 | (unique, 0x100002bd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x100002bd, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 486 | 0x516954 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bd, 8), (const, 0x1, 8) | inferred |
| 487 | 0x516958 | branch((ram, 0x51696c, 1)) |  | (ram, 0x51696c, 1) | inferred |
| 488 | 0x51695c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 489 | 0x516960 | branch((ram, 0x51668c, 1)) |  | (ram, 0x51668c, 1) | inferred |
| 490 | 0x516964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 491 | 0x516964 | (unique, 0x100002cd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x100002cd, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 492 | 0x516964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cd, 8), (const, 0x1, 8) | inferred |
| 493 | 0x516968 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 494 | 0x51696c | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 495 | 0x51696c | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x56300, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x56300, 1) | inferred |
| 496 | 0x516970 | branch((ram, 0x51668c, 1)) |  | (ram, 0x51668c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 64 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x5164dc\n0x516514"]
    BB1["Block 1\n0x516520\n0x516520"]
    BB2["Block 2\n0x516518\n0x51651c"]
    BB3["Block 3\n0x516524\n0x516538"]
    BB4["Block 4\n0x51653c\n0x516558"]
    BB5["Block 5\n0x516574\n0x51657c"]
    BB6["Block 6\n0x51655c\n0x51656c"]
    BB7["Block 7\n0x516580\n0x516584"]
    BB8["Block 8\n0x516588\n0x516588"]
    BB9["Block 9\n0x51658c\n0x5165a0"]
    BB10["Block 10\n0x5165a0\n0x5165a0"]
    BB11["Block 11\n0x5165a0\n0x5165b4"]
    BB12["Block 12\n0x5165b8\n0x5165cc"]
    BB13["Block 13\n0x5165d0\n0x5165dc"]
    BB14["Block 14\n0x5165e0\n0x5165f8"]
    BB15["Block 15\n0x516614\n0x516618"]
    BB16["Block 16\n0x5165fc\n0x516610"]
    BB17["Block 17\n0x51661c\n0x516674"]
    BB18["Block 18\n0x516674\n0x51667c"]
    BB19["Block 19\n0x516680\n0x516680"]
    BB20["Block 20\n0x5166bc\n0x5166dc"]
    BB21["Block 21\n0x5166e0\n0x5166e0"]
    BB22["Block 22\n0x5166e4\n0x5166f4"]
    BB23["Block 23\n0x5166f8\n0x516700"]
    BB24["Block 24\n0x516704\n0x516714"]
    BB25["Block 25\n0x516718\n0x516720"]
    BB26["Block 26\n0x516724\n0x516724"]
    BB27["Block 27\n0x516728\n0x516740"]
    BB28["Block 28\n0x5168dc\n0x5168dc"]
    BB29["Block 29\n0x5168e0\n0x5168f0"]
    BB30["Block 30\n0x5168f4\n0x5168fc"]
    BB31["Block 31\n0x516900\n0x51690c"]
    BB32["Block 32\n0x516910\n0x516924"]
    BB33["Block 33\n0x51695c\n0x516960"]
    BB34["Block 34\n0x516928\n0x516938"]
    BB35["Block 35\n0x516964\n0x516968"]
    BB36["Block 36\n0x51693c\n0x516950"]
    BB37["Block 37\n0x516954\n0x516958"]
    BB38["Block 38\n0x51696c\n0x516970"]
    BB39["Block 39\n0x516684\n0x516688"]
    BB40["Block 40\n0x51668c\n0x5166a0"]
    BB41["Block 41\n0x516744\n0x516748"]
    BB42["Block 42\n0x5166a4\n0x5166a8"]
    BB43["Block 43\n0x516750\n0x516758"]
    BB44["Block 44\n0x51675c\n0x516768"]
    BB45["Block 45\n0x516768\n0x516768"]
    BB46["Block 46\n0x516768\n0x51676c"]
    BB47["Block 47\n0x5166ac\n0x5166b8"]
    BB48["Block 48\n0x516770\n0x516774"]
    BB49["Block 49\n0x516748\n0x516748"]
    BB50["Block 50\n0x51677c\n0x51679c"]
    BB51["Block 51\n0x5167a0\n0x5167a0"]
    BB52["Block 52\n0x5167a0\n0x5167a0"]
    BB53["Block 53\n0x5167a4\n0x5167a8"]
    BB54["Block 54\n0x5167a8\n0x5167a8"]
    BB55["Block 55\n0x5167ac\n0x5167d4"]
    BB56["Block 56\n0x5167d8\n0x5167e8"]
    BB57["Block 57\n0x5167ec\n0x516818"]
    BB58["Block 58\n0x51681c\n0x51681c"]
    BB59["Block 59\n0x51681c\n0x51681c"]
    BB60["Block 60\n0x516820\n0x516824"]
    BB61["Block 61\n0x516824\n0x516824"]
    BB62["Block 62\n0x516828\n0x516884"]
    BB63["Block 63\n0x5168b4\n0x5168d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB39
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB39
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB40
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB40
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB39
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB63
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB59
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB63
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5164dc | 0x516514 | 0 | 2 |
| 1 | 0x516520 | 0x516520 | 1 | 1 |
| 2 | 0x516518 | 0x51651c | 1 | 1 |
| 3 | 0x516524 | 0x516538 | 2 | 2 |
| 4 | 0x51653c | 0x516558 | 1 | 2 |
| 5 | 0x516574 | 0x51657c | 2 | 2 |
| 6 | 0x51655c | 0x51656c | 1 | 2 |
| 7 | 0x516580 | 0x516584 | 2 | 2 |
| 8 | 0x516588 | 0x516588 | 3 | 1 |
| 9 | 0x51658c | 0x5165a0 | 2 | 2 |
| 10 | 0x5165a0 | 0x5165a0 | 1 | 1 |
| 11 | 0x5165a0 | 0x5165b4 | 2 | 2 |
| 12 | 0x5165b8 | 0x5165cc | 1 | 2 |
| 13 | 0x5165d0 | 0x5165dc | 1 | 1 |
| 14 | 0x5165e0 | 0x5165f8 | 3 | 2 |
| 15 | 0x516614 | 0x516618 | 1 | 1 |
| 16 | 0x5165fc | 0x516610 | 1 | 1 |
| 17 | 0x51661c | 0x516674 | 2 | 2 |
| 18 | 0x516674 | 0x51667c | 1 | 1 |
| 19 | 0x516680 | 0x516680 | 2 | 2 |
| 20 | 0x5166bc | 0x5166dc | 1 | 2 |
| 21 | 0x5166e0 | 0x5166e0 | 1 | 2 |
| 22 | 0x5166e4 | 0x5166f4 | 1 | 2 |
| 23 | 0x5166f8 | 0x516700 | 1 | 2 |
| 24 | 0x516704 | 0x516714 | 1 | 2 |
| 25 | 0x516718 | 0x516720 | 1 | 2 |
| 26 | 0x516724 | 0x516724 | 1 | 2 |
| 27 | 0x516728 | 0x516740 | 1 | 1 |
| 28 | 0x5168dc | 0x5168dc | 1 | 2 |
| 29 | 0x5168e0 | 0x5168f0 | 1 | 2 |
| 30 | 0x5168f4 | 0x5168fc | 1 | 2 |
| 31 | 0x516900 | 0x51690c | 3 | 2 |
| 32 | 0x516910 | 0x516924 | 1 | 2 |
| 33 | 0x51695c | 0x516960 | 1 | 1 |
| 34 | 0x516928 | 0x516938 | 1 | 2 |
| 35 | 0x516964 | 0x516968 | 1 | 1 |
| 36 | 0x51693c | 0x516950 | 1 | 2 |
| 37 | 0x516954 | 0x516958 | 1 | 1 |
| 38 | 0x51696c | 0x516970 | 2 | 1 |
| 39 | 0x516684 | 0x516688 | 3 | 1 |
| 40 | 0x51668c | 0x5166a0 | 11 | 2 |
| 41 | 0x516744 | 0x516748 | 1 | 1 |
| 42 | 0x5166a4 | 0x5166a8 | 1 | 2 |
| 43 | 0x516750 | 0x516758 | 1 | 2 |
| 44 | 0x51675c | 0x516768 | 1 | 2 |
| 45 | 0x516768 | 0x516768 | 1 | 1 |
| 46 | 0x516768 | 0x51676c | 2 | 1 |
| 47 | 0x5166ac | 0x5166b8 | 1 | 1 |
| 48 | 0x516770 | 0x516774 | 2 | 1 |
| 49 | 0x516748 | 0x516748 | 3 | 2 |
| 50 | 0x51677c | 0x51679c | 1 | 2 |
| 51 | 0x5167a0 | 0x5167a0 | 1 | 2 |
| 52 | 0x5167a0 | 0x5167a0 | 1 | 1 |
| 53 | 0x5167a4 | 0x5167a8 | 2 | 2 |
| 54 | 0x5167a8 | 0x5167a8 | 1 | 1 |
| 55 | 0x5167ac | 0x5167d4 | 2 | 2 |
| 56 | 0x5167d8 | 0x5167e8 | 1 | 1 |
| 57 | 0x5167ec | 0x516818 | 2 | 1 |
| 58 | 0x51681c | 0x51681c | 1 | 2 |
| 59 | 0x51681c | 0x51681c | 1 | 1 |
| 60 | 0x516820 | 0x516824 | 2 | 2 |
| 61 | 0x516824 | 0x516824 | 1 | 1 |
| 62 | 0x516828 | 0x516884 | 2 | 1 |
| 63 | 0x5168b4 | 0x5168d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x5164dc\n0x516517"]
    BB1["Block 1\n0x516518\n0x51651f"]
    BB2["Block 2\n0x516520\n0x516523"]
    BB3["Block 3\n0x516524\n0x51653b"]
    BB4["Block 4\n0x51653c\n0x51655b"]
    BB5["Block 5\n0x51655c\n0x51656f"]
    BB6["Block 6\n0x516570\n0x516573"]
    BB7["Block 7\n0x516574\n0x51657f"]
    BB8["Block 8\n0x516580\n0x516587"]
    BB9["Block 9\n0x516588\n0x51658b"]
    BB10["Block 10\n0x51658c\n0x5165b7"]
    BB11["Block 11\n0x5165b8\n0x5165cf"]
    BB12["Block 12\n0x5165d0\n0x5165df"]
    BB13["Block 13\n0x5165e0\n0x5165fb"]
    BB14["Block 14\n0x5165fc\n0x516613"]
    BB15["Block 15\n0x516614\n0x51661b"]
    BB16["Block 16\n0x51661c\n0x516683"]
    BB17["Block 17\n0x516684\n0x51668b"]
    BB18["Block 18\n0x51668c\n0x5166a3"]
    BB19["Block 19\n0x5166a4\n0x5166ab"]
    BB20["Block 20\n0x5166ac\n0x5166bb"]
    BB21["Block 21\n0x5166bc\n0x5166df"]
    BB22["Block 22\n0x5166e0\n0x5166e3"]
    BB23["Block 23\n0x5166e4\n0x5166f7"]
    BB24["Block 24\n0x5166f8\n0x516703"]
    BB25["Block 25\n0x516704\n0x516717"]
    BB26["Block 26\n0x516718\n0x516723"]
    BB27["Block 27\n0x516724\n0x516727"]
    BB28["Block 28\n0x516728\n0x516743"]
    BB29["Block 29\n0x516744\n0x51674b"]
    BB30["Block 30\n0x51674c\n0x51674f"]
    BB31["Block 31\n0x516750\n0x51675b"]
    BB32["Block 32\n0x51675c\n0x51676f"]
    BB33["Block 33\n0x516770\n0x516777"]
    BB34["Block 34\n0x516778\n0x51677b"]
    BB35["Block 35\n0x51677c\n0x51679f"]
    BB36["Block 36\n0x5167a0\n0x5167d7"]
    BB37["Block 37\n0x5167d8\n0x5167eb"]
    BB38["Block 38\n0x5167ec\n0x51681b"]
    BB39["Block 39\n0x51681c\n0x516887"]
    BB40["Block 40\n0x516888\n0x51688f"]
    BB41["Block 41\n0x516890\n0x51689f"]
    BB42["Block 42\n0x5168a0\n0x5168b3"]
    BB43["Block 43\n0x5168b4\n0x5168db"]
    BB44["Block 44\n0x5168dc\n0x5168df"]
    BB45["Block 45\n0x5168e0\n0x5168f3"]
    BB46["Block 46\n0x5168f4\n0x5168ff"]
    BB47["Block 47\n0x516900\n0x51690f"]
    BB48["Block 48\n0x516910\n0x516927"]
    BB49["Block 49\n0x516928\n0x51693b"]
    BB50["Block 50\n0x51693c\n0x516953"]
    BB51["Block 51\n0x516954\n0x51695b"]
    BB52["Block 52\n0x51695c\n0x516963"]
    BB53["Block 53\n0x516964\n0x51696b"]
    BB54["Block 54\n0x51696c\n0x516973"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB33
    BB21 -->|"CONDITIONAL JUMP"| BB44
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB17
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB18
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB18
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB18
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB47
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB47
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB17
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB18
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB18
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB18
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB18
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"UNCONDITIONAL JUMP"| BB18
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5164dc | 0x516517 | 15 |
| 1 | 0x516518 | 0x51651f | 2 |
| 2 | 0x516520 | 0x516523 | 1 |
| 3 | 0x516524 | 0x51653b | 6 |
| 4 | 0x51653c | 0x51655b | 8 |
| 5 | 0x51655c | 0x51656f | 5 |
| 6 | 0x516570 | 0x516573 | 1 |
| 7 | 0x516574 | 0x51657f | 3 |
| 8 | 0x516580 | 0x516587 | 2 |
| 9 | 0x516588 | 0x51658b | 1 |
| 10 | 0x51658c | 0x5165b7 | 11 |
| 11 | 0x5165b8 | 0x5165cf | 6 |
| 12 | 0x5165d0 | 0x5165df | 4 |
| 13 | 0x5165e0 | 0x5165fb | 7 |
| 14 | 0x5165fc | 0x516613 | 6 |
| 15 | 0x516614 | 0x51661b | 2 |
| 16 | 0x51661c | 0x516683 | 26 |
| 17 | 0x516684 | 0x51668b | 2 |
| 18 | 0x51668c | 0x5166a3 | 6 |
| 19 | 0x5166a4 | 0x5166ab | 2 |
| 20 | 0x5166ac | 0x5166bb | 4 |
| 21 | 0x5166bc | 0x5166df | 9 |
| 22 | 0x5166e0 | 0x5166e3 | 1 |
| 23 | 0x5166e4 | 0x5166f7 | 5 |
| 24 | 0x5166f8 | 0x516703 | 3 |
| 25 | 0x516704 | 0x516717 | 5 |
| 26 | 0x516718 | 0x516723 | 3 |
| 27 | 0x516724 | 0x516727 | 1 |
| 28 | 0x516728 | 0x516743 | 7 |
| 29 | 0x516744 | 0x51674b | 2 |
| 30 | 0x51674c | 0x51674f | 1 |
| 31 | 0x516750 | 0x51675b | 3 |
| 32 | 0x51675c | 0x51676f | 5 |
| 33 | 0x516770 | 0x516777 | 2 |
| 34 | 0x516778 | 0x51677b | 1 |
| 35 | 0x51677c | 0x51679f | 9 |
| 36 | 0x5167a0 | 0x5167d7 | 14 |
| 37 | 0x5167d8 | 0x5167eb | 5 |
| 38 | 0x5167ec | 0x51681b | 12 |
| 39 | 0x51681c | 0x516887 | 27 |
| 40 | 0x516888 | 0x51688f | 2 |
| 41 | 0x516890 | 0x51689f | 4 |
| 42 | 0x5168a0 | 0x5168b3 | 5 |
| 43 | 0x5168b4 | 0x5168db | 10 |
| 44 | 0x5168dc | 0x5168df | 1 |
| 45 | 0x5168e0 | 0x5168f3 | 5 |
| 46 | 0x5168f4 | 0x5168ff | 3 |
| 47 | 0x516900 | 0x51690f | 4 |
| 48 | 0x516910 | 0x516927 | 6 |
| 49 | 0x516928 | 0x51693b | 5 |
| 50 | 0x51693c | 0x516953 | 6 |
| 51 | 0x516954 | 0x51695b | 2 |
| 52 | 0x51695c | 0x516963 | 2 |
| 53 | 0x516964 | 0x51696b | 2 |
| 54 | 0x51696c | 0x516973 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 20 | 28 |
| 28 | 29 |
| 29 | 30 |
| 20 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 34 | 38 |
| 19 | 39 |
| 19 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 47 |
| 49 | 50 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 60 | 61 |
| 60 | 62 |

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
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LocateCharCommand["LocateCharCommand"]
    LocateCharCommand_caller["LocateCharCommand"]
    LocateCharCommand_caller --> LocateCharCommand
    CollectParameters_callee["CollectParameters"]
    LocateCharCommand -->|"call"| CollectParameters_callee
    IsPedStopped_callee["IsPedStopped"]
    LocateCharCommand -->|"call"| IsPedStopped_callee
    strcmp_callee["strcmp"]
    LocateCharCommand -->|"call"| strcmp_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    LocateCharCommand -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    LocateCharCommand -->|"call"| None_callee
    None_callee[""]
    LocateCharCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCharCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCharCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    LocateCharCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCharCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCharCommand -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharCommand` | `CRunningScript` | `0x330fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x516528` | No | Yes | CollectParameters |
| `IsPedStopped` | `CTheScripts` | `0x516974` | `0x5165d4` | No | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x516630` | No | Yes | strcmp |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x51673c` | No | Yes | ReportFrontendAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516798` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5167a4` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x5167e0` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x516814` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516820` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x516848` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x516884` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949880` | — | — | DATA | No | Yes |
| `0x330fac` | CRunningScript::LocateCharCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e00` | — | — | INDIRECTION | No | Yes |
| `0x8b9c20` | — | — | DATA | No | Yes |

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

