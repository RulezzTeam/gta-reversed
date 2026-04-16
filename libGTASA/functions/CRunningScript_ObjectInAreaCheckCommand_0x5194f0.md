# Function: `ObjectInAreaCheckCommand`

> **Qualified Name:** `CRunningScript::ObjectInAreaCheckCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5194f0` |
| **Signature** | `void ObjectInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 196 |
| **Body Range** | `0x5194f0` .. `0x5197ff` |

## Function Metadata

**Comment:**

script5.cpp:4147
DWARF DIE: 6cf4a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ObjectInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5194f0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ObjectInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
 * TYPE: int * | int
 * TYPE: UInt8 * | UInt8
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: ushort | ushort
 * TYPE: uint8 * | uint8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Removing unreachable block (ram,0x005197cc) */
/* script5.cpp:4147
   DWARF DIE: 6cf4a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ObjectInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
    */

void __thiscall CRunningScript::ObjectInAreaCheckCommand(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  int iVar2;
  ushort uVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  Int16 Number;
  int *piVar9;
  UInt8 *pUVar10;
  byte bVar11;
  StorageType *pauVar12;
  UInt16 UVar13;
  float extraout_s0;
  float fVar14;
  float in_s1;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector local_70;
  
                    /* Unresolved local var: float TargetX1@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float TargetX2@[???]
                       Unresolved local var: float TargetY1@[???]
                       Unresolved local var: float TargetY2@[???]
                       Unresolved local var: float TargetZ1@[???]
                       Unresolved local var: float TargetZ2@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: float CentreZ@[???]
                       Unresolved local var: CVector ObjectPos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???] */
  if (CurrCommand == 0x4ea) {
    Number = 8;
  }
  else {
    Number = 6;
  }
  CollectParameters(this,Number);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
      (ScriptParams[0] & 0xffU))) {
    pauVar12 = (StorageType *)0x0;
  }
  else {
    pauVar12 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
  }
  if (CurrCommand == 0x4ea) {
    piVar9 = ScriptParams + 7;
    fVar14 = (float)NEON_fminnm(ScriptParams[3],ScriptParams[6]);
    fVar15 = (float)ScriptParams[5];
    fVar18 = (float)ScriptParams[4];
    in_s1 = (float)ScriptParams[3];
  }
  else {
    piVar9 = ScriptParams + 5;
    fVar15 = (float)ScriptParams[4];
    fVar18 = (float)ScriptParams[3];
    fVar14 = extraout_s0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar16 = (float)ScriptParams[1];
  if ((float)ScriptParams[1] <= fVar18) {
    fVar16 = fVar18;
  }
  fVar18 = (float)NEON_fminnm(ScriptParams[1],fVar18);
  puVar1 = *pauVar12 + 8;
  if (*(long *)(*pauVar12 + 0x18) != 0) {
    puVar1 = (uint8 *)(*(long *)(*pauVar12 + 0x18) + 0x30);
  }
  fVar19 = (float)NEON_fminnm(ScriptParams[2],fVar15);
  fVar4 = (float)ScriptParams[2];
  if ((float)ScriptParams[2] <= fVar15) {
    fVar4 = fVar15;
  }
  fVar17 = *(float *)puVar1;
  fVar15 = *(float *)(puVar1 + 4);
  iVar2 = *piVar9;
  if (CurrCommand == 0x4ea) {
    if (fVar17 < fVar18 || fVar16 < fVar17) {
LAB_00519620:
      bVar11 = 0;
    }
    else {
      bVar11 = 0;
      if ((fVar19 <= fVar15) && (fVar15 <= fVar4)) {
        fVar15 = *(float *)(puVar1 + 8);
        bVar5 = fVar14 <= fVar15;
        bVar8 = NAN(fVar15) || NAN(in_s1);
        bVar7 = fVar15 == in_s1;
        bVar6 = fVar15 < in_s1;
        goto LAB_00519634;
      }
    }
  }
  else {
    if (fVar17 < fVar18 || fVar16 < fVar17) goto LAB_00519620;
    bVar5 = fVar19 <= fVar15;
    bVar6 = false;
    bVar7 = false;
    bVar8 = true;
    if (!NAN(fVar15) && !NAN(fVar4)) {
      bVar6 = fVar15 < fVar4;
      bVar7 = fVar15 == fVar4;
      bVar8 = false;
    }
LAB_00519634:
    bVar11 = (bVar7 || bVar6 != bVar8) & bVar5;
  }
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar3 = this->AndOrState;
  bVar11 = bVar11 ^ this->NotForLatestExpression != '\0';
  if (uVar3 == 0) {
    this->CmpFlag = bVar11;
  }
  else {
    if (uVar3 < 9) {
      UVar13 = uVar3 - 1;
      bVar11 = this->CmpFlag & bVar11;
    }
    else {
      if (7 < uVar3 - 0x15) goto joined_r0x00519670;
      UVar13 = 0;
      if (uVar3 != 0x15) {
        UVar13 = uVar3 - 1;
      }
      bVar11 = this->CmpFlag | bVar11;
    }
    this->CmpFlag = bVar11;
    this->AndOrState = UVar13;
  }
joined_r0x00519670:
  if (iVar2 != 0) {
    if (CurrCommand == 0x4ea) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      pUVar10 = this->PCPointer;
      fVar15 = (float)NEON_fminnm(fVar18,fVar16);
      if (fVar18 <= fVar16) {
        fVar18 = fVar16;
      }
      fVar16 = (float)NEON_fminnm(fVar19,fVar4);
      local_70.super_RwV3d.z = (fVar14 + in_s1) * 0.5;
      fVar15 = (fVar15 + fVar18) * 0.5;
      fVar14 = (fVar16 + fVar19) * 0.5;
      local_70.super_RwV3d.x = fVar15;
      local_70.super_RwV3d.y = fVar14;
      if (local_70.super_RwV3d.z <= -100.0) {
        local_70.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar15,fVar14);
        local_70.super_RwV3d.z = local_70.super_RwV3d.z + 2.0;
      }
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_70,fVar18 - fVar15,
                 0.0,0.0,fVar14 - fVar19,0);
    }
    else {
      pUVar10 = this->PCPointer;
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar15 = (float)NEON_fminnm(fVar18,fVar16);
      if (fVar18 <= fVar16) {
        fVar18 = fVar16;
      }
      fVar14 = (float)NEON_fminnm(fVar19,fVar4);
      if (fVar19 <= fVar4) {
        fVar19 = fVar4;
      }
      fVar15 = (fVar15 + fVar18) * 0.5;
      fVar14 = (fVar14 + fVar19) * 0.5;
      local_70.super_RwV3d.x = fVar15;
      local_70.super_RwV3d.y = fVar14;
      local_70.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar15,fVar14);
      local_70.super_RwV3d.z = local_70.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_70,fVar18 - fVar15,
                 0.0,0.0,fVar14 - fVar19,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5194f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5194f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x519514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4ea, 4)` | Integer equality comparison (==) |
| 3 | `0x51951c` | **CBRANCH** | `` | `(ram, 0x519528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x519520` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 5 | `0x519524` | **BRANCH** | `` | `(ram, 0x51952c, 1)` | Unconditional jump to target address |
| 6 | `0x519528` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 7 | `0x51952c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x519530` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 9 | `0x519530` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x519530` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x519530` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x519530` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x519530` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x519530` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x519530` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x519530` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x519530` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x519530` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x519540` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x519540` | **CBRANCH** | `` | `(ram, 0x519574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x51954c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000297, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x51954c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x51954c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x51954c` | **CAST** | `(unique, 0x10000297, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 25 | `0x519554` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x519554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x519558` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x519558` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x51955c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 30 | `0x51955c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 31 | `0x51955c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x519560` | **CBRANCH** | `` | `(ram, 0x519574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x519564` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 34 | `0x519564` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x51956c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x519570` | **BRANCH** | `` | `(ram, 0x519578, 1)` | Unconditional jump to target address |
| 37 | `0x519574` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x519578` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x519580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4ea, 4)` | Integer equality comparison (==) |
| 40 | `0x519584` | **CBRANCH** | `` | `(ram, 0x5195a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x51958c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x51958c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000147, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x519590` | **CALLOTHER** | `(unique, 0x100002a3, 4)` | `(const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x519590` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| 45 | `0x5195a0` | **BRANCH** | `` | `(ram, 0x5195a8, 1)` | Unconditional jump to target address |
| 46 | `0x5195a0` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x100002a7, 4)` | Direct copy/assignment of a value |
| 47 | `0x5195a0` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x100002ab, 4)` | Direct copy/assignment of a value |
| 48 | `0x5195a0` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x100002af, 4)` | Direct copy/assignment of a value |
| 49 | `0x5195a0` | **CAST** | `(unique, 0x100002a7, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 50 | `0x5195a0` | **CAST** | `(unique, 0x100002ab, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 51 | `0x5195a0` | **CAST** | `(unique, 0x100002af, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 52 | `0x5195a4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5195a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000013f, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5195a4` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x1000029b, 4)` | Direct copy/assignment of a value |
| 55 | `0x5195a4` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000029f, 4)` | Direct copy/assignment of a value |
| 56 | `0x5195a4` | **COPY** | `(unique, 0x10000257, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 57 | `0x5195a4` | **CAST** | `(unique, 0x1000029b, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 58 | `0x5195a4` | **CAST** | `(unique, 0x1000029f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 59 | `0x5195a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 60 | `0x5195a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5195a8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000023b, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5195a8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000243, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5195a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5195a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000025b, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5195a8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5195a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5195a8` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 68 | `0x5195ac` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5195ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5195b0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100002bb, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 71 | `0x5195b0` | **CBRANCH** | `` | `(ram, 0x5195b4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5195b0` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| 73 | `0x5195b0` | **COPY** | `(unique, 0x1000024b, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 74 | `0x5195b0` | **CAST** | `(unique, 0x100002bb, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 75 | `0x5195b0` | **CAST** | `(unique, 0x100002bf, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 76 | `0x5195b4` | **CALLOTHER** | `(unique, 0x100002c3, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x5195b4` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000247, 4), (unique, 0x1000024b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5195b4` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| 79 | `0x5195b8` | **INT_ADD** | `(unique, 0x100002c7, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 80 | `0x5195b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 81 | `0x5195bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x5195c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5195c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000227, 8), (unique, 0x1000022f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5195c0` | **COPY** | `(unique, 0x10000227, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x5195c0` | **COPY** | `(unique, 0x1000022f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x5195c4` | **CALLOTHER** | `(unique, 0x100002cf, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x5195c4` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| 88 | `0x5195c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100002d3, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 89 | `0x5195c8` | **CBRANCH** | `` | `(ram, 0x5195cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5195c8` | **COPY** | `(unique, 0x1000024f, 4)` | `(unique, 0x100002d7, 4)` | Direct copy/assignment of a value |
| 91 | `0x5195c8` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 92 | `0x5195c8` | **CAST** | `(unique, 0x100002d3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 93 | `0x5195c8` | **CAST** | `(unique, 0x100002d7, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 94 | `0x5195cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 95 | `0x5195cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 96 | `0x5195cc` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000253, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5195cc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5195cc` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 99 | `0x5195cc` | **CAST** | `(unique, 0x100002e3, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 100 | `0x5195d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 101 | `0x5195d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 102 | `0x5195e0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(unique, 0x1000005a, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 103 | `0x5195e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4ea, 4)` | Integer equality comparison (==) |
| 104 | `0x5195e8` | **BOOL_OR** | `(unique, 0x100000f2, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 105 | `0x5195ec` | **CBRANCH** | `` | `(ram, 0x51961c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5195f0` | **CBRANCH** | `` | `(ram, 0x519620, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5195f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 108 | `0x5195f8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x5195fc` | **CBRANCH** | `` | `(ram, 0x51963c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x519604` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (unique, 0x10000066, 4)` | Floating-point less-than-or-equal |
| 111 | `0x519604` | **CBRANCH** | `` | `(ram, 0x51963c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x519608` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8)` | Load value from memory address |
| 113 | `0x519608` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x519608` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 115 | `0x51960c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 116 | `0x519614` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 117 | `0x519614` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 118 | `0x519614` | **BOOL_OR** | `(unique, 0x1b800, 1)` | `(unique, 0x1b500, 1), (unique, 0x1b600, 1)` | Boolean OR |
| 119 | `0x519614` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 120 | `0x519614` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 121 | `0x519618` | **BRANCH** | `` | `(ram, 0x519634, 1)` | Unconditional jump to target address |
| 122 | `0x51961c` | **CBRANCH** | `` | `(ram, 0x519628, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| 123 | `0x51961c` | **FLOAT_LESS** | `(unique, 0x100000fa, 1)` | `(unique, 0x1000005a, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 124 | `0x51961c` | **BOOL_OR** | `(unique, 0x10000124, 1)` | `(register, 0x100, 1), (unique, 0x100000fa, 1)` | Boolean OR |
| 125 | `0x519620` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x519624` | **BRANCH** | `` | `(ram, 0x51963c, 1)` | Unconditional jump to target address |
| 127 | `0x519628` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 128 | `0x519630` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x519630` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x519630` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x519630` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 132 | `0x519630` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(unique, 0x10000066, 4)` | Test whether floating-point value is NaN |
| 133 | `0x519630` | **CBRANCH** | `` | `(ram, 0x519634, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 134 | `0x519630` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000066, 4)` | Floating-point less-than |
| 135 | `0x519630` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (unique, 0x10000066, 4)` | Floating-point equality comparison |
| 136 | `0x519630` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 137 | `0x519630` | **BOOL_AND** | `(unique, 0x1000012a, 1)` | `(unique, 0x1000012b, 1), (unique, 0x1000012c, 1)` | Boolean AND |
| 138 | `0x519630` | **BOOL_NEGATE** | `(unique, 0x1000012b, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 139 | `0x519630` | **BOOL_NEGATE** | `(unique, 0x1000012c, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 140 | `0x519634` | **INT_NOTEQUAL** | `(unique, 0x5b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 141 | `0x519634` | **BOOL_OR** | `(unique, 0x5d00, 1)` | `(register, 0x101, 1), (unique, 0x5b00, 1)` | Boolean OR |
| 142 | `0x519634` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x519634` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x519634` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x519634` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x519638` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (register, 0x4048, 1)` | Bitwise AND |
| 147 | `0x51963c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x51963c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x24900, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x51963c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x519640` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x519640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x519644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x51964c` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4048, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 154 | `0x519650` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 155 | `0x519650` | **CBRANCH** | `` | `(ram, 0x51966c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x519654` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 157 | `0x519658` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 158 | `0x519658` | **CBRANCH** | `` | `(ram, 0x519708, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x51965c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x51965c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x519660` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 162 | `0x519664` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise AND |
| 163 | `0x519668` | **BRANCH** | `` | `(ram, 0x519728, 1)` | Unconditional jump to target address |
| 164 | `0x51966c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 165 | `0x51966c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x51966c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x51966c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x51966c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x51966c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x51966c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x51966c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x51966c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x51966c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x519670` | **INT_NOTEQUAL** | `(unique, 0x10000200, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x519670` | **CBRANCH** | `` | `(ram, 0x519734, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 176 | `0x519670` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x519670` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x519670` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x519670` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x519670` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x519670` | **MULTIEQUAL** | `(unique, 0x10000215, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x519670` | **MULTIEQUAL** | `(unique, 0x10000219, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x519670` | **MULTIEQUAL** | `(unique, 0x1000021d, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x519674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4ea, 4)` | Integer equality comparison (==) |
| 185 | `0x519678` | **CBRANCH** | `` | `(ram, 0x519740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x519684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x519684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x519688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 189 | `0x519690` | **CALLOTHER** | `(unique, 0x100002f3, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (unique, 0x1000005a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x519690` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| 191 | `0x519694` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (unique, 0x1000005a, 4)` | Floating-point less-than-or-equal |
| 192 | `0x519694` | **CBRANCH** | `` | `(ram, 0x519698, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x519694` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 194 | `0x519694` | **COPY** | `(unique, 0x10000263, 4)` | `(unique, 0x1000005a, 4)` | Direct copy/assignment of a value |
| 195 | `0x519698` | **CALLOTHER** | `(unique, 0x100002f7, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000066, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 196 | `0x519698` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000263, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x519698` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| 198 | `0x5196a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 199 | `0x5196a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point addition |
| 200 | `0x5196a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point addition |
| 201 | `0x5196ac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 202 | `0x5196b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100002fb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5196b0` | **CAST** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x5196b4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 205 | `0x5196c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 206 | `0x5196c0` | **CBRANCH** | `` | `(ram, 0x5196d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5196c0` | **COPY** | `(unique, 0x10000283, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 208 | `0x5196c0` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 209 | `0x5196cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 210 | `0x5196cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000283, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5196cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000028f, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5196cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000201, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5196cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000205, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5196cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000209, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5196cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000020d, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5196cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000211, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5196cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000215, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5196cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10000219, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5196cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x1000021d, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5196d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 221 | `0x5196d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5196d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000283, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5196d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000028f, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000201, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000205, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000209, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000020d, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000211, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000215, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(unique, 0x10000219, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5196d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x1000021d, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5196dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 233 | `0x5196e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 234 | `0x519700` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x10000303, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 235 | `0x519700` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x519700` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x519700` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x519700` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x519700` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x519700` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x519700` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x519700` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x519700` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x519700` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x519700` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x519700` | **CAST** | `(unique, 0x10000303, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 247 | `0x519704` | **BRANCH** | `` | `(ram, 0x5197e0, 1)` | Unconditional jump to target address |
| 248 | `0x519708` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 249 | `0x519710` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 250 | `0x519710` | **CBRANCH** | `` | `(ram, 0x519730, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x519714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x519714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x519718` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 254 | `0x51971c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 255 | `0x519720` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x519720` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 257 | `0x519720` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000277, 2), (unique, 0x10000279, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x519720` | **COPY** | `(unique, 0x10000277, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 259 | `0x519720` | **COPY** | `(unique, 0x10000279, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 260 | `0x519724` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise OR |
| 261 | `0x519728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 262 | `0x519728` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x519728` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x519728` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x519728` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x519728` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x519728` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x519728` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x519728` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x519728` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x519728` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x519728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x51972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 274 | `0x51972c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x51972c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x51972c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x51972c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x51972c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x51972c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x51972c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x51972c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x51972c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x519740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x519740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x519744` | **CALLOTHER** | `(unique, 0x1000030b, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (unique, 0x1000005a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x519744` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| 287 | `0x519748` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (unique, 0x1000005a, 4)` | Floating-point less-than-or-equal |
| 288 | `0x519748` | **CBRANCH** | `` | `(ram, 0x51974c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x519748` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 290 | `0x519748` | **COPY** | `(unique, 0x1000026b, 4)` | `(unique, 0x1000005a, 4)` | Direct copy/assignment of a value |
| 291 | `0x51974c` | **CALLOTHER** | `(unique, 0x1000030f, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000066, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 292 | `0x51974c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000267, 4), (unique, 0x1000026b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x51974c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| 294 | `0x519750` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (unique, 0x10000066, 4)` | Floating-point less-than-or-equal |
| 295 | `0x519750` | **CBRANCH** | `` | `(ram, 0x519754, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x519750` | **COPY** | `(unique, 0x1000026f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 297 | `0x519750` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| 298 | `0x519754` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000273, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x519758` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 300 | `0x51975c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 301 | `0x519760` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 302 | `0x519764` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 303 | `0x519774` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x519774` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 305 | `0x519778` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5180, 4), (register, 0x51a0, 4)` | Direct function call |
| 306 | `0x519778` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000027b, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x519778` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000287, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x519778` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000201, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x519778` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000205, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x519778` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000209, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x519778` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000020d, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x519778` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000211, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x519778` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000215, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x519778` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10000219, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x519778` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x1000021d, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x519778` | **COPY** | `(unique, 0x1000027b, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 317 | `0x519778` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 318 | `0x519780` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 319 | `0x519784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 320 | `0x51978c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 321 | `0x5197b0` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x1000031b, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 322 | `0x5197b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5197b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5197b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5197b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5197b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5197b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5197b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5197b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5197b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5197b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5197b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5197b0` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 334 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000201, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000205, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10000209, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000211, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x10000219, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5197e0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x1000021d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5197fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 343 | `0x5197fc` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 344 | `0x5197fc` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 345 | `0x5197fc` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 346 | `0x5197fc` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 347 | `0x5197fc` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 348 | `0x5197fc` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 349 | `0x5197fc` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 350 | `0x5197fc` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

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
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (unique, 0x1000026f, 4) | ? | — | 2557 | 3002 | 445 |
| fVar19 | (unique, 0x10000273, 4) | ? | — | 2557 | 3003 | 446 |
| fVar19 | (register, 0x5160, 4) | ? | — | 558 | 3025 | 2467 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 712 | 2557 | 1845 |
| fVar17 | (register, 0x5080, 4) | ? | — | 234 | 2602 | 2368 |
| fVar18 | (unique, 0x1000023f, 4) | ? | — | 2385 | 2990 | 605 |
| fVar18 | (unique, 0x10000243, 4) | ? | — | 2385 | 2991 | 606 |
| fVar18 | (unique, 0x1000025f, 4) | ? | — | 2494 | 2998 | 504 |
| fVar18 | (unique, 0x10000263, 4) | ? | — | 2494 | 2999 | 505 |
| fVar18 | (unique, 0x10000267, 4) | ? | — | 2552 | 3000 | 448 |
| fVar18 | (unique, 0x1000026b, 4) | ? | — | 2552 | 3001 | 449 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 191 | 2993 | 2802 |
| fVar18 | (register, 0x5120, 4) | ? | — | 545 | 3023 | 2478 |
| fVar18 | (register, 0x5180, 4) | ? | — | 576 | 2494 | 1918 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 707 | 2552 | 1845 |
| fVar15 | (unique, 0x10000237, 4) | ? | — | 2383 | 2988 | 605 |
| fVar15 | (unique, 0x1000023b, 4) | ? | — | 2383 | 2989 | 606 |
| fVar15 | (register, 0x5000, 4) | ? | — | 707 | 3035 | 2328 |
| fVar15 | (register, 0x5040, 4) | ? | — | 240 | 2471 | 2231 |
| fVar15 | (register, 0x5040, 4) | ? | — | 330 | 2464 | 2134 |
| fVar15 | (register, 0x5040, 4) | ? | — | 576 | 3031 | 2455 |
| fVar15 | (register, 0x5060, 4) | ? | — | 220 | 2995 | 2775 |
| fVar15 | (register, 0x5100, 4) | ? | — | 586 | 3008 | 2422 |
| fVar15 | (register, 0x5180, 4) | ? | — | 717 | 3006 | 2289 |
| fVar16 | (unique, 0x1000005a, 4) | ? | — | 276 | 3001 | 2725 |
| fVar16 | (unique, 0x10000247, 4) | ? | — | 2400 | 2992 | 592 |
| fVar16 | (unique, 0x1000024b, 4) | ? | — | 2400 | 2993 | 593 |
| fVar16 | (register, 0x5060, 4) | ? | — | 581 | 3032 | 2451 |
| fVar14 | (unique, 0x10000257, 4) | ? | — | 2452 | 2996 | 544 |
| fVar14 | (register, 0x5000, 4) | ? | — | 535 | 2454 | 1919 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2452 | 3016 | 564 |
| fVar14 | (register, 0x5020, 4) | ? | — | 712 | 3036 | 2324 |
| fVar14 | (register, 0x5120, 4) | ? | — | 598 | 3011 | 2413 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 722 | 3009 | 2287 |
| in_s1 | (unique, 0x1000025b, 4) | ? | — | 2460 | 2997 | 537 |
| in_s1 | (register, 0x5020, 4) | ? | — | 354 | 2464 | 2110 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2460 | 2600 | 140 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2600 | 2600 | 0 |
| UVar13 | (unique, 0x3b200, 2) | ? | — | 2597 | 2614 | 17 |
| UVar13 | (unique, 0x78c00, 2) | ? | — | 2597 | 2609 | 12 |
| UVar13 | (unique, 0x10000277, 2) | ? | — | 2614 | 3004 | 390 |
| UVar13 | (unique, 0x10000279, 2) | ? | — | 2614 | 3005 | 391 |
| UVar13 | (register, 0x4050, 2) | ? | — | 415 | 2597 | 2182 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 2598 | 2996 | 398 |
| bVar11 | (unique, 0x24900, 1) | ? | — | 407 | 2607 | 2200 |
| bVar11 | (unique, 0x24900, 1) | ? | — | 2781 | 2782 | 1 |
| bVar11 | (unique, 0x3fe00, 1) | ? | — | 407 | 2783 | 2376 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 837 | 2607 | 1770 |
| bVar11 | (register, 0x4048, 1) | ? | — | 412 | 2607 | 2195 |
| bVar11 | (register, 0x4048, 1) | ? | — | 2782 | 2783 | 1 |
| bVar11 | (register, 0x4048, 1) | ? | — | 2782 | 2786 | 4 |
| bVar11 | (register, 0x4048, 1) | ? | — | 2782 | 2785 | 3 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1377 | 2971 | 1594 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1377 | 2968 | 1591 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 885 | 1377 | 492 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 1349 | 2954 | 1605 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 1349 | 2955 | 1606 |
| piVar9 | (register, 0x4040, 8) | ? | — | 246 | 1349 | 1103 |
| pUVar10 | (register, 0x4040, 8) | ? | — | 534 | 594 | 60 |
| pUVar10 | (register, 0x4040, 8) | ? | — | 675 | 740 | 65 |
| bVar8 | (unique, 0x1b800, 1) | ? | — | 355 | 1202 | 847 |
| bVar8 | (register, 0x103, 1) | ? | — | 362 | 1202 | 840 |
| bVar8 | (register, 0x103, 1) | ? | — | 869 | 1202 | 333 |
| bVar8 | (register, 0x103, 1) | ? | — | 877 | 1202 | 325 |
| Number | (register, 0x4008, 2) | ? | — | 54 | 2758 | 2704 |
| Number | (register, 0x4008, 2) | ? | — | 2756 | 2758 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 2757 | 2758 | 1 |
| bVar6 | (register, 0x100, 1) | ? | — | 362 | 1127 | 765 |
| bVar6 | (register, 0x100, 1) | ? | — | 1127 | 2462 | 1335 |
| bVar6 | (register, 0x100, 1) | ? | — | 866 | 1127 | 261 |
| bVar6 | (register, 0x100, 1) | ? | — | 874 | 1127 | 253 |
| bVar7 | (register, 0x101, 1) | ? | — | 363 | 1152 | 789 |
| bVar7 | (register, 0x101, 1) | ? | — | 1152 | 2464 | 1312 |
| bVar7 | (register, 0x101, 1) | ? | — | 867 | 1152 | 285 |
| bVar7 | (register, 0x101, 1) | ? | — | 875 | 1152 | 277 |
| fVar4 | (unique, 0x10000066, 4) | ? | — | 327 | 3003 | 2676 |
| fVar4 | (unique, 0x1000024f, 4) | ? | — | 2413 | 2994 | 581 |
| fVar4 | (unique, 0x10000253, 4) | ? | — | 2413 | 2995 | 582 |
| bVar5 | (register, 0x100, 1) | ? | — | 2454 | 2780 | 326 |
| bVar5 | (register, 0x100, 1) | ? | — | 2471 | 2780 | 309 |
| bVar5 | (register, 0x4048, 1) | ? | — | 2780 | 2781 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 246 | 842 | 596 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 371 | 2609 | 2238 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1064 | 3028 | 1964 |
| puVar1 | (unique, 0x10000227, 8) | ? | — | 1064 | 2986 | 1922 |
| puVar1 | (unique, 0x1000022f, 8) | ? | — | 1064 | 2987 | 1923 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 42 | 519 | 477 |
| local_70 | (unique, 0x1000027b, 4) | ? | — | 2620 | 3006 | 386 |
| local_70 | (unique, 0x10000283, 4) | ? | — | 2622 | 3008 | 386 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2622 | 2626 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2623 | 2626 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2623 | 2623 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2620 | 2621 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2621 | 2621 | 0 |
| this | (register, 0x4000, 8) | ? | — | 54 | 3037 | 2983 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x51e0, 4) | 0x519754 | FLOAT_ADD@0x51975c, FLOAT_SUB@0x51978c |
| fVar18 | (register, 0x50a0, 4) | 0x5195a8 | FLOAT_LESSEQUAL@0x5195b0, COPY@0x5195b0, CALLOTHER@0x5195b4 |
| fVar18 | (register, 0x5180, 4) | 0x519698 | FLOAT_ADD@0x5196a4, FLOAT_SUB@0x5196dc |
| fVar18 | (register, 0x51c0, 4) | 0x51974c | FLOAT_ADD@0x519758, FLOAT_SUB@0x519780 |
| fVar15 | (register, 0x5060, 4) | 0x5195a8 | CALLOTHER@0x5195c4, FLOAT_LESSEQUAL@0x5195c8, COPY@0x5195c8 |
| fVar16 | (unique, 0x1000005a, 4) | 0x5195b4 | FLOAT_LESS@0x5195e0, FLOAT_LESS@0x51961c, CALLOTHER@0x519690, FLOAT_LESSEQUAL@0x519694,... |
| fVar14 | (register, 0x5000, 4) | 0x5195a8 | FLOAT_LESSEQUAL@0x51960c, FLOAT_ADD@0x519688 |
| in_s1 | (register, 0x5020, 4) | 0x5195a8 | FLOAT_NAN@0x519614, FLOAT_EQUAL@0x519614, FLOAT_LESS@0x519614, FLOAT_ADD@0x519688 |
| UVar13 | (unique, 0x3b200, 2) | 0x519720 | MULTIEQUAL@0x519728 |
| UVar13 | (register, 0x4050, 2) | 0x519728 | STORE@0x51972c |
| bVar11 | (register, 0x4048, 1) | 0x519728 | STORE@0x519728 |
| bVar11 | (register, 0x4048, 1) | 0x51963c | INT_XOR@0x51964c |
| pauVar12 | (register, 0x4048, 8) | 0x519578 | PTRSUB@0x5195a8, PTRSUB@0x5195ac |
| piVar9 | (register, 0x4040, 8) | 0x5195a8 | LOAD@0x5195d0 |
| bVar8 | (register, 0x103, 1) | 0x519634 | INT_NOTEQUAL@0x519634 |
| Number | (register, 0x4008, 2) | 0x51952c | CALL@0x519530 |
| bVar6 | (register, 0x100, 1) | 0x519634 | INT_NOTEQUAL@0x519634 |
| bVar7 | (register, 0x101, 1) | 0x519634 | BOOL_OR@0x519634 |
| fVar4 | (unique, 0x10000066, 4) | 0x5195cc | FLOAT_NAN@0x519630, FLOAT_LESS@0x519630, FLOAT_EQUAL@0x519630, FLOAT_LESSEQUAL@0x519604... |
| bVar5 | (register, 0x4048, 1) | 0x519634 | INT_AND@0x519638 |
| puVar1 | (unique, 0x3b500, 8) | 0x5195c0 | CAST@0x5195cc, PTRADD@0x5195cc, PTRADD@0x519608 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5196d8 | INDIRECT@0x519700 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 267

## Decompiler AST

Nodes: 751 | Edges: 750

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5194f0 | — |
| block_1 | BlockNode | B1 | 0x519528 | — |
| block_2 | BlockNode | B2 | 0x519520 | — |
| block_3 | BlockNode | B3 | 0x51952c | — |
| block_4 | BlockNode | B4 | 0x519544 | — |
| block_5 | BlockNode | B5 | 0x519574 | — |
| block_6 | BlockNode | B6 | 0x519564 | — |
| block_7 | BlockNode | B7 | 0x519578 | — |
| block_8 | BlockNode | B8 | 0x5195a4 | — |
| block_9 | BlockNode | B9 | 0x519588 | — |
| block_10 | BlockNode | B10 | 0x5195a8 | — |
| block_11 | BlockNode | B11 | 0x5195b0 | — |
| block_12 | BlockNode | B12 | 0x5195b4 | — |
| block_13 | BlockNode | B13 | 0x5195c0 | — |
| block_14 | BlockNode | B14 | 0x5195c0 | — |
| block_15 | BlockNode | B15 | 0x5195c8 | — |
| block_16 | BlockNode | B16 | 0x5195cc | — |
| block_17 | BlockNode | B17 | 0x51961c | — |
| block_18 | BlockNode | B18 | 0x519628 | — |
| block_19 | BlockNode | B19 | 0x519630 | — |
| block_20 | BlockNode | B20 | 0x5195f0 | — |
| block_21 | BlockNode | B21 | 0x519620 | — |
| block_22 | BlockNode | B22 | 0x5195f4 | — |
| block_23 | BlockNode | B23 | 0x519600 | — |
| block_24 | BlockNode | B24 | 0x519608 | — |
| block_25 | BlockNode | B25 | 0x519634 | — |
| block_26 | BlockNode | B26 | 0x51963c | — |
| block_27 | BlockNode | B27 | 0x51966c | — |
| block_28 | BlockNode | B28 | 0x519654 | — |
| block_29 | BlockNode | B29 | 0x519708 | — |
| block_30 | BlockNode | B30 | 0x519714 | — |
| block_31 | BlockNode | B31 | 0x519720 | — |
| block_32 | BlockNode | B32 | 0x519720 | — |
| block_33 | BlockNode | B33 | 0x51965c | — |
| block_34 | BlockNode | B34 | 0x519728 | — |
| block_35 | BlockNode | B35 | 0x519670 | — |
| block_36 | BlockNode | B36 | 0x519674 | — |
| block_37 | BlockNode | B37 | 0x51967c | — |
| block_38 | BlockNode | B38 | 0x519694 | — |
| block_39 | BlockNode | B39 | 0x519698 | — |
| block_40 | BlockNode | B40 | 0x5196c4 | — |
| block_41 | BlockNode | B41 | 0x5196d8 | — |
| block_42 | BlockNode | B42 | 0x519740 | — |
| block_43 | BlockNode | B43 | 0x519748 | — |
| block_44 | BlockNode | B44 | 0x51974c | — |
| block_45 | BlockNode | B45 | 0x519750 | — |
| block_46 | BlockNode | B46 | 0x519754 | — |
| block_47 | BlockNode | B47 | 0x5197e0 | — |
| stmt_0 | StmtNode | assignment | 0x5194f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5194f0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x519514 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4ea, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x51951c | 3 |
| expr_7 | ExprNode | None (ram, 0x519528, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x519520 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 2) (const, 0x8, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x519524 | 5 |
| expr_11 | ExprNode | None (ram, 0x51952c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x519528 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x51952c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | call | 0x519530 | 8 |
| expr_17 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x519530 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x519530 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x519530 | 11 |
| expr_23 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x519530 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x519530 | 13 |
| expr_27 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x519530 | 14 |
| expr_29 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x519530 | 15 |
| expr_31 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x519530 | 16 |
| expr_33 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x519530 | 17 |
| expr_35 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x519530 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x519540 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x519540 | 20 |
| expr_41 | ExprNode | None (ram, 0x519574, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x51954c | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000297, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x51954c | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x51954c | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x51954c | 24 |
| expr_49 | ExprNode | (unique, 0x10000297, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_50 | StmtNode | load | 0x519554 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x519554 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x519558 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x519558 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x51955c | 29 |
| expr_59 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x51955c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x51955c | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x519560 | 32 |
| expr_65 | ExprNode | None (ram, 0x519574, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x519564 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x519564 | 34 |
| expr_69 | ExprNode | (unique, 0x10000167, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x51956c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | branch | 0x519570 | 36 |
| expr_73 | ExprNode | None (ram, 0x519578, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x519574 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x519578 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x519580 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4ea, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x519584 | 40 |
| expr_81 | ExprNode | None (ram, 0x5195a4, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x51958c | 41 |
| expr_83 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x51958c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000147, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | call | 0x519590 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a3, 4) (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x519590 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x100002a3, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5195a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x5195a8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5195a0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000023b, 4) (unique, 0x100002a7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5195a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000243, 4) (unique, 0x100002ab, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5195a0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x100002af, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5195a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100002a7, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5195a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100002ab, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5195a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002af, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5195a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5195a4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013f, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5195a4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000237, 4) (unique, 0x1000029b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5195a4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000023f, 4) (unique, 0x1000029f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5195a4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000257, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5195a4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000029b, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5195a4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000029f, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_118 | StmtNode | load | 0x5195a8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5195a8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5195a8 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (unique, 0x1000023b, 4), (unique, 0x10000237, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5195a8 | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000243, 4), (unique, 0x1000023f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5195a8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000257, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5195a8 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x1000025b, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5195a8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5195a8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5195a8 | 67 |
| expr_135 | ExprNode | (unique, 0x100002b3, 8) (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5195ac | 68 |
| expr_137 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5195ac | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f0, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5195b0 | 70 |
| expr_141 | ExprNode | (unique, 0x177b00, 1) (unique, 0x100002bb, 4), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5195b0 | 71 |
| expr_143 | ExprNode | None (ram, 0x5195b4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5195b0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000247, 4) (unique, 0x100002bf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5195b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000024b, 4) (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5195b0 | 74 |
| expr_149 | ExprNode | (unique, 0x100002bb, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5195b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100002bf, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x5195b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002c3, 4) (const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50... | — | — |
| stmt_154 | StmtNode | assignment | 0x5195b4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x10000247, 4), (unique, 0x1000024b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5195b4 | 78 |
| expr_157 | ExprNode | (register, 0x5120, 4) (unique, 0x100002c3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5195b8 | 79 |
| expr_159 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5195b8 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5195bc | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x5195c0 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5195c0 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5195c0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000227, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5195c0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5195c4 | 86 |
| expr_173 | ExprNode | (unique, 0x100002cf, 4) (const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x50... | — | — |
| stmt_174 | StmtNode | assignment | 0x5195c4 | 87 |
| expr_175 | ExprNode | (register, 0x5160, 4) (unique, 0x100002cf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5195c8 | 88 |
| expr_177 | ExprNode | (unique, 0x177b00, 1) (unique, 0x100002d3, 4), (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5195c8 | 89 |
| expr_179 | ExprNode | None (ram, 0x5195cc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5195c8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x100002d7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5195c8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000253, 4) (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5195c8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002d3, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5195c8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002d7, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_188 | StmtNode | load | 0x5195cc | 94 |
| expr_189 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5195cc | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5195cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000066, 4) (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5195cc | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5195cc | 98 |
| expr_197 | ExprNode | (unique, 0x100002db, 8) (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5195cc | 99 |
| expr_199 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5195d0 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5195d4 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5120, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5195e0 | 102 |
| expr_205 | ExprNode | (unique, 0x5a00, 1) (unique, 0x1000005a, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5195e4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4ea, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5195e8 | 104 |
| expr_209 | ExprNode | (unique, 0x100000f2, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5195ec | 105 |
| expr_211 | ExprNode | None (ram, 0x51961c, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x5195f0 | 106 |
| expr_213 | ExprNode | None (ram, 0x519620, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5195f4 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5195f8 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x5195fc | 109 |
| expr_219 | ExprNode | None (ram, 0x51963c, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x519604 | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (unique, 0x10000066, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x519604 | 111 |
| expr_223 | ExprNode | None (ram, 0x51963c, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | load | 0x519608 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002eb, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x519608 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x519608 | 114 |
| expr_229 | ExprNode | (unique, 0x100002eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x51960c | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x519614 | 116 |
| expr_233 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x519614 | 117 |
| expr_235 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x519614 | 118 |
| expr_237 | ExprNode | (unique, 0x1b800, 1) (unique, 0x1b500, 1), (unique, 0x1b600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x519614 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x519614 | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x519618 | 121 |
| expr_243 | ExprNode | None (ram, 0x519634, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x51961c | 122 |
| expr_245 | ExprNode | None (ram, 0x519628, 1), (unique, 0x10000124, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x51961c | 123 |
| expr_247 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x1000005a, 4), (register, 0x5080, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x51961c | 124 |
| expr_249 | ExprNode | (unique, 0x10000124, 1) (register, 0x100, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x519620 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x519624 | 126 |
| expr_253 | ExprNode | None (ram, 0x51963c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x519628 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x519630 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x519630 | 129 |
| expr_259 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x519630 | 130 |
| expr_261 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x519630 | 131 |
| expr_263 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x519630 | 132 |
| expr_265 | ExprNode | (unique, 0x1b600, 1) (unique, 0x10000066, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x519630 | 133 |
| expr_267 | ExprNode | None (ram, 0x519634, 1), (unique, 0x1000012a, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x519630 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000066, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x519630 | 135 |
| expr_271 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (unique, 0x10000066, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x519630 | 136 |
| expr_273 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x519630 | 137 |
| expr_275 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x1000012b, 1), (unique, 0x1000012c, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x519630 | 138 |
| expr_277 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x1b500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x519630 | 139 |
| expr_279 | ExprNode | (unique, 0x1000012c, 1) (unique, 0x1b600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x519634 | 140 |
| expr_281 | ExprNode | (unique, 0x5b00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x519634 | 141 |
| expr_283 | ExprNode | (unique, 0x5d00, 1) (register, 0x101, 1), (unique, 0x5b00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x519634 | 142 |
| expr_285 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x519634 | 143 |
| expr_287 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x519634 | 144 |
| expr_289 | ExprNode | (register, 0x103, 1) (unique, 0x1b800, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x519634 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 1) (register, 0x100, 1), (register, 0x100, 1), (register, ... | — | — |
| stmt_292 | StmtNode | assignment | 0x519638 | 146 |
| expr_293 | ExprNode | (unique, 0x24900, 1) (unique, 0x5d00, 1), (register, 0x4048, 1) | — | — |
| stmt_294 | StmtNode | load | 0x51963c | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x51963c | 148 |
| expr_297 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_298 | StmtNode | assignment | 0x51963c | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_300 | StmtNode | load | 0x519640 | 150 |
| expr_301 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x519640 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x519644 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x51964c | 153 |
| expr_307 | ExprNode | (unique, 0x3fe00, 1) (register, 0x4048, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x519650 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | branch | 0x519650 | 155 |
| expr_311 | ExprNode | None (ram, 0x51966c, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x519654 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x519658 | 157 |
| expr_315 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_316 | StmtNode | branch | 0x519658 | 158 |
| expr_317 | ExprNode | None (ram, 0x519708, 1), (unique, 0x1d00, 1) | — | — |
| stmt_318 | StmtNode | load | 0x51965c | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x51965c | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x519660 | 161 |
| expr_323 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x519664 | 162 |
| expr_325 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x519668 | 163 |
| expr_327 | ExprNode | None (ram, 0x519728, 1) | — | — |
| stmt_328 | StmtNode | store | 0x51966c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x51966c | 165 |
| expr_331 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x349, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x51966c | 166 |
| expr_333 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x349, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x51966c | 167 |
| expr_335 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x349, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x51966c | 168 |
| expr_337 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x349, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x51966c | 169 |
| expr_339 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x349, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x51966c | 170 |
| expr_341 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x349, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x51966c | 171 |
| expr_343 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x349, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x51966c | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x349, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x51966c | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x519670 | 174 |
| expr_349 | ExprNode | (unique, 0x10000200, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x519670 | 175 |
| expr_351 | ExprNode | None (ram, 0x519734, 1), (unique, 0x10000200, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x519670 | 176 |
| expr_353 | ExprNode | (unique, 0x10000201, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001a... | — | — |
| stmt_354 | StmtNode | assignment | 0x519670 | 177 |
| expr_355 | ExprNode | (unique, 0x10000205, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b... | — | — |
| stmt_356 | StmtNode | assignment | 0x519670 | 178 |
| expr_357 | ExprNode | (unique, 0x10000209, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b... | — | — |
| stmt_358 | StmtNode | assignment | 0x519670 | 179 |
| expr_359 | ExprNode | (unique, 0x1000020d, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b... | — | — |
| stmt_360 | StmtNode | assignment | 0x519670 | 180 |
| expr_361 | ExprNode | (unique, 0x10000211, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001b... | — | — |
| stmt_362 | StmtNode | assignment | 0x519670 | 181 |
| expr_363 | ExprNode | (unique, 0x10000215, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c... | — | — |
| stmt_364 | StmtNode | assignment | 0x519670 | 182 |
| expr_365 | ExprNode | (unique, 0x10000219, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c... | — | — |
| stmt_366 | StmtNode | assignment | 0x519670 | 183 |
| expr_367 | ExprNode | (unique, 0x1000021d, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd... | — | — |
| stmt_368 | StmtNode | assignment | 0x519674 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4ea, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x519678 | 185 |
| expr_371 | ExprNode | None (ram, 0x519740, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x519684 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x519684 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x519688 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | call | 0x519690 | 189 |
| expr_379 | ExprNode | (unique, 0x100002f3, 4) (const, 0xa9, 4), (register, 0x5120, 4), (unique, 0x1... | — | — |
| stmt_380 | StmtNode | assignment | 0x519690 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (unique, 0x100002f3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x519694 | 191 |
| expr_383 | ExprNode | (unique, 0x177b00, 1) (register, 0x5120, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x519694 | 192 |
| expr_385 | ExprNode | None (ram, 0x519698, 1), (unique, 0x177b00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x519694 | 193 |
| expr_387 | ExprNode | (unique, 0x1000025f, 4) (register, 0x5120, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x519694 | 194 |
| expr_389 | ExprNode | (unique, 0x10000263, 4) (unique, 0x1000005a, 4) | — | — |
| stmt_390 | StmtNode | call | 0x519698 | 195 |
| expr_391 | ExprNode | (unique, 0x100002f7, 4) (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x1... | — | — |
| stmt_392 | StmtNode | assignment | 0x519698 | 196 |
| expr_393 | ExprNode | (register, 0x5180, 4) (unique, 0x1000025f, 4), (unique, 0x10000263, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x519698 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (unique, 0x100002f7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5196a0 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5196a4 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5196a8 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5160, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5196ac | 201 |
| expr_403 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5196b0 | 202 |
| expr_405 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x100002fb, 8), (const, ... | — | — |
| stmt_406 | StmtNode | assignment | 0x5196b0 | 203 |
| expr_407 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5196b4 | 204 |
| expr_409 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5196c0 | 205 |
| expr_411 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x5196c0 | 206 |
| expr_413 | ExprNode | None (ram, 0x5196d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5196c0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000283, 4) (register, 0x5100, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5196c0 | 208 |
| expr_417 | ExprNode | (unique, 0x1000028f, 4) (register, 0x5120, 4) | — | — |
| stmt_418 | StmtNode | call | 0x5196cc | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_420 | StmtNode | assignment | 0x5196cc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000283, 4), (const, 0x276, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5196cc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x1000028f, 4), (const, 0x276, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5196cc | 212 |
| expr_425 | ExprNode | (ram, 0xb001ac, 4) (unique, 0x10000201, 4), (const, 0x276, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5196cc | 213 |
| expr_427 | ExprNode | (ram, 0xb001b0, 4) (unique, 0x10000205, 4), (const, 0x276, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5196cc | 214 |
| expr_429 | ExprNode | (ram, 0xb001b4, 4) (unique, 0x10000209, 4), (const, 0x276, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5196cc | 215 |
| expr_431 | ExprNode | (ram, 0xb001b8, 4) (unique, 0x1000020d, 4), (const, 0x276, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5196cc | 216 |
| expr_433 | ExprNode | (ram, 0xb001bc, 4) (unique, 0x10000211, 4), (const, 0x276, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5196cc | 217 |
| expr_435 | ExprNode | (ram, 0xb001c0, 4) (unique, 0x10000215, 4), (const, 0x276, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5196cc | 218 |
| expr_437 | ExprNode | (ram, 0xb001c4, 4) (unique, 0x10000219, 4), (const, 0x276, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5196cc | 219 |
| expr_439 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x1000021d, 8), (const, 0x276, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5196d4 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5196d8 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5196d8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000283, 4), (stack, 0xfffffffffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x5196d8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x1000028f, 4), (stack, 0xfffffffffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x5196d8 | 224 |
| expr_449 | ExprNode | (ram, 0xb001ac, 4) (unique, 0x10000201, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5196d8 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5194f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5194f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x519514 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4ea, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4ea, 4) | inferred |
| 3 | 0x51951c | if ((register, 0x108, 1)) goto (ram, 0x519528, 1) |  | (ram, 0x519528, 1), (register, 0x108, 1) | inferred |
| 4 | 0x519520 | (register, 0x4008, 2) = copy((const, 0x8, 2)) | (register, 0x4008, 2) | (const, 0x8, 2) | inferred |
| 5 | 0x519524 | branch((ram, 0x51952c, 1)) |  | (ram, 0x51952c, 1) | inferred |
| 6 | 0x519528 | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 7 | 0x51952c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 8 | 0x519530 | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 9 | 0x519530 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x36, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x36, 4) | inferred |
| 10 | 0x519530 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x36, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x36, 4) | inferred |
| 11 | 0x519530 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x36, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x36, 4) | inferred |
| 12 | 0x519530 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x36, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x36, 4) | inferred |
| 13 | 0x519530 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x36, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x36, 4) | inferred |
| 14 | 0x519530 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x36, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x36, 4) | inferred |
| 15 | 0x519530 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x36, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x36, 4) | inferred |
| 16 | 0x519530 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x36, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x36, 4) | inferred |
| 17 | 0x519530 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x36, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x36, 4) | inferred |
| 18 | 0x519530 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x36, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x36, 4) | inferred |
| 19 | 0x519540 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 20 | 0x519540 | if ((unique, 0x30c00, 1)) goto (ram, 0x519574, 1) |  | (ram, 0x519574, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x51954c | (unique, 0x50c00, 4) = int_right((unique, 0x10000297, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000297, 4), (const, 0x8, 4) | inferred |
| 22 | 0x51954c | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 23 | 0x51954c | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 24 | 0x51954c | (unique, 0x10000297, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000297, 4) | (ram, 0xb001ac, 4) | inferred |
| 25 | 0x519554 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x519554 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 27 | 0x519558 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 28 | 0x519558 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x51955c | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 30 | 0x51955c | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 31 | 0x51955c | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 32 | 0x519560 | if ((register, 0x108, 1)) goto (ram, 0x519574, 1) |  | (ram, 0x519574, 1), (register, 0x108, 1) | inferred |
| 33 | 0x519564 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 34 | 0x519564 | (unique, 0x10000167, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x51956c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8) | inferred |
| 36 | 0x519570 | branch((ram, 0x519578, 1)) |  | (ram, 0x519578, 1) | inferred |
| 37 | 0x519574 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x519578 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x519580 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4ea, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4ea, 4) | inferred |
| 40 | 0x519584 | if ((register, 0x108, 1)) goto (ram, 0x5195a4, 1) |  | (ram, 0x5195a4, 1), (register, 0x108, 1) | inferred |
| 41 | 0x51958c | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 42 | 0x51958c | (unique, 0x23700, 8) = ptradd((unique, 0x10000147, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000147, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 43 | 0x519590 | (unique, 0x100002a3, 4) = (const, 0xa9, 4)((ram, 0xb001b8, 4), (ram, 0xb001c4, 4)) | (unique, 0x100002a3, 4) | (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | inferred |
| 44 | 0x519590 | (register, 0x5000, 4) = cast((unique, 0x100002a3, 4)) | (register, 0x5000, 4) | (unique, 0x100002a3, 4) | inferred |
| 45 | 0x5195a0 | branch((ram, 0x5195a8, 1)) |  | (ram, 0x5195a8, 1) | inferred |
| 46 | 0x5195a0 | (unique, 0x1000023b, 4) = copy((unique, 0x100002a7, 4)) | (unique, 0x1000023b, 4) | (unique, 0x100002a7, 4) | inferred |
| 47 | 0x5195a0 | (unique, 0x10000243, 4) = copy((unique, 0x100002ab, 4)) | (unique, 0x10000243, 4) | (unique, 0x100002ab, 4) | inferred |
| 48 | 0x5195a0 | (unique, 0x1000025b, 4) = copy((unique, 0x100002af, 4)) | (unique, 0x1000025b, 4) | (unique, 0x100002af, 4) | inferred |
| 49 | 0x5195a0 | (unique, 0x100002a7, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x100002a7, 4) | (ram, 0xb001c0, 4) | inferred |
| 50 | 0x5195a0 | (unique, 0x100002ab, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100002ab, 4) | (ram, 0xb001bc, 4) | inferred |
| 51 | 0x5195a0 | (unique, 0x100002af, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100002af, 4) | (ram, 0xb001b8, 4) | inferred |
| 52 | 0x5195a4 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 53 | 0x5195a4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000013f, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013f, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5195a4 | (unique, 0x10000237, 4) = copy((unique, 0x1000029b, 4)) | (unique, 0x10000237, 4) | (unique, 0x1000029b, 4) | inferred |
| 55 | 0x5195a4 | (unique, 0x1000023f, 4) = copy((unique, 0x1000029f, 4)) | (unique, 0x1000023f, 4) | (unique, 0x1000029f, 4) | inferred |
| 56 | 0x5195a4 | (unique, 0x10000257, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000257, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x5195a4 | (unique, 0x1000029b, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x1000029b, 4) | (ram, 0xb001bc, 4) | inferred |
| 58 | 0x5195a4 | (unique, 0x1000029f, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000029f, 4) | (ram, 0xb001b8, 4) | inferred |
| 59 | 0x5195a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 60 | 0x5195a8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x5195a8 | (register, 0x5060, 4) = phi((unique, 0x1000023b, 4), (unique, 0x10000237, 4)) | (register, 0x5060, 4) | (unique, 0x1000023b, 4), (unique, 0x10000237, 4) | inferred |
| 62 | 0x5195a8 | (register, 0x50a0, 4) = phi((unique, 0x10000243, 4), (unique, 0x1000023f, 4)) | (register, 0x50a0, 4) | (unique, 0x10000243, 4), (unique, 0x1000023f, 4) | inferred |
| 63 | 0x5195a8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000257, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000257, 4) | inferred |
| 64 | 0x5195a8 | (register, 0x5020, 4) = phi((unique, 0x1000025b, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000025b, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x5195a8 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5195a8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 67 | 0x5195a8 | (unique, 0x100002b3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002b3, 8) | (unique, 0xc200, 8) | inferred |
| 68 | 0x5195ac | (unique, 0x100001f0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5195ac | (unique, 0x23700, 8) = ptradd((unique, 0x100001f0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 70 | 0x5195b0 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100002bb, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (unique, 0x100002bb, 4), (register, 0x50a0, 4) | inferred |
| 71 | 0x5195b0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5195b4, 1) |  | (ram, 0x5195b4, 1), (unique, 0x177b00, 1) | inferred |
| 72 | 0x5195b0 | (unique, 0x10000247, 4) = copy((unique, 0x100002bf, 4)) | (unique, 0x10000247, 4) | (unique, 0x100002bf, 4) | inferred |
| 73 | 0x5195b0 | (unique, 0x1000024b, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000024b, 4) | (register, 0x50a0, 4) | inferred |
| 74 | 0x5195b0 | (unique, 0x100002bb, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100002bb, 4) | (ram, 0xb001b0, 4) | inferred |
| 75 | 0x5195b0 | (unique, 0x100002bf, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100002bf, 4) | (ram, 0xb001b0, 4) | inferred |
| 76 | 0x5195b4 | (unique, 0x100002c3, 4) = (const, 0xa9, 4)((ram, 0xb001b0, 4), (register, 0x50a0, 4)) | (unique, 0x100002c3, 4) | (const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50a0, 4) | inferred |
| 77 | 0x5195b4 | (unique, 0x1000005a, 4) = phi((unique, 0x10000247, 4), (unique, 0x1000024b, 4)) | (unique, 0x1000005a, 4) | (unique, 0x10000247, 4), (unique, 0x1000024b, 4) | inferred |
| 78 | 0x5195b4 | (register, 0x5120, 4) = cast((unique, 0x100002c3, 4)) | (register, 0x5120, 4) | (unique, 0x100002c3, 4) | inferred |
| 79 | 0x5195b8 | (unique, 0x100002c7, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x100002c7, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 80 | 0x5195b8 | (unique, 0x23700, 8) = cast((unique, 0x100002c7, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c7, 8) | inferred |
| 81 | 0x5195bc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5195c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x5195c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000227, 8), (unique, 0x1000022f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | inferred |
| 84 | 0x5195c0 | (unique, 0x10000227, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000227, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x5195c0 | (unique, 0x1000022f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022f, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x5195c4 | (unique, 0x100002cf, 4) = (const, 0xa9, 4)((ram, 0xb001b4, 4), (register, 0x5060, 4)) | (unique, 0x100002cf, 4) | (const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x5060, 4) | inferred |
| 87 | 0x5195c4 | (register, 0x5160, 4) = cast((unique, 0x100002cf, 4)) | (register, 0x5160, 4) | (unique, 0x100002cf, 4) | inferred |
| 88 | 0x5195c8 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100002d3, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (unique, 0x100002d3, 4), (register, 0x5060, 4) | inferred |
| 89 | 0x5195c8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5195cc, 1) |  | (ram, 0x5195cc, 1), (unique, 0x177b00, 1) | inferred |
| 90 | 0x5195c8 | (unique, 0x1000024f, 4) = copy((unique, 0x100002d7, 4)) | (unique, 0x1000024f, 4) | (unique, 0x100002d7, 4) | inferred |
| 91 | 0x5195c8 | (unique, 0x10000253, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000253, 4) | (register, 0x5060, 4) | inferred |
| 92 | 0x5195c8 | (unique, 0x100002d3, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100002d3, 4) | (ram, 0xb001b4, 4) | inferred |
| 93 | 0x5195c8 | (unique, 0x100002d7, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100002d7, 4) | (ram, 0xb001b4, 4) | inferred |
| 94 | 0x5195cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 95 | 0x5195cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 96 | 0x5195cc | (unique, 0x10000066, 4) = phi((unique, 0x1000024f, 4), (unique, 0x10000253, 4)) | (unique, 0x10000066, 4) | (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | inferred |
| 97 | 0x5195cc | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 98 | 0x5195cc | (unique, 0x100002db, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100002db, 8) | (unique, 0x3b500, 8) | inferred |
| 99 | 0x5195cc | (unique, 0x100002e3, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1a2300, 8) | inferred |
| 100 | 0x5195d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 101 | 0x5195d4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 102 | 0x5195e0 | (unique, 0x5a00, 1) = float_less((unique, 0x1000005a, 4), (register, 0x5080, 4)) | (unique, 0x5a00, 1) | (unique, 0x1000005a, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x5195e4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4ea, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4ea, 4) | inferred |
| 104 | 0x5195e8 | (unique, 0x100000f2, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x100000f2, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 105 | 0x5195ec | if ((register, 0x108, 1)) goto (ram, 0x51961c, 1) |  | (ram, 0x51961c, 1), (register, 0x108, 1) | inferred |
| 106 | 0x5195f0 | if ((unique, 0x100000f2, 1)) goto (ram, 0x519620, 1) |  | (ram, 0x519620, 1), (unique, 0x100000f2, 1) | inferred |
| 107 | 0x5195f4 | (register, 0x100, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x5195f8 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x5195fc | if ((register, 0x100, 1)) goto (ram, 0x51963c, 1) |  | (ram, 0x51963c, 1), (register, 0x100, 1) | inferred |
| 110 | 0x519604 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (unique, 0x10000066, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (unique, 0x10000066, 4) | inferred |
| 111 | 0x519604 | if ((unique, 0x2800, 1)) goto (ram, 0x51963c, 1) |  | (ram, 0x51963c, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x519608 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002eb, 8) | exact |
| 113 | 0x519608 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 114 | 0x519608 | (unique, 0x100002eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002eb, 8) | (unique, 0xc000, 8) | inferred |
| 115 | 0x51960c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x519614 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 117 | 0x519614 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 118 | 0x519614 | (unique, 0x1b800, 1) = bool_or((unique, 0x1b500, 1), (unique, 0x1b600, 1)) | (unique, 0x1b800, 1) | (unique, 0x1b500, 1), (unique, 0x1b600, 1) | inferred |
| 119 | 0x519614 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x519614 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x519618 | branch((ram, 0x519634, 1)) |  | (ram, 0x519634, 1) | inferred |
| 122 | 0x51961c | if ((unique, 0x10000124, 1)) goto (ram, 0x519628, 1) |  | (ram, 0x519628, 1), (unique, 0x10000124, 1) | inferred |
| 123 | 0x51961c | (unique, 0x100000fa, 1) = float_less((unique, 0x1000005a, 4), (register, 0x5080, 4)) | (unique, 0x100000fa, 1) | (unique, 0x1000005a, 4), (register, 0x5080, 4) | inferred |
| 124 | 0x51961c | (unique, 0x10000124, 1) = bool_or((register, 0x100, 1), (unique, 0x100000fa, 1)) | (unique, 0x10000124, 1) | (register, 0x100, 1), (unique, 0x100000fa, 1) | inferred |
| 125 | 0x519620 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x519624 | branch((ram, 0x51963c, 1)) |  | (ram, 0x51963c, 1) | inferred |
| 127 | 0x519628 | (register, 0x100, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x519630 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x519630 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x519630 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x519630 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 132 | 0x519630 | (unique, 0x1b600, 1) = float_nan((unique, 0x10000066, 4)) | (unique, 0x1b600, 1) | (unique, 0x10000066, 4) | inferred |
| 133 | 0x519630 | if ((unique, 0x1000012a, 1)) goto (ram, 0x519634, 1) |  | (ram, 0x519634, 1), (unique, 0x1000012a, 1) | inferred |
| 134 | 0x519630 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000066, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000066, 4) | inferred |
| 135 | 0x519630 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (unique, 0x10000066, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (unique, 0x10000066, 4) | inferred |
| 136 | 0x519630 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 137 | 0x519630 | (unique, 0x1000012a, 1) = bool_and((unique, 0x1000012b, 1), (unique, 0x1000012c, 1)) | (unique, 0x1000012a, 1) | (unique, 0x1000012b, 1), (unique, 0x1000012c, 1) | inferred |
| 138 | 0x519630 | (unique, 0x1000012b, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000012b, 1) | (unique, 0x1b500, 1) | inferred |
| 139 | 0x519630 | (unique, 0x1000012c, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x1000012c, 1) | (unique, 0x1b600, 1) | inferred |
| 140 | 0x519634 | (unique, 0x5b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 141 | 0x519634 | (unique, 0x5d00, 1) = bool_or((register, 0x101, 1), (unique, 0x5b00, 1)) | (unique, 0x5d00, 1) | (register, 0x101, 1), (unique, 0x5b00, 1) | inferred |
| 142 | 0x519634 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 143 | 0x519634 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 144 | 0x519634 | (register, 0x103, 1) = phi((unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 145 | 0x519634 | (register, 0x4048, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x4048, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 146 | 0x519638 | (unique, 0x24900, 1) = int_and((unique, 0x5d00, 1), (register, 0x4048, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (register, 0x4048, 1) | inferred |
| 147 | 0x51963c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x51963c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x24900, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x24900, 1),... | inferred |
| 149 | 0x51963c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 150 | 0x519640 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x519640 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 152 | 0x519644 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 153 | 0x51964c | (unique, 0x3fe00, 1) = int_xor((register, 0x4048, 1), (register, 0x108, 1)) | (unique, 0x3fe00, 1) | (register, 0x4048, 1), (register, 0x108, 1) | inferred |
| 154 | 0x519650 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 155 | 0x519650 | if ((unique, 0x31500, 1)) goto (ram, 0x51966c, 1) |  | (ram, 0x51966c, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x519654 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 157 | 0x519658 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 158 | 0x519658 | if ((unique, 0x1d00, 1)) goto (ram, 0x519708, 1) |  | (ram, 0x519708, 1), (unique, 0x1d00, 1) | inferred |
| 159 | 0x51965c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x51965c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 161 | 0x519660 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 162 | 0x519664 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 163 | 0x519668 | branch((ram, 0x519728, 1)) |  | (ram, 0x519728, 1) | inferred |
| 164 | 0x51966c | *((unique, 0xbc00, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | exact |
| 165 | 0x51966c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x349, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x349, 4) | inferred |
| 166 | 0x51966c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x349, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x349, 4) | inferred |
| 167 | 0x51966c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x349, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x349, 4) | inferred |
| 168 | 0x51966c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x349, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x349, 4) | inferred |
| 169 | 0x51966c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x349, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x349, 4) | inferred |
| 170 | 0x51966c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x349, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x349, 4) | inferred |
| 171 | 0x51966c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x349, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x349, 4) | inferred |
| 172 | 0x51966c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x349, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x349, 4) | inferred |
| 173 | 0x51966c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 174 | 0x519670 | (unique, 0x10000200, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000200, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x519670 | if ((unique, 0x10000200, 1)) goto (ram, 0x519734, 1) |  | (ram, 0x519734, 1), (unique, 0x10000200, 1) | inferred |
| 176 | 0x519670 | (unique, 0x10000201, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x10000201, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 177 | 0x519670 | (unique, 0x10000205, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x10000205, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 178 | 0x519670 | (unique, 0x10000209, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x10000209, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 179 | 0x519670 | (unique, 0x1000020d, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x1000020d, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 180 | 0x519670 | (unique, 0x10000211, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x10000211, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 181 | 0x519670 | (unique, 0x10000215, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (unique, 0x10000215, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 182 | 0x519670 | (unique, 0x10000219, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (unique, 0x10000219, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 183 | 0x519670 | (unique, 0x1000021d, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x1000021d, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 184 | 0x519674 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4ea, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4ea, 4) | inferred |
| 185 | 0x519678 | if ((register, 0x108, 1)) goto (ram, 0x519740, 1) |  | (ram, 0x519740, 1), (register, 0x108, 1) | inferred |
| 186 | 0x519684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x519684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 188 | 0x519688 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x519690 | (unique, 0x100002f3, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (unique, 0x1000005a, 4)) | (unique, 0x100002f3, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (unique, 0x1000005a, 4) | inferred |
| 190 | 0x519690 | (register, 0x5040, 4) = cast((unique, 0x100002f3, 4)) | (register, 0x5040, 4) | (unique, 0x100002f3, 4) | inferred |
| 191 | 0x519694 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (unique, 0x1000005a, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (unique, 0x1000005a, 4) | inferred |
| 192 | 0x519694 | if ((unique, 0x177b00, 1)) goto (ram, 0x519698, 1) |  | (ram, 0x519698, 1), (unique, 0x177b00, 1) | inferred |
| 193 | 0x519694 | (unique, 0x1000025f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000025f, 4) | (register, 0x5120, 4) | inferred |
| 194 | 0x519694 | (unique, 0x10000263, 4) = copy((unique, 0x1000005a, 4)) | (unique, 0x10000263, 4) | (unique, 0x1000005a, 4) | inferred |
| 195 | 0x519698 | (unique, 0x100002f7, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (unique, 0x10000066, 4)) | (unique, 0x100002f7, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000066, 4) | inferred |
| 196 | 0x519698 | (register, 0x5180, 4) = phi((unique, 0x1000025f, 4), (unique, 0x10000263, 4)) | (register, 0x5180, 4) | (unique, 0x1000025f, 4), (unique, 0x10000263, 4) | inferred |
| 197 | 0x519698 | (register, 0x5060, 4) = cast((unique, 0x100002f7, 4)) | (register, 0x5060, 4) | (unique, 0x100002f7, 4) | inferred |
| 198 | 0x5196a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 199 | 0x5196a4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 200 | 0x5196a8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 201 | 0x5196ac | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 202 | 0x5196b0 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002fb, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100002fb, 8), (const, 0x1, 8) | inferred |
| 203 | 0x5196b0 | (unique, 0x100002fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x5196b4 | (register, 0x5120, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 205 | 0x5196c0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 206 | 0x5196c0 | if ((unique, 0x2800, 1)) goto (ram, 0x5196d8, 1) |  | (ram, 0x5196d8, 1), (unique, 0x2800, 1) | inferred |
| 207 | 0x5196c0 | (unique, 0x10000283, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000283, 4) | (register, 0x5100, 4) | inferred |
| 208 | 0x5196c0 | (unique, 0x1000028f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000028f, 4) | (register, 0x5120, 4) | inferred |
| 209 | 0x5196cc | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 210 | 0x5196cc | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000283, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000283, 4), (const, 0x276, 4) | inferred |
| 211 | 0x5196cc | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x1000028f, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000028f, 4), (const, 0x276, 4) | inferred |
| 212 | 0x5196cc | (ram, 0xb001ac, 4) = indirect((unique, 0x10000201, 4), (const, 0x276, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000201, 4), (const, 0x276, 4) | inferred |
| 213 | 0x5196cc | (ram, 0xb001b0, 4) = indirect((unique, 0x10000205, 4), (const, 0x276, 4)) | (ram, 0xb001b0, 4) | (unique, 0x10000205, 4), (const, 0x276, 4) | inferred |
| 214 | 0x5196cc | (ram, 0xb001b4, 4) = indirect((unique, 0x10000209, 4), (const, 0x276, 4)) | (ram, 0xb001b4, 4) | (unique, 0x10000209, 4), (const, 0x276, 4) | inferred |
| 215 | 0x5196cc | (ram, 0xb001b8, 4) = indirect((unique, 0x1000020d, 4), (const, 0x276, 4)) | (ram, 0xb001b8, 4) | (unique, 0x1000020d, 4), (const, 0x276, 4) | inferred |
| 216 | 0x5196cc | (ram, 0xb001bc, 4) = indirect((unique, 0x10000211, 4), (const, 0x276, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000211, 4), (const, 0x276, 4) | inferred |
| 217 | 0x5196cc | (ram, 0xb001c0, 4) = indirect((unique, 0x10000215, 4), (const, 0x276, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000215, 4), (const, 0x276, 4) | inferred |
| 218 | 0x5196cc | (ram, 0xb001c4, 4) = indirect((unique, 0x10000219, 4), (const, 0x276, 4)) | (ram, 0xb001c4, 4) | (unique, 0x10000219, 4), (const, 0x276, 4) | inferred |
| 219 | 0x5196cc | (ram, 0xcc3bd0, 8) = indirect((unique, 0x1000021d, 8), (const, 0x276, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x1000021d, 8), (const, 0x276, 4) | inferred |
| 220 | 0x5196d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 221 | 0x5196d8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x5196d8 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000283, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000283, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 223 | 0x5196d8 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x1000028f, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000028f, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 224 | 0x5196d8 | (ram, 0xb001ac, 4) = phi((unique, 0x10000201, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000201, 4), (ram, 0xb001ac, 4) | inferred |
| 225 | 0x5196d8 | (ram, 0xb001b0, 4) = phi((unique, 0x10000205, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x10000205, 4), (ram, 0xb001b0, 4) | inferred |
| 226 | 0x5196d8 | (ram, 0xb001b4, 4) = phi((unique, 0x10000209, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x10000209, 4), (ram, 0xb001b4, 4) | inferred |
| 227 | 0x5196d8 | (ram, 0xb001b8, 4) = phi((unique, 0x1000020d, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x1000020d, 4), (ram, 0xb001b8, 4) | inferred |
| 228 | 0x5196d8 | (ram, 0xb001bc, 4) = phi((unique, 0x10000211, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000211, 4), (ram, 0xb001bc, 4) | inferred |
| 229 | 0x5196d8 | (ram, 0xb001c0, 4) = phi((unique, 0x10000215, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000215, 4), (ram, 0xb001c0, 4) | inferred |
| 230 | 0x5196d8 | (ram, 0xb001c4, 4) = phi((unique, 0x10000219, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (unique, 0x10000219, 4), (ram, 0xb001c4, 4) | inferred |
| 231 | 0x5196d8 | (ram, 0xcc3bd0, 8) = phi((unique, 0x1000021d, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x1000021d, 8), (ram, 0xcc3bd0, 8) | inferred |
| 232 | 0x5196dc | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 233 | 0x5196e0 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 234 | 0x519700 | (ram, 0x32eb10, 8)((unique, 0x10000303, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x10000303, 8), (const, 0x2, 1), (cons... | inferred |
| 235 | 0x519700 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4) | inferred |
| 236 | 0x519700 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4) | inferred |
| 237 | 0x519700 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x2a0, 4) | inferred |
| 238 | 0x519700 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2a0, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2a0, 4) | inferred |
| 239 | 0x519700 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2a0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2a0, 4) | inferred |
| 240 | 0x519700 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2a0, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2a0, 4) | inferred |
| 241 | 0x519700 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2a0, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2a0, 4) | inferred |
| 242 | 0x519700 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2a0, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2a0, 4) | inferred |
| 243 | 0x519700 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2a0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2a0, 4) | inferred |
| 244 | 0x519700 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2a0, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2a0, 4) | inferred |
| 245 | 0x519700 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2a0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2a0, 4) | inferred |
| 246 | 0x519700 | (unique, 0x10000303, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000303, 8) | (unique, 0x24100, 8) | inferred |
| 247 | 0x519704 | branch((ram, 0x5197e0, 1)) |  | (ram, 0x5197e0, 1) | inferred |
| 248 | 0x519708 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x15, 4) | exact |
| 249 | 0x519710 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 250 | 0x519710 | if ((unique, 0x1d00, 1)) goto (ram, 0x519730, 1) |  | (ram, 0x519730, 1), (unique, 0x1d00, 1) | inferred |
| 251 | 0x519714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x519714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 253 | 0x519718 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 254 | 0x51971c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x15, 4) | inferred |
| 255 | 0x519720 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 256 | 0x519720 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 257 | 0x519720 | (unique, 0x3b200, 2) = phi((unique, 0x10000277, 2), (unique, 0x10000279, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000277, 2), (unique, 0x10000279, 2) | inferred |
| 258 | 0x519720 | (unique, 0x10000277, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000277, 2) | (unique, 0x3b200, 2) | inferred |
| 259 | 0x519720 | (unique, 0x10000279, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x10000279, 2) | (unique, 0x78c00, 2) | inferred |
| 260 | 0x519724 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 261 | 0x519728 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 262 | 0x519728 | (register, 0x4050, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4050, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 263 | 0x519728 | (register, 0x4048, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 264 | 0x519728 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x19c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x19c, 4) | inferred |
| 265 | 0x519728 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x19c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x19c, 4) | inferred |
| 266 | 0x519728 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x19c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x19c, 4) | inferred |
| 267 | 0x519728 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x19c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x19c, 4) | inferred |
| 268 | 0x519728 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x19c, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x19c, 4) | inferred |
| 269 | 0x519728 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x19c, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x19c, 4) | inferred |
| 270 | 0x519728 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x19c, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x19c, 4) | inferred |
| 271 | 0x519728 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x19c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x19c, 4) | inferred |
| 272 | 0x519728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 273 | 0x51972c | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 274 | 0x51972c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x19f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x19f, 4) | inferred |
| 275 | 0x51972c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x19f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x19f, 4) | inferred |
| 276 | 0x51972c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x19f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x19f, 4) | inferred |
| 277 | 0x51972c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x19f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x19f, 4) | inferred |
| 278 | 0x51972c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x19f, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x19f, 4) | inferred |
| 279 | 0x51972c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x19f, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x19f, 4) | inferred |
| 280 | 0x51972c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x19f, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x19f, 4) | inferred |
| 281 | 0x51972c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x19f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x19f, 4) | inferred |
| 282 | 0x51972c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 283 | 0x519740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x519740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 285 | 0x519744 | (unique, 0x1000030b, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (unique, 0x1000005a, 4)) | (unique, 0x1000030b, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (unique, 0x1000005a, 4) | inferred |
| 286 | 0x519744 | (register, 0x5000, 4) = cast((unique, 0x1000030b, 4)) | (register, 0x5000, 4) | (unique, 0x1000030b, 4) | inferred |
| 287 | 0x519748 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (unique, 0x1000005a, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (unique, 0x1000005a, 4) | inferred |
| 288 | 0x519748 | if ((unique, 0x177b00, 1)) goto (ram, 0x51974c, 1) |  | (ram, 0x51974c, 1), (unique, 0x177b00, 1) | inferred |
| 289 | 0x519748 | (unique, 0x10000267, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000267, 4) | (register, 0x5120, 4) | inferred |
| 290 | 0x519748 | (unique, 0x1000026b, 4) = copy((unique, 0x1000005a, 4)) | (unique, 0x1000026b, 4) | (unique, 0x1000005a, 4) | inferred |
| 291 | 0x51974c | (unique, 0x1000030f, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (unique, 0x10000066, 4)) | (unique, 0x1000030f, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000066, 4) | inferred |
| 292 | 0x51974c | (register, 0x51c0, 4) = phi((unique, 0x10000267, 4), (unique, 0x1000026b, 4)) | (register, 0x51c0, 4) | (unique, 0x10000267, 4), (unique, 0x1000026b, 4) | inferred |
| 293 | 0x51974c | (register, 0x5020, 4) = cast((unique, 0x1000030f, 4)) | (register, 0x5020, 4) | (unique, 0x1000030f, 4) | inferred |
| 294 | 0x519750 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5160, 4), (unique, 0x10000066, 4)) | (unique, 0x177b00, 1) | (register, 0x5160, 4), (unique, 0x10000066, 4) | inferred |
| 295 | 0x519750 | if ((unique, 0x177b00, 1)) goto (ram, 0x519754, 1) |  | (ram, 0x519754, 1), (unique, 0x177b00, 1) | inferred |
| 296 | 0x519750 | (unique, 0x1000026f, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000026f, 4) | (register, 0x5160, 4) | inferred |
| 297 | 0x519750 | (unique, 0x10000273, 4) = copy((unique, 0x10000066, 4)) | (unique, 0x10000273, 4) | (unique, 0x10000066, 4) | inferred |
| 298 | 0x519754 | (register, 0x51e0, 4) = phi((unique, 0x1000026f, 4), (unique, 0x10000273, 4)) | (register, 0x51e0, 4) | (unique, 0x1000026f, 4), (unique, 0x10000273, 4) | inferred |
| 299 | 0x519758 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 300 | 0x51975c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 301 | 0x519760 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 302 | 0x519764 | (register, 0x51a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 303 | 0x519774 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8) | inferred |
| 304 | 0x519774 | (unique, 0x10000313, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8) | inferred |
| 305 | 0x519778 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 306 | 0x519778 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000027b, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000027b, 4), (const, 0x2e9, 4) | inferred |
| 307 | 0x519778 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000287, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000287, 4), (const, 0x2e9, 4) | inferred |
| 308 | 0x519778 | (ram, 0xb001ac, 4) = indirect((unique, 0x10000201, 4), (const, 0x2e9, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000201, 4), (const, 0x2e9, 4) | inferred |
| 309 | 0x519778 | (ram, 0xb001b0, 4) = indirect((unique, 0x10000205, 4), (const, 0x2e9, 4)) | (ram, 0xb001b0, 4) | (unique, 0x10000205, 4), (const, 0x2e9, 4) | inferred |
| 310 | 0x519778 | (ram, 0xb001b4, 4) = indirect((unique, 0x10000209, 4), (const, 0x2e9, 4)) | (ram, 0xb001b4, 4) | (unique, 0x10000209, 4), (const, 0x2e9, 4) | inferred |
| 311 | 0x519778 | (ram, 0xb001b8, 4) = indirect((unique, 0x1000020d, 4), (const, 0x2e9, 4)) | (ram, 0xb001b8, 4) | (unique, 0x1000020d, 4), (const, 0x2e9, 4) | inferred |
| 312 | 0x519778 | (ram, 0xb001bc, 4) = indirect((unique, 0x10000211, 4), (const, 0x2e9, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000211, 4), (const, 0x2e9, 4) | inferred |
| 313 | 0x519778 | (ram, 0xb001c0, 4) = indirect((unique, 0x10000215, 4), (const, 0x2e9, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000215, 4), (const, 0x2e9, 4) | inferred |
| 314 | 0x519778 | (ram, 0xb001c4, 4) = indirect((unique, 0x10000219, 4), (const, 0x2e9, 4)) | (ram, 0xb001c4, 4) | (unique, 0x10000219, 4), (const, 0x2e9, 4) | inferred |
| 315 | 0x519778 | (ram, 0xcc3bd0, 8) = indirect((unique, 0x1000021d, 8), (const, 0x2e9, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x1000021d, 8), (const, 0x2e9, 4) | inferred |
| 316 | 0x519778 | (unique, 0x1000027b, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000027b, 4) | (register, 0x5180, 4) | inferred |
| 317 | 0x519778 | (unique, 0x10000287, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000287, 4) | (register, 0x51a0, 4) | inferred |
| 318 | 0x519780 | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5180, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5180, 4) | inferred |
| 319 | 0x519784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 320 | 0x51978c | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 321 | 0x5197b0 | (ram, 0x32eb10, 8)((unique, 0x1000031b, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x1000031b, 8), (const, 0x2, 1), (cons... | inferred |
| 322 | 0x5197b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x316, 4) | inferred |
| 323 | 0x5197b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x316, 4) | inferred |
| 324 | 0x5197b0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x316, 4) | inferred |
| 325 | 0x5197b0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x316, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x316, 4) | inferred |
| 326 | 0x5197b0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x316, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x316, 4) | inferred |
| 327 | 0x5197b0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x316, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x316, 4) | inferred |
| 328 | 0x5197b0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x316, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x316, 4) | inferred |
| 329 | 0x5197b0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x316, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x316, 4) | inferred |
| 330 | 0x5197b0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x316, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x316, 4) | inferred |
| 331 | 0x5197b0 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x316, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x316, 4) | inferred |
| 332 | 0x5197b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x316, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x316, 4) | inferred |
| 333 | 0x5197b0 | (unique, 0x1000031b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000031b, 8) | (unique, 0x24100, 8) | inferred |
| 334 | 0x5197e0 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000201, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000201, 4) | inferred |
| 335 | 0x5197e0 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000205, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000205, 4) | inferred |
| 336 | 0x5197e0 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10000209, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10000209, 4) | inferred |
| 337 | 0x5197e0 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x1000020d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x1000020d, 4) | inferred |
| 338 | 0x5197e0 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000211, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000211, 4) | inferred |
| 339 | 0x5197e0 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000215, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000215, 4) | inferred |
| 340 | 0x5197e0 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x10000219, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x10000219, 4) | inferred |
| 341 | 0x5197e0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x1000021d, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x1000021d, 8) | inferred |
| 342 | 0x5197fc | return  |  | (const, 0x0, 8) | inferred |
| 343 | 0x5197fc | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 344 | 0x5197fc | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 345 | 0x5197fc | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 346 | 0x5197fc | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 347 | 0x5197fc | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 348 | 0x5197fc | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 349 | 0x5197fc | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 350 | 0x5197fc | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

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

**Basic Blocks:** 48 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5194f0\n0x51951c"]
    BB1["Block 1\n0x519528\n0x519528"]
    BB2["Block 2\n0x519520\n0x519524"]
    BB3["Block 3\n0x51952c\n0x519540"]
    BB4["Block 4\n0x519544\n0x519560"]
    BB5["Block 5\n0x519574\n0x519574"]
    BB6["Block 6\n0x519564\n0x519570"]
    BB7["Block 7\n0x519578\n0x519584"]
    BB8["Block 8\n0x5195a4\n0x5195a4"]
    BB9["Block 9\n0x519588\n0x5195a0"]
    BB10["Block 10\n0x5195a8\n0x5195b0"]
    BB11["Block 11\n0x5195b0\n0x5195b0"]
    BB12["Block 12\n0x5195b4\n0x5195c0"]
    BB13["Block 13\n0x5195c0\n0x5195c0"]
    BB14["Block 14\n0x5195c0\n0x5195c8"]
    BB15["Block 15\n0x5195c8\n0x5195c8"]
    BB16["Block 16\n0x5195cc\n0x5195ec"]
    BB17["Block 17\n0x51961c\n0x51961c"]
    BB18["Block 18\n0x519628\n0x519630"]
    BB19["Block 19\n0x519630\n0x519630"]
    BB20["Block 20\n0x5195f0\n0x5195f0"]
    BB21["Block 21\n0x519620\n0x519624"]
    BB22["Block 22\n0x5195f4\n0x5195fc"]
    BB23["Block 23\n0x519600\n0x519604"]
    BB24["Block 24\n0x519608\n0x519618"]
    BB25["Block 25\n0x519634\n0x519638"]
    BB26["Block 26\n0x51963c\n0x519650"]
    BB27["Block 27\n0x51966c\n0x519670"]
    BB28["Block 28\n0x519654\n0x519658"]
    BB29["Block 29\n0x519708\n0x519710"]
    BB30["Block 30\n0x519714\n0x519720"]
    BB31["Block 31\n0x519720\n0x519720"]
    BB32["Block 32\n0x519720\n0x519724"]
    BB33["Block 33\n0x51965c\n0x519668"]
    BB34["Block 34\n0x519728\n0x51972c"]
    BB35["Block 35\n0x519670\n0x519670"]
    BB36["Block 36\n0x519674\n0x519678"]
    BB37["Block 37\n0x51967c\n0x519694"]
    BB38["Block 38\n0x519694\n0x519694"]
    BB39["Block 39\n0x519698\n0x5196c0"]
    BB40["Block 40\n0x5196c4\n0x5196d4"]
    BB41["Block 41\n0x5196d8\n0x519704"]
    BB42["Block 42\n0x519740\n0x519748"]
    BB43["Block 43\n0x519748\n0x519748"]
    BB44["Block 44\n0x51974c\n0x519750"]
    BB45["Block 45\n0x519750\n0x519750"]
    BB46["Block 46\n0x519754\n0x5197b8"]
    BB47["Block 47\n0x5197e0\n0x5197fc"]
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
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5194f0 | 0x51951c | 0 | 2 |
| 1 | 0x519528 | 0x519528 | 1 | 1 |
| 2 | 0x519520 | 0x519524 | 1 | 1 |
| 3 | 0x51952c | 0x519540 | 2 | 2 |
| 4 | 0x519544 | 0x519560 | 1 | 2 |
| 5 | 0x519574 | 0x519574 | 2 | 1 |
| 6 | 0x519564 | 0x519570 | 1 | 1 |
| 7 | 0x519578 | 0x519584 | 2 | 2 |
| 8 | 0x5195a4 | 0x5195a4 | 1 | 1 |
| 9 | 0x519588 | 0x5195a0 | 1 | 1 |
| 10 | 0x5195a8 | 0x5195b0 | 2 | 2 |
| 11 | 0x5195b0 | 0x5195b0 | 1 | 1 |
| 12 | 0x5195b4 | 0x5195c0 | 2 | 2 |
| 13 | 0x5195c0 | 0x5195c0 | 1 | 1 |
| 14 | 0x5195c0 | 0x5195c8 | 2 | 2 |
| 15 | 0x5195c8 | 0x5195c8 | 1 | 1 |
| 16 | 0x5195cc | 0x5195ec | 2 | 2 |
| 17 | 0x51961c | 0x51961c | 1 | 2 |
| 18 | 0x519628 | 0x519630 | 1 | 2 |
| 19 | 0x519630 | 0x519630 | 1 | 1 |
| 20 | 0x5195f0 | 0x5195f0 | 1 | 2 |
| 21 | 0x519620 | 0x519624 | 2 | 1 |
| 22 | 0x5195f4 | 0x5195fc | 1 | 2 |
| 23 | 0x519600 | 0x519604 | 1 | 2 |
| 24 | 0x519608 | 0x519618 | 1 | 1 |
| 25 | 0x519634 | 0x519638 | 3 | 1 |
| 26 | 0x51963c | 0x519650 | 4 | 2 |
| 27 | 0x51966c | 0x519670 | 1 | 1 |
| 28 | 0x519654 | 0x519658 | 1 | 2 |
| 29 | 0x519708 | 0x519710 | 1 | 2 |
| 30 | 0x519714 | 0x519720 | 1 | 2 |
| 31 | 0x519720 | 0x519720 | 1 | 1 |
| 32 | 0x519720 | 0x519724 | 2 | 1 |
| 33 | 0x51965c | 0x519668 | 1 | 1 |
| 34 | 0x519728 | 0x51972c | 2 | 1 |
| 35 | 0x519670 | 0x519670 | 3 | 2 |
| 36 | 0x519674 | 0x519678 | 1 | 2 |
| 37 | 0x51967c | 0x519694 | 1 | 2 |
| 38 | 0x519694 | 0x519694 | 1 | 1 |
| 39 | 0x519698 | 0x5196c0 | 2 | 2 |
| 40 | 0x5196c4 | 0x5196d4 | 1 | 1 |
| 41 | 0x5196d8 | 0x519704 | 2 | 1 |
| 42 | 0x519740 | 0x519748 | 1 | 2 |
| 43 | 0x519748 | 0x519748 | 1 | 1 |
| 44 | 0x51974c | 0x519750 | 2 | 2 |
| 45 | 0x519750 | 0x519750 | 1 | 1 |
| 46 | 0x519754 | 0x5197b8 | 2 | 1 |
| 47 | 0x5197e0 | 0x5197fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x5194f0\n0x51951f"]
    BB1["Block 1\n0x519520\n0x519527"]
    BB2["Block 2\n0x519528\n0x51952b"]
    BB3["Block 3\n0x51952c\n0x519543"]
    BB4["Block 4\n0x519544\n0x519563"]
    BB5["Block 5\n0x519564\n0x519573"]
    BB6["Block 6\n0x519574\n0x519577"]
    BB7["Block 7\n0x519578\n0x519587"]
    BB8["Block 8\n0x519588\n0x5195a3"]
    BB9["Block 9\n0x5195a4\n0x5195a7"]
    BB10["Block 10\n0x5195a8\n0x5195ef"]
    BB11["Block 11\n0x5195f0\n0x5195f3"]
    BB12["Block 12\n0x5195f4\n0x5195ff"]
    BB13["Block 13\n0x519600\n0x519607"]
    BB14["Block 14\n0x519608\n0x51961b"]
    BB15["Block 15\n0x51961c\n0x51961f"]
    BB16["Block 16\n0x519620\n0x519627"]
    BB17["Block 17\n0x519628\n0x519633"]
    BB18["Block 18\n0x519634\n0x51963b"]
    BB19["Block 19\n0x51963c\n0x519653"]
    BB20["Block 20\n0x519654\n0x51965b"]
    BB21["Block 21\n0x51965c\n0x51966b"]
    BB22["Block 22\n0x51966c\n0x519673"]
    BB23["Block 23\n0x519674\n0x51967b"]
    BB24["Block 24\n0x51967c\n0x5196c3"]
    BB25["Block 25\n0x5196c4\n0x5196d7"]
    BB26["Block 26\n0x5196d8\n0x519707"]
    BB27["Block 27\n0x519708\n0x519713"]
    BB28["Block 28\n0x519714\n0x519727"]
    BB29["Block 29\n0x519728\n0x51972f"]
    BB30["Block 30\n0x519730\n0x519733"]
    BB31["Block 31\n0x519734\n0x51973b"]
    BB32["Block 32\n0x51973c\n0x51973f"]
    BB33["Block 33\n0x519740\n0x5197bb"]
    BB34["Block 34\n0x5197bc\n0x5197cb"]
    BB35["Block 35\n0x5197cc\n0x5197df"]
    BB36["Block 36\n0x5197e0\n0x5197ff"]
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
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB23
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5194f0 | 0x51951f | 12 |
| 1 | 0x519520 | 0x519527 | 2 |
| 2 | 0x519528 | 0x51952b | 1 |
| 3 | 0x51952c | 0x519543 | 6 |
| 4 | 0x519544 | 0x519563 | 8 |
| 5 | 0x519564 | 0x519573 | 4 |
| 6 | 0x519574 | 0x519577 | 1 |
| 7 | 0x519578 | 0x519587 | 4 |
| 8 | 0x519588 | 0x5195a3 | 7 |
| 9 | 0x5195a4 | 0x5195a7 | 1 |
| 10 | 0x5195a8 | 0x5195ef | 18 |
| 11 | 0x5195f0 | 0x5195f3 | 1 |
| 12 | 0x5195f4 | 0x5195ff | 3 |
| 13 | 0x519600 | 0x519607 | 2 |
| 14 | 0x519608 | 0x51961b | 5 |
| 15 | 0x51961c | 0x51961f | 1 |
| 16 | 0x519620 | 0x519627 | 2 |
| 17 | 0x519628 | 0x519633 | 3 |
| 18 | 0x519634 | 0x51963b | 2 |
| 19 | 0x51963c | 0x519653 | 6 |
| 20 | 0x519654 | 0x51965b | 2 |
| 21 | 0x51965c | 0x51966b | 4 |
| 22 | 0x51966c | 0x519673 | 2 |
| 23 | 0x519674 | 0x51967b | 2 |
| 24 | 0x51967c | 0x5196c3 | 18 |
| 25 | 0x5196c4 | 0x5196d7 | 5 |
| 26 | 0x5196d8 | 0x519707 | 12 |
| 27 | 0x519708 | 0x519713 | 3 |
| 28 | 0x519714 | 0x519727 | 5 |
| 29 | 0x519728 | 0x51972f | 2 |
| 30 | 0x519730 | 0x519733 | 1 |
| 31 | 0x519734 | 0x51973b | 2 |
| 32 | 0x51973c | 0x51973f | 1 |
| 33 | 0x519740 | 0x5197bb | 31 |
| 34 | 0x5197bc | 0x5197cb | 4 |
| 35 | 0x5197cc | 0x5197df | 5 |
| 36 | 0x5197e0 | 0x5197ff | 8 |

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
| 10 | 11 |
| 10 | 12 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 16 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 16 | 25 |
| 16 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 33 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 36 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 35 | 47 |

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

## Call Graph

```mermaid
flowchart LR
    ObjectInAreaCheckCommand["ObjectInAreaCheckCommand"]
    ObjectInAreaCheckCommand_caller["ObjectInAreaCheckCommand"]
    ObjectInAreaCheckCommand_caller --> ObjectInAreaCheckCommand
    CollectParameters_callee["CollectParameters"]
    ObjectInAreaCheckCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    ObjectInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    ObjectInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    ObjectInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    ObjectInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    ObjectInAreaCheckCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ObjectInAreaCheckCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    ObjectInAreaCheckCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    ObjectInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    ObjectInAreaCheckCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ObjectInAreaCheckCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    ObjectInAreaCheckCommand -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectInAreaCheckCommand` | `CRunningScript` | `0x32d180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x519530` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519590` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5195b4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5195c4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519690` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519698` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x5196cc` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x519700` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519744` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x51974c` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x519778` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x5197b0` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947970` | — | — | DATA | No | Yes |
| `0x32d18c` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e98` | — | — | INDIRECTION | No | Yes |
| `0x8b9fd0` | — | — | DATA | No | Yes |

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

