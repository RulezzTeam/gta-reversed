# Function: `LocateObjectCommand`

> **Qualified Name:** `CRunningScript::LocateObjectCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517b94` |
| **Signature** | `void LocateObjectCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 198 |
| **Body Range** | `0x517b94` .. `0x517eab` |

## Function Metadata

**Comment:**

script5.cpp:1739
DWARF DIE: 6cdcce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LocateObjectCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x517b94
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void LocateObjectCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: typedef UInt16 word | typedef UInt16 word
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
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: UInt8 * | UInt8
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Removing unreachable block (ram,0x00517e78) */
/* script5.cpp:1739
   DWARF DIE: 6cdcce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LocateObjectCommand(CRunningScript * this, Int32 CurrCommand) */

void __thiscall CRunningScript::LocateObjectCommand(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  ushort uVar2;
  Int32 IVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  Int16 Number;
  UInt8 *pUVar8;
  byte bVar9;
  StorageType *pauVar10;
  UInt16 UVar11;
  float *pfVar12;
  float *pfVar13;
  float in_s1;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector local_70;
  
                    /* Unresolved local var: float TargetX@[???]
                       Unresolved local var: float TargetY@[???]
                       Unresolved local var: float TargetZ@[???]
                       Unresolved local var: float TargetWidth@[???]
                       Unresolved local var: float TargetDepth@[???]
                       Unresolved local var: float TargetHeight@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CVector ObjectPos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???] */
  if (CurrCommand == 0x4e6) {
    Number = 8;
  }
  else {
    Number = 6;
  }
  CollectParameters(this,Number);
  local_70.super_RwV3d.z = (RwReal)ScriptParams[3];
  IVar3 = ScriptParams[2];
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
      (ScriptParams[0] & 0xffU))) {
    pauVar10 = (StorageType *)0x0;
  }
  else {
    pauVar10 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
  }
  if (CurrCommand == 0x4e6) {
    pfVar12 = (float *)(ScriptParams + 7);
    pfVar13 = (float *)(ScriptParams + 5);
    fVar18 = (float)ScriptParams[4];
    in_s1 = (float)ScriptParams[6];
  }
  else {
    pfVar13 = (float *)(ScriptParams + 4);
    pfVar12 = (float *)(ScriptParams + 5);
    fVar18 = (float)ScriptParams[3];
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar14 = *pfVar12;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  fVar17 = (float)ScriptParams[1] - fVar18;
  puVar1 = *pauVar10 + 8;
  if (*(long *)(*pauVar10 + 0x18) != 0) {
    puVar1 = (uint8 *)(*(long *)(*pauVar10 + 0x18) + 0x30);
  }
  fVar18 = (float)ScriptParams[1] + fVar18;
  fVar16 = *(float *)puVar1;
  fVar15 = *(float *)(puVar1 + 4);
  fVar19 = *pfVar13;
  if (CurrCommand == 0x4e6) {
    if (fVar16 < fVar17 || fVar18 < fVar16) {
LAB_00517cd4:
      bVar9 = 0;
    }
    else {
      bVar9 = 0;
      if (((float)ScriptParams[2] - fVar19 <= fVar15) && (fVar15 <= (float)ScriptParams[2] + fVar19)
         ) {
        fVar16 = *(float *)(puVar1 + 8);
        fVar15 = (float)ScriptParams[3] + in_s1;
        bVar4 = (float)ScriptParams[3] - in_s1 <= fVar16;
        bVar7 = NAN(fVar16) || NAN(fVar15);
        bVar6 = fVar16 == fVar15;
        bVar5 = fVar16 < fVar15;
        goto LAB_00517cf0;
      }
    }
  }
  else {
    if (fVar16 < fVar17 || fVar18 < fVar16) goto LAB_00517cd4;
    fVar16 = (float)ScriptParams[2] + fVar19;
    bVar4 = (float)ScriptParams[2] - fVar19 <= fVar15;
    bVar5 = false;
    bVar6 = false;
    bVar7 = true;
    if (!NAN(fVar15) && !NAN(fVar16)) {
      bVar5 = fVar15 < fVar16;
      bVar6 = fVar15 == fVar16;
      bVar7 = false;
    }
LAB_00517cf0:
    bVar9 = (bVar6 || bVar5 != bVar7) & bVar4;
  }
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar2 = this->AndOrState;
  bVar9 = bVar9 ^ this->NotForLatestExpression != '\0';
  if (uVar2 == 0) {
    this->CmpFlag = bVar9;
  }
  else {
    if (uVar2 < 9) {
      UVar11 = uVar2 - 1;
      bVar9 = this->CmpFlag & bVar9;
    }
    else {
      if (7 < uVar2 - 0x15) goto joined_r0x00517d2c;
      UVar11 = 0;
      if (uVar2 != 0x15) {
        UVar11 = uVar2 - 1;
      }
      bVar9 = this->CmpFlag | bVar9;
    }
    this->CmpFlag = bVar9;
    this->AndOrState = UVar11;
  }
joined_r0x00517d2c:
  if (fVar14 != 0.0) {
    pUVar8 = this->PCPointer;
    fVar14 = (float)IVar3 - fVar19;
    fVar19 = (float)IVar3 + fVar19;
    if (CurrCommand == 0x4e6) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar15 = (float)NEON_fminnm(fVar17,fVar18);
      if (fVar17 <= fVar18) {
        fVar17 = fVar18;
      }
      fVar18 = (float)NEON_fminnm(fVar14,fVar19);
      if (fVar14 <= fVar19) {
        fVar14 = fVar19;
      }
      fVar15 = (fVar15 + fVar17) * 0.5;
      fVar18 = (fVar18 + fVar14) * 0.5;
      local_70.super_RwV3d.x = fVar15;
      local_70.super_RwV3d.y = fVar18;
      if (local_70.super_RwV3d.z <= -100.0) {
        local_70.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar15,fVar18);
        local_70.super_RwV3d.z = local_70.super_RwV3d.z + 2.0;
      }
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar8 + (long)this),'\x02',(RwTexture *)0x0,&local_70,fVar17 - fVar15,
                 0.0,0.0,fVar18 - fVar14,0);
    }
    else {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar15 = (float)NEON_fminnm(fVar17,fVar18);
      if (fVar17 <= fVar18) {
        fVar17 = fVar18;
      }
      fVar18 = (float)NEON_fminnm(fVar14,fVar19);
      if (fVar14 <= fVar19) {
        fVar14 = fVar19;
      }
      fVar15 = (fVar15 + fVar17) * 0.5;
      fVar18 = (fVar18 + fVar14) * 0.5;
      local_70.super_RwV3d.x = fVar15;
      local_70.super_RwV3d.y = fVar18;
      local_70.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar15,fVar18);
      local_70.super_RwV3d.z = local_70.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar8 + (long)this),'\x02',(RwTexture *)0x0,&local_70,fVar17 - fVar15,
                 0.0,0.0,fVar18 - fVar14,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517b94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x517b94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x517bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4e6, 4)` | Integer equality comparison (==) |
| 3 | `0x517bc0` | **CBRANCH** | `` | `(ram, 0x517bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x517bc4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 5 | `0x517bc8` | **BRANCH** | `` | `(ram, 0x517bd0, 1)` | Unconditional jump to target address |
| 6 | `0x517bcc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 7 | `0x517bd0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x517bd4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 9 | `0x517bd4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x517bd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x517bd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x517bd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x517bd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x517bd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x517bd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x517bd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x517bd4` | **COPY** | `(unique, 0x1000020f, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 18 | `0x517bd4` | **COPY** | `(unique, 0x10000213, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| 19 | `0x517bd4` | **CAST** | `(unique, 0x1000028f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 20 | `0x517be4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x517be4` | **CBRANCH** | `` | `(ram, 0x517c18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x517bf0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000293, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x517bf0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x517bf0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x517bf0` | **CAST** | `(unique, 0x10000293, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 26 | `0x517bf8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x517bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x517bfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x517bfc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x517c00` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 31 | `0x517c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 32 | `0x517c00` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x517c04` | **CBRANCH** | `` | `(ram, 0x517c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x517c08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 35 | `0x517c08` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x517c10` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x517c14` | **BRANCH** | `` | `(ram, 0x517c1c, 1)` | Unconditional jump to target address |
| 38 | `0x517c18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x517c1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x517c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4e6, 4)` | Integer equality comparison (==) |
| 41 | `0x517c28` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x517c28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000012d, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x517c2c` | **CBRANCH** | `` | `(ram, 0x517c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x517c38` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x517c38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x517c44` | **BRANCH** | `` | `(ram, 0x517c50, 1)` | Unconditional jump to target address |
| 47 | `0x517c44` | **COPY** | `(unique, 0x10000227, 8)` | `(unique, 0x100002ab, 8)` | Direct copy/assignment of a value |
| 48 | `0x517c44` | **COPY** | `(unique, 0x10000237, 8)` | `(unique, 0x100002b3, 8)` | Direct copy/assignment of a value |
| 49 | `0x517c44` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x100002bb, 4)` | Direct copy/assignment of a value |
| 50 | `0x517c44` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| 51 | `0x517c44` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x517c44` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x517c44` | **CAST** | `(unique, 0x100002bb, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 54 | `0x517c44` | **CAST** | `(unique, 0x100002bf, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 55 | `0x517c48` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x517c48` | **PTRADD** | `(unique, 0x10000297, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x517c48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 58 | `0x517c4c` | **COPY** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000029f, 8)` | Direct copy/assignment of a value |
| 59 | `0x517c4c` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x100002a7, 4)` | Direct copy/assignment of a value |
| 60 | `0x517c4c` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x517c4c` | **CAST** | `(unique, 0x100002a7, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 62 | `0x517c50` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 63 | `0x517c50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000227, 8), (unique, 0x1000022f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x517c50` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000237, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x517c50` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000243, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x517c50` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000247, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x517c50` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x517c50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x517c50` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 70 | `0x517c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 71 | `0x517c58` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x517c58` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x517c5c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x100002cb, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 74 | `0x517c5c` | **CAST** | `(unique, 0x100002cb, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 75 | `0x517c60` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 76 | `0x517c60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 77 | `0x517c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x517c68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x517c68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000217, 8), (unique, 0x1000021f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x517c68` | **COPY** | `(unique, 0x10000217, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x517c68` | **COPY** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x517c6c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x100002d7, 4), (register, 0x5060, 4)` | Floating-point addition |
| 83 | `0x517c6c` | **CAST** | `(unique, 0x100002d7, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 84 | `0x517c70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 85 | `0x517c70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 86 | `0x517c70` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x517c70` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 88 | `0x517c70` | **CAST** | `(unique, 0x100002e3, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 89 | `0x517c74` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 90 | `0x517c78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 91 | `0x517c84` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 92 | `0x517c88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4e6, 4)` | Integer equality comparison (==) |
| 93 | `0x517c8c` | **BOOL_OR** | `(unique, 0x100000de, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 94 | `0x517c90` | **CBRANCH** | `` | `(ram, 0x517cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x517c94` | **CBRANCH** | `` | `(ram, 0x517cd4, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 96 | `0x517c98` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x100002f3, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 97 | `0x517c98` | **CAST** | `(unique, 0x100002f3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 98 | `0x517c9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 99 | `0x517ca0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x517ca4` | **CBRANCH** | `` | `(ram, 0x517cf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x517ca8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100002f7, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 102 | `0x517ca8` | **CAST** | `(unique, 0x100002f7, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 103 | `0x517cb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 104 | `0x517cb0` | **CBRANCH** | `` | `(ram, 0x517cf8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 105 | `0x517cb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 106 | `0x517cb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x517cb4` | **CAST** | `(unique, 0x100002fb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 108 | `0x517cb8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000303, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 109 | `0x517cb8` | **CAST** | `(unique, 0x10000303, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 110 | `0x517cbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000307, 4), (register, 0x5020, 4)` | Floating-point addition |
| 111 | `0x517cbc` | **CAST** | `(unique, 0x10000307, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 112 | `0x517cc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 113 | `0x517cc8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 114 | `0x517cc8` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 115 | `0x517cc8` | **BOOL_OR** | `(unique, 0x1b800, 1)` | `(unique, 0x1b500, 1), (unique, 0x1b600, 1)` | Boolean OR |
| 116 | `0x517cc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 117 | `0x517cc8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 118 | `0x517ccc` | **BRANCH** | `` | `(ram, 0x517cf0, 1)` | Unconditional jump to target address |
| 119 | `0x517cd0` | **CBRANCH** | `` | `(ram, 0x517cdc, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 120 | `0x517cd0` | **FLOAT_LESS** | `(unique, 0x100000e6, 1)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 121 | `0x517cd0` | **BOOL_OR** | `(unique, 0x1000010e, 1)` | `(register, 0x100, 1), (unique, 0x100000e6, 1)` | Boolean OR |
| 122 | `0x517cd4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x517cd8` | **BRANCH** | `` | `(ram, 0x517cf8, 1)` | Unconditional jump to target address |
| 124 | `0x517cdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100002eb, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 125 | `0x517cdc` | **CAST** | `(unique, 0x100002eb, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 126 | `0x517ce0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100002ef, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 127 | `0x517ce0` | **CAST** | `(unique, 0x100002ef, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 128 | `0x517ce4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 129 | `0x517cec` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x517cec` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x517cec` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x517cec` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 133 | `0x517cec` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 134 | `0x517cec` | **CBRANCH** | `` | `(ram, 0x517cf0, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 135 | `0x517cec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 136 | `0x517cec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 137 | `0x517cec` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x517cec` | **BOOL_AND** | `(unique, 0x10000114, 1)` | `(unique, 0x10000115, 1), (unique, 0x10000116, 1)` | Boolean AND |
| 139 | `0x517cec` | **BOOL_NEGATE** | `(unique, 0x10000115, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 140 | `0x517cec` | **BOOL_NEGATE** | `(unique, 0x10000116, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 141 | `0x517cf0` | **INT_NOTEQUAL** | `(unique, 0x5b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 142 | `0x517cf0` | **BOOL_OR** | `(unique, 0x5d00, 1)` | `(register, 0x101, 1), (unique, 0x5b00, 1)` | Boolean OR |
| 143 | `0x517cf0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x517cf0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x517cf0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x517cf0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x517cf4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (register, 0x4048, 1)` | Bitwise AND |
| 148 | `0x517cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x517cf8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x24900, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x517cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x517cfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x517cfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x517d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x517d08` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4048, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 155 | `0x517d0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 156 | `0x517d0c` | **CBRANCH** | `` | `(ram, 0x517d28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x517d10` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 158 | `0x517d14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 159 | `0x517d14` | **CBRANCH** | `` | `(ram, 0x517d34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x517d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x517d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x517d1c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 163 | `0x517d20` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise AND |
| 164 | `0x517d24` | **BRANCH** | `` | `(ram, 0x517d54, 1)` | Unconditional jump to target address |
| 165 | `0x517d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 166 | `0x517d28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x517d28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x517d28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x517d28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x517d28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x517d28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x517d28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x517d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x517d2c` | **INT_NOTEQUAL** | `(unique, 0x100001c5, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x517d2c` | **CBRANCH** | `` | `(ram, 0x517d60, 1), (unique, 0x100001c5, 1)` | Conditional branch based on boolean condition |
| 176 | `0x517d2c` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x517d2c` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x517d2c` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x517d2c` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x517d2c` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x517d2c` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x517d2c` | **MULTIEQUAL** | `(unique, 0x100001de, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x517d34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 184 | `0x517d3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 185 | `0x517d3c` | **CBRANCH** | `` | `(ram, 0x517d5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x517d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x517d40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x517d44` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 189 | `0x517d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 190 | `0x517d4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x517d4c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 192 | `0x517d4c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000026b, 2), (unique, 0x1000026d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x517d4c` | **COPY** | `(unique, 0x1000026b, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 194 | `0x517d4c` | **COPY** | `(unique, 0x1000026d, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 195 | `0x517d50` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise OR |
| 196 | `0x517d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 197 | `0x517d54` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x517d54` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x517d54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x517d54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x517d54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x517d54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x517d54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x517d54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x517d54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x517d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x517d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 208 | `0x517d58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x517d58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x517d58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x517d58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x517d58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x517d58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x517d58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x517d58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x517d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x517d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x517d64` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000030b, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 219 | `0x517d64` | **CAST** | `(unique, 0x1000030b, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| 220 | `0x517d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4e6, 4)` | Integer equality comparison (==) |
| 221 | `0x517d6c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000030f, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 222 | `0x517d6c` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| 223 | `0x517d70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x517d70` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x517d74` | **CBRANCH** | `` | `(ram, 0x517df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x517d78` | **CALLOTHER** | `(unique, 0x1000031b, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 227 | `0x517d78` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| 228 | `0x517d7c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 229 | `0x517d7c` | **CBRANCH** | `` | `(ram, 0x517d80, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x517d7c` | **COPY** | `(unique, 0x1000024b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 231 | `0x517d7c` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 232 | `0x517d80` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x517d84` | **CALLOTHER** | `(unique, 0x1000031f, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x517d84` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| 235 | `0x517d88` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 236 | `0x517d88` | **CBRANCH** | `` | `(ram, 0x517d8c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x517d88` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 238 | `0x517d88` | **COPY** | `(unique, 0x10000257, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 239 | `0x517d8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point addition |
| 240 | `0x517d8c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x517d98` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 242 | `0x517d9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point addition |
| 243 | `0x517da0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 244 | `0x517dac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000213, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 245 | `0x517dac` | **CBRANCH** | `` | `(ram, 0x517dc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 246 | `0x517dac` | **COPY** | `(unique, 0x10000277, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 247 | `0x517dac` | **COPY** | `(unique, 0x10000283, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 248 | `0x517db8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 249 | `0x517db8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000277, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x517db8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000283, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x517db8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001c6, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x517db8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001ca, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x517db8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001ce, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x517db8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001d2, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x517db8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001d6, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x517db8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x100001da, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x517db8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100001de, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x517dc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 259 | `0x517dc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000213, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x517dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000277, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x517dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000283, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x517dc4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001c6, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x517dc4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001ca, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x517dc4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001ce, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x517dc4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001d2, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x517dc4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001d6, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x517dc4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(unique, 0x100001da, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x517dc4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100001de, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x517dc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 270 | `0x517dcc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 271 | `0x517dec` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x10000323, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 272 | `0x517dec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x517dec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x517dec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x517dec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x517dec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x517dec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x517dec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x517dec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x517dec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x517dec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x517dec` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 283 | `0x517df0` | **BRANCH** | `` | `(ram, 0x517e8c, 1)` | Unconditional jump to target address |
| 284 | `0x517df4` | **CALLOTHER** | `(unique, 0x1000032b, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 285 | `0x517df4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| 286 | `0x517df8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 287 | `0x517df8` | **CBRANCH** | `` | `(ram, 0x517dfc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x517df8` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 289 | `0x517df8` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 290 | `0x517dfc` | **CALLOTHER** | `(unique, 0x1000032f, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 291 | `0x517dfc` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x517dfc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| 293 | `0x517e00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 294 | `0x517e00` | **CBRANCH** | `` | `(ram, 0x517e04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x517e00` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 296 | `0x517e00` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 297 | `0x517e04` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000267, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x517e08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 299 | `0x517e0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 300 | `0x517e10` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 301 | `0x517e14` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 302 | `0x517e24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5160, 4)` | Direct function call |
| 303 | `0x517e24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000026f, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x517e24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000027b, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x517e24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001c6, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x517e24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001ca, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x517e24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001ce, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x517e24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001d2, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x517e24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001d6, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x517e24` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x100001da, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x517e24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100001de, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x517e24` | **COPY** | `(unique, 0x1000026f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 313 | `0x517e24` | **COPY** | `(unique, 0x1000027b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 314 | `0x517e2c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 315 | `0x517e30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 316 | `0x517e38` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 317 | `0x517e5c` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x10000333, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 318 | `0x517e5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x517e5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x517e5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x517e5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x517e5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x517e5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x517e5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x517e5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x517e5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x517e5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x517e5c` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 329 | `0x517e8c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x100001c6, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x517e8c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x100001ca, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x517e8c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x100001ce, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x517e8c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x100001d2, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x517e8c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x100001d6, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x517e8c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (unique, 0x100001da, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x517e8c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x100001de, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x517ea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 337 | `0x517ea8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 338 | `0x517ea8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 339 | `0x517ea8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 340 | `0x517ea8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 341 | `0x517ea8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 342 | `0x517ea8` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 343 | `0x517ea8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar11 | (unique, 0x3b200, 2) | ? | — | 2495 | 2511 | 16 |
| UVar11 | (unique, 0x78c00, 2) | ? | — | 2495 | 2506 | 11 |
| UVar11 | (unique, 0x1000026b, 2) | ? | — | 2511 | 2870 | 359 |
| UVar11 | (unique, 0x1000026d, 2) | ? | — | 2511 | 2871 | 360 |
| UVar11 | (register, 0x4050, 2) | ? | — | 409 | 2495 | 2086 |
| local_70 | (unique, 0x10000213, 4) | ? | — | 519 | 2853 | 2334 |
| local_70 | (register, 0x5000, 4) | ? | — | 2276 | 2539 | 263 |
| local_70 | (register, 0x5000, 4) | ? | — | 534 | 2276 | 1742 |
| local_70 | (register, 0x5000, 4) | ? | — | 706 | 2536 | 1830 |
| local_70 | (register, 0x5000, 4) | ? | — | 528 | 534 | 6 |
| local_70 | (register, 0x5000, 4) | ? | — | 695 | 706 | 11 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2539 | 2539 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2536 | 2536 | 0 |
| pfVar12 | (unique, 0x10000227, 8) | ? | — | 1360 | 2856 | 1496 |
| pfVar12 | (unique, 0x1000022f, 8) | ? | — | 1360 | 2857 | 1497 |
| pfVar12 | (register, 0x4050, 8) | ? | — | 164 | 1360 | 1196 |
| bVar9 | (unique, 0x24900, 1) | ? | — | 401 | 2504 | 2103 |
| bVar9 | (unique, 0x24900, 1) | ? | — | 2676 | 2677 | 1 |
| bVar9 | (unique, 0x3fe00, 1) | ? | — | 401 | 2678 | 2277 |
| bVar9 | (unique, 0x5a100, 1) | ? | — | 813 | 2504 | 1691 |
| bVar9 | (register, 0x4048, 1) | ? | — | 406 | 2504 | 2098 |
| bVar9 | (register, 0x4048, 1) | ? | — | 2677 | 2678 | 1 |
| bVar9 | (register, 0x4048, 1) | ? | — | 2677 | 2681 | 4 |
| bVar9 | (register, 0x4048, 1) | ? | — | 2677 | 2680 | 3 |
| pauVar10 | (register, 0x4048, 8) | ? | — | 1334 | 2847 | 1513 |
| pauVar10 | (register, 0x4048, 8) | ? | — | 1334 | 2844 | 1510 |
| pauVar10 | (register, 0x4048, 8) | ? | — | 875 | 1334 | 459 |
| Number | (register, 0x4008, 2) | ? | — | 54 | 2655 | 2601 |
| Number | (register, 0x4008, 2) | ? | — | 2653 | 2655 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 2654 | 2655 | 1 |
| pUVar8 | (register, 0x4040, 8) | ? | — | 413 | 437 | 24 |
| bVar6 | (register, 0x101, 1) | ? | — | 357 | 1117 | 760 |
| bVar6 | (register, 0x101, 1) | ? | — | 1117 | 2351 | 1234 |
| bVar6 | (register, 0x101, 1) | ? | — | 854 | 1117 | 263 |
| bVar6 | (register, 0x101, 1) | ? | — | 862 | 1117 | 255 |
| bVar7 | (unique, 0x1b800, 1) | ? | — | 349 | 1165 | 816 |
| bVar7 | (register, 0x103, 1) | ? | — | 356 | 1165 | 809 |
| bVar7 | (register, 0x103, 1) | ? | — | 856 | 1165 | 309 |
| bVar7 | (register, 0x103, 1) | ? | — | 864 | 1165 | 301 |
| bVar4 | (register, 0x100, 1) | ? | — | 2343 | 2675 | 332 |
| bVar4 | (register, 0x100, 1) | ? | — | 2362 | 2675 | 313 |
| bVar4 | (register, 0x4048, 1) | ? | — | 2675 | 2676 | 1 |
| bVar5 | (register, 0x100, 1) | ? | — | 356 | 1093 | 737 |
| bVar5 | (register, 0x100, 1) | ? | — | 1093 | 2348 | 1255 |
| bVar5 | (register, 0x100, 1) | ? | — | 853 | 1093 | 240 |
| bVar5 | (register, 0x100, 1) | ? | — | 861 | 1093 | 232 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 365 | 2506 | 2141 |
| IVar3 | (unique, 0x1000020f, 4) | ? | — | 2852 | 2903 | 51 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1037 | 2893 | 1856 |
| puVar1 | (unique, 0x10000217, 8) | ? | — | 1037 | 2854 | 1817 |
| puVar1 | (unique, 0x1000021f, 8) | ? | — | 1037 | 2855 | 1818 |
| this | (register, 0x4000, 8) | ? | — | 54 | 2904 | 2850 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 42 | 424 | 382 |
| fVar18 | (unique, 0x1000023f, 4) | ? | — | 2278 | 2859 | 581 |
| fVar18 | (unique, 0x10000243, 4) | ? | — | 2278 | 2860 | 582 |
| fVar18 | (register, 0x5060, 4) | ? | — | 173 | 2278 | 2105 |
| fVar18 | (register, 0x5060, 4) | ? | — | 669 | 2909 | 2240 |
| fVar18 | (register, 0x5080, 4) | ? | — | 491 | 2906 | 2415 |
| fVar18 | (register, 0x5120, 4) | ? | — | 199 | 2867 | 2668 |
| fVar18 | (register, 0x5120, 4) | ? | — | 496 | 2877 | 2381 |
| fVar18 | (register, 0x5160, 4) | ? | — | 679 | 2875 | 2196 |
| fVar19 | (register, 0x5040, 4) | ? | — | 429 | 2869 | 2440 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 217 | 834 | 617 |
| fVar16 | (register, 0x5040, 4) | ? | — | 314 | 2351 | 2037 |
| fVar16 | (register, 0x5060, 4) | ? | — | 834 | 862 | 28 |
| fVar16 | (register, 0x5080, 4) | ? | — | 205 | 2499 | 2294 |
| fVar17 | (unique, 0x1000024b, 4) | ? | — | 2393 | 2862 | 469 |
| fVar17 | (unique, 0x1000024f, 4) | ? | — | 2393 | 2863 | 470 |
| fVar17 | (unique, 0x1000025b, 4) | ? | — | 2445 | 2866 | 421 |
| fVar17 | (unique, 0x1000025f, 4) | ? | — | 2445 | 2867 | 422 |
| fVar17 | (register, 0x5100, 4) | ? | — | 173 | 2866 | 2693 |
| fVar17 | (register, 0x5140, 4) | ? | — | 470 | 2393 | 1923 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 664 | 2445 | 1781 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 164 | 818 | 654 |
| fVar14 | (unique, 0x10000253, 4) | ? | — | 2398 | 2864 | 466 |
| fVar14 | (unique, 0x10000257, 4) | ? | — | 2398 | 2865 | 467 |
| fVar14 | (unique, 0x10000263, 4) | ? | — | 2451 | 2868 | 417 |
| fVar14 | (unique, 0x10000267, 4) | ? | — | 2451 | 2869 | 418 |
| fVar14 | (register, 0x5020, 4) | ? | — | 414 | 2868 | 2454 |
| fVar14 | (register, 0x5160, 4) | ? | — | 491 | 2398 | 1907 |
| fVar14 | (register, 0x51e0, 4) | ? | — | 669 | 2451 | 1782 |
| fVar15 | (register, 0x5000, 4) | ? | — | 664 | 2908 | 2244 |
| fVar15 | (register, 0x5020, 4) | ? | — | 324 | 2351 | 2027 |
| fVar15 | (register, 0x5040, 4) | ? | — | 211 | 2362 | 2151 |
| fVar15 | (register, 0x5060, 4) | ? | — | 470 | 2905 | 2435 |
| fVar15 | (register, 0x5100, 4) | ? | — | 486 | 2874 | 2388 |
| fVar15 | (register, 0x5140, 4) | ? | — | 674 | 2872 | 2198 |
| pfVar13 | (unique, 0x23700, 8) | ? | — | 1385 | 2882 | 1497 |
| pfVar13 | (unique, 0x10000237, 8) | ? | — | 1385 | 2858 | 1473 |
| pfVar13 | (register, 0x4058, 8) | ? | — | 217 | 1385 | 1168 |
| in_s1 | (unique, 0x10000247, 4) | ? | — | 2336 | 2861 | 525 |
| in_s1 | (register, 0x5020, 4) | ? | — | 319 | 2336 | 2017 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2336 | 2497 | 161 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2497 | 2497 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar11 | (unique, 0x3b200, 2) | 0x517d4c | MULTIEQUAL@0x517d54 |
| UVar11 | (register, 0x4050, 2) | 0x517d54 | STORE@0x517d58 |
| local_70 | (register, 0x5000, 4) | 0x517dc4 | INDIRECT@0x517dec |
| pfVar12 | (register, 0x4050, 8) | 0x517c50 | LOAD@0x517c54 |
| bVar9 | (register, 0x4048, 1) | 0x517d54 | STORE@0x517d54 |
| bVar9 | (register, 0x4048, 1) | 0x517cf8 | INT_XOR@0x517d08 |
| pauVar10 | (register, 0x4048, 8) | 0x517c1c | PTRSUB@0x517c50, PTRSUB@0x517c58 |
| Number | (register, 0x4008, 2) | 0x517bd0 | CALL@0x517bd4 |
| bVar6 | (register, 0x101, 1) | 0x517cf0 | BOOL_OR@0x517cf0 |
| bVar7 | (register, 0x103, 1) | 0x517cf0 | INT_NOTEQUAL@0x517cf0 |
| bVar4 | (register, 0x4048, 1) | 0x517cf0 | INT_AND@0x517cf4 |
| bVar5 | (register, 0x100, 1) | 0x517cf0 | INT_NOTEQUAL@0x517cf0 |
| puVar1 | (unique, 0x3b500, 8) | 0x517c68 | CAST@0x517c70, PTRADD@0x517c70, PTRADD@0x517cb4 |
| fVar18 | (register, 0x5060, 4) | 0x517c50 | FLOAT_SUB@0x517c5c, FLOAT_ADD@0x517c6c |
| fVar17 | (register, 0x5140, 4) | 0x517d80 | FLOAT_ADD@0x517d8c, FLOAT_SUB@0x517dc8 |
| fVar17 | (register, 0x51c0, 4) | 0x517dfc | FLOAT_ADD@0x517e08, FLOAT_SUB@0x517e2c |
| fVar14 | (register, 0x5160, 4) | 0x517d8c | FLOAT_ADD@0x517d9c, FLOAT_SUB@0x517dcc |
| fVar14 | (register, 0x51e0, 4) | 0x517e04 | FLOAT_ADD@0x517e0c, FLOAT_SUB@0x517e38 |
| pfVar13 | (register, 0x4058, 8) | 0x517c50 | LOAD@0x517c74 |
| in_s1 | (register, 0x5020, 4) | 0x517c50 | FLOAT_SUB@0x517cb8, FLOAT_ADD@0x517cbc |

### SSA Def-Use Graph

Nodes: 94 | Edges: 264

## Decompiler AST

Nodes: 735 | Edges: 734

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x517b94 | — |
| block_1 | BlockNode | B1 | 0x517bcc | — |
| block_2 | BlockNode | B2 | 0x517bc4 | — |
| block_3 | BlockNode | B3 | 0x517bd0 | — |
| block_4 | BlockNode | B4 | 0x517be8 | — |
| block_5 | BlockNode | B5 | 0x517c18 | — |
| block_6 | BlockNode | B6 | 0x517c08 | — |
| block_7 | BlockNode | B7 | 0x517c1c | — |
| block_8 | BlockNode | B8 | 0x517c48 | — |
| block_9 | BlockNode | B9 | 0x517c30 | — |
| block_10 | BlockNode | B10 | 0x517c50 | — |
| block_11 | BlockNode | B11 | 0x517c68 | — |
| block_12 | BlockNode | B12 | 0x517c68 | — |
| block_13 | BlockNode | B13 | 0x517cd0 | — |
| block_14 | BlockNode | B14 | 0x517cdc | — |
| block_15 | BlockNode | B15 | 0x517cec | — |
| block_16 | BlockNode | B16 | 0x517c94 | — |
| block_17 | BlockNode | B17 | 0x517cd4 | — |
| block_18 | BlockNode | B18 | 0x517c98 | — |
| block_19 | BlockNode | B19 | 0x517ca8 | — |
| block_20 | BlockNode | B20 | 0x517cb4 | — |
| block_21 | BlockNode | B21 | 0x517cf0 | — |
| block_22 | BlockNode | B22 | 0x517cf8 | — |
| block_23 | BlockNode | B23 | 0x517d28 | — |
| block_24 | BlockNode | B24 | 0x517d10 | — |
| block_25 | BlockNode | B25 | 0x517d34 | — |
| block_26 | BlockNode | B26 | 0x517d40 | — |
| block_27 | BlockNode | B27 | 0x517d4c | — |
| block_28 | BlockNode | B28 | 0x517d4c | — |
| block_29 | BlockNode | B29 | 0x517d18 | — |
| block_30 | BlockNode | B30 | 0x517d54 | — |
| block_31 | BlockNode | B31 | 0x517d2c | — |
| block_32 | BlockNode | B32 | 0x517d60 | — |
| block_33 | BlockNode | B33 | 0x517d78 | — |
| block_34 | BlockNode | B34 | 0x517d7c | — |
| block_35 | BlockNode | B35 | 0x517d80 | — |
| block_36 | BlockNode | B36 | 0x517d88 | — |
| block_37 | BlockNode | B37 | 0x517d8c | — |
| block_38 | BlockNode | B38 | 0x517db0 | — |
| block_39 | BlockNode | B39 | 0x517dc4 | — |
| block_40 | BlockNode | B40 | 0x517df4 | — |
| block_41 | BlockNode | B41 | 0x517df8 | — |
| block_42 | BlockNode | B42 | 0x517dfc | — |
| block_43 | BlockNode | B43 | 0x517e00 | — |
| block_44 | BlockNode | B44 | 0x517e04 | — |
| block_45 | BlockNode | B45 | 0x517e8c | — |
| stmt_0 | StmtNode | assignment | 0x517b94 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x517b94 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x517bb8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4e6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x517bc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x517bcc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x517bc4 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 2) (const, 0x8, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x517bc8 | 5 |
| expr_11 | ExprNode | None (ram, 0x517bd0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x517bcc | 6 |
| expr_13 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x517bd0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | call | 0x517bd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x517bd4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x517bd4 | 10 |
| expr_21 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x517bd4 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x517bd4 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x517bd4 | 13 |
| expr_27 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x517bd4 | 14 |
| expr_29 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x517bd4 | 15 |
| expr_31 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x517bd4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x517bd4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000020f, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x517bd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000213, 4) (unique, 0x1000028f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x517bd4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000028f, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x517be4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x517be4 | 21 |
| expr_43 | ExprNode | None (ram, 0x517c18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x517bf0 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000293, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x517bf0 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x517bf0 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x517bf0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000293, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_52 | StmtNode | load | 0x517bf8 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x517bf8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x517bfc | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x517bfc | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x517c00 | 30 |
| expr_61 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x517c00 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x517c00 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x517c04 | 33 |
| expr_67 | ExprNode | None (ram, 0x517c18, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x517c08 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x517c08 | 35 |
| expr_71 | ExprNode | (unique, 0x10000155, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x517c10 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | branch | 0x517c14 | 37 |
| expr_75 | ExprNode | None (ram, 0x517c1c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x517c18 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x517c1c | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x517c24 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4e6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x517c28 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x517c28 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012d, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x517c2c | 43 |
| expr_87 | ExprNode | None (ram, 0x517c48, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x517c38 | 44 |
| expr_89 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x517c38 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x517c44 | 46 |
| expr_93 | ExprNode | None (ram, 0x517c50, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x517c44 | 47 |
| expr_95 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x517c44 | 48 |
| expr_97 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x517c44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000243, 4) (unique, 0x100002bb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x517c44 | 50 |
| expr_101 | ExprNode | (unique, 0x10000247, 4) (unique, 0x100002bf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x517c44 | 51 |
| expr_103 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x517c44 | 52 |
| expr_105 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x517c44 | 53 |
| expr_107 | ExprNode | (unique, 0x100002bb, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x517c44 | 54 |
| expr_109 | ExprNode | (unique, 0x100002bf, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x517c48 | 55 |
| expr_111 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x517c48 | 56 |
| expr_113 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | assignment | 0x517c48 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000297, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x517c4c | 58 |
| expr_117 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x517c4c | 59 |
| expr_119 | ExprNode | (unique, 0x1000023f, 4) (unique, 0x100002a7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x517c4c | 60 |
| expr_121 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x517c4c | 61 |
| expr_123 | ExprNode | (unique, 0x100002a7, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_124 | StmtNode | load | 0x517c50 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x517c50 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x517c50 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (unique, 0x10000237, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x517c50 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (unique, 0x10000243, 4), (unique, 0x1000023f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x517c50 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (unique, 0x10000247, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x517c50 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x517c50 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x517c50 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c3, 8) (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | load | 0x517c54 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x517c58 | 71 |
| expr_143 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x517c58 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fe, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x517c5c | 73 |
| expr_147 | ExprNode | (register, 0x5100, 4) (unique, 0x100002cb, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x517c5c | 74 |
| expr_149 | ExprNode | (unique, 0x100002cb, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x517c60 | 75 |
| expr_151 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x517c60 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x517c64 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x517c68 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x517c68 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000217, 8), (unique, 0x1000021f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x517c68 | 80 |
| expr_161 | ExprNode | (unique, 0x10000217, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x517c68 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x517c6c | 82 |
| expr_165 | ExprNode | (register, 0x5120, 4) (unique, 0x100002d7, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x517c6c | 83 |
| expr_167 | ExprNode | (unique, 0x100002d7, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_168 | StmtNode | load | 0x517c70 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_170 | StmtNode | load | 0x517c70 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x517c70 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x517c70 | 87 |
| expr_175 | ExprNode | (unique, 0x100002db, 8) (unique, 0x3b500, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x517c70 | 88 |
| expr_177 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | load | 0x517c74 | 89 |
| expr_179 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x517c78 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x517c84 | 91 |
| expr_183 | ExprNode | (unique, 0x5a00, 1) (register, 0x5120, 4), (register, 0x5080, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x517c88 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4e6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x517c8c | 93 |
| expr_187 | ExprNode | (unique, 0x100000de, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x517c90 | 94 |
| expr_189 | ExprNode | None (ram, 0x517cd0, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x517c94 | 95 |
| expr_191 | ExprNode | None (ram, 0x517cd4, 1), (unique, 0x100000de, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x517c98 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (unique, 0x100002f3, 4), (register, 0x51a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x517c98 | 97 |
| expr_195 | ExprNode | (unique, 0x100002f3, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x517c9c | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x517ca0 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x517ca4 | 100 |
| expr_201 | ExprNode | None (ram, 0x517cf8, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x517ca8 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (unique, 0x100002f7, 4), (register, 0x51a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x517ca8 | 102 |
| expr_205 | ExprNode | (unique, 0x100002f7, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x517cb0 | 103 |
| expr_207 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x517cb0 | 104 |
| expr_209 | ExprNode | None (ram, 0x517cf8, 1), (unique, 0x2800, 1) | — | — |
| stmt_210 | StmtNode | load | 0x517cb4 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x517cb4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x517cb4 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fb, 8) (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x517cb8 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (unique, 0x10000303, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x517cb8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000303, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x517cbc | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x10000307, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x517cbc | 111 |
| expr_223 | ExprNode | (unique, 0x10000307, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x517cc0 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x517cc8 | 113 |
| expr_227 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x517cc8 | 114 |
| expr_229 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x517cc8 | 115 |
| expr_231 | ExprNode | (unique, 0x1b800, 1) (unique, 0x1b500, 1), (unique, 0x1b600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x517cc8 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x517cc8 | 117 |
| expr_235 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x517ccc | 118 |
| expr_237 | ExprNode | None (ram, 0x517cf0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x517cd0 | 119 |
| expr_239 | ExprNode | None (ram, 0x517cdc, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x517cd0 | 120 |
| expr_241 | ExprNode | (unique, 0x100000e6, 1) (register, 0x5120, 4), (register, 0x5080, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x517cd0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000010e, 1) (register, 0x100, 1), (unique, 0x100000e6, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x517cd4 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x517cd8 | 123 |
| expr_247 | ExprNode | None (ram, 0x517cf8, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x517cdc | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (unique, 0x100002eb, 4), (register, 0x51a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x517cdc | 125 |
| expr_251 | ExprNode | (unique, 0x100002eb, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x517ce0 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (unique, 0x100002ef, 4), (register, 0x51a0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x517ce0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ef, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x517ce4 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x517cec | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x517cec | 130 |
| expr_261 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x517cec | 131 |
| expr_263 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x517cec | 132 |
| expr_265 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x517cec | 133 |
| expr_267 | ExprNode | (unique, 0x1b600, 1) (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x517cec | 134 |
| expr_269 | ExprNode | None (ram, 0x517cf0, 1), (unique, 0x10000114, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x517cec | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x517cec | 136 |
| expr_273 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x517cec | 137 |
| expr_275 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x517cec | 138 |
| expr_277 | ExprNode | (unique, 0x10000114, 1) (unique, 0x10000115, 1), (unique, 0x10000116, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x517cec | 139 |
| expr_279 | ExprNode | (unique, 0x10000115, 1) (unique, 0x1b500, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x517cec | 140 |
| expr_281 | ExprNode | (unique, 0x10000116, 1) (unique, 0x1b600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x517cf0 | 141 |
| expr_283 | ExprNode | (unique, 0x5b00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x517cf0 | 142 |
| expr_285 | ExprNode | (unique, 0x5d00, 1) (register, 0x101, 1), (unique, 0x5b00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x517cf0 | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x517cf0 | 144 |
| expr_289 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x517cf0 | 145 |
| expr_291 | ExprNode | (register, 0x103, 1) (unique, 0x1b800, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x517cf0 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 1) (register, 0x100, 1), (register, 0x100, 1), (register, ... | — | — |
| stmt_294 | StmtNode | assignment | 0x517cf4 | 147 |
| expr_295 | ExprNode | (unique, 0x24900, 1) (unique, 0x5d00, 1), (register, 0x4048, 1) | — | — |
| stmt_296 | StmtNode | load | 0x517cf8 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x517cf8 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_300 | StmtNode | assignment | 0x517cf8 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_302 | StmtNode | load | 0x517cfc | 151 |
| expr_303 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x517cfc | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x517d00 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x517d08 | 154 |
| expr_309 | ExprNode | (unique, 0x3fe00, 1) (register, 0x4048, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x517d0c | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x517d0c | 156 |
| expr_313 | ExprNode | None (ram, 0x517d28, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x517d10 | 157 |
| expr_315 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x517d14 | 158 |
| expr_317 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_318 | StmtNode | branch | 0x517d14 | 159 |
| expr_319 | ExprNode | None (ram, 0x517d34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_320 | StmtNode | load | 0x517d18 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x517d18 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x517d1c | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x517d20 | 163 |
| expr_327 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x517d24 | 164 |
| expr_329 | ExprNode | None (ram, 0x517d54, 1) | — | — |
| stmt_330 | StmtNode | store | 0x517d28 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x517d28 | 166 |
| expr_333 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x331, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x517d28 | 167 |
| expr_335 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x331, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x517d28 | 168 |
| expr_337 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x331, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x517d28 | 169 |
| expr_339 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x331, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x517d28 | 170 |
| expr_341 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x331, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x517d28 | 171 |
| expr_343 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x331, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x517d28 | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x331, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x517d28 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x517d2c | 174 |
| expr_349 | ExprNode | (unique, 0x100001c5, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x517d2c | 175 |
| expr_351 | ExprNode | None (ram, 0x517d60, 1), (unique, 0x100001c5, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x517d2c | 176 |
| expr_353 | ExprNode | (unique, 0x100001c6, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001a... | — | — |
| stmt_354 | StmtNode | assignment | 0x517d2c | 177 |
| expr_355 | ExprNode | (unique, 0x100001ca, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b... | — | — |
| stmt_356 | StmtNode | assignment | 0x517d2c | 178 |
| expr_357 | ExprNode | (unique, 0x100001ce, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b... | — | — |
| stmt_358 | StmtNode | assignment | 0x517d2c | 179 |
| expr_359 | ExprNode | (unique, 0x100001d2, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b... | — | — |
| stmt_360 | StmtNode | assignment | 0x517d2c | 180 |
| expr_361 | ExprNode | (unique, 0x100001d6, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001b... | — | — |
| stmt_362 | StmtNode | assignment | 0x517d2c | 181 |
| expr_363 | ExprNode | (unique, 0x100001da, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c... | — | — |
| stmt_364 | StmtNode | assignment | 0x517d2c | 182 |
| expr_365 | ExprNode | (unique, 0x100001de, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd... | — | — |
| stmt_366 | StmtNode | assignment | 0x517d34 | 183 |
| expr_367 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x15, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x517d3c | 184 |
| expr_369 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x517d3c | 185 |
| expr_371 | ExprNode | None (ram, 0x517d5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_372 | StmtNode | load | 0x517d40 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x517d40 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x517d44 | 188 |
| expr_377 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x517d48 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x15, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x517d4c | 190 |
| expr_381 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x517d4c | 191 |
| expr_383 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x517d4c | 192 |
| expr_385 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000026b, 2), (unique, 0x1000026d, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x517d4c | 193 |
| expr_387 | ExprNode | (unique, 0x1000026b, 2) (unique, 0x3b200, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x517d4c | 194 |
| expr_389 | ExprNode | (unique, 0x1000026d, 2) (unique, 0x78c00, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x517d50 | 195 |
| expr_391 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_392 | StmtNode | store | 0x517d54 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x517d54 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 2) (unique, 0x78c00, 2), (unique, 0x3b200, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x517d54 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 1) (unique, 0x24900, 1), (unique, 0x5a100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x517d54 | 199 |
| expr_399 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x196, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x517d54 | 200 |
| expr_401 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x196, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x517d54 | 201 |
| expr_403 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x196, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x517d54 | 202 |
| expr_405 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x196, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x517d54 | 203 |
| expr_407 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x196, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x517d54 | 204 |
| expr_409 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x196, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x517d54 | 205 |
| expr_411 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x196, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x517d54 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_414 | StmtNode | store | 0x517d58 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x517d58 | 208 |
| expr_417 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x199, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x517d58 | 209 |
| expr_419 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x199, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x517d58 | 210 |
| expr_421 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x199, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x517d58 | 211 |
| expr_423 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x199, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x517d58 | 212 |
| expr_425 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x199, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x517d58 | 213 |
| expr_427 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x199, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x517d58 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x199, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x517d58 | 215 |
| expr_431 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_432 | StmtNode | load | 0x517d60 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x517d60 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x517d64 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (unique, 0x1000030b, 4), (register, 0x51a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x517d64 | 219 |
| expr_439 | ExprNode | (unique, 0x1000030b, 4) (unique, 0x1000020f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x517d68 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4e6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x517d6c | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (unique, 0x1000030f, 4), (register, 0x51a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x517d6c | 222 |
| expr_445 | ExprNode | (unique, 0x1000030f, 4) (unique, 0x1000020f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x517d70 | 223 |
| expr_447 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x10000313, 8), (const, ... | — | — |
| stmt_448 | StmtNode | assignment | 0x517d70 | 224 |
| expr_449 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x517d74 | 225 |
| expr_451 | ExprNode | None (ram, 0x517df4, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | call | 0x517d78 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x517b94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x517b94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x517bb8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4e6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4e6, 4) | inferred |
| 3 | 0x517bc0 | if ((register, 0x108, 1)) goto (ram, 0x517bcc, 1) |  | (ram, 0x517bcc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x517bc4 | (register, 0x4008, 2) = copy((const, 0x8, 2)) | (register, 0x4008, 2) | (const, 0x8, 2) | inferred |
| 5 | 0x517bc8 | branch((ram, 0x517bd0, 1)) |  | (ram, 0x517bd0, 1) | inferred |
| 6 | 0x517bcc | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 7 | 0x517bd0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 8 | 0x517bd4 | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 9 | 0x517bd4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x36, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x36, 4) | inferred |
| 10 | 0x517bd4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x36, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x36, 4) | inferred |
| 11 | 0x517bd4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x36, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x36, 4) | inferred |
| 12 | 0x517bd4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x36, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x36, 4) | inferred |
| 13 | 0x517bd4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x36, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x36, 4) | inferred |
| 14 | 0x517bd4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x36, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x36, 4) | inferred |
| 15 | 0x517bd4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x36, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x36, 4) | inferred |
| 16 | 0x517bd4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x36, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x36, 4) | inferred |
| 17 | 0x517bd4 | (unique, 0x1000020f, 4) = copy((ram, 0xb001b4, 4)) | (unique, 0x1000020f, 4) | (ram, 0xb001b4, 4) | inferred |
| 18 | 0x517bd4 | (unique, 0x10000213, 4) = copy((unique, 0x1000028f, 4)) | (unique, 0x10000213, 4) | (unique, 0x1000028f, 4) | inferred |
| 19 | 0x517bd4 | (unique, 0x1000028f, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000028f, 4) | (ram, 0xb001b8, 4) | inferred |
| 20 | 0x517be4 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 21 | 0x517be4 | if ((unique, 0x30c00, 1)) goto (ram, 0x517c18, 1) |  | (ram, 0x517c18, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x517bf0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000293, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000293, 4), (const, 0x8, 4) | inferred |
| 23 | 0x517bf0 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 24 | 0x517bf0 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 25 | 0x517bf0 | (unique, 0x10000293, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000293, 4) | (ram, 0xb001ac, 4) | inferred |
| 26 | 0x517bf8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x517bf8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x517bfc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 29 | 0x517bfc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x517c00 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 31 | 0x517c00 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 32 | 0x517c00 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 33 | 0x517c04 | if ((register, 0x108, 1)) goto (ram, 0x517c18, 1) |  | (ram, 0x517c18, 1), (register, 0x108, 1) | inferred |
| 34 | 0x517c08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 35 | 0x517c08 | (unique, 0x10000155, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x517c10 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8) | inferred |
| 37 | 0x517c14 | branch((ram, 0x517c1c, 1)) |  | (ram, 0x517c1c, 1) | inferred |
| 38 | 0x517c18 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x517c1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 40 | 0x517c24 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4e6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4e6, 4) | inferred |
| 41 | 0x517c28 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 42 | 0x517c28 | (unique, 0x23700, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012d, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 43 | 0x517c2c | if ((register, 0x108, 1)) goto (ram, 0x517c48, 1) |  | (ram, 0x517c48, 1), (register, 0x108, 1) | inferred |
| 44 | 0x517c38 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 45 | 0x517c38 | (unique, 0x23700, 8) = ptradd((unique, 0x10000135, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 46 | 0x517c44 | branch((ram, 0x517c50, 1)) |  | (ram, 0x517c50, 1) | inferred |
| 47 | 0x517c44 | (unique, 0x10000227, 8) = copy((unique, 0x100002ab, 8)) | (unique, 0x10000227, 8) | (unique, 0x100002ab, 8) | inferred |
| 48 | 0x517c44 | (unique, 0x10000237, 8) = copy((unique, 0x100002b3, 8)) | (unique, 0x10000237, 8) | (unique, 0x100002b3, 8) | inferred |
| 49 | 0x517c44 | (unique, 0x10000243, 4) = copy((unique, 0x100002bb, 4)) | (unique, 0x10000243, 4) | (unique, 0x100002bb, 4) | inferred |
| 50 | 0x517c44 | (unique, 0x10000247, 4) = copy((unique, 0x100002bf, 4)) | (unique, 0x10000247, 4) | (unique, 0x100002bf, 4) | inferred |
| 51 | 0x517c44 | (unique, 0x100002ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ab, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x517c44 | (unique, 0x100002b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b3, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x517c44 | (unique, 0x100002bb, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100002bb, 4) | (ram, 0xb001bc, 4) | inferred |
| 54 | 0x517c44 | (unique, 0x100002bf, 4) = cast((ram, 0xb001c4, 4)) | (unique, 0x100002bf, 4) | (ram, 0xb001c4, 4) | inferred |
| 55 | 0x517c48 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 56 | 0x517c48 | (unique, 0x10000297, 8) = ptradd((unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 57 | 0x517c48 | (unique, 0x23700, 8) = cast((unique, 0x10000297, 8)) | (unique, 0x23700, 8) | (unique, 0x10000297, 8) | inferred |
| 58 | 0x517c4c | (unique, 0x1000022f, 8) = copy((unique, 0x1000029f, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000029f, 8) | inferred |
| 59 | 0x517c4c | (unique, 0x1000023f, 4) = copy((unique, 0x100002a7, 4)) | (unique, 0x1000023f, 4) | (unique, 0x100002a7, 4) | inferred |
| 60 | 0x517c4c | (unique, 0x1000029f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029f, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x517c4c | (unique, 0x100002a7, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100002a7, 4) | (ram, 0xb001b8, 4) | inferred |
| 62 | 0x517c50 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 63 | 0x517c50 | (register, 0x4050, 8) = phi((unique, 0x10000227, 8), (unique, 0x1000022f, 8)) | (register, 0x4050, 8) | (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | inferred |
| 64 | 0x517c50 | (register, 0x4058, 8) = phi((unique, 0x10000237, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000237, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x517c50 | (register, 0x5060, 4) = phi((unique, 0x10000243, 4), (unique, 0x1000023f, 4)) | (register, 0x5060, 4) | (unique, 0x10000243, 4), (unique, 0x1000023f, 4) | inferred |
| 66 | 0x517c50 | (register, 0x5020, 4) = phi((unique, 0x10000247, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000247, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x517c50 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x517c50 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 69 | 0x517c50 | (unique, 0x100002c3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002c3, 8) | (unique, 0xc200, 8) | inferred |
| 70 | 0x517c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 71 | 0x517c58 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x517c58 | (unique, 0x23700, 8) = ptradd((unique, 0x100001fe, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 73 | 0x517c5c | (register, 0x5100, 4) = float_sub((unique, 0x100002cb, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (unique, 0x100002cb, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x517c5c | (unique, 0x100002cb, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100002cb, 4) | (ram, 0xb001b0, 4) | inferred |
| 75 | 0x517c60 | (unique, 0x100002cf, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x100002cf, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 76 | 0x517c60 | (unique, 0x23700, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cf, 8) | inferred |
| 77 | 0x517c64 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 78 | 0x517c68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x517c68 | (unique, 0x3b500, 8) = phi((unique, 0x10000217, 8), (unique, 0x1000021f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000217, 8), (unique, 0x1000021f, 8) | inferred |
| 80 | 0x517c68 | (unique, 0x10000217, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000217, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x517c68 | (unique, 0x1000021f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x517c6c | (register, 0x5120, 4) = float_add((unique, 0x100002d7, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (unique, 0x100002d7, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x517c6c | (unique, 0x100002d7, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100002d7, 4) | (ram, 0xb001b0, 4) | inferred |
| 84 | 0x517c70 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 85 | 0x517c70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 86 | 0x517c70 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 87 | 0x517c70 | (unique, 0x100002db, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100002db, 8) | (unique, 0x3b500, 8) | inferred |
| 88 | 0x517c70 | (unique, 0x100002e3, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1a2300, 8) | inferred |
| 89 | 0x517c74 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 90 | 0x517c78 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 91 | 0x517c84 | (unique, 0x5a00, 1) = float_less((register, 0x5120, 4), (register, 0x5080, 4)) | (unique, 0x5a00, 1) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 92 | 0x517c88 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4e6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4e6, 4) | inferred |
| 93 | 0x517c8c | (unique, 0x100000de, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x100000de, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 94 | 0x517c90 | if ((register, 0x108, 1)) goto (ram, 0x517cd0, 1) |  | (ram, 0x517cd0, 1), (register, 0x108, 1) | inferred |
| 95 | 0x517c94 | if ((unique, 0x100000de, 1)) goto (ram, 0x517cd4, 1) |  | (ram, 0x517cd4, 1), (unique, 0x100000de, 1) | inferred |
| 96 | 0x517c98 | (register, 0x5060, 4) = float_sub((unique, 0x100002f3, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (unique, 0x100002f3, 4), (register, 0x51a0, 4) | inferred |
| 97 | 0x517c98 | (unique, 0x100002f3, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100002f3, 4) | (ram, 0xb001b4, 4) | inferred |
| 98 | 0x517c9c | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x517ca0 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x517ca4 | if ((register, 0x100, 1)) goto (ram, 0x517cf8, 1) |  | (ram, 0x517cf8, 1), (register, 0x100, 1) | inferred |
| 101 | 0x517ca8 | (register, 0x5060, 4) = float_add((unique, 0x100002f7, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (unique, 0x100002f7, 4), (register, 0x51a0, 4) | inferred |
| 102 | 0x517ca8 | (unique, 0x100002f7, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100002f7, 4) | (ram, 0xb001b4, 4) | inferred |
| 103 | 0x517cb0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x517cb0 | if ((unique, 0x2800, 1)) goto (ram, 0x517cf8, 1) |  | (ram, 0x517cf8, 1), (unique, 0x2800, 1) | inferred |
| 105 | 0x517cb4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 106 | 0x517cb4 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 107 | 0x517cb4 | (unique, 0x100002fb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002fb, 8) | (unique, 0xc000, 8) | inferred |
| 108 | 0x517cb8 | (register, 0x5060, 4) = float_sub((unique, 0x10000303, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (unique, 0x10000303, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x517cb8 | (unique, 0x10000303, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000303, 4) | (ram, 0xb001b8, 4) | inferred |
| 110 | 0x517cbc | (register, 0x5020, 4) = float_add((unique, 0x10000307, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000307, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x517cbc | (unique, 0x10000307, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000307, 4) | (ram, 0xb001b8, 4) | inferred |
| 112 | 0x517cc0 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x517cc8 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 114 | 0x517cc8 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 115 | 0x517cc8 | (unique, 0x1b800, 1) = bool_or((unique, 0x1b500, 1), (unique, 0x1b600, 1)) | (unique, 0x1b800, 1) | (unique, 0x1b500, 1), (unique, 0x1b600, 1) | inferred |
| 116 | 0x517cc8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x517cc8 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x517ccc | branch((ram, 0x517cf0, 1)) |  | (ram, 0x517cf0, 1) | inferred |
| 119 | 0x517cd0 | if ((unique, 0x1000010e, 1)) goto (ram, 0x517cdc, 1) |  | (ram, 0x517cdc, 1), (unique, 0x1000010e, 1) | inferred |
| 120 | 0x517cd0 | (unique, 0x100000e6, 1) = float_less((register, 0x5120, 4), (register, 0x5080, 4)) | (unique, 0x100000e6, 1) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 121 | 0x517cd0 | (unique, 0x1000010e, 1) = bool_or((register, 0x100, 1), (unique, 0x100000e6, 1)) | (unique, 0x1000010e, 1) | (register, 0x100, 1), (unique, 0x100000e6, 1) | inferred |
| 122 | 0x517cd4 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x517cd8 | branch((ram, 0x517cf8, 1)) |  | (ram, 0x517cf8, 1) | inferred |
| 124 | 0x517cdc | (register, 0x5020, 4) = float_sub((unique, 0x100002eb, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (unique, 0x100002eb, 4), (register, 0x51a0, 4) | inferred |
| 125 | 0x517cdc | (unique, 0x100002eb, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100002eb, 4) | (ram, 0xb001b4, 4) | inferred |
| 126 | 0x517ce0 | (register, 0x5060, 4) = float_add((unique, 0x100002ef, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (unique, 0x100002ef, 4), (register, 0x51a0, 4) | inferred |
| 127 | 0x517ce0 | (unique, 0x100002ef, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100002ef, 4) | (ram, 0xb001b4, 4) | inferred |
| 128 | 0x517ce4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x517cec | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x517cec | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x517cec | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x517cec | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 133 | 0x517cec | (unique, 0x1b600, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b600, 1) | (register, 0x5060, 4) | inferred |
| 134 | 0x517cec | if ((unique, 0x10000114, 1)) goto (ram, 0x517cf0, 1) |  | (ram, 0x517cf0, 1), (unique, 0x10000114, 1) | inferred |
| 135 | 0x517cec | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x517cec | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x517cec | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x517cec | (unique, 0x10000114, 1) = bool_and((unique, 0x10000115, 1), (unique, 0x10000116, 1)) | (unique, 0x10000114, 1) | (unique, 0x10000115, 1), (unique, 0x10000116, 1) | inferred |
| 139 | 0x517cec | (unique, 0x10000115, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000115, 1) | (unique, 0x1b500, 1) | inferred |
| 140 | 0x517cec | (unique, 0x10000116, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000116, 1) | (unique, 0x1b600, 1) | inferred |
| 141 | 0x517cf0 | (unique, 0x5b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 142 | 0x517cf0 | (unique, 0x5d00, 1) = bool_or((register, 0x101, 1), (unique, 0x5b00, 1)) | (unique, 0x5d00, 1) | (register, 0x101, 1), (unique, 0x5b00, 1) | inferred |
| 143 | 0x517cf0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 144 | 0x517cf0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 145 | 0x517cf0 | (register, 0x103, 1) = phi((unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 146 | 0x517cf0 | (register, 0x4048, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x4048, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 147 | 0x517cf4 | (unique, 0x24900, 1) = int_and((unique, 0x5d00, 1), (register, 0x4048, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (register, 0x4048, 1) | inferred |
| 148 | 0x517cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x517cf8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x24900, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x24900, 1),... | inferred |
| 150 | 0x517cf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 151 | 0x517cfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x517cfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 153 | 0x517d00 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x517d08 | (unique, 0x3fe00, 1) = int_xor((register, 0x4048, 1), (register, 0x108, 1)) | (unique, 0x3fe00, 1) | (register, 0x4048, 1), (register, 0x108, 1) | inferred |
| 155 | 0x517d0c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 156 | 0x517d0c | if ((unique, 0x31500, 1)) goto (ram, 0x517d28, 1) |  | (ram, 0x517d28, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x517d10 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 158 | 0x517d14 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 159 | 0x517d14 | if ((unique, 0x1d00, 1)) goto (ram, 0x517d34, 1) |  | (ram, 0x517d34, 1), (unique, 0x1d00, 1) | inferred |
| 160 | 0x517d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x517d18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 162 | 0x517d1c | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 163 | 0x517d20 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 164 | 0x517d24 | branch((ram, 0x517d54, 1)) |  | (ram, 0x517d54, 1) | inferred |
| 165 | 0x517d28 | *((unique, 0xbc00, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | exact |
| 166 | 0x517d28 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x331, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x331, 4) | inferred |
| 167 | 0x517d28 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x331, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x331, 4) | inferred |
| 168 | 0x517d28 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x331, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x331, 4) | inferred |
| 169 | 0x517d28 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x331, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x331, 4) | inferred |
| 170 | 0x517d28 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x331, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x331, 4) | inferred |
| 171 | 0x517d28 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x331, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x331, 4) | inferred |
| 172 | 0x517d28 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x331, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x331, 4) | inferred |
| 173 | 0x517d28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 174 | 0x517d2c | (unique, 0x100001c5, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100001c5, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x517d2c | if ((unique, 0x100001c5, 1)) goto (ram, 0x517d60, 1) |  | (ram, 0x517d60, 1), (unique, 0x100001c5, 1) | inferred |
| 176 | 0x517d2c | (unique, 0x100001c6, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x100001c6, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 177 | 0x517d2c | (unique, 0x100001ca, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x100001ca, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 178 | 0x517d2c | (unique, 0x100001ce, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x100001ce, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 179 | 0x517d2c | (unique, 0x100001d2, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x100001d2, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 180 | 0x517d2c | (unique, 0x100001d6, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x100001d6, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 181 | 0x517d2c | (unique, 0x100001da, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (unique, 0x100001da, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 182 | 0x517d2c | (unique, 0x100001de, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x100001de, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 183 | 0x517d34 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x15, 4) | exact |
| 184 | 0x517d3c | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 185 | 0x517d3c | if ((unique, 0x1d00, 1)) goto (ram, 0x517d5c, 1) |  | (ram, 0x517d5c, 1), (unique, 0x1d00, 1) | inferred |
| 186 | 0x517d40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x517d40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 188 | 0x517d44 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 189 | 0x517d48 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x15, 4) | inferred |
| 190 | 0x517d4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 191 | 0x517d4c | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 192 | 0x517d4c | (unique, 0x3b200, 2) = phi((unique, 0x1000026b, 2), (unique, 0x1000026d, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000026b, 2), (unique, 0x1000026d, 2) | inferred |
| 193 | 0x517d4c | (unique, 0x1000026b, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000026b, 2) | (unique, 0x3b200, 2) | inferred |
| 194 | 0x517d4c | (unique, 0x1000026d, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x1000026d, 2) | (unique, 0x78c00, 2) | inferred |
| 195 | 0x517d50 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 196 | 0x517d54 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 197 | 0x517d54 | (register, 0x4050, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4050, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 198 | 0x517d54 | (register, 0x4048, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 199 | 0x517d54 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x196, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x196, 4) | inferred |
| 200 | 0x517d54 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x196, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x196, 4) | inferred |
| 201 | 0x517d54 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x196, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x196, 4) | inferred |
| 202 | 0x517d54 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x196, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x196, 4) | inferred |
| 203 | 0x517d54 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x196, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x196, 4) | inferred |
| 204 | 0x517d54 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x196, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x196, 4) | inferred |
| 205 | 0x517d54 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x196, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x196, 4) | inferred |
| 206 | 0x517d54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 207 | 0x517d58 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 208 | 0x517d58 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x199, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x199, 4) | inferred |
| 209 | 0x517d58 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x199, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x199, 4) | inferred |
| 210 | 0x517d58 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x199, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x199, 4) | inferred |
| 211 | 0x517d58 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x199, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x199, 4) | inferred |
| 212 | 0x517d58 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x199, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x199, 4) | inferred |
| 213 | 0x517d58 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x199, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x199, 4) | inferred |
| 214 | 0x517d58 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x199, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x199, 4) | inferred |
| 215 | 0x517d58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 216 | 0x517d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x517d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 218 | 0x517d64 | (register, 0x5020, 4) = float_sub((unique, 0x1000030b, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (unique, 0x1000030b, 4), (register, 0x51a0, 4) | inferred |
| 219 | 0x517d64 | (unique, 0x1000030b, 4) = cast((unique, 0x1000020f, 4)) | (unique, 0x1000030b, 4) | (unique, 0x1000020f, 4) | inferred |
| 220 | 0x517d68 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4e6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4e6, 4) | inferred |
| 221 | 0x517d6c | (register, 0x5040, 4) = float_add((unique, 0x1000030f, 4), (register, 0x51a0, 4)) | (register, 0x5040, 4) | (unique, 0x1000030f, 4), (register, 0x51a0, 4) | inferred |
| 222 | 0x517d6c | (unique, 0x1000030f, 4) = cast((unique, 0x1000020f, 4)) | (unique, 0x1000030f, 4) | (unique, 0x1000020f, 4) | inferred |
| 223 | 0x517d70 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8) | inferred |
| 224 | 0x517d70 | (unique, 0x10000313, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x517d74 | if ((register, 0x108, 1)) goto (ram, 0x517df4, 1) |  | (ram, 0x517df4, 1), (register, 0x108, 1) | inferred |
| 226 | 0x517d78 | (unique, 0x1000031b, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x1000031b, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 227 | 0x517d78 | (register, 0x5060, 4) = cast((unique, 0x1000031b, 4)) | (register, 0x5060, 4) | (unique, 0x1000031b, 4) | inferred |
| 228 | 0x517d7c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x177b00, 1) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 229 | 0x517d7c | if ((unique, 0x177b00, 1)) goto (ram, 0x517d80, 1) |  | (ram, 0x517d80, 1), (unique, 0x177b00, 1) | inferred |
| 230 | 0x517d7c | (unique, 0x1000024b, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000024b, 4) | (register, 0x5100, 4) | inferred |
| 231 | 0x517d7c | (unique, 0x1000024f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000024f, 4) | (register, 0x5120, 4) | inferred |
| 232 | 0x517d80 | (register, 0x5140, 4) = phi((unique, 0x1000024b, 4), (unique, 0x1000024f, 4)) | (register, 0x5140, 4) | (unique, 0x1000024b, 4), (unique, 0x1000024f, 4) | inferred |
| 233 | 0x517d84 | (unique, 0x1000031f, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x1000031f, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 234 | 0x517d84 | (register, 0x5080, 4) = cast((unique, 0x1000031f, 4)) | (register, 0x5080, 4) | (unique, 0x1000031f, 4) | inferred |
| 235 | 0x517d88 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x517d88 | if ((unique, 0x177b00, 1)) goto (ram, 0x517d8c, 1) |  | (ram, 0x517d8c, 1), (unique, 0x177b00, 1) | inferred |
| 237 | 0x517d88 | (unique, 0x10000253, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000253, 4) | (register, 0x5020, 4) | inferred |
| 238 | 0x517d88 | (unique, 0x10000257, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000257, 4) | (register, 0x5040, 4) | inferred |
| 239 | 0x517d8c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 240 | 0x517d8c | (register, 0x5160, 4) = phi((unique, 0x10000253, 4), (unique, 0x10000257, 4)) | (register, 0x5160, 4) | (unique, 0x10000253, 4), (unique, 0x10000257, 4) | inferred |
| 241 | 0x517d98 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 242 | 0x517d9c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 243 | 0x517da0 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 244 | 0x517dac | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000213, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (unique, 0x10000213, 4), (const, 0xc2c80000, 4) | inferred |
| 245 | 0x517dac | if ((unique, 0x2800, 1)) goto (ram, 0x517dc4, 1) |  | (ram, 0x517dc4, 1), (unique, 0x2800, 1) | inferred |
| 246 | 0x517dac | (unique, 0x10000277, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000277, 4) | (register, 0x5100, 4) | inferred |
| 247 | 0x517dac | (unique, 0x10000283, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000283, 4) | (register, 0x5120, 4) | inferred |
| 248 | 0x517db8 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 249 | 0x517db8 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000277, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000277, 4), (const, 0x210, 4) | inferred |
| 250 | 0x517db8 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000283, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000283, 4), (const, 0x210, 4) | inferred |
| 251 | 0x517db8 | (ram, 0xb001ac, 4) = indirect((unique, 0x100001c6, 4), (const, 0x210, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001c6, 4), (const, 0x210, 4) | inferred |
| 252 | 0x517db8 | (ram, 0xb001b0, 4) = indirect((unique, 0x100001ca, 4), (const, 0x210, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001ca, 4), (const, 0x210, 4) | inferred |
| 253 | 0x517db8 | (ram, 0xb001b4, 4) = indirect((unique, 0x100001ce, 4), (const, 0x210, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001ce, 4), (const, 0x210, 4) | inferred |
| 254 | 0x517db8 | (ram, 0xb001b8, 4) = indirect((unique, 0x100001d2, 4), (const, 0x210, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001d2, 4), (const, 0x210, 4) | inferred |
| 255 | 0x517db8 | (ram, 0xb001bc, 4) = indirect((unique, 0x100001d6, 4), (const, 0x210, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001d6, 4), (const, 0x210, 4) | inferred |
| 256 | 0x517db8 | (ram, 0xb001c4, 4) = indirect((unique, 0x100001da, 4), (const, 0x210, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100001da, 4), (const, 0x210, 4) | inferred |
| 257 | 0x517db8 | (ram, 0xcc3bd0, 8) = indirect((unique, 0x100001de, 8), (const, 0x210, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x100001de, 8), (const, 0x210, 4) | inferred |
| 258 | 0x517dc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 259 | 0x517dc4 | (register, 0x5000, 4) = phi((unique, 0x10000213, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000213, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x517dc4 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000277, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000277, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 261 | 0x517dc4 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000283, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000283, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 262 | 0x517dc4 | (ram, 0xb001ac, 4) = phi((unique, 0x100001c6, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001c6, 4), (ram, 0xb001ac, 4) | inferred |
| 263 | 0x517dc4 | (ram, 0xb001b0, 4) = phi((unique, 0x100001ca, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001ca, 4), (ram, 0xb001b0, 4) | inferred |
| 264 | 0x517dc4 | (ram, 0xb001b4, 4) = phi((unique, 0x100001ce, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001ce, 4), (ram, 0xb001b4, 4) | inferred |
| 265 | 0x517dc4 | (ram, 0xb001b8, 4) = phi((unique, 0x100001d2, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001d2, 4), (ram, 0xb001b8, 4) | inferred |
| 266 | 0x517dc4 | (ram, 0xb001bc, 4) = phi((unique, 0x100001d6, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001d6, 4), (ram, 0xb001bc, 4) | inferred |
| 267 | 0x517dc4 | (ram, 0xb001c4, 4) = phi((unique, 0x100001da, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100001da, 4), (ram, 0xb001c4, 4) | inferred |
| 268 | 0x517dc4 | (ram, 0xcc3bd0, 8) = phi((unique, 0x100001de, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x100001de, 8), (ram, 0xcc3bd0, 8) | inferred |
| 269 | 0x517dc8 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 270 | 0x517dcc | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 271 | 0x517dec | (ram, 0x32eb10, 8)((unique, 0x10000323, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x10000323, 8), (const, 0x2, 1), (cons... | inferred |
| 272 | 0x517dec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x23a, 4) | inferred |
| 273 | 0x517dec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23a, 4) | inferred |
| 274 | 0x517dec | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x23a, 4) | inferred |
| 275 | 0x517dec | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x23a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x23a, 4) | inferred |
| 276 | 0x517dec | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x23a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x23a, 4) | inferred |
| 277 | 0x517dec | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x23a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x23a, 4) | inferred |
| 278 | 0x517dec | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x23a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x23a, 4) | inferred |
| 279 | 0x517dec | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x23a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x23a, 4) | inferred |
| 280 | 0x517dec | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x23a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x23a, 4) | inferred |
| 281 | 0x517dec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x23a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x23a, 4) | inferred |
| 282 | 0x517dec | (unique, 0x10000323, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000323, 8) | (unique, 0x24100, 8) | inferred |
| 283 | 0x517df0 | branch((ram, 0x517e8c, 1)) |  | (ram, 0x517e8c, 1) | inferred |
| 284 | 0x517df4 | (unique, 0x1000032b, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x1000032b, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 285 | 0x517df4 | (register, 0x5000, 4) = cast((unique, 0x1000032b, 4)) | (register, 0x5000, 4) | (unique, 0x1000032b, 4) | inferred |
| 286 | 0x517df8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x177b00, 1) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 287 | 0x517df8 | if ((unique, 0x177b00, 1)) goto (ram, 0x517dfc, 1) |  | (ram, 0x517dfc, 1), (unique, 0x177b00, 1) | inferred |
| 288 | 0x517df8 | (unique, 0x1000025b, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000025b, 4) | (register, 0x5100, 4) | inferred |
| 289 | 0x517df8 | (unique, 0x1000025f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000025f, 4) | (register, 0x5120, 4) | inferred |
| 290 | 0x517dfc | (unique, 0x1000032f, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x1000032f, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 291 | 0x517dfc | (register, 0x51c0, 4) = phi((unique, 0x1000025b, 4), (unique, 0x1000025f, 4)) | (register, 0x51c0, 4) | (unique, 0x1000025b, 4), (unique, 0x1000025f, 4) | inferred |
| 292 | 0x517dfc | (register, 0x5060, 4) = cast((unique, 0x1000032f, 4)) | (register, 0x5060, 4) | (unique, 0x1000032f, 4) | inferred |
| 293 | 0x517e00 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 294 | 0x517e00 | if ((unique, 0x177b00, 1)) goto (ram, 0x517e04, 1) |  | (ram, 0x517e04, 1), (unique, 0x177b00, 1) | inferred |
| 295 | 0x517e00 | (unique, 0x10000263, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000263, 4) | (register, 0x5020, 4) | inferred |
| 296 | 0x517e00 | (unique, 0x10000267, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000267, 4) | (register, 0x5040, 4) | inferred |
| 297 | 0x517e04 | (register, 0x51e0, 4) = phi((unique, 0x10000263, 4), (unique, 0x10000267, 4)) | (register, 0x51e0, 4) | (unique, 0x10000263, 4), (unique, 0x10000267, 4) | inferred |
| 298 | 0x517e08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 299 | 0x517e0c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x51e0, 4) | inferred |
| 300 | 0x517e10 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 301 | 0x517e14 | (register, 0x5160, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 302 | 0x517e24 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 303 | 0x517e24 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000026f, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000026f, 4), (const, 0x2b7, 4) | inferred |
| 304 | 0x517e24 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x1000027b, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000027b, 4), (const, 0x2b7, 4) | inferred |
| 305 | 0x517e24 | (ram, 0xb001ac, 4) = indirect((unique, 0x100001c6, 4), (const, 0x2b7, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001c6, 4), (const, 0x2b7, 4) | inferred |
| 306 | 0x517e24 | (ram, 0xb001b0, 4) = indirect((unique, 0x100001ca, 4), (const, 0x2b7, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001ca, 4), (const, 0x2b7, 4) | inferred |
| 307 | 0x517e24 | (ram, 0xb001b4, 4) = indirect((unique, 0x100001ce, 4), (const, 0x2b7, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001ce, 4), (const, 0x2b7, 4) | inferred |
| 308 | 0x517e24 | (ram, 0xb001b8, 4) = indirect((unique, 0x100001d2, 4), (const, 0x2b7, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001d2, 4), (const, 0x2b7, 4) | inferred |
| 309 | 0x517e24 | (ram, 0xb001bc, 4) = indirect((unique, 0x100001d6, 4), (const, 0x2b7, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001d6, 4), (const, 0x2b7, 4) | inferred |
| 310 | 0x517e24 | (ram, 0xb001c4, 4) = indirect((unique, 0x100001da, 4), (const, 0x2b7, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100001da, 4), (const, 0x2b7, 4) | inferred |
| 311 | 0x517e24 | (ram, 0xcc3bd0, 8) = indirect((unique, 0x100001de, 8), (const, 0x2b7, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x100001de, 8), (const, 0x2b7, 4) | inferred |
| 312 | 0x517e24 | (unique, 0x1000026f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000026f, 4) | (register, 0x5140, 4) | inferred |
| 313 | 0x517e24 | (unique, 0x1000027b, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000027b, 4) | (register, 0x5160, 4) | inferred |
| 314 | 0x517e2c | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 315 | 0x517e30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 316 | 0x517e38 | (register, 0x5060, 4) = float_sub((register, 0x5160, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x51e0, 4) | inferred |
| 317 | 0x517e5c | (ram, 0x32eb10, 8)((unique, 0x10000333, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x10000333, 8), (const, 0x2, 1), (cons... | inferred |
| 318 | 0x517e5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2e4, 4) | inferred |
| 319 | 0x517e5c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2e4, 4) | inferred |
| 320 | 0x517e5c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x2e4, 4) | inferred |
| 321 | 0x517e5c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2e4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2e4, 4) | inferred |
| 322 | 0x517e5c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2e4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2e4, 4) | inferred |
| 323 | 0x517e5c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2e4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2e4, 4) | inferred |
| 324 | 0x517e5c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2e4, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2e4, 4) | inferred |
| 325 | 0x517e5c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2e4, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2e4, 4) | inferred |
| 326 | 0x517e5c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2e4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2e4, 4) | inferred |
| 327 | 0x517e5c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2e4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2e4, 4) | inferred |
| 328 | 0x517e5c | (unique, 0x10000333, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000333, 8) | (unique, 0x24100, 8) | inferred |
| 329 | 0x517e8c | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (unique, 0x100001c6, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (unique, 0x100001c6, 4), (ram, 0xb001ac, 4) | inferred |
| 330 | 0x517e8c | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (unique, 0x100001ca, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (unique, 0x100001ca, 4), (ram, 0xb001b0, 4) | inferred |
| 331 | 0x517e8c | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (unique, 0x100001ce, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (unique, 0x100001ce, 4), (ram, 0xb001b4, 4) | inferred |
| 332 | 0x517e8c | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (unique, 0x100001d2, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (unique, 0x100001d2, 4), (ram, 0xb001b8, 4) | inferred |
| 333 | 0x517e8c | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (unique, 0x100001d6, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (unique, 0x100001d6, 4), (ram, 0xb001bc, 4) | inferred |
| 334 | 0x517e8c | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (unique, 0x100001da, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (unique, 0x100001da, 4), (ram, 0xb001c4, 4) | inferred |
| 335 | 0x517e8c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (unique, 0x100001de, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (unique, 0x100001de, 8), (ram, 0xcc3bd0, 8) | inferred |
| 336 | 0x517ea8 | return  |  | (const, 0x0, 8) | inferred |
| 337 | 0x517ea8 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 338 | 0x517ea8 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 339 | 0x517ea8 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 340 | 0x517ea8 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 341 | 0x517ea8 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 342 | 0x517ea8 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 343 | 0x517ea8 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x517b94\n0x517bc0"]
    BB1["Block 1\n0x517bcc\n0x517bcc"]
    BB2["Block 2\n0x517bc4\n0x517bc8"]
    BB3["Block 3\n0x517bd0\n0x517be4"]
    BB4["Block 4\n0x517be8\n0x517c04"]
    BB5["Block 5\n0x517c18\n0x517c18"]
    BB6["Block 6\n0x517c08\n0x517c14"]
    BB7["Block 7\n0x517c1c\n0x517c2c"]
    BB8["Block 8\n0x517c48\n0x517c4c"]
    BB9["Block 9\n0x517c30\n0x517c44"]
    BB10["Block 10\n0x517c50\n0x517c68"]
    BB11["Block 11\n0x517c68\n0x517c68"]
    BB12["Block 12\n0x517c68\n0x517c90"]
    BB13["Block 13\n0x517cd0\n0x517cd0"]
    BB14["Block 14\n0x517cdc\n0x517cec"]
    BB15["Block 15\n0x517cec\n0x517cec"]
    BB16["Block 16\n0x517c94\n0x517c94"]
    BB17["Block 17\n0x517cd4\n0x517cd8"]
    BB18["Block 18\n0x517c98\n0x517ca4"]
    BB19["Block 19\n0x517ca8\n0x517cb0"]
    BB20["Block 20\n0x517cb4\n0x517ccc"]
    BB21["Block 21\n0x517cf0\n0x517cf4"]
    BB22["Block 22\n0x517cf8\n0x517d0c"]
    BB23["Block 23\n0x517d28\n0x517d2c"]
    BB24["Block 24\n0x517d10\n0x517d14"]
    BB25["Block 25\n0x517d34\n0x517d3c"]
    BB26["Block 26\n0x517d40\n0x517d4c"]
    BB27["Block 27\n0x517d4c\n0x517d4c"]
    BB28["Block 28\n0x517d4c\n0x517d50"]
    BB29["Block 29\n0x517d18\n0x517d24"]
    BB30["Block 30\n0x517d54\n0x517d58"]
    BB31["Block 31\n0x517d2c\n0x517d2c"]
    BB32["Block 32\n0x517d60\n0x517d74"]
    BB33["Block 33\n0x517d78\n0x517d7c"]
    BB34["Block 34\n0x517d7c\n0x517d7c"]
    BB35["Block 35\n0x517d80\n0x517d88"]
    BB36["Block 36\n0x517d88\n0x517d88"]
    BB37["Block 37\n0x517d8c\n0x517dac"]
    BB38["Block 38\n0x517db0\n0x517dc0"]
    BB39["Block 39\n0x517dc4\n0x517df0"]
    BB40["Block 40\n0x517df4\n0x517df8"]
    BB41["Block 41\n0x517df8\n0x517df8"]
    BB42["Block 42\n0x517dfc\n0x517e00"]
    BB43["Block 43\n0x517e00\n0x517e00"]
    BB44["Block 44\n0x517e04\n0x517e5c"]
    BB45["Block 45\n0x517e8c\n0x517ea8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB45
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517b94 | 0x517bc0 | 0 | 2 |
| 1 | 0x517bcc | 0x517bcc | 1 | 1 |
| 2 | 0x517bc4 | 0x517bc8 | 1 | 1 |
| 3 | 0x517bd0 | 0x517be4 | 2 | 2 |
| 4 | 0x517be8 | 0x517c04 | 1 | 2 |
| 5 | 0x517c18 | 0x517c18 | 2 | 1 |
| 6 | 0x517c08 | 0x517c14 | 1 | 1 |
| 7 | 0x517c1c | 0x517c2c | 2 | 2 |
| 8 | 0x517c48 | 0x517c4c | 1 | 1 |
| 9 | 0x517c30 | 0x517c44 | 1 | 1 |
| 10 | 0x517c50 | 0x517c68 | 2 | 2 |
| 11 | 0x517c68 | 0x517c68 | 1 | 1 |
| 12 | 0x517c68 | 0x517c90 | 2 | 2 |
| 13 | 0x517cd0 | 0x517cd0 | 1 | 2 |
| 14 | 0x517cdc | 0x517cec | 1 | 2 |
| 15 | 0x517cec | 0x517cec | 1 | 1 |
| 16 | 0x517c94 | 0x517c94 | 1 | 2 |
| 17 | 0x517cd4 | 0x517cd8 | 2 | 1 |
| 18 | 0x517c98 | 0x517ca4 | 1 | 2 |
| 19 | 0x517ca8 | 0x517cb0 | 1 | 2 |
| 20 | 0x517cb4 | 0x517ccc | 1 | 1 |
| 21 | 0x517cf0 | 0x517cf4 | 3 | 1 |
| 22 | 0x517cf8 | 0x517d0c | 4 | 2 |
| 23 | 0x517d28 | 0x517d2c | 1 | 1 |
| 24 | 0x517d10 | 0x517d14 | 1 | 2 |
| 25 | 0x517d34 | 0x517d3c | 1 | 2 |
| 26 | 0x517d40 | 0x517d4c | 1 | 2 |
| 27 | 0x517d4c | 0x517d4c | 1 | 1 |
| 28 | 0x517d4c | 0x517d50 | 2 | 1 |
| 29 | 0x517d18 | 0x517d24 | 1 | 1 |
| 30 | 0x517d54 | 0x517d58 | 2 | 1 |
| 31 | 0x517d2c | 0x517d2c | 3 | 2 |
| 32 | 0x517d60 | 0x517d74 | 1 | 2 |
| 33 | 0x517d78 | 0x517d7c | 1 | 2 |
| 34 | 0x517d7c | 0x517d7c | 1 | 1 |
| 35 | 0x517d80 | 0x517d88 | 2 | 2 |
| 36 | 0x517d88 | 0x517d88 | 1 | 1 |
| 37 | 0x517d8c | 0x517dac | 2 | 2 |
| 38 | 0x517db0 | 0x517dc0 | 1 | 1 |
| 39 | 0x517dc4 | 0x517df0 | 2 | 1 |
| 40 | 0x517df4 | 0x517df8 | 1 | 2 |
| 41 | 0x517df8 | 0x517df8 | 1 | 1 |
| 42 | 0x517dfc | 0x517e00 | 2 | 2 |
| 43 | 0x517e00 | 0x517e00 | 1 | 1 |
| 44 | 0x517e04 | 0x517e5c | 2 | 1 |
| 45 | 0x517e8c | 0x517ea8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x517b94\n0x517bc3"]
    BB1["Block 1\n0x517bc4\n0x517bcb"]
    BB2["Block 2\n0x517bcc\n0x517bcf"]
    BB3["Block 3\n0x517bd0\n0x517be7"]
    BB4["Block 4\n0x517be8\n0x517c07"]
    BB5["Block 5\n0x517c08\n0x517c17"]
    BB6["Block 6\n0x517c18\n0x517c1b"]
    BB7["Block 7\n0x517c1c\n0x517c2f"]
    BB8["Block 8\n0x517c30\n0x517c47"]
    BB9["Block 9\n0x517c48\n0x517c4f"]
    BB10["Block 10\n0x517c50\n0x517c93"]
    BB11["Block 11\n0x517c94\n0x517c97"]
    BB12["Block 12\n0x517c98\n0x517ca7"]
    BB13["Block 13\n0x517ca8\n0x517cb3"]
    BB14["Block 14\n0x517cb4\n0x517ccf"]
    BB15["Block 15\n0x517cd0\n0x517cd3"]
    BB16["Block 16\n0x517cd4\n0x517cdb"]
    BB17["Block 17\n0x517cdc\n0x517cef"]
    BB18["Block 18\n0x517cf0\n0x517cf7"]
    BB19["Block 19\n0x517cf8\n0x517d0f"]
    BB20["Block 20\n0x517d10\n0x517d17"]
    BB21["Block 21\n0x517d18\n0x517d27"]
    BB22["Block 22\n0x517d28\n0x517d2f"]
    BB23["Block 23\n0x517d30\n0x517d33"]
    BB24["Block 24\n0x517d34\n0x517d3f"]
    BB25["Block 25\n0x517d40\n0x517d53"]
    BB26["Block 26\n0x517d54\n0x517d5b"]
    BB27["Block 27\n0x517d5c\n0x517d5f"]
    BB28["Block 28\n0x517d60\n0x517d77"]
    BB29["Block 29\n0x517d78\n0x517daf"]
    BB30["Block 30\n0x517db0\n0x517dc3"]
    BB31["Block 31\n0x517dc4\n0x517df3"]
    BB32["Block 32\n0x517df4\n0x517e5f"]
    BB33["Block 33\n0x517e60\n0x517e67"]
    BB34["Block 34\n0x517e68\n0x517e77"]
    BB35["Block 35\n0x517e78\n0x517e8b"]
    BB36["Block 36\n0x517e8c\n0x517eab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x517b94 | 0x517bc3 | 12 |
| 1 | 0x517bc4 | 0x517bcb | 2 |
| 2 | 0x517bcc | 0x517bcf | 1 |
| 3 | 0x517bd0 | 0x517be7 | 6 |
| 4 | 0x517be8 | 0x517c07 | 8 |
| 5 | 0x517c08 | 0x517c17 | 4 |
| 6 | 0x517c18 | 0x517c1b | 1 |
| 7 | 0x517c1c | 0x517c2f | 5 |
| 8 | 0x517c30 | 0x517c47 | 6 |
| 9 | 0x517c48 | 0x517c4f | 2 |
| 10 | 0x517c50 | 0x517c93 | 17 |
| 11 | 0x517c94 | 0x517c97 | 1 |
| 12 | 0x517c98 | 0x517ca7 | 4 |
| 13 | 0x517ca8 | 0x517cb3 | 3 |
| 14 | 0x517cb4 | 0x517ccf | 7 |
| 15 | 0x517cd0 | 0x517cd3 | 1 |
| 16 | 0x517cd4 | 0x517cdb | 2 |
| 17 | 0x517cdc | 0x517cef | 5 |
| 18 | 0x517cf0 | 0x517cf7 | 2 |
| 19 | 0x517cf8 | 0x517d0f | 6 |
| 20 | 0x517d10 | 0x517d17 | 2 |
| 21 | 0x517d18 | 0x517d27 | 4 |
| 22 | 0x517d28 | 0x517d2f | 2 |
| 23 | 0x517d30 | 0x517d33 | 1 |
| 24 | 0x517d34 | 0x517d3f | 3 |
| 25 | 0x517d40 | 0x517d53 | 5 |
| 26 | 0x517d54 | 0x517d5b | 2 |
| 27 | 0x517d5c | 0x517d5f | 1 |
| 28 | 0x517d60 | 0x517d77 | 6 |
| 29 | 0x517d78 | 0x517daf | 14 |
| 30 | 0x517db0 | 0x517dc3 | 5 |
| 31 | 0x517dc4 | 0x517df3 | 12 |
| 32 | 0x517df4 | 0x517e5f | 27 |
| 33 | 0x517e60 | 0x517e67 | 2 |
| 34 | 0x517e68 | 0x517e77 | 4 |
| 35 | 0x517e78 | 0x517e8b | 5 |
| 36 | 0x517e8c | 0x517eab | 8 |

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
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 12 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 12 | 21 |
| 12 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 29 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 32 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 31 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | CurrCommand | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LocateObjectCommand["LocateObjectCommand"]
    LocateObjectCommand_caller["LocateObjectCommand"]
    LocateObjectCommand_caller --> LocateObjectCommand
    CollectParameters_callee["CollectParameters"]
    LocateObjectCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    LocateObjectCommand -->|"call"| None_callee
    None_callee[""]
    LocateObjectCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateObjectCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateObjectCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    LocateObjectCommand -->|"call"| None_callee
    None_callee[""]
    LocateObjectCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateObjectCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateObjectCommand -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateObjectCommand` | `CRunningScript` | `0x32f920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x517bd4` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517d78` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517d84` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x517db8` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x517dec` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517df4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517dfc` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x517e24` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x517e5c` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d40` | — | — | DATA | No | Yes |
| `0x32f92c` | CRunningScript::LocateObjectCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e50` | — | — | INDIRECTION | No | Yes |
| `0x8b9de8` | — | — | DATA | No | Yes |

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

