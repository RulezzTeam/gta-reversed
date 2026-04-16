# Function: `LocateCharObjectCommand`

> **Qualified Name:** `CRunningScript::LocateCharObjectCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517418` |
| **Signature** | `void LocateCharObjectCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 241 |
| **Body Range** | `0x517418` .. `0x5177db` |

## Function Metadata

**Comment:**

script5.cpp:1398
DWARF DIE: 6cd471
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LocateCharObjectCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x517418
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void LocateCharObjectCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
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
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: byte | byte
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Removing unreachable block (ram,0x00517740) */
/* script5.cpp:1398
   DWARF DIE: 6cd471
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LocateCharObjectCommand(CRunningScript * this, Int32 CurrCommand)
    */

void __thiscall CRunningScript::LocateCharObjectCommand(CRunningScript *this,Int32 CurrCommand)

{
  int iVar1;
  uint8 *puVar2;
  uint8 *puVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  Int32 IVar7;
  Int16 Number;
  UInt8 *pUVar8;
  byte bVar9;
  StorageType *pauVar10;
  StorageType *pauVar11;
  UInt16 UVar12;
  StorageType *pauVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CVector local_80;
  
                    /* Unresolved local var: CPed * pFirstPed@[???]
                       Unresolved local var: float WidthFromTarget@[???]
                       Unresolved local var: float HeightFromTarget@[???]
                       Unresolved local var: float DepthFromTarget@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CObject * pTargetObj@[???]
                       Unresolved local var: CVector FirstCharPos@[???]
                       Unresolved local var: CVector TargetObjectPos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???]
                       Unresolved local var: Bool8 IsWithinRange@[???] */
  uVar6 = CurrCommand - 0x474;
  if (uVar6 < 3) {
    Number = 6;
  }
  else {
    Number = 5;
  }
  CollectParameters(this,Number);
  IVar7 = ScriptParams[3];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)))
  {
    pauVar10 = (StorageType *)0x0;
    if (-1 < ScriptParams[1]) goto LAB_005174b8;
LAB_005174e8:
    pauVar13 = (StorageType *)0x0;
  }
  else {
    pauVar10 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if (ScriptParams[1] < 0) goto LAB_005174e8;
LAB_005174b8:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU)) goto LAB_005174e8;
    pauVar13 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8);
  }
  pauVar11 = pauVar10;
  if ((((uint)*(undefined8 *)(*pauVar10 + 0x584) >> 8 & 1) != 0) &&
     (*(StorageType **)(*pauVar10 + 0x708) != (StorageType *)0x0)) {
    pauVar11 = *(StorageType **)(*pauVar10 + 0x708);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  puVar2 = *pauVar11 + 8;
  if (*(long *)(*pauVar11 + 0x18) != 0) {
    puVar2 = (uint8 *)(*(long *)(*pauVar11 + 0x18) + 0x30);
  }
  puVar3 = *pauVar13 + 8;
  if (*(long *)(*pauVar13 + 0x18) != 0) {
    puVar3 = (uint8 *)(*(long *)(*pauVar13 + 0x18) + 0x30);
  }
  fVar18 = *(float *)(puVar3 + 4);
  fVar15 = *(float *)puVar2;
  fVar14 = *(float *)(puVar2 + 4);
  fVar17 = *(float *)puVar3 - (float)ScriptParams[2];
  local_80.super_RwV3d.z = *(RwReal *)(puVar3 + 8);
  iVar1 = ScriptParams[5];
  if (2 < uVar6) {
    iVar1 = ScriptParams[4];
  }
  fVar16 = *(float *)puVar3 + (float)ScriptParams[2];
  if (uVar6 < 3) {
    if (fVar15 >= fVar17 && fVar15 <= fVar16) {
      bVar9 = 0;
      if ((fVar18 - (float)ScriptParams[3] <= fVar14) && (fVar14 <= fVar18 + (float)ScriptParams[3])
         ) {
        bVar9 = 0;
        if ((local_80.super_RwV3d.z - (float)ScriptParams[4] <= *(float *)(puVar2 + 8)) &&
           (*(float *)(puVar2 + 8) <= local_80.super_RwV3d.z + (float)ScriptParams[4]))
        goto LAB_00517794;
      }
      goto LAB_005175c0;
    }
LAB_005175bc:
    bVar9 = 0;
  }
  else {
    if (fVar15 < fVar17 || fVar16 < fVar15) goto LAB_005175bc;
    bVar9 = 0;
    if ((fVar18 - (float)ScriptParams[3] <= fVar14) && (fVar14 <= fVar18 + (float)ScriptParams[3]))
    {
LAB_00517794:
      if (5 < CurrCommand - 0x471U) goto LAB_005175bc;
      uVar5 = 1 << (ulong)(CurrCommand - 0x471U & 0x1f);
      if ((uVar5 & 9) == 0) {
        bVar9 = (byte)((ulong)*(undefined8 *)(*pauVar10 + 0x584) >> 8);
        if ((uVar5 & 0x12) == 0) {
          bVar9 = bVar9 & 1;
        }
        else {
          bVar9 = (bVar9 ^ 0xff) & 1;
        }
      }
      else {
        bVar9 = 1;
      }
    }
  }
LAB_005175c0:
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar4 = this->AndOrState;
  bVar9 = bVar9 ^ this->NotForLatestExpression != '\0';
  if (uVar4 == 0) {
    this->CmpFlag = bVar9;
  }
  else {
    if (uVar4 < 9) {
      UVar12 = uVar4 - 1;
      bVar9 = this->CmpFlag & bVar9;
    }
    else {
      if (7 < uVar4 - 0x15) goto joined_r0x005175f4;
      UVar12 = 0;
      if (uVar4 != 0x15) {
        UVar12 = uVar4 - 1;
      }
      bVar9 = this->CmpFlag | bVar9;
    }
    this->CmpFlag = bVar9;
    this->AndOrState = UVar12;
  }
joined_r0x005175f4:
  if (iVar1 != 0) {
    pUVar8 = this->PCPointer;
    fVar14 = fVar18 - (float)IVar7;
    fVar18 = fVar18 + (float)IVar7;
    if (uVar6 < 3) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar15 = (float)NEON_fminnm(fVar17,fVar16);
      if (fVar17 <= fVar16) {
        fVar17 = fVar16;
      }
      fVar16 = (float)NEON_fminnm(fVar14,fVar18);
      if (fVar14 <= fVar18) {
        fVar14 = fVar18;
      }
      fVar18 = (fVar15 + fVar17) * 0.5;
      fVar15 = (fVar16 + fVar14) * 0.5;
      local_80.super_RwV3d.x = fVar18;
      local_80.super_RwV3d.y = fVar15;
      if (local_80.super_RwV3d.z <= -100.0) {
        local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar18,fVar15);
        local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      }
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar8 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar17 - fVar18,
                 0.0,0.0,fVar15 - fVar14,0);
    }
    else {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar15 = (float)NEON_fminnm(fVar17,fVar16);
      if (fVar17 <= fVar16) {
        fVar17 = fVar16;
      }
      fVar16 = (float)NEON_fminnm(fVar14,fVar18);
      if (fVar14 <= fVar18) {
        fVar14 = fVar18;
      }
      fVar18 = (fVar15 + fVar17) * 0.5;
      fVar15 = (fVar16 + fVar14) * 0.5;
      local_80.super_RwV3d.x = fVar18;
      local_80.super_RwV3d.y = fVar15;
      local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar18,fVar15);
      local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar8 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar17 - fVar18,
                 0.0,0.0,fVar15 - fVar14,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517418` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x517418` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x517440` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x474, 4)` | Integer subtraction |
| 3 | `0x51744c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x51744c` | **CBRANCH** | `` | `(ram, 0x517458, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x517450` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 6 | `0x517454` | **BRANCH** | `` | `(ram, 0x51745c, 1)` | Unconditional jump to target address |
| 7 | `0x517458` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 8 | `0x51745c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x517460` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 10 | `0x517460` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x517460` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x517460` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x517460` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x517460` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x517460` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x517460` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x517460` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x517460` | **COPY** | `(unique, 0x10000285, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 19 | `0x517470` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x517470` | **CBRANCH** | `` | `(ram, 0x5174ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x51747c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000030d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x51747c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x51747c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x51747c` | **CAST** | `(unique, 0x1000030d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 25 | `0x517484` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x517484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x517488` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x517488` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x51748c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 30 | `0x51748c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 31 | `0x51748c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x517490` | **CBRANCH** | `` | `(ram, 0x5174ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x517494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 34 | `0x517494` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x51749c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5174a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 37 | `0x5174a4` | **CBRANCH** | `` | `(ram, 0x5174b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5174ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x5174b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 40 | `0x5174b4` | **CBRANCH** | `` | `(ram, 0x5174e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5174b8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5174c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000311, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x5174c0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x5174c0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x5174c0` | **CAST** | `(unique, 0x10000311, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 46 | `0x5174c8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5174c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5174cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5174cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x5174d0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 51 | `0x5174d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5174d0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5174d4` | **CBRANCH** | `` | `(ram, 0x5174e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5174d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 55 | `0x5174d8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5174e0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5174e4` | **BRANCH** | `` | `(ram, 0x5174ec, 1)` | Unconditional jump to target address |
| 58 | `0x5174e8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x5174e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5174ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5174ec` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5174ec` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5174ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000219, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5174f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 65 | `0x5174f0` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x5174f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x5174f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x5174f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5174f4` | **CBRANCH** | `` | `(ram, 0x517504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5174f4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x5174f4` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 72 | `0x5174f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 73 | `0x5174f8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5174f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5174f8` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 76 | `0x5174fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x5174fc` | **CBRANCH** | `` | `(ram, 0x517504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x517500` | **COPY** | `(unique, 0x100002c1, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 79 | `0x517504` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 80 | `0x517504` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002b1, 8), (unique, 0x100002b1, 8), (unique, 0x100002c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x517504` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x517504` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000239, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x517504` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 84 | `0x517508` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 85 | `0x517508` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x517508` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x517508` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 88 | `0x51750c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x51750c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x517510` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x517510` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x517514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x517518` | **INT_ADD** | `(unique, 0x10000335, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 94 | `0x517518` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 95 | `0x51751c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x51751c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a1, 8), (unique, 0x100002a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x51751c` | **COPY** | `(unique, 0x100002a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x51751c` | **COPY** | `(unique, 0x100002a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x517520` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Integer addition |
| 100 | `0x517520` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 101 | `0x517524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x517528` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x517528` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x517528` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 105 | `0x517528` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 106 | `0x517534` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 107 | `0x517534` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 108 | `0x517534` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x517534` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 110 | `0x517534` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 111 | `0x51753c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 112 | `0x51753c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 113 | `0x51753c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x51753c` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 115 | `0x51753c` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 116 | `0x517544` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 117 | `0x517548` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (unique, 0x10000365, 4)` | Floating-point subtraction |
| 118 | `0x517548` | **CAST** | `(unique, 0x10000365, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 119 | `0x51754c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 120 | `0x51754c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x51754c` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 122 | `0x517550` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 123 | `0x517550` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000028d, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x517550` | **COPY** | `(unique, 0x10000289, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 125 | `0x517550` | **COPY** | `(unique, 0x1000028d, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 126 | `0x517554` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (unique, 0x10000371, 4)` | Floating-point addition |
| 127 | `0x517554` | **CAST** | `(unique, 0x10000371, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 128 | `0x517558` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 129 | `0x517564` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 130 | `0x517570` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 131 | `0x517570` | **CBRANCH** | `` | `(ram, 0x5175b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x517574` | **CBRANCH** | `` | `(ram, 0x5175bc, 1), (unique, 0x10000279, 1)` | Conditional branch based on boolean condition |
| 133 | `0x517574` | **BOOL_AND** | `(unique, 0x10000279, 1)` | `(unique, 0x1000027a, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 134 | `0x517574` | **BOOL_NEGATE** | `(unique, 0x1000027a, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 135 | `0x517578` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (unique, 0x1000037d, 4)` | Floating-point subtraction |
| 136 | `0x517578` | **CAST** | `(unique, 0x1000037d, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 137 | `0x51757c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 138 | `0x517580` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x517584` | **CBRANCH** | `` | `(ram, 0x5175c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x517588` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (unique, 0x10000381, 4)` | Floating-point addition |
| 141 | `0x517588` | **CAST** | `(unique, 0x10000381, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 142 | `0x517590` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 143 | `0x517590` | **CBRANCH** | `` | `(ram, 0x5175c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 144 | `0x517594` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 145 | `0x517594` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x517594` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 147 | `0x517598` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x1000038d, 4)` | Floating-point subtraction |
| 148 | `0x517598` | **CAST** | `(unique, 0x1000038d, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 149 | `0x51759c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x5175a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 151 | `0x5175a4` | **CBRANCH** | `` | `(ram, 0x5175c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5175a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x10000391, 4)` | Floating-point addition |
| 153 | `0x5175a8` | **CAST** | `(unique, 0x10000391, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 154 | `0x5175b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 155 | `0x5175b0` | **CBRANCH** | `` | `(ram, 0x517794, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5175b8` | **CBRANCH** | `` | `(ram, 0x517778, 1), (unique, 0x1000012d, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5175b8` | **FLOAT_LESS** | `(unique, 0x10000108, 1)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 158 | `0x5175b8` | **BOOL_OR** | `(unique, 0x1000012d, 1)` | `(register, 0x100, 1), (unique, 0x10000108, 1)` | Boolean OR |
| 159 | `0x5175bc` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x5175c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x5175c0` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5175c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5175c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x5175c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5175c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x5175d0` | **INT_XOR** | `(unique, 0x74700, 1)` | `(register, 0x4050, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 167 | `0x5175d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 168 | `0x5175d4` | **CBRANCH** | `` | `(ram, 0x5175f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5175d8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 170 | `0x5175dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 171 | `0x5175dc` | **CBRANCH** | `` | `(ram, 0x5175fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5175e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x5175e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5175e4` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 175 | `0x5175e8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | Bitwise AND |
| 176 | `0x5175ec` | **BRANCH** | `` | `(ram, 0x51761c, 1)` | Unconditional jump to target address |
| 177 | `0x5175f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 178 | `0x5175f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5175f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5175f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5175f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5175f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5175f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5175f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5175f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5175f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5175f4` | **INT_NOTEQUAL** | `(unique, 0x100001e0, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x5175f4` | **CBRANCH** | `` | `(ram, 0x517628, 1), (unique, 0x100001e0, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x100001e1, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x100001e5, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x100001ed, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x100001f1, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x100001f5, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x100001f9, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5175f4` | **MULTIEQUAL** | `(unique, 0x10000201, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5175fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x15, 4)` | Integer subtraction |
| 198 | `0x517604` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 199 | `0x517604` | **CBRANCH** | `` | `(ram, 0x517624, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x517608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x517608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x51760c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 203 | `0x517610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 204 | `0x517614` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x517614` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 206 | `0x517614` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100002e9, 2), (unique, 0x100002eb, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x517614` | **COPY** | `(unique, 0x100002e9, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 208 | `0x517614` | **COPY** | `(unique, 0x100002eb, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 209 | `0x517618` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | Bitwise OR |
| 210 | `0x51761c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 211 | `0x51761c` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x51761c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x51761c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x51761c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x51761c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x51761c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x51761c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x51761c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x51761c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x51761c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x51761c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x517620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 223 | `0x517620` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x517620` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x517620` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x517620` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x517620` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x517620` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x517620` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x517620` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x517620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x517628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x517628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x51762c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x1000039d, 4)` | Floating-point subtraction |
| 235 | `0x51762c` | **CAST** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| 236 | `0x517634` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x100003a1, 4)` | Floating-point addition |
| 237 | `0x517634` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| 238 | `0x517638` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x517638` | **CAST** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x51763c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 241 | `0x51763c` | **CBRANCH** | `` | `(ram, 0x5176bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x517640` | **CALLOTHER** | `(unique, 0x100003ad, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x517640` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| 244 | `0x517644` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 245 | `0x517644` | **CBRANCH** | `` | `(ram, 0x517648, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x517644` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 247 | `0x517644` | **COPY** | `(unique, 0x100002cd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 248 | `0x517648` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x51764c` | **CALLOTHER** | `(unique, 0x100003b1, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x51764c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| 251 | `0x517650` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 252 | `0x517650` | **CBRANCH** | `` | `(ram, 0x517654, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x517650` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 254 | `0x517650` | **COPY** | `(unique, 0x100002d5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 255 | `0x517654` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point addition |
| 256 | `0x517654` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x517660` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 258 | `0x517664` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point addition |
| 259 | `0x517668` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 260 | `0x517674` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 261 | `0x517674` | **CBRANCH** | `` | `(ram, 0x51768c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 262 | `0x517674` | **COPY** | `(unique, 0x100002f5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 263 | `0x517674` | **COPY** | `(unique, 0x10000301, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 264 | `0x517680` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 265 | `0x517680` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002f5, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x517680` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000301, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x517680` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001e1, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x517680` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001e5, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x517680` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001e9, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x517680` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001ed, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x517680` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001f1, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x517680` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x100001f5, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x517680` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001f9, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x517680` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000201, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x517688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 276 | `0x51768c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x51768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002f5, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x51768c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000301, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001e1, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001e5, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001e9, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001ed, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001f1, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(unique, 0x100001f5, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001f9, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x51768c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000201, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x517690` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 288 | `0x517694` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 289 | `0x5176b4` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x100003b5, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 290 | `0x5176b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5176b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5176b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5176b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5176b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5176b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5176b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5176b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5176b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5176b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5176b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5176b4` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 302 | `0x5176b8` | **BRANCH** | `` | `(ram, 0x517754, 1)` | Unconditional jump to target address |
| 303 | `0x5176bc` | **CALLOTHER** | `(unique, 0x100003bd, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 304 | `0x5176bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| 305 | `0x5176c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 306 | `0x5176c0` | **CBRANCH** | `` | `(ram, 0x5176c4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5176c0` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 308 | `0x5176c0` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 309 | `0x5176c4` | **CALLOTHER** | `(unique, 0x100003c1, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x5176c4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5176c4` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| 312 | `0x5176c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 313 | `0x5176c8` | **CBRANCH** | `` | `(ram, 0x5176cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5176c8` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 315 | `0x5176c8` | **COPY** | `(unique, 0x100002e5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 316 | `0x5176cc` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5176d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 318 | `0x5176d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 319 | `0x5176d8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 320 | `0x5176dc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 321 | `0x5176ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5160, 4)` | Direct function call |
| 322 | `0x5176ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002ed, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5176ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002f9, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5176ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001e1, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5176ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001e5, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5176ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001e9, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5176ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001ed, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5176ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001f1, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5176ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x100001f5, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5176ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001f9, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5176ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000201, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5176ec` | **COPY** | `(unique, 0x100002ed, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 333 | `0x5176ec` | **COPY** | `(unique, 0x100002f9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 334 | `0x5176f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 335 | `0x5176f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 336 | `0x517700` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 337 | `0x517724` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x100003c5, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 338 | `0x517724` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x517724` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x517724` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x517724` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x517724` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x517724` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x517724` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x517724` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x517724` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x517724` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x517724` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x517724` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 350 | `0x517754` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x100001e1, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x517754` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x100001e5, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x517754` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x100001e9, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x517754` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x100001ed, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x517754` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x100001f1, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x517754` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (unique, 0x100001f5, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x517754` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x100001f9, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x517754` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10000201, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x517774` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 359 | `0x517774` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 360 | `0x517774` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 361 | `0x517774` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 362 | `0x517774` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 363 | `0x517774` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 364 | `0x517774` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 365 | `0x517774` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 366 | `0x517774` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 367 | `0x517778` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x10000375, 4)` | Floating-point subtraction |
| 368 | `0x517778` | **CAST** | `(unique, 0x10000375, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 369 | `0x51777c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 370 | `0x517780` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 371 | `0x517784` | **CBRANCH** | `` | `(ram, 0x5175c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 372 | `0x517788` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x10000379, 4)` | Floating-point addition |
| 373 | `0x517788` | **CAST** | `(unique, 0x10000379, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 374 | `0x517790` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 375 | `0x517790` | **CBRANCH** | `` | `(ram, 0x5175c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 376 | `0x517794` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x471, 4)` | Integer subtraction |
| 377 | `0x51779c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 378 | `0x51779c` | **CBRANCH** | `` | `(ram, 0x5175bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 379 | `0x5177a4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 380 | `0x5177a4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x5177a4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 382 | `0x5177ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x9, 4)` | Bitwise AND |
| 383 | `0x5177b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 384 | `0x5177b0` | **CBRANCH** | `` | `(ram, 0x5177cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5177b8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x12, 4)` | Bitwise AND |
| 386 | `0x5177bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 387 | `0x5177bc` | **CBRANCH** | `` | `(ram, 0x5177d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 388 | `0x5177bc` | **SUBPIECE** | `(unique, 0x1000014a, 1)` | `(unique, 0x1000027d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x5177bc` | **INT_RIGHT** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x5177bc` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 391 | `0x5177c4` | **INT_XOR** | `(unique, 0x10000148, 1)` | `(unique, 0x1000014a, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 392 | `0x5177c4` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x10000148, 1), (const, 0x1, 1)` | Bitwise AND |
| 393 | `0x5177c8` | **BRANCH** | `` | `(ram, 0x5175c0, 1)` | Unconditional jump to target address |
| 394 | `0x5177cc` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 395 | `0x5177d0` | **BRANCH** | `` | `(ram, 0x5175c0, 1)` | Unconditional jump to target address |
| 396 | `0x5177d4` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x1000014a, 1), (const, 0x1, 1)` | Bitwise AND |
| 397 | `0x5177d8` | **BRANCH** | `` | `(ram, 0x5175c0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_XOR | Bitwise exclusive OR |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 39 | 496 | 457 |
| uVar5 | (unique, 0x4f200, 4) | ? | — | 897 | 905 | 8 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 419 | 2806 | 2387 |
| local_80 | (unique, 0x100002ed, 4) | ? | — | 2817 | 3227 | 410 |
| local_80 | (unique, 0x100002f5, 4) | ? | — | 2820 | 3229 | 409 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2820 | 2823 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2821 | 2823 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2821 | 2821 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2817 | 2818 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2818 | 2818 | 0 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 1235 | 3243 | 2008 |
| puVar3 | (unique, 0x10000291, 8) | ? | — | 1235 | 3210 | 1975 |
| puVar3 | (unique, 0x10000299, 8) | ? | — | 1235 | 3211 | 1976 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1236 | 3245 | 2009 |
| puVar2 | (unique, 0x100002a1, 8) | ? | — | 1236 | 3212 | 1976 |
| puVar2 | (unique, 0x100002a9, 8) | ? | — | 1236 | 3213 | 1977 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 876 | 1234 | 358 |
| iVar1 | (unique, 0x10000289, 4) | ? | — | 1234 | 3208 | 1974 |
| iVar1 | (unique, 0x1000028d, 4) | ? | — | 1234 | 3209 | 1975 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 39 | 879 | 840 |
| this | (register, 0x4000, 8) | ? | — | 61 | 3260 | 3199 |
| fVar18 | (register, 0x5040, 4) | ? | — | 483 | 3224 | 2741 |
| fVar18 | (register, 0x5100, 4) | ? | — | 541 | 3229 | 2688 |
| fVar18 | (register, 0x5140, 4) | ? | — | 731 | 3227 | 2496 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 222 | 955 | 733 |
| fVar17 | (unique, 0x100002c9, 4) | ? | — | 2679 | 3217 | 538 |
| fVar17 | (unique, 0x100002cd, 4) | ? | — | 2679 | 3218 | 539 |
| fVar17 | (unique, 0x100002d9, 4) | ? | — | 2725 | 3221 | 496 |
| fVar17 | (unique, 0x100002dd, 4) | ? | — | 2725 | 3222 | 497 |
| fVar17 | (register, 0x5120, 4) | ? | — | 254 | 3221 | 2967 |
| fVar17 | (register, 0x5140, 4) | ? | — | 525 | 2679 | 2154 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 721 | 2725 | 2004 |
| fVar16 | (register, 0x5060, 4) | ? | — | 726 | 3265 | 2539 |
| fVar16 | (register, 0x5080, 4) | ? | — | 546 | 3262 | 2716 |
| fVar16 | (register, 0x5100, 4) | ? | — | 270 | 3222 | 2952 |
| fVar15 | (register, 0x5000, 4) | ? | — | 721 | 3264 | 2543 |
| fVar15 | (register, 0x5060, 4) | ? | — | 525 | 3261 | 2736 |
| fVar15 | (register, 0x5080, 4) | ? | — | 231 | 2799 | 2568 |
| fVar15 | (register, 0x5120, 4) | ? | — | 551 | 3232 | 2681 |
| fVar15 | (register, 0x5160, 4) | ? | — | 736 | 3230 | 2494 |
| fVar14 | (unique, 0x100002d1, 4) | ? | — | 2684 | 3219 | 535 |
| fVar14 | (unique, 0x100002d5, 4) | ? | — | 2684 | 3220 | 536 |
| fVar14 | (unique, 0x100002e1, 4) | ? | — | 2730 | 3223 | 493 |
| fVar14 | (unique, 0x100002e5, 4) | ? | — | 2730 | 3224 | 494 |
| fVar14 | (register, 0x5020, 4) | ? | — | 468 | 3223 | 2755 |
| fVar14 | (register, 0x5040, 4) | ? | — | 237 | 2762 | 2525 |
| fVar14 | (register, 0x5160, 4) | ? | — | 546 | 2684 | 2138 |
| fVar14 | (register, 0x51e0, 4) | ? | — | 726 | 2730 | 2004 |
| pauVar13 | (register, 0x4058, 8) | ? | — | 1657 | 3196 | 1539 |
| pauVar13 | (register, 0x4058, 8) | ? | — | 117 | 1657 | 1540 |
| pauVar13 | (register, 0x4058, 8) | ? | — | 1657 | 3185 | 1528 |
| UVar12 | (unique, 0x3b200, 2) | ? | — | 2793 | 2811 | 18 |
| UVar12 | (unique, 0x78c00, 2) | ? | — | 2793 | 2806 | 13 |
| UVar12 | (unique, 0x100002e9, 2) | ? | — | 2811 | 3225 | 414 |
| UVar12 | (unique, 0x100002eb, 2) | ? | — | 2811 | 3226 | 415 |
| UVar12 | (register, 0x4058, 2) | ? | — | 463 | 2793 | 2330 |
| pauVar11 | (unique, 0x100002b1, 8) | ? | — | 1624 | 3214 | 1590 |
| pauVar11 | (unique, 0x100002c1, 8) | ? | — | 1624 | 3216 | 1592 |
| pauVar11 | (register, 0x4050, 8) | ? | — | 1624 | 3194 | 1570 |
| pauVar10 | (register, 0x4050, 8) | ? | — | 1627 | 3214 | 1587 |
| pauVar10 | (register, 0x4050, 8) | ? | — | 1626 | 1627 | 1 |
| pauVar10 | (register, 0x4050, 8) | ? | — | 1625 | 1627 | 2 |
| pauVar10 | (register, 0x4050, 8) | ? | — | 1625 | 3184 | 1559 |
| pauVar10 | (register, 0x4050, 8) | ? | — | 1012 | 1626 | 614 |
| bVar9 | (unique, 0x24900, 1) | ? | — | 455 | 2804 | 2349 |
| bVar9 | (unique, 0x2b900, 1) | ? | — | 913 | 3027 | 2114 |
| bVar9 | (unique, 0x5a100, 1) | ? | — | 871 | 2804 | 1933 |
| bVar9 | (unique, 0x74700, 1) | ? | — | 433 | 875 | 442 |
| bVar9 | (unique, 0x81f00, 1) | ? | — | 922 | 3027 | 2105 |
| bVar9 | (unique, 0x1000014a, 1) | ? | — | 912 | 3154 | 2242 |
| bVar9 | (register, 0x4048, 1) | ? | — | 460 | 2804 | 2344 |
| bVar9 | (register, 0x4050, 1) | ? | — | 433 | 3027 | 2594 |
| bVar9 | (register, 0x4050, 1) | ? | — | 3020 | 3027 | 7 |
| bVar9 | (register, 0x4050, 1) | ? | — | 3021 | 3027 | 6 |
| bVar9 | (register, 0x4050, 1) | ? | — | 3024 | 3027 | 3 |
| bVar9 | (register, 0x4050, 1) | ? | — | 3025 | 3027 | 2 |
| bVar9 | (register, 0x4050, 1) | ? | — | 3026 | 3027 | 1 |
| pUVar8 | (register, 0x4040, 8) | ? | — | 467 | 491 | 24 |
| Number | (register, 0x4008, 2) | ? | — | 61 | 2964 | 2903 |
| Number | (register, 0x4008, 2) | ? | — | 2962 | 2964 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 2963 | 2964 | 1 |
| IVar7 | (unique, 0x10000285, 4) | ? | — | 3207 | 3259 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x51768c | INDIRECT@0x5176b4 |
| puVar3 | (unique, 0x3b500, 8) | 0x517528 | CAST@0x517534, PTRADD@0x517534, PTRADD@0x51754c |
| puVar2 | (unique, 0x3b500, 8) | 0x51751c | CAST@0x51753c, PTRADD@0x51753c, PTRADD@0x517594 |
| iVar1 | (unique, 0x3b200, 4) | 0x517550 | INT_NOTEQUAL@0x5175f4 |
| fVar17 | (register, 0x5140, 4) | 0x517648 | FLOAT_ADD@0x517654, FLOAT_SUB@0x517690 |
| fVar17 | (register, 0x51c0, 4) | 0x5176c4 | FLOAT_ADD@0x5176d0, FLOAT_SUB@0x5176f4 |
| fVar14 | (register, 0x5160, 4) | 0x517654 | FLOAT_ADD@0x517664, FLOAT_SUB@0x517694 |
| fVar14 | (register, 0x51e0, 4) | 0x5176cc | FLOAT_ADD@0x5176d4, FLOAT_SUB@0x517700 |
| pauVar13 | (register, 0x4058, 8) | 0x5174ec | PTRSUB@0x517508, PTRSUB@0x517510 |
| UVar12 | (unique, 0x3b200, 2) | 0x517614 | MULTIEQUAL@0x51761c |
| UVar12 | (register, 0x4058, 2) | 0x51761c | STORE@0x517620 |
| pauVar11 | (register, 0x4050, 8) | 0x517504 | PTRSUB@0x517504, PTRSUB@0x51750c |
| pauVar10 | (register, 0x4050, 8) | 0x5174ec | PTRSUB@0x5174ec, COPY@0x5174f4, PTRSUB@0x5174f8 |
| pauVar10 | (register, 0x4050, 8) | 0x5174e8 | MULTIEQUAL@0x5174ec |
| pauVar10 | (register, 0x4050, 8) | 0x5174b8 | MULTIEQUAL@0x5174e8, MULTIEQUAL@0x5174ec |
| bVar9 | (register, 0x4048, 1) | 0x51761c | STORE@0x51761c |
| bVar9 | (register, 0x4050, 1) | 0x5175c0 | INT_XOR@0x5175d0 |
| Number | (register, 0x4008, 2) | 0x51745c | CALL@0x517460 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 243

## Decompiler AST

Nodes: 856 | Edges: 855

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x517418 | — |
| block_1 | BlockNode | B1 | 0x517458 | — |
| block_2 | BlockNode | B2 | 0x517450 | — |
| block_3 | BlockNode | B3 | 0x51745c | — |
| block_4 | BlockNode | B4 | 0x517474 | — |
| block_5 | BlockNode | B5 | 0x5174ac | — |
| block_6 | BlockNode | B6 | 0x517494 | — |
| block_7 | BlockNode | B7 | 0x5174b8 | — |
| block_8 | BlockNode | B8 | 0x5174e8 | — |
| block_9 | BlockNode | B9 | 0x5174d8 | — |
| block_10 | BlockNode | B10 | 0x5174ec | — |
| block_11 | BlockNode | B11 | 0x5174f8 | — |
| block_12 | BlockNode | B12 | 0x517500 | — |
| block_13 | BlockNode | B13 | 0x517504 | — |
| block_14 | BlockNode | B14 | 0x51751c | — |
| block_15 | BlockNode | B15 | 0x51751c | — |
| block_16 | BlockNode | B16 | 0x517528 | — |
| block_17 | BlockNode | B17 | 0x517528 | — |
| block_18 | BlockNode | B18 | 0x517550 | — |
| block_19 | BlockNode | B19 | 0x517550 | — |
| block_20 | BlockNode | B20 | 0x5175b8 | — |
| block_21 | BlockNode | B21 | 0x517778 | — |
| block_22 | BlockNode | B22 | 0x517788 | — |
| block_23 | BlockNode | B23 | 0x517574 | — |
| block_24 | BlockNode | B24 | 0x517578 | — |
| block_25 | BlockNode | B25 | 0x517588 | — |
| block_26 | BlockNode | B26 | 0x517594 | — |
| block_27 | BlockNode | B27 | 0x5175a8 | — |
| block_28 | BlockNode | B28 | 0x517794 | — |
| block_29 | BlockNode | B29 | 0x5177a0 | — |
| block_30 | BlockNode | B30 | 0x5177cc | — |
| block_31 | BlockNode | B31 | 0x5177b4 | — |
| block_32 | BlockNode | B32 | 0x5177d4 | — |
| block_33 | BlockNode | B33 | 0x5177c0 | — |
| block_34 | BlockNode | B34 | 0x5175bc | — |
| block_35 | BlockNode | B35 | 0x5175c0 | — |
| block_36 | BlockNode | B36 | 0x5175f0 | — |
| block_37 | BlockNode | B37 | 0x5175d8 | — |
| block_38 | BlockNode | B38 | 0x5175fc | — |
| block_39 | BlockNode | B39 | 0x517608 | — |
| block_40 | BlockNode | B40 | 0x517614 | — |
| block_41 | BlockNode | B41 | 0x517614 | — |
| block_42 | BlockNode | B42 | 0x5175e0 | — |
| block_43 | BlockNode | B43 | 0x51761c | — |
| block_44 | BlockNode | B44 | 0x5175f4 | — |
| block_45 | BlockNode | B45 | 0x517628 | — |
| block_46 | BlockNode | B46 | 0x517640 | — |
| block_47 | BlockNode | B47 | 0x517644 | — |
| block_48 | BlockNode | B48 | 0x517648 | — |
| block_49 | BlockNode | B49 | 0x517650 | — |
| block_50 | BlockNode | B50 | 0x517654 | — |
| block_51 | BlockNode | B51 | 0x517678 | — |
| block_52 | BlockNode | B52 | 0x51768c | — |
| block_53 | BlockNode | B53 | 0x5176bc | — |
| block_54 | BlockNode | B54 | 0x5176c0 | — |
| block_55 | BlockNode | B55 | 0x5176c4 | — |
| block_56 | BlockNode | B56 | 0x5176c8 | — |
| block_57 | BlockNode | B57 | 0x5176cc | — |
| block_58 | BlockNode | B58 | 0x517754 | — |
| stmt_0 | StmtNode | assignment | 0x517418 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x517418 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x517440 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x474, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x51744c | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x51744c | 4 |
| expr_9 | ExprNode | None (ram, 0x517458, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x517450 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x517454 | 6 |
| expr_13 | ExprNode | None (ram, 0x51745c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x517458 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x51745c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | call | 0x517460 | 9 |
| expr_19 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x517460 | 10 |
| expr_21 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x517460 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x517460 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x517460 | 13 |
| expr_27 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x517460 | 14 |
| expr_29 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x517460 | 15 |
| expr_31 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x517460 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x517460 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x517460 | 18 |
| expr_37 | ExprNode | (unique, 0x10000285, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x517470 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x517470 | 20 |
| expr_41 | ExprNode | None (ram, 0x5174ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x51747c | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000030d, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x51747c | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x51747c | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x51747c | 24 |
| expr_49 | ExprNode | (unique, 0x1000030d, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_50 | StmtNode | load | 0x517484 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x517484 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x517488 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x517488 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x51748c | 29 |
| expr_59 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x51748c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x51748c | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x517490 | 32 |
| expr_65 | ExprNode | None (ram, 0x5174ac, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x517494 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x517494 | 34 |
| expr_69 | ExprNode | (unique, 0x10000168, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x51749c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x5174a4 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001b0, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5174a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x5174b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5174ac | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5174b4 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5174b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5174e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5174b8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5174c0 | 42 |
| expr_85 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000311, 4), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5174c0 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (unique, 0x50c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5174c0 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (unique, 0x50c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5174c0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000311, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5174c8 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5174c8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5174cc | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | load | 0x5174cc | 49 |
| expr_99 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5174d0 | 50 |
| expr_101 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001b0, 4), (const, 0xff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5174d0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x9400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5174d0 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x5174d4 | 53 |
| expr_107 | ExprNode | None (ram, 0x5174e8, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x5174d8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5174d8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000178, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5174e0 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | branch | 0x5174e4 | 57 |
| expr_115 | ExprNode | None (ram, 0x5174ec, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5174e8 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5174e8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_120 | StmtNode | assignment | 0x5174ec | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5174ec | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5174ec | 62 |
| expr_125 | ExprNode | (unique, 0x10000219, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5174ec | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000219, 8), (const, 0x584, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5174f0 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000315, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5174f0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5174f4 | 66 |
| expr_133 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5174f4 | 67 |
| expr_135 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5174f4 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5174f4 | 69 |
| expr_139 | ExprNode | None (ram, 0x517504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5174f4 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5174f4 | 71 |
| expr_143 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5174f8 | 72 |
| expr_145 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5174f8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000229, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5174f8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x708, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5174f8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000031d, 8) (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5174fc | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5174fc | 77 |
| expr_155 | ExprNode | None (ram, 0x517504, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x517500 | 78 |
| expr_157 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4060, 8) | — | — |
| stmt_158 | StmtNode | load | 0x517504 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x517504 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x100002b1, 8), (unique, 0x100002b1, 8), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x517504 | 81 |
| expr_163 | ExprNode | (unique, 0x10000239, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x517504 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000239, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x517504 | 83 |
| expr_167 | ExprNode | (unique, 0x10000325, 8) (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | load | 0x517508 | 84 |
| expr_169 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x517508 | 85 |
| expr_171 | ExprNode | (unique, 0x10000249, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x517508 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000249, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x517508 | 87 |
| expr_175 | ExprNode | (unique, 0x1000032d, 8) (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x51750c | 88 |
| expr_177 | ExprNode | (unique, 0x10000259, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x51750c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000259, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x517510 | 90 |
| expr_181 | ExprNode | (unique, 0x10000269, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x517510 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000269, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x517514 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x517518 | 93 |
| expr_187 | ExprNode | (unique, 0x10000335, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x517518 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000335, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x51751c | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x51751c | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x51751c | 97 |
| expr_195 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x51751c | 98 |
| expr_197 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x517520 | 99 |
| expr_199 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x517520 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x517524 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x517528 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x517528 | 103 |
| expr_207 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x517528 | 104 |
| expr_209 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x517528 | 105 |
| expr_211 | ExprNode | (unique, 0x10000299, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | load | 0x517534 | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_214 | StmtNode | load | 0x517534 | 107 |
| expr_215 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x517534 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x517534 | 109 |
| expr_219 | ExprNode | (unique, 0x10000345, 8) (unique, 0x3b500, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x517534 | 110 |
| expr_221 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | load | 0x51753c | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_224 | StmtNode | load | 0x51753c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000035d, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x51753c | 113 |
| expr_227 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x51753c | 114 |
| expr_229 | ExprNode | (unique, 0x10000355, 8) (unique, 0x3b500, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x51753c | 115 |
| expr_231 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x517544 | 116 |
| expr_233 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x517548 | 117 |
| expr_235 | ExprNode | (register, 0x5120, 4) (register, 0x50a0, 4), (unique, 0x10000365, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x517548 | 118 |
| expr_237 | ExprNode | (unique, 0x10000365, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_238 | StmtNode | load | 0x51754c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x51754c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x51754c | 121 |
| expr_243 | ExprNode | (unique, 0x10000369, 8) (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x517550 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x517550 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000028d, 4), (unique, 0x10000289, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x517550 | 124 |
| expr_249 | ExprNode | (unique, 0x10000289, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x517550 | 125 |
| expr_251 | ExprNode | (unique, 0x1000028d, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x517554 | 126 |
| expr_253 | ExprNode | (register, 0x5100, 4) (register, 0x50a0, 4), (unique, 0x10000371, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x517554 | 127 |
| expr_255 | ExprNode | (unique, 0x10000371, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x517558 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5120, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x517564 | 129 |
| expr_259 | ExprNode | (unique, 0x5a00, 1) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x517570 | 130 |
| expr_261 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x517570 | 131 |
| expr_263 | ExprNode | None (ram, 0x5175b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x517574 | 132 |
| expr_265 | ExprNode | None (ram, 0x5175bc, 1), (unique, 0x10000279, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x517574 | 133 |
| expr_267 | ExprNode | (unique, 0x10000279, 1) (unique, 0x1000027a, 1), (unique, 0x5a00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x517574 | 134 |
| expr_269 | ExprNode | (unique, 0x1000027a, 1) (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x517578 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x51a0, 4), (unique, 0x1000037d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x517578 | 136 |
| expr_273 | ExprNode | (unique, 0x1000037d, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x51757c | 137 |
| expr_275 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x517580 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x517584 | 139 |
| expr_279 | ExprNode | None (ram, 0x5175c0, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x517588 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (register, 0x51a0, 4), (unique, 0x10000381, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x517588 | 141 |
| expr_283 | ExprNode | (unique, 0x10000381, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x517590 | 142 |
| expr_285 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x517590 | 143 |
| expr_287 | ExprNode | None (ram, 0x5175c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_288 | StmtNode | load | 0x517594 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x517594 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x517594 | 146 |
| expr_293 | ExprNode | (unique, 0x10000385, 8) (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x517598 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x1000038d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x517598 | 148 |
| expr_297 | ExprNode | (unique, 0x1000038d, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x51759c | 149 |
| expr_299 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5175a0 | 150 |
| expr_301 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x5175a4 | 151 |
| expr_303 | ExprNode | None (ram, 0x5175c0, 1), (register, 0x100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5175a8 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x10000391, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5175a8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000391, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5175b0 | 154 |
| expr_309 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x5175b0 | 155 |
| expr_311 | ExprNode | None (ram, 0x517794, 1), (unique, 0x2b00, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x5175b8 | 156 |
| expr_313 | ExprNode | None (ram, 0x517778, 1), (unique, 0x1000012d, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5175b8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000108, 1) (register, 0x5100, 4), (register, 0x5080, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5175b8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000012d, 1) (register, 0x100, 1), (unique, 0x10000108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5175bc | 159 |
| expr_319 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | load | 0x5175c0 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5175c0 | 161 |
| expr_323 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (register, 0x4050, 1), (register... | — | — |
| stmt_324 | StmtNode | assignment | 0x5175c0 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5175c4 | 163 |
| expr_327 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5175c4 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5175c8 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5175d0 | 166 |
| expr_333 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5175d4 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_336 | StmtNode | branch | 0x5175d4 | 168 |
| expr_337 | ExprNode | None (ram, 0x5175f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5175d8 | 169 |
| expr_339 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x5175dc | 170 |
| expr_341 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x5175dc | 171 |
| expr_343 | ExprNode | None (ram, 0x5175fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_344 | StmtNode | load | 0x5175e0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5175e0 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5175e4 | 174 |
| expr_349 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x5175e8 | 175 |
| expr_351 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x5175ec | 176 |
| expr_353 | ExprNode | None (ram, 0x51761c, 1) | — | — |
| stmt_354 | StmtNode | store | 0x5175f0 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5175f0 | 178 |
| expr_357 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x36b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5175f0 | 179 |
| expr_359 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x36b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5175f0 | 180 |
| expr_361 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x36b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5175f0 | 181 |
| expr_363 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x36b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5175f0 | 182 |
| expr_365 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x36b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5175f0 | 183 |
| expr_367 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x36b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5175f0 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x36b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5175f0 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x36b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5175f0 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5175f4 | 187 |
| expr_375 | ExprNode | (unique, 0x100001e0, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x5175f4 | 188 |
| expr_377 | ExprNode | None (ram, 0x517628, 1), (unique, 0x100001e0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5175f4 | 189 |
| expr_379 | ExprNode | (unique, 0x100001e1, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001a... | — | — |
| stmt_380 | StmtNode | assignment | 0x5175f4 | 190 |
| expr_381 | ExprNode | (unique, 0x100001e5, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b... | — | — |
| stmt_382 | StmtNode | assignment | 0x5175f4 | 191 |
| expr_383 | ExprNode | (unique, 0x100001e9, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b... | — | — |
| stmt_384 | StmtNode | assignment | 0x5175f4 | 192 |
| expr_385 | ExprNode | (unique, 0x100001ed, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b... | — | — |
| stmt_386 | StmtNode | assignment | 0x5175f4 | 193 |
| expr_387 | ExprNode | (unique, 0x100001f1, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001b... | — | — |
| stmt_388 | StmtNode | assignment | 0x5175f4 | 194 |
| expr_389 | ExprNode | (unique, 0x100001f5, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c... | — | — |
| stmt_390 | StmtNode | assignment | 0x5175f4 | 195 |
| expr_391 | ExprNode | (unique, 0x100001f9, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb... | — | — |
| stmt_392 | StmtNode | assignment | 0x5175f4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000201, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd... | — | — |
| stmt_394 | StmtNode | assignment | 0x5175fc | 197 |
| expr_395 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x15, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x517604 | 198 |
| expr_397 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x517604 | 199 |
| expr_399 | ExprNode | None (ram, 0x517624, 1), (unique, 0x1d00, 1) | — | — |
| stmt_400 | StmtNode | load | 0x517608 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x517608 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x51760c | 202 |
| expr_405 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x517610 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x15, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x517614 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x517614 | 205 |
| expr_411 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x517614 | 206 |
| expr_413 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100002e9, 2), (unique, 0x100002eb, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x517614 | 207 |
| expr_415 | ExprNode | (unique, 0x100002e9, 2) (unique, 0x3b200, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x517614 | 208 |
| expr_417 | ExprNode | (unique, 0x100002eb, 2) (unique, 0x78c00, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x517618 | 209 |
| expr_419 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (unique, 0x74700, 1) | — | — |
| stmt_420 | StmtNode | store | 0x51761c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x51761c | 211 |
| expr_423 | ExprNode | (register, 0x4058, 2) (unique, 0x78c00, 2), (unique, 0x3b200, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x51761c | 212 |
| expr_425 | ExprNode | (register, 0x4048, 1) (unique, 0x24900, 1), (unique, 0x5a100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x51761c | 213 |
| expr_427 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x1cc, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x51761c | 214 |
| expr_429 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x1cc, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x51761c | 215 |
| expr_431 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x1cc, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x51761c | 216 |
| expr_433 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x1cc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x51761c | 217 |
| expr_435 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x1cc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x51761c | 218 |
| expr_437 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x1cc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x51761c | 219 |
| expr_439 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1cc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x517418 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x517418 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x517440 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x474, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x474, 4) | exact |
| 3 | 0x51744c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x51744c | if ((unique, 0x1d00, 1)) goto (ram, 0x517458, 1) |  | (ram, 0x517458, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x517450 | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 6 | 0x517454 | branch((ram, 0x51745c, 1)) |  | (ram, 0x51745c, 1) | inferred |
| 7 | 0x517458 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 8 | 0x51745c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x517460 | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 10 | 0x517460 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x517460 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x517460 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x517460 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x517460 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x517460 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x517460 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x517460 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x517460 | (unique, 0x10000285, 4) = copy((ram, 0xb001b8, 4)) | (unique, 0x10000285, 4) | (ram, 0xb001b8, 4) | inferred |
| 19 | 0x517470 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 20 | 0x517470 | if ((unique, 0x30c00, 1)) goto (ram, 0x5174ac, 1) |  | (ram, 0x5174ac, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x51747c | (unique, 0x50c00, 4) = int_right((unique, 0x1000030d, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000030d, 4), (const, 0x8, 4) | inferred |
| 22 | 0x51747c | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 23 | 0x51747c | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 24 | 0x51747c | (unique, 0x1000030d, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x1000030d, 4) | (ram, 0xb001ac, 4) | inferred |
| 25 | 0x517484 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x517484 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 27 | 0x517488 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 28 | 0x517488 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x51748c | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 30 | 0x51748c | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 31 | 0x51748c | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 32 | 0x517490 | if ((register, 0x108, 1)) goto (ram, 0x5174ac, 1) |  | (ram, 0x5174ac, 1), (register, 0x108, 1) | inferred |
| 33 | 0x517494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 34 | 0x517494 | (unique, 0x10000168, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x51749c | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8) | inferred |
| 36 | 0x5174a4 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001b0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5174a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5174b8, 1) |  | (ram, 0x5174b8, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x5174ac | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x5174b4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xb001b0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xb001b0, 4) | inferred |
| 40 | 0x5174b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5174e8, 1) |  | (ram, 0x5174e8, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x5174b8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 42 | 0x5174c0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000311, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000311, 4), (const, 0x8, 4) | inferred |
| 43 | 0x5174c0 | (register, 0x4060, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4060, 8) | (unique, 0x50c00, 4) | inferred |
| 44 | 0x5174c0 | (register, 0x4060, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4060, 8) | (unique, 0x50c00, 4) | inferred |
| 45 | 0x5174c0 | (unique, 0x10000311, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000311, 4) | (ram, 0xb001b0, 4) | inferred |
| 46 | 0x5174c8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5174c8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5174cc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 49 | 0x5174cc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x5174d0 | (unique, 0x9400, 4) = int_and((ram, 0xb001b0, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001b0, 4), (const, 0xff, 4) | inferred |
| 51 | 0x5174d0 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9400, 4) | inferred |
| 52 | 0x5174d0 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 53 | 0x5174d4 | if ((register, 0x108, 1)) goto (ram, 0x5174e8, 1) |  | (ram, 0x5174e8, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5174d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 55 | 0x5174d8 | (unique, 0x10000178, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5174e0 | (register, 0x4058, 8) = ptradd((register, 0x4048, 8), (register, 0x4060, 8), (const, 0x220, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (register, 0x4060, 8), (const, 0x220, 8) | inferred |
| 57 | 0x5174e4 | branch((ram, 0x5174ec, 1)) |  | (ram, 0x5174ec, 1) | inferred |
| 58 | 0x5174e8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x5174e8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 60 | 0x5174ec | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 61 | 0x5174ec | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 62 | 0x5174ec | (unique, 0x10000219, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5174ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000219, 8), (const, 0x584, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000219, 8), (const, 0x584, 8), (const, 0x1, 8) | inferred |
| 64 | 0x5174f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 65 | 0x5174f0 | (unique, 0x10000315, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x5174f4 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 67 | 0x5174f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 68 | 0x5174f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x5174f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x517504, 1) |  | (ram, 0x517504, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x5174f4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 71 | 0x5174f4 | (unique, 0x100002b1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002b1, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x5174f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 73 | 0x5174f8 | (unique, 0x10000229, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5174f8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000229, 8), (const, 0x708, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x708, 8), (const, 0x1, 8) | inferred |
| 75 | 0x5174f8 | (unique, 0x1000031d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000031d, 8) | (unique, 0xc200, 8) | inferred |
| 76 | 0x5174fc | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5174fc | if ((unique, 0x31600, 1)) goto (ram, 0x517504, 1) |  | (ram, 0x517504, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x517500 | (unique, 0x100002c1, 8) = copy((register, 0x4060, 8)) | (unique, 0x100002c1, 8) | (register, 0x4060, 8) | inferred |
| 79 | 0x517504 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 80 | 0x517504 | (register, 0x4050, 8) = phi((unique, 0x100002b1, 8), (unique, 0x100002b1, 8), (unique, 0x100002c1, 8)) | (register, 0x4050, 8) | (unique, 0x100002b1, 8), (unique, 0x100002b1, 8), (unique, 0x100002... | inferred |
| 81 | 0x517504 | (unique, 0x10000239, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 82 | 0x517504 | (unique, 0xc200, 8) = ptradd((unique, 0x10000239, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000239, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 83 | 0x517504 | (unique, 0x10000325, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000325, 8) | (unique, 0xc200, 8) | inferred |
| 84 | 0x517508 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 85 | 0x517508 | (unique, 0x10000249, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 86 | 0x517508 | (unique, 0xc200, 8) = ptradd((unique, 0x10000249, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 87 | 0x517508 | (unique, 0x1000032d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000032d, 8) | (unique, 0xc200, 8) | inferred |
| 88 | 0x51750c | (unique, 0x10000259, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 89 | 0x51750c | (unique, 0x23700, 8) = ptradd((unique, 0x10000259, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000259, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 90 | 0x517510 | (unique, 0x10000269, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 91 | 0x517510 | (unique, 0x23700, 8) = ptradd((unique, 0x10000269, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000269, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 92 | 0x517514 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 93 | 0x517518 | (unique, 0x10000335, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x10000335, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 94 | 0x517518 | (unique, 0x23700, 8) = cast((unique, 0x10000335, 8)) | (unique, 0x23700, 8) | (unique, 0x10000335, 8) | inferred |
| 95 | 0x51751c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x51751c | (unique, 0x3b500, 8) = phi((unique, 0x100002a1, 8), (unique, 0x100002a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | inferred |
| 97 | 0x51751c | (unique, 0x100002a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a1, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x51751c | (unique, 0x100002a9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a9, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x517520 | (unique, 0x1000033d, 8) = (register, 0x4068, 8) + (const, 0x30, 8) | (unique, 0x1000033d, 8) | (register, 0x4068, 8), (const, 0x30, 8) | exact |
| 100 | 0x517520 | (unique, 0x23700, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033d, 8) | inferred |
| 101 | 0x517524 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 102 | 0x517528 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 103 | 0x517528 | (unique, 0x3b500, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 104 | 0x517528 | (unique, 0x10000291, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x517528 | (unique, 0x10000299, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000299, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x517534 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 107 | 0x517534 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 108 | 0x517534 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 109 | 0x517534 | (unique, 0x10000345, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000345, 8) | (unique, 0x3b500, 8) | inferred |
| 110 | 0x517534 | (unique, 0x1000034d, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000034d, 8) | (unique, 0x1a2300, 8) | inferred |
| 111 | 0x51753c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 112 | 0x51753c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 113 | 0x51753c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 114 | 0x51753c | (unique, 0x10000355, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000355, 8) | (unique, 0x3b500, 8) | inferred |
| 115 | 0x51753c | (unique, 0x1000035d, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1a2300, 8) | inferred |
| 116 | 0x517544 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 117 | 0x517548 | (register, 0x5120, 4) = float_sub((register, 0x50a0, 4), (unique, 0x10000365, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (unique, 0x10000365, 4) | inferred |
| 118 | 0x517548 | (unique, 0x10000365, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000365, 4) | (ram, 0xb001b4, 4) | inferred |
| 119 | 0x51754c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 120 | 0x51754c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 121 | 0x51754c | (unique, 0x10000369, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000369, 8) | (unique, 0xc000, 8) | inferred |
| 122 | 0x517550 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 123 | 0x517550 | (unique, 0x3b200, 4) = phi((unique, 0x1000028d, 4), (unique, 0x10000289, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000028d, 4), (unique, 0x10000289, 4) | inferred |
| 124 | 0x517550 | (unique, 0x10000289, 4) = copy((ram, 0xb001bc, 4)) | (unique, 0x10000289, 4) | (ram, 0xb001bc, 4) | inferred |
| 125 | 0x517550 | (unique, 0x1000028d, 4) = copy((ram, 0xb001c0, 4)) | (unique, 0x1000028d, 4) | (ram, 0xb001c0, 4) | inferred |
| 126 | 0x517554 | (register, 0x5100, 4) = float_add((register, 0x50a0, 4), (unique, 0x10000371, 4)) | (register, 0x5100, 4) | (register, 0x50a0, 4), (unique, 0x10000371, 4) | inferred |
| 127 | 0x517554 | (unique, 0x10000371, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000371, 4) | (ram, 0xb001b4, 4) | inferred |
| 128 | 0x517558 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 129 | 0x517564 | (unique, 0x5a00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5100, 4)) | (unique, 0x5a00, 1) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 130 | 0x517570 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 131 | 0x517570 | if ((unique, 0x1d00, 1)) goto (ram, 0x5175b8, 1) |  | (ram, 0x5175b8, 1), (unique, 0x1d00, 1) | inferred |
| 132 | 0x517574 | if ((unique, 0x10000279, 1)) goto (ram, 0x5175bc, 1) |  | (ram, 0x5175bc, 1), (unique, 0x10000279, 1) | inferred |
| 133 | 0x517574 | (unique, 0x10000279, 1) = bool_and((unique, 0x1000027a, 1), (unique, 0x5a00, 1)) | (unique, 0x10000279, 1) | (unique, 0x1000027a, 1), (unique, 0x5a00, 1) | inferred |
| 134 | 0x517574 | (unique, 0x1000027a, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000027a, 1) | (register, 0x100, 1) | inferred |
| 135 | 0x517578 | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (unique, 0x1000037d, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (unique, 0x1000037d, 4) | inferred |
| 136 | 0x517578 | (unique, 0x1000037d, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000037d, 4) | (ram, 0xb001b8, 4) | inferred |
| 137 | 0x51757c | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x517580 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x517584 | if ((register, 0x100, 1)) goto (ram, 0x5175c0, 1) |  | (ram, 0x5175c0, 1), (register, 0x100, 1) | inferred |
| 140 | 0x517588 | (register, 0x5060, 4) = float_add((register, 0x51a0, 4), (unique, 0x10000381, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (unique, 0x10000381, 4) | inferred |
| 141 | 0x517588 | (unique, 0x10000381, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000381, 4) | (ram, 0xb001b8, 4) | inferred |
| 142 | 0x517590 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 143 | 0x517590 | if ((unique, 0x2800, 1)) goto (ram, 0x5175c0, 1) |  | (ram, 0x5175c0, 1), (unique, 0x2800, 1) | inferred |
| 144 | 0x517594 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 145 | 0x517594 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 146 | 0x517594 | (unique, 0x10000385, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000385, 8) | (unique, 0xc000, 8) | inferred |
| 147 | 0x517598 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000038d, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x1000038d, 4) | inferred |
| 148 | 0x517598 | (unique, 0x1000038d, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x1000038d, 4) | (ram, 0xb001bc, 4) | inferred |
| 149 | 0x51759c | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x5175a0 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x5175a4 | if ((register, 0x100, 1)) goto (ram, 0x5175c0, 1) |  | (ram, 0x5175c0, 1), (register, 0x100, 1) | inferred |
| 152 | 0x5175a8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x10000391, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x10000391, 4) | inferred |
| 153 | 0x5175a8 | (unique, 0x10000391, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10000391, 4) | (ram, 0xb001bc, 4) | inferred |
| 154 | 0x5175b0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x5175b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x517794, 1) |  | (ram, 0x517794, 1), (unique, 0x2b00, 1) | inferred |
| 156 | 0x5175b8 | if ((unique, 0x1000012d, 1)) goto (ram, 0x517778, 1) |  | (ram, 0x517778, 1), (unique, 0x1000012d, 1) | inferred |
| 157 | 0x5175b8 | (unique, 0x10000108, 1) = float_less((register, 0x5100, 4), (register, 0x5080, 4)) | (unique, 0x10000108, 1) | (register, 0x5100, 4), (register, 0x5080, 4) | inferred |
| 158 | 0x5175b8 | (unique, 0x1000012d, 1) = bool_or((register, 0x100, 1), (unique, 0x10000108, 1)) | (unique, 0x1000012d, 1) | (register, 0x100, 1), (unique, 0x10000108, 1) | inferred |
| 159 | 0x5175bc | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x5175c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x5175c0 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (unique, 0x2b900, 1), (unique, 0x81f00, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1)... | inferred |
| 162 | 0x5175c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 163 | 0x5175c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x5175c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 165 | 0x5175c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 166 | 0x5175d0 | (unique, 0x74700, 1) = int_xor((register, 0x4050, 1), (register, 0x108, 1)) | (unique, 0x74700, 1) | (register, 0x4050, 1), (register, 0x108, 1) | inferred |
| 167 | 0x5175d4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 168 | 0x5175d4 | if ((unique, 0x31500, 1)) goto (ram, 0x5175f0, 1) |  | (ram, 0x5175f0, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x5175d8 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 170 | 0x5175dc | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 171 | 0x5175dc | if ((unique, 0x1d00, 1)) goto (ram, 0x5175fc, 1) |  | (ram, 0x5175fc, 1), (unique, 0x1d00, 1) | inferred |
| 172 | 0x5175e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x5175e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 174 | 0x5175e4 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 175 | 0x5175e8 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |
| 176 | 0x5175ec | branch((ram, 0x51761c, 1)) |  | (ram, 0x51761c, 1) | inferred |
| 177 | 0x5175f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 178 | 0x5175f0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x36b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x36b, 4) | inferred |
| 179 | 0x5175f0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x36b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x36b, 4) | inferred |
| 180 | 0x5175f0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x36b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x36b, 4) | inferred |
| 181 | 0x5175f0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x36b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x36b, 4) | inferred |
| 182 | 0x5175f0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x36b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x36b, 4) | inferred |
| 183 | 0x5175f0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x36b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x36b, 4) | inferred |
| 184 | 0x5175f0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x36b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x36b, 4) | inferred |
| 185 | 0x5175f0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x36b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x36b, 4) | inferred |
| 186 | 0x5175f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 187 | 0x5175f4 | (unique, 0x100001e0, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x100001e0, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 188 | 0x5175f4 | if ((unique, 0x100001e0, 1)) goto (ram, 0x517628, 1) |  | (ram, 0x517628, 1), (unique, 0x100001e0, 1) | inferred |
| 189 | 0x5175f4 | (unique, 0x100001e1, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x100001e1, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 190 | 0x5175f4 | (unique, 0x100001e5, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x100001e5, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 191 | 0x5175f4 | (unique, 0x100001e9, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x100001e9, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 192 | 0x5175f4 | (unique, 0x100001ed, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x100001ed, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 193 | 0x5175f4 | (unique, 0x100001f1, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x100001f1, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 194 | 0x5175f4 | (unique, 0x100001f5, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (unique, 0x100001f5, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 195 | 0x5175f4 | (unique, 0x100001f9, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x100001f9, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 196 | 0x5175f4 | (unique, 0x10000201, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x10000201, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 197 | 0x5175fc | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x15, 4) | exact |
| 198 | 0x517604 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 199 | 0x517604 | if ((unique, 0x1d00, 1)) goto (ram, 0x517624, 1) |  | (ram, 0x517624, 1), (unique, 0x1d00, 1) | inferred |
| 200 | 0x517608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x517608 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 202 | 0x51760c | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 203 | 0x517610 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x15, 4) | inferred |
| 204 | 0x517614 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x517614 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 206 | 0x517614 | (unique, 0x3b200, 2) = phi((unique, 0x100002e9, 2), (unique, 0x100002eb, 2)) | (unique, 0x3b200, 2) | (unique, 0x100002e9, 2), (unique, 0x100002eb, 2) | inferred |
| 207 | 0x517614 | (unique, 0x100002e9, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100002e9, 2) | (unique, 0x3b200, 2) | inferred |
| 208 | 0x517614 | (unique, 0x100002eb, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x100002eb, 2) | (unique, 0x78c00, 2) | inferred |
| 209 | 0x517618 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |
| 210 | 0x51761c | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 211 | 0x51761c | (register, 0x4058, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4058, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 212 | 0x51761c | (register, 0x4048, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 213 | 0x51761c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1cc, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1cc, 4) | inferred |
| 214 | 0x51761c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1cc, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1cc, 4) | inferred |
| 215 | 0x51761c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1cc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1cc, 4) | inferred |
| 216 | 0x51761c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1cc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1cc, 4) | inferred |
| 217 | 0x51761c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1cc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1cc, 4) | inferred |
| 218 | 0x51761c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1cc, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1cc, 4) | inferred |
| 219 | 0x51761c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1cc, 4) | inferred |
| 220 | 0x51761c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1cc, 4) | inferred |
| 221 | 0x51761c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 222 | 0x517620 | *((unique, 0xbe00, 8)) = (register, 0x4058, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2) | exact |
| 223 | 0x517620 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1cf, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1cf, 4) | inferred |
| 224 | 0x517620 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1cf, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1cf, 4) | inferred |
| 225 | 0x517620 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1cf, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1cf, 4) | inferred |
| 226 | 0x517620 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1cf, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1cf, 4) | inferred |
| 227 | 0x517620 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1cf, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1cf, 4) | inferred |
| 228 | 0x517620 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1cf, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1cf, 4) | inferred |
| 229 | 0x517620 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1cf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1cf, 4) | inferred |
| 230 | 0x517620 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1cf, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1cf, 4) | inferred |
| 231 | 0x517620 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 232 | 0x517628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x517628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 234 | 0x51762c | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (unique, 0x1000039d, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x1000039d, 4) | inferred |
| 235 | 0x51762c | (unique, 0x1000039d, 4) = cast((unique, 0x10000285, 4)) | (unique, 0x1000039d, 4) | (unique, 0x10000285, 4) | inferred |
| 236 | 0x517634 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x100003a1, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x100003a1, 4) | inferred |
| 237 | 0x517634 | (unique, 0x100003a1, 4) = cast((unique, 0x10000285, 4)) | (unique, 0x100003a1, 4) | (unique, 0x10000285, 4) | inferred |
| 238 | 0x517638 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x1, 8) | inferred |
| 239 | 0x517638 | (unique, 0x100003a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x51763c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 241 | 0x51763c | if ((unique, 0x1d00, 1)) goto (ram, 0x5176bc, 1) |  | (ram, 0x5176bc, 1), (unique, 0x1d00, 1) | inferred |
| 242 | 0x517640 | (unique, 0x100003ad, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x100003ad, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 243 | 0x517640 | (register, 0x5060, 4) = cast((unique, 0x100003ad, 4)) | (register, 0x5060, 4) | (unique, 0x100003ad, 4) | inferred |
| 244 | 0x517644 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 245 | 0x517644 | if ((unique, 0x177b00, 1)) goto (ram, 0x517648, 1) |  | (ram, 0x517648, 1), (unique, 0x177b00, 1) | inferred |
| 246 | 0x517644 | (unique, 0x100002c9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100002c9, 4) | (register, 0x5120, 4) | inferred |
| 247 | 0x517644 | (unique, 0x100002cd, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002cd, 4) | (register, 0x5100, 4) | inferred |
| 248 | 0x517648 | (register, 0x5140, 4) = phi((unique, 0x100002c9, 4), (unique, 0x100002cd, 4)) | (register, 0x5140, 4) | (unique, 0x100002c9, 4), (unique, 0x100002cd, 4) | inferred |
| 249 | 0x51764c | (unique, 0x100003b1, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x100003b1, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 250 | 0x51764c | (register, 0x5080, 4) = cast((unique, 0x100003b1, 4)) | (register, 0x5080, 4) | (unique, 0x100003b1, 4) | inferred |
| 251 | 0x517650 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 252 | 0x517650 | if ((unique, 0x177b00, 1)) goto (ram, 0x517654, 1) |  | (ram, 0x517654, 1), (unique, 0x177b00, 1) | inferred |
| 253 | 0x517650 | (unique, 0x100002d1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002d1, 4) | (register, 0x5020, 4) | inferred |
| 254 | 0x517650 | (unique, 0x100002d5, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002d5, 4) | (register, 0x5040, 4) | inferred |
| 255 | 0x517654 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 256 | 0x517654 | (register, 0x5160, 4) = phi((unique, 0x100002d1, 4), (unique, 0x100002d5, 4)) | (register, 0x5160, 4) | (unique, 0x100002d1, 4), (unique, 0x100002d5, 4) | inferred |
| 257 | 0x517660 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 258 | 0x517664 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 259 | 0x517668 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 260 | 0x517674 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 261 | 0x517674 | if ((unique, 0x2800, 1)) goto (ram, 0x51768c, 1) |  | (ram, 0x51768c, 1), (unique, 0x2800, 1) | inferred |
| 262 | 0x517674 | (unique, 0x100002f5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002f5, 4) | (register, 0x5100, 4) | inferred |
| 263 | 0x517674 | (unique, 0x10000301, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000301, 4) | (register, 0x5120, 4) | inferred |
| 264 | 0x517680 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 265 | 0x517680 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100002f5, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100002f5, 4), (const, 0x247, 4) | inferred |
| 266 | 0x517680 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000301, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000301, 4), (const, 0x247, 4) | inferred |
| 267 | 0x517680 | (ram, 0xb001ac, 4) = indirect((unique, 0x100001e1, 4), (const, 0x247, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001e1, 4), (const, 0x247, 4) | inferred |
| 268 | 0x517680 | (ram, 0xb001b0, 4) = indirect((unique, 0x100001e5, 4), (const, 0x247, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001e5, 4), (const, 0x247, 4) | inferred |
| 269 | 0x517680 | (ram, 0xb001b4, 4) = indirect((unique, 0x100001e9, 4), (const, 0x247, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001e9, 4), (const, 0x247, 4) | inferred |
| 270 | 0x517680 | (ram, 0xb001b8, 4) = indirect((unique, 0x100001ed, 4), (const, 0x247, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001ed, 4), (const, 0x247, 4) | inferred |
| 271 | 0x517680 | (ram, 0xb001bc, 4) = indirect((unique, 0x100001f1, 4), (const, 0x247, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001f1, 4), (const, 0x247, 4) | inferred |
| 272 | 0x517680 | (ram, 0xb001c0, 4) = indirect((unique, 0x100001f5, 4), (const, 0x247, 4)) | (ram, 0xb001c0, 4) | (unique, 0x100001f5, 4), (const, 0x247, 4) | inferred |
| 273 | 0x517680 | (ram, 0xcc3bb8, 8) = indirect((unique, 0x100001f9, 8), (const, 0x247, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001f9, 8), (const, 0x247, 4) | inferred |
| 274 | 0x517680 | (ram, 0xcc3bd0, 8) = indirect((unique, 0x10000201, 8), (const, 0x247, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x10000201, 8), (const, 0x247, 4) | inferred |
| 275 | 0x517688 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 276 | 0x51768c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x51768c | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100002f5, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100002f5, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 278 | 0x51768c | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x10000301, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000301, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 279 | 0x51768c | (ram, 0xb001ac, 4) = phi((unique, 0x100001e1, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001e1, 4), (ram, 0xb001ac, 4) | inferred |
| 280 | 0x51768c | (ram, 0xb001b0, 4) = phi((unique, 0x100001e5, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001e5, 4), (ram, 0xb001b0, 4) | inferred |
| 281 | 0x51768c | (ram, 0xb001b4, 4) = phi((unique, 0x100001e9, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001e9, 4), (ram, 0xb001b4, 4) | inferred |
| 282 | 0x51768c | (ram, 0xb001b8, 4) = phi((unique, 0x100001ed, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001ed, 4), (ram, 0xb001b8, 4) | inferred |
| 283 | 0x51768c | (ram, 0xb001bc, 4) = phi((unique, 0x100001f1, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001f1, 4), (ram, 0xb001bc, 4) | inferred |
| 284 | 0x51768c | (ram, 0xb001c0, 4) = phi((unique, 0x100001f5, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (unique, 0x100001f5, 4), (ram, 0xb001c0, 4) | inferred |
| 285 | 0x51768c | (ram, 0xcc3bb8, 8) = phi((unique, 0x100001f9, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001f9, 8), (ram, 0xcc3bb8, 8) | inferred |
| 286 | 0x51768c | (ram, 0xcc3bd0, 8) = phi((unique, 0x10000201, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x10000201, 8), (ram, 0xcc3bd0, 8) | inferred |
| 287 | 0x517690 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 288 | 0x517694 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 289 | 0x5176b4 | (ram, 0x32eb10, 8)((unique, 0x100003b5, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x100003b5, 8), (const, 0x2, 1), (cons... | inferred |
| 290 | 0x5176b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x271, 4) | inferred |
| 291 | 0x5176b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x271, 4) | inferred |
| 292 | 0x5176b4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x271, 4) | inferred |
| 293 | 0x5176b4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x271, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x271, 4) | inferred |
| 294 | 0x5176b4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x271, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x271, 4) | inferred |
| 295 | 0x5176b4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x271, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x271, 4) | inferred |
| 296 | 0x5176b4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x271, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x271, 4) | inferred |
| 297 | 0x5176b4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x271, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x271, 4) | inferred |
| 298 | 0x5176b4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x271, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x271, 4) | inferred |
| 299 | 0x5176b4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x271, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x271, 4) | inferred |
| 300 | 0x5176b4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x271, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x271, 4) | inferred |
| 301 | 0x5176b4 | (unique, 0x100003b5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003b5, 8) | (unique, 0x24100, 8) | inferred |
| 302 | 0x5176b8 | branch((ram, 0x517754, 1)) |  | (ram, 0x517754, 1) | inferred |
| 303 | 0x5176bc | (unique, 0x100003bd, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x100003bd, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 304 | 0x5176bc | (register, 0x5000, 4) = cast((unique, 0x100003bd, 4)) | (register, 0x5000, 4) | (unique, 0x100003bd, 4) | inferred |
| 305 | 0x5176c0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 306 | 0x5176c0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5176c4, 1) |  | (ram, 0x5176c4, 1), (unique, 0x177b00, 1) | inferred |
| 307 | 0x5176c0 | (unique, 0x100002d9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100002d9, 4) | (register, 0x5120, 4) | inferred |
| 308 | 0x5176c0 | (unique, 0x100002dd, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002dd, 4) | (register, 0x5100, 4) | inferred |
| 309 | 0x5176c4 | (unique, 0x100003c1, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x100003c1, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x5176c4 | (register, 0x51c0, 4) = phi((unique, 0x100002d9, 4), (unique, 0x100002dd, 4)) | (register, 0x51c0, 4) | (unique, 0x100002d9, 4), (unique, 0x100002dd, 4) | inferred |
| 311 | 0x5176c4 | (register, 0x5060, 4) = cast((unique, 0x100003c1, 4)) | (register, 0x5060, 4) | (unique, 0x100003c1, 4) | inferred |
| 312 | 0x5176c8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 313 | 0x5176c8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5176cc, 1) |  | (ram, 0x5176cc, 1), (unique, 0x177b00, 1) | inferred |
| 314 | 0x5176c8 | (unique, 0x100002e1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002e1, 4) | (register, 0x5020, 4) | inferred |
| 315 | 0x5176c8 | (unique, 0x100002e5, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002e5, 4) | (register, 0x5040, 4) | inferred |
| 316 | 0x5176cc | (register, 0x51e0, 4) = phi((unique, 0x100002e1, 4), (unique, 0x100002e5, 4)) | (register, 0x51e0, 4) | (unique, 0x100002e1, 4), (unique, 0x100002e5, 4) | inferred |
| 317 | 0x5176d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 318 | 0x5176d4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x51e0, 4) | inferred |
| 319 | 0x5176d8 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 320 | 0x5176dc | (register, 0x5160, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 321 | 0x5176ec | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 322 | 0x5176ec | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100002ed, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100002ed, 4), (const, 0x2f0, 4) | inferred |
| 323 | 0x5176ec | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100002f9, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100002f9, 4), (const, 0x2f0, 4) | inferred |
| 324 | 0x5176ec | (ram, 0xb001ac, 4) = indirect((unique, 0x100001e1, 4), (const, 0x2f0, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001e1, 4), (const, 0x2f0, 4) | inferred |
| 325 | 0x5176ec | (ram, 0xb001b0, 4) = indirect((unique, 0x100001e5, 4), (const, 0x2f0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001e5, 4), (const, 0x2f0, 4) | inferred |
| 326 | 0x5176ec | (ram, 0xb001b4, 4) = indirect((unique, 0x100001e9, 4), (const, 0x2f0, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001e9, 4), (const, 0x2f0, 4) | inferred |
| 327 | 0x5176ec | (ram, 0xb001b8, 4) = indirect((unique, 0x100001ed, 4), (const, 0x2f0, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001ed, 4), (const, 0x2f0, 4) | inferred |
| 328 | 0x5176ec | (ram, 0xb001bc, 4) = indirect((unique, 0x100001f1, 4), (const, 0x2f0, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001f1, 4), (const, 0x2f0, 4) | inferred |
| 329 | 0x5176ec | (ram, 0xb001c0, 4) = indirect((unique, 0x100001f5, 4), (const, 0x2f0, 4)) | (ram, 0xb001c0, 4) | (unique, 0x100001f5, 4), (const, 0x2f0, 4) | inferred |
| 330 | 0x5176ec | (ram, 0xcc3bb8, 8) = indirect((unique, 0x100001f9, 8), (const, 0x2f0, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001f9, 8), (const, 0x2f0, 4) | inferred |
| 331 | 0x5176ec | (ram, 0xcc3bd0, 8) = indirect((unique, 0x10000201, 8), (const, 0x2f0, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x10000201, 8), (const, 0x2f0, 4) | inferred |
| 332 | 0x5176ec | (unique, 0x100002ed, 4) = copy((register, 0x5140, 4)) | (unique, 0x100002ed, 4) | (register, 0x5140, 4) | inferred |
| 333 | 0x5176ec | (unique, 0x100002f9, 4) = copy((register, 0x5160, 4)) | (unique, 0x100002f9, 4) | (register, 0x5160, 4) | inferred |
| 334 | 0x5176f4 | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 335 | 0x5176f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 336 | 0x517700 | (register, 0x5060, 4) = float_sub((register, 0x5160, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x51e0, 4) | inferred |
| 337 | 0x517724 | (ram, 0x32eb10, 8)((unique, 0x100003c5, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x100003c5, 8), (const, 0x2, 1), (cons... | inferred |
| 338 | 0x517724 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x31d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x31d, 4) | inferred |
| 339 | 0x517724 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x31d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x31d, 4) | inferred |
| 340 | 0x517724 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x31d, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x31d, 4) | inferred |
| 341 | 0x517724 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x31d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x31d, 4) | inferred |
| 342 | 0x517724 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x31d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x31d, 4) | inferred |
| 343 | 0x517724 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x31d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x31d, 4) | inferred |
| 344 | 0x517724 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x31d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x31d, 4) | inferred |
| 345 | 0x517724 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x31d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x31d, 4) | inferred |
| 346 | 0x517724 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x31d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x31d, 4) | inferred |
| 347 | 0x517724 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x31d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x31d, 4) | inferred |
| 348 | 0x517724 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x31d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x31d, 4) | inferred |
| 349 | 0x517724 | (unique, 0x100003c5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003c5, 8) | (unique, 0x24100, 8) | inferred |
| 350 | 0x517754 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (unique, 0x100001e1, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (unique, 0x100001e1, 4), (ram, 0xb001ac, 4) | inferred |
| 351 | 0x517754 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (unique, 0x100001e5, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (unique, 0x100001e5, 4), (ram, 0xb001b0, 4) | inferred |
| 352 | 0x517754 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (unique, 0x100001e9, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (unique, 0x100001e9, 4), (ram, 0xb001b4, 4) | inferred |
| 353 | 0x517754 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (unique, 0x100001ed, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (unique, 0x100001ed, 4), (ram, 0xb001b8, 4) | inferred |
| 354 | 0x517754 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (unique, 0x100001f1, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (unique, 0x100001f1, 4), (ram, 0xb001bc, 4) | inferred |
| 355 | 0x517754 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (unique, 0x100001f5, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (unique, 0x100001f5, 4), (ram, 0xb001c0, 4) | inferred |
| 356 | 0x517754 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (unique, 0x100001f9, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (unique, 0x100001f9, 8), (ram, 0xcc3bb8, 8) | inferred |
| 357 | 0x517754 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (unique, 0x10000201, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (unique, 0x10000201, 8), (ram, 0xcc3bd0, 8) | inferred |
| 358 | 0x517774 | return  |  | (const, 0x0, 8) | inferred |
| 359 | 0x517774 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 360 | 0x517774 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 361 | 0x517774 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 362 | 0x517774 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 363 | 0x517774 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 364 | 0x517774 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 365 | 0x517774 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 366 | 0x517774 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 367 | 0x517778 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (unique, 0x10000375, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x10000375, 4) | inferred |
| 368 | 0x517778 | (unique, 0x10000375, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000375, 4) | (ram, 0xb001b8, 4) | inferred |
| 369 | 0x51777c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 370 | 0x517780 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 371 | 0x517784 | if ((register, 0x100, 1)) goto (ram, 0x5175c0, 1) |  | (ram, 0x5175c0, 1), (register, 0x100, 1) | inferred |
| 372 | 0x517788 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x10000379, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x10000379, 4) | inferred |
| 373 | 0x517788 | (unique, 0x10000379, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000379, 4) | (ram, 0xb001b8, 4) | inferred |
| 374 | 0x517790 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 375 | 0x517790 | if ((unique, 0x2800, 1)) goto (ram, 0x5175c0, 1) |  | (ram, 0x5175c0, 1), (unique, 0x2800, 1) | inferred |
| 376 | 0x517794 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x471, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x471, 4) | exact |
| 377 | 0x51779c | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 378 | 0x51779c | if ((unique, 0x1d00, 1)) goto (ram, 0x5175bc, 1) |  | (ram, 0x5175bc, 1), (unique, 0x1d00, 1) | inferred |
| 379 | 0x5177a4 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 380 | 0x5177a4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 381 | 0x5177a4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 382 | 0x5177ac | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x9, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x9, 4) | inferred |
| 383 | 0x5177b0 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 384 | 0x5177b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5177cc, 1) |  | (ram, 0x5177cc, 1), (unique, 0x31300, 1) | inferred |
| 385 | 0x5177b8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x12, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x12, 4) | inferred |
| 386 | 0x5177bc | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 387 | 0x5177bc | if ((unique, 0x31500, 1)) goto (ram, 0x5177d4, 1) |  | (ram, 0x5177d4, 1), (unique, 0x31500, 1) | inferred |
| 388 | 0x5177bc | (unique, 0x1000014a, 1) = subpiece((unique, 0x1000027d, 8), (const, 0x0, 4)) | (unique, 0x1000014a, 1) | (unique, 0x1000027d, 8), (const, 0x0, 4) | inferred |
| 389 | 0x5177bc | (unique, 0x1000027d, 8) = int_right((unique, 0x10000395, 8), (const, 0x8, 4)) | (unique, 0x1000027d, 8) | (unique, 0x10000395, 8), (const, 0x8, 4) | inferred |
| 390 | 0x5177bc | (unique, 0x10000395, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000395, 8) | (register, 0x4048, 8) | inferred |
| 391 | 0x5177c4 | (unique, 0x10000148, 1) = int_xor((unique, 0x1000014a, 1), (const, 0xff, 1)) | (unique, 0x10000148, 1) | (unique, 0x1000014a, 1), (const, 0xff, 1) | inferred |
| 392 | 0x5177c4 | (unique, 0x2b900, 1) = int_and((unique, 0x10000148, 1), (const, 0x1, 1)) | (unique, 0x2b900, 1) | (unique, 0x10000148, 1), (const, 0x1, 1) | inferred |
| 393 | 0x5177c8 | branch((ram, 0x5175c0, 1)) |  | (ram, 0x5175c0, 1) | inferred |
| 394 | 0x5177cc | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 395 | 0x5177d0 | branch((ram, 0x5175c0, 1)) |  | (ram, 0x5175c0, 1) | inferred |
| 396 | 0x5177d4 | (unique, 0x81f00, 1) = int_and((unique, 0x1000014a, 1), (const, 0x1, 1)) | (unique, 0x81f00, 1) | (unique, 0x1000014a, 1), (const, 0x1, 1) | inferred |
| 397 | 0x5177d8 | branch((ram, 0x5175c0, 1)) |  | (ram, 0x5175c0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x517418\n0x51744c"]
    BB1["Block 1\n0x517458\n0x517458"]
    BB2["Block 2\n0x517450\n0x517454"]
    BB3["Block 3\n0x51745c\n0x517470"]
    BB4["Block 4\n0x517474\n0x517490"]
    BB5["Block 5\n0x5174ac\n0x5174b4"]
    BB6["Block 6\n0x517494\n0x5174a4"]
    BB7["Block 7\n0x5174b8\n0x5174d4"]
    BB8["Block 8\n0x5174e8\n0x5174e8"]
    BB9["Block 9\n0x5174d8\n0x5174e4"]
    BB10["Block 10\n0x5174ec\n0x5174f4"]
    BB11["Block 11\n0x5174f8\n0x5174fc"]
    BB12["Block 12\n0x517500\n0x517500"]
    BB13["Block 13\n0x517504\n0x51751c"]
    BB14["Block 14\n0x51751c\n0x51751c"]
    BB15["Block 15\n0x51751c\n0x517528"]
    BB16["Block 16\n0x517528\n0x517528"]
    BB17["Block 17\n0x517528\n0x517550"]
    BB18["Block 18\n0x517550\n0x517550"]
    BB19["Block 19\n0x517550\n0x517570"]
    BB20["Block 20\n0x5175b8\n0x5175b8"]
    BB21["Block 21\n0x517778\n0x517784"]
    BB22["Block 22\n0x517788\n0x517790"]
    BB23["Block 23\n0x517574\n0x517574"]
    BB24["Block 24\n0x517578\n0x517584"]
    BB25["Block 25\n0x517588\n0x517590"]
    BB26["Block 26\n0x517594\n0x5175a4"]
    BB27["Block 27\n0x5175a8\n0x5175b0"]
    BB28["Block 28\n0x517794\n0x51779c"]
    BB29["Block 29\n0x5177a0\n0x5177b0"]
    BB30["Block 30\n0x5177cc\n0x5177d0"]
    BB31["Block 31\n0x5177b4\n0x5177bc"]
    BB32["Block 32\n0x5177d4\n0x5177d8"]
    BB33["Block 33\n0x5177c0\n0x5177c8"]
    BB34["Block 34\n0x5175bc\n0x5175bc"]
    BB35["Block 35\n0x5175c0\n0x5175d4"]
    BB36["Block 36\n0x5175f0\n0x5175f4"]
    BB37["Block 37\n0x5175d8\n0x5175dc"]
    BB38["Block 38\n0x5175fc\n0x517604"]
    BB39["Block 39\n0x517608\n0x517614"]
    BB40["Block 40\n0x517614\n0x517614"]
    BB41["Block 41\n0x517614\n0x517618"]
    BB42["Block 42\n0x5175e0\n0x5175ec"]
    BB43["Block 43\n0x51761c\n0x517620"]
    BB44["Block 44\n0x5175f4\n0x5175f4"]
    BB45["Block 45\n0x517628\n0x51763c"]
    BB46["Block 46\n0x517640\n0x517644"]
    BB47["Block 47\n0x517644\n0x517644"]
    BB48["Block 48\n0x517648\n0x517650"]
    BB49["Block 49\n0x517650\n0x517650"]
    BB50["Block 50\n0x517654\n0x517674"]
    BB51["Block 51\n0x517678\n0x517688"]
    BB52["Block 52\n0x51768c\n0x5176b8"]
    BB53["Block 53\n0x5176bc\n0x5176c0"]
    BB54["Block 54\n0x5176c0\n0x5176c0"]
    BB55["Block 55\n0x5176c4\n0x5176c8"]
    BB56["Block 56\n0x5176c8\n0x5176c8"]
    BB57["Block 57\n0x5176cc\n0x517724"]
    BB58["Block 58\n0x517754\n0x517774"]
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
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB34
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB44
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB44
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB58
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB53
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB58
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517418 | 0x51744c | 0 | 2 |
| 1 | 0x517458 | 0x517458 | 1 | 1 |
| 2 | 0x517450 | 0x517454 | 1 | 1 |
| 3 | 0x51745c | 0x517470 | 2 | 2 |
| 4 | 0x517474 | 0x517490 | 1 | 2 |
| 5 | 0x5174ac | 0x5174b4 | 2 | 2 |
| 6 | 0x517494 | 0x5174a4 | 1 | 2 |
| 7 | 0x5174b8 | 0x5174d4 | 2 | 2 |
| 8 | 0x5174e8 | 0x5174e8 | 3 | 1 |
| 9 | 0x5174d8 | 0x5174e4 | 1 | 1 |
| 10 | 0x5174ec | 0x5174f4 | 2 | 2 |
| 11 | 0x5174f8 | 0x5174fc | 1 | 2 |
| 12 | 0x517500 | 0x517500 | 1 | 1 |
| 13 | 0x517504 | 0x51751c | 3 | 2 |
| 14 | 0x51751c | 0x51751c | 1 | 1 |
| 15 | 0x51751c | 0x517528 | 2 | 2 |
| 16 | 0x517528 | 0x517528 | 1 | 1 |
| 17 | 0x517528 | 0x517550 | 2 | 2 |
| 18 | 0x517550 | 0x517550 | 1 | 1 |
| 19 | 0x517550 | 0x517570 | 2 | 2 |
| 20 | 0x5175b8 | 0x5175b8 | 1 | 2 |
| 21 | 0x517778 | 0x517784 | 1 | 2 |
| 22 | 0x517788 | 0x517790 | 1 | 2 |
| 23 | 0x517574 | 0x517574 | 1 | 2 |
| 24 | 0x517578 | 0x517584 | 1 | 2 |
| 25 | 0x517588 | 0x517590 | 1 | 2 |
| 26 | 0x517594 | 0x5175a4 | 1 | 2 |
| 27 | 0x5175a8 | 0x5175b0 | 1 | 2 |
| 28 | 0x517794 | 0x51779c | 2 | 2 |
| 29 | 0x5177a0 | 0x5177b0 | 1 | 2 |
| 30 | 0x5177cc | 0x5177d0 | 1 | 1 |
| 31 | 0x5177b4 | 0x5177bc | 1 | 2 |
| 32 | 0x5177d4 | 0x5177d8 | 1 | 1 |
| 33 | 0x5177c0 | 0x5177c8 | 1 | 1 |
| 34 | 0x5175bc | 0x5175bc | 3 | 1 |
| 35 | 0x5175c0 | 0x5175d4 | 10 | 2 |
| 36 | 0x5175f0 | 0x5175f4 | 1 | 1 |
| 37 | 0x5175d8 | 0x5175dc | 1 | 2 |
| 38 | 0x5175fc | 0x517604 | 1 | 2 |
| 39 | 0x517608 | 0x517614 | 1 | 2 |
| 40 | 0x517614 | 0x517614 | 1 | 1 |
| 41 | 0x517614 | 0x517618 | 2 | 1 |
| 42 | 0x5175e0 | 0x5175ec | 1 | 1 |
| 43 | 0x51761c | 0x517620 | 2 | 1 |
| 44 | 0x5175f4 | 0x5175f4 | 3 | 2 |
| 45 | 0x517628 | 0x51763c | 1 | 2 |
| 46 | 0x517640 | 0x517644 | 1 | 2 |
| 47 | 0x517644 | 0x517644 | 1 | 1 |
| 48 | 0x517648 | 0x517650 | 2 | 2 |
| 49 | 0x517650 | 0x517650 | 1 | 1 |
| 50 | 0x517654 | 0x517674 | 2 | 2 |
| 51 | 0x517678 | 0x517688 | 1 | 1 |
| 52 | 0x51768c | 0x5176b8 | 2 | 1 |
| 53 | 0x5176bc | 0x5176c0 | 1 | 2 |
| 54 | 0x5176c0 | 0x5176c0 | 1 | 1 |
| 55 | 0x5176c4 | 0x5176c8 | 2 | 2 |
| 56 | 0x5176c8 | 0x5176c8 | 1 | 1 |
| 57 | 0x5176cc | 0x517724 | 2 | 1 |
| 58 | 0x517754 | 0x517774 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x517418\n0x51744f"]
    BB1["Block 1\n0x517450\n0x517457"]
    BB2["Block 2\n0x517458\n0x51745b"]
    BB3["Block 3\n0x51745c\n0x517473"]
    BB4["Block 4\n0x517474\n0x517493"]
    BB5["Block 5\n0x517494\n0x5174a7"]
    BB6["Block 6\n0x5174a8\n0x5174ab"]
    BB7["Block 7\n0x5174ac\n0x5174b7"]
    BB8["Block 8\n0x5174b8\n0x5174d7"]
    BB9["Block 9\n0x5174d8\n0x5174e7"]
    BB10["Block 10\n0x5174e8\n0x5174eb"]
    BB11["Block 11\n0x5174ec\n0x5174f7"]
    BB12["Block 12\n0x5174f8\n0x5174ff"]
    BB13["Block 13\n0x517500\n0x517503"]
    BB14["Block 14\n0x517504\n0x517573"]
    BB15["Block 15\n0x517574\n0x517577"]
    BB16["Block 16\n0x517578\n0x517587"]
    BB17["Block 17\n0x517588\n0x517593"]
    BB18["Block 18\n0x517594\n0x5175a7"]
    BB19["Block 19\n0x5175a8\n0x5175b3"]
    BB20["Block 20\n0x5175b4\n0x5175b7"]
    BB21["Block 21\n0x5175b8\n0x5175bb"]
    BB22["Block 22\n0x5175bc\n0x5175bf"]
    BB23["Block 23\n0x5175c0\n0x5175d7"]
    BB24["Block 24\n0x5175d8\n0x5175df"]
    BB25["Block 25\n0x5175e0\n0x5175ef"]
    BB26["Block 26\n0x5175f0\n0x5175f7"]
    BB27["Block 27\n0x5175f8\n0x5175fb"]
    BB28["Block 28\n0x5175fc\n0x517607"]
    BB29["Block 29\n0x517608\n0x51761b"]
    BB30["Block 30\n0x51761c\n0x517623"]
    BB31["Block 31\n0x517624\n0x517627"]
    BB32["Block 32\n0x517628\n0x51763f"]
    BB33["Block 33\n0x517640\n0x517677"]
    BB34["Block 34\n0x517678\n0x51768b"]
    BB35["Block 35\n0x51768c\n0x5176bb"]
    BB36["Block 36\n0x5176bc\n0x517727"]
    BB37["Block 37\n0x517728\n0x51772f"]
    BB38["Block 38\n0x517730\n0x51773f"]
    BB39["Block 39\n0x517740\n0x517753"]
    BB40["Block 40\n0x517754\n0x517777"]
    BB41["Block 41\n0x517778\n0x517787"]
    BB42["Block 42\n0x517788\n0x517793"]
    BB43["Block 43\n0x517794\n0x51779f"]
    BB44["Block 44\n0x5177a0\n0x5177b3"]
    BB45["Block 45\n0x5177b4\n0x5177bf"]
    BB46["Block 46\n0x5177c0\n0x5177cb"]
    BB47["Block 47\n0x5177cc\n0x5177d3"]
    BB48["Block 48\n0x5177d4\n0x5177db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB41
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB37
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"CONDITIONAL JUMP"| BB23
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB23
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB22
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB23
    BB47 -->|"UNCONDITIONAL JUMP"| BB23
    BB48 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x517418 | 0x51744f | 14 |
| 1 | 0x517450 | 0x517457 | 2 |
| 2 | 0x517458 | 0x51745b | 1 |
| 3 | 0x51745c | 0x517473 | 6 |
| 4 | 0x517474 | 0x517493 | 8 |
| 5 | 0x517494 | 0x5174a7 | 5 |
| 6 | 0x5174a8 | 0x5174ab | 1 |
| 7 | 0x5174ac | 0x5174b7 | 3 |
| 8 | 0x5174b8 | 0x5174d7 | 8 |
| 9 | 0x5174d8 | 0x5174e7 | 4 |
| 10 | 0x5174e8 | 0x5174eb | 1 |
| 11 | 0x5174ec | 0x5174f7 | 3 |
| 12 | 0x5174f8 | 0x5174ff | 2 |
| 13 | 0x517500 | 0x517503 | 1 |
| 14 | 0x517504 | 0x517573 | 28 |
| 15 | 0x517574 | 0x517577 | 1 |
| 16 | 0x517578 | 0x517587 | 4 |
| 17 | 0x517588 | 0x517593 | 3 |
| 18 | 0x517594 | 0x5175a7 | 5 |
| 19 | 0x5175a8 | 0x5175b3 | 3 |
| 20 | 0x5175b4 | 0x5175b7 | 1 |
| 21 | 0x5175b8 | 0x5175bb | 1 |
| 22 | 0x5175bc | 0x5175bf | 1 |
| 23 | 0x5175c0 | 0x5175d7 | 6 |
| 24 | 0x5175d8 | 0x5175df | 2 |
| 25 | 0x5175e0 | 0x5175ef | 4 |
| 26 | 0x5175f0 | 0x5175f7 | 2 |
| 27 | 0x5175f8 | 0x5175fb | 1 |
| 28 | 0x5175fc | 0x517607 | 3 |
| 29 | 0x517608 | 0x51761b | 5 |
| 30 | 0x51761c | 0x517623 | 2 |
| 31 | 0x517624 | 0x517627 | 1 |
| 32 | 0x517628 | 0x51763f | 6 |
| 33 | 0x517640 | 0x517677 | 14 |
| 34 | 0x517678 | 0x51768b | 5 |
| 35 | 0x51768c | 0x5176bb | 12 |
| 36 | 0x5176bc | 0x517727 | 27 |
| 37 | 0x517728 | 0x51772f | 2 |
| 38 | 0x517730 | 0x51773f | 4 |
| 39 | 0x517740 | 0x517753 | 5 |
| 40 | 0x517754 | 0x517777 | 9 |
| 41 | 0x517778 | 0x517787 | 4 |
| 42 | 0x517788 | 0x517793 | 3 |
| 43 | 0x517794 | 0x51779f | 3 |
| 44 | 0x5177a0 | 0x5177b3 | 5 |
| 45 | 0x5177b4 | 0x5177bf | 3 |
| 46 | 0x5177c0 | 0x5177cb | 3 |
| 47 | 0x5177cc | 0x5177d3 | 2 |
| 48 | 0x5177d4 | 0x5177db | 2 |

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
| 7 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 19 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 19 | 34 |
| 19 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 42 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 45 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 44 | 58 |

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
    LocateCharObjectCommand["LocateCharObjectCommand"]
    LocateCharObjectCommand_caller["LocateCharObjectCommand"]
    LocateCharObjectCommand_caller --> LocateCharObjectCommand
    CollectParameters_callee["CollectParameters"]
    LocateCharObjectCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    LocateCharObjectCommand -->|"call"| None_callee
    None_callee[""]
    LocateCharObjectCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCharObjectCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCharObjectCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    LocateCharObjectCommand -->|"call"| None_callee
    None_callee[""]
    LocateCharObjectCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCharObjectCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCharObjectCommand -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharObjectCommand` | `CRunningScript` | `0x32a6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x517460` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517640` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x51764c` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x517680` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x5176b4` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5176bc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5176c4` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x5176ec` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x517724` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946428` | — | — | DATA | No | Yes |
| `0x32a6fc` | CRunningScript::LocateCharObjectCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e38` | — | — | INDIRECTION | No | Yes |
| `0x8b9d60` | — | — | DATA | No | Yes |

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

