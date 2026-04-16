# Function: `LocateCharCharCommand`

> **Qualified Name:** `CRunningScript::LocateCharCharCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516c64` |
| **Signature** | `void LocateCharCharCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 252 |
| **Body Range** | `0x516c64` .. `0x517053` |

## Function Metadata

**Comment:**

script5.cpp:1018
DWARF DIE: 6ccf0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LocateCharCharCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516c64
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void LocateCharCharCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: CRunningScript * | CRunningScript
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: UInt8 * | UInt8
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Removing unreachable block (ram,0x00516f94) */
/* script5.cpp:1018
   DWARF DIE: 6ccf0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LocateCharCharCommand(CRunningScript * this, Int32 CurrCommand) */

void __thiscall CRunningScript::LocateCharCharCommand(CRunningScript *this,Int32 CurrCommand)

{
  int iVar1;
  uint8 *puVar2;
  uint8 *puVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  Int32 IVar9;
  Int16 Number;
  UInt8 *pUVar10;
  byte bVar11;
  StorageType *pauVar12;
  StorageType *pauVar13;
  UInt16 UVar14;
  StorageType *pauVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector local_80;
  
                    /* Unresolved local var: CPed * pFirstPed@[???]
                       Unresolved local var: CPed * pTargetPed@[???]
                       Unresolved local var: float DepthFromTarget@[???]
                       Unresolved local var: float WidthFromTarget@[???]
                       Unresolved local var: float HeightFromTarget@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: CVector FirstCharPos@[???]
                       Unresolved local var: CVector TargetCharPos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???]
                       Unresolved local var: Bool8 IsWithinRange@[???] */
  uVar6 = CurrCommand - 0x104;
  if (uVar6 < 3) {
    Number = 6;
  }
  else {
    Number = 5;
  }
  CollectParameters(this,Number);
  IVar9 = ScriptParams[3];
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)))
  {
    pauVar12 = (StorageType *)0x0;
    if (-1 < ScriptParams[1]) goto LAB_00516d04;
LAB_00516d28:
    pauVar15 = (StorageType *)0x0;
  }
  else {
    pauVar12 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if (ScriptParams[1] < 0) goto LAB_00516d28;
LAB_00516d04:
    if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       ) goto LAB_00516d28;
    pauVar15 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8);
  }
  pauVar13 = pauVar12;
  if ((((uint)*(undefined8 *)(*pauVar12 + 0x584) >> 8 & 1) != 0) &&
     (*(StorageType **)(*pauVar12 + 0x708) != (StorageType *)0x0)) {
    pauVar13 = *(StorageType **)(*pauVar12 + 0x708);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  puVar2 = *pauVar13 + 8;
  if (*(long *)(*pauVar13 + 0x18) != 0) {
    puVar2 = (uint8 *)(*(long *)(*pauVar13 + 0x18) + 0x30);
  }
  fVar17 = *(float *)puVar2;
  fVar16 = *(float *)(puVar2 + 4);
  if ((((*pauVar15)[0x585] & 1) != 0) &&
     (*(StorageType **)(*pauVar15 + 0x708) != (StorageType *)0x0)) {
    pauVar15 = *(StorageType **)(*pauVar15 + 0x708);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  puVar3 = *pauVar15 + 8;
  if (*(long *)(*pauVar15 + 0x18) != 0) {
    puVar3 = (uint8 *)(*(long *)(*pauVar15 + 0x18) + 0x30);
  }
  fVar20 = *(float *)(puVar3 + 4);
  fVar18 = *(float *)puVar3 - (float)ScriptParams[2];
  local_80.super_RwV3d.z = *(RwReal *)(puVar3 + 8);
  iVar1 = ScriptParams[5];
  if (2 < uVar6) {
    iVar1 = ScriptParams[4];
  }
  fVar19 = *(float *)puVar3 + (float)ScriptParams[2];
  if (uVar6 < 3) {
    if (fVar17 < fVar18 || fVar19 < fVar17) {
LAB_00516e10:
      bVar11 = 0;
    }
    else {
      bVar11 = 0;
      if ((((fVar20 - (float)ScriptParams[3] <= fVar16) &&
           (fVar16 <= fVar20 + (float)ScriptParams[3])) &&
          (bVar11 = 0, local_80.super_RwV3d.z - (float)ScriptParams[4] <= *(float *)(puVar2 + 8)))
         && (*(float *)(puVar2 + 8) <= local_80.super_RwV3d.z + (float)ScriptParams[4])) {
LAB_00516fe8:
        uVar7 = CurrCommand - 0xf2;
        bVar11 = 0;
        if (uVar7 < 0x15) {
          uVar5 = 1 << (ulong)(uVar7 & 0x1f);
          if ((uVar5 & 0x40001) == 0) {
            bVar8 = (byte)((ulong)*(undefined8 *)(*pauVar12 + 0x584) >> 8);
            if ((uVar5 & 0x80002) == 0) {
              bVar11 = 0;
              if ((1 << (ulong)(uVar7 & 0x1f) & 0x100004U) != 0) {
                bVar11 = bVar8 & 1;
              }
            }
            else {
              bVar11 = (bVar8 ^ 0xff) & 1;
            }
          }
          else {
            bVar11 = 1;
          }
        }
      }
    }
  }
  else {
    if (fVar17 < fVar18 || fVar19 < fVar17) goto LAB_00516e10;
    bVar11 = 0;
    if ((fVar20 - (float)ScriptParams[3] <= fVar16) && (fVar16 <= fVar20 + (float)ScriptParams[3]))
    goto LAB_00516fe8;
  }
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar4 = this->AndOrState;
  bVar11 = bVar11 ^ this->NotForLatestExpression != '\0';
  if (uVar4 == 0) {
    this->CmpFlag = bVar11;
  }
  else {
    if (uVar4 < 9) {
      UVar14 = uVar4 - 1;
      bVar11 = this->CmpFlag & bVar11;
    }
    else {
      if (7 < uVar4 - 0x15) goto joined_r0x00516e48;
      UVar14 = 0;
      if (uVar4 != 0x15) {
        UVar14 = uVar4 - 1;
      }
      bVar11 = this->CmpFlag | bVar11;
    }
    this->CmpFlag = bVar11;
    this->AndOrState = UVar14;
  }
joined_r0x00516e48:
  if (iVar1 != 0) {
    pUVar10 = this->PCPointer;
    fVar16 = fVar20 - (float)IVar9;
    fVar20 = fVar20 + (float)IVar9;
    if (uVar6 < 3) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar17 = (float)NEON_fminnm(fVar18,fVar19);
      if (fVar18 <= fVar19) {
        fVar18 = fVar19;
      }
      fVar19 = (float)NEON_fminnm(fVar16,fVar20);
      if (fVar16 <= fVar20) {
        fVar16 = fVar20;
      }
      fVar17 = (fVar17 + fVar18) * 0.5;
      fVar20 = (fVar19 + fVar16) * 0.5;
      local_80.super_RwV3d.x = fVar17;
      local_80.super_RwV3d.y = fVar20;
      if (local_80.super_RwV3d.z <= -100.0) {
        local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar17,fVar20);
        local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      }
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar18 - fVar17,
                 0.0,0.0,fVar20 - fVar16,0);
    }
    else {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar17 = (float)NEON_fminnm(fVar18,fVar19);
      if (fVar18 <= fVar19) {
        fVar18 = fVar19;
      }
      fVar19 = (float)NEON_fminnm(fVar16,fVar20);
      if (fVar16 <= fVar20) {
        fVar16 = fVar20;
      }
      fVar17 = (fVar17 + fVar18) * 0.5;
      fVar20 = (fVar19 + fVar16) * 0.5;
      local_80.super_RwV3d.x = fVar17;
      local_80.super_RwV3d.y = fVar20;
      local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar17,fVar20);
      local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar18 - fVar17,
                 0.0,0.0,fVar20 - fVar16,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516c64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x516c64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x516c8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x104, 4)` | Integer subtraction |
| 3 | `0x516c98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x516c98` | **CBRANCH** | `` | `(ram, 0x516ca4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x516c9c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 6 | `0x516ca0` | **BRANCH** | `` | `(ram, 0x516ca8, 1)` | Unconditional jump to target address |
| 7 | `0x516ca4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 8 | `0x516ca8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x516cac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 10 | `0x516cac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x516cac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x516cac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x516cac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x516cac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x516cac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x516cac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x516cac` | **COPY** | `(unique, 0x100002a7, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 18 | `0x516cc8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x516cc8` | **CBRANCH** | `` | `(ram, 0x516cf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x516ccc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x516ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x516cd0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000034c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x516cd0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x516cd0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x516cd0` | **CAST** | `(unique, 0x1000034c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 26 | `0x516cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x516cd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x516cd8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 29 | `0x516cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 30 | `0x516cd8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x516cdc` | **CBRANCH** | `` | `(ram, 0x516cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x516ce0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 33 | `0x516ce0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x516ce8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x516cf0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x516cf0` | **CBRANCH** | `` | `(ram, 0x516d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x516cf8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x516d00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 39 | `0x516d00` | **CBRANCH** | `` | `(ram, 0x516d28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x516d04` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x516d04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x516d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x516d08` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000350, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x516d08` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x516d08` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x516d08` | **CAST** | `(unique, 0x10000350, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 47 | `0x516d0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x516d0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x516d10` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 50 | `0x516d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 51 | `0x516d10` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x516d14` | **CBRANCH** | `` | `(ram, 0x516d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x516d18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 54 | `0x516d18` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x516d20` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x516d24` | **BRANCH** | `` | `(ram, 0x516d2c, 1)` | Unconditional jump to target address |
| 57 | `0x516d28` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x516d28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x516d2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x516d2c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x516d2c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x516d2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000021e, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x516d30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000354, 8)` | Load value from memory address |
| 64 | `0x516d30` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x516d34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x516d34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 67 | `0x516d34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x516d34` | **CBRANCH** | `` | `(ram, 0x516d44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x516d34` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x516d34` | **COPY** | `(unique, 0x100002d3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 71 | `0x516d38` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 72 | `0x516d38` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x516d38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x516d38` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 75 | `0x516d3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x516d3c` | **CBRANCH** | `` | `(ram, 0x516d44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x516d40` | **COPY** | `(unique, 0x100002e3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 78 | `0x516d44` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000364, 8)` | Load value from memory address |
| 79 | `0x516d44` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100002d3, 8), (unique, 0x100002e3...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x516d44` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x516d44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x516d44` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 83 | `0x516d48` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x516d48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x516d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x516d4c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x516d4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025e, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x516d50` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 89 | `0x516d50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 90 | `0x516d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x516d58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x516d58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c3, 8), (unique, 0x100002cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x516d58` | **COPY** | `(unique, 0x100002c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 94 | `0x516d58` | **COPY** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x516d5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 96 | `0x516d5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 97 | `0x516d5c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x516d5c` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 99 | `0x516d5c` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 100 | `0x516d60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 101 | `0x516d60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x516d60` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 103 | `0x516d64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000108, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x516d64` | **CBRANCH** | `` | `(ram, 0x516d74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x516d64` | **INT_AND** | `(unique, 0x10000108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x516d64` | **COPY** | `(unique, 0x100002eb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 107 | `0x516d68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8)` | Load value from memory address |
| 108 | `0x516d68` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x516d68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x516d68` | **CAST** | `(unique, 0x1000038c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 111 | `0x516d6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x516d6c` | **CBRANCH** | `` | `(ram, 0x516d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x516d6c` | **COPY** | `(unique, 0x100002f3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 114 | `0x516d70` | **COPY** | `(unique, 0x100002fb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 115 | `0x516d74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000394, 8)` | Load value from memory address |
| 116 | `0x516d74` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002eb, 8), (unique, 0x100002f3, 8), (unique, 0x100002fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x516d74` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x516d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x516d74` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 120 | `0x516d78` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x516d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x516d84` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 123 | `0x516d84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 124 | `0x516d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x516d8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x516d8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b3, 8), (unique, 0x100002bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x516d8c` | **COPY** | `(unique, 0x100002b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 128 | `0x516d8c` | **COPY** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 129 | `0x516d90` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8)` | Load value from memory address |
| 130 | `0x516d90` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 131 | `0x516d90` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x516d90` | **CAST** | `(unique, 0x100003a4, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 133 | `0x516d90` | **CAST** | `(unique, 0x100003ac, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 134 | `0x516d9c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 135 | `0x516da0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (unique, 0x100003b4, 4)` | Floating-point subtraction |
| 136 | `0x516da0` | **CAST** | `(unique, 0x100003b4, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 137 | `0x516da4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 138 | `0x516da4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x516da4` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 140 | `0x516da8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 141 | `0x516da8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x516da8` | **COPY** | `(unique, 0x100002ab, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 143 | `0x516da8` | **COPY** | `(unique, 0x100002af, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 144 | `0x516dac` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50c0, 4), (unique, 0x100003c0, 4)` | Floating-point addition |
| 145 | `0x516dac` | **CAST** | `(unique, 0x100003c0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 146 | `0x516db0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 147 | `0x516dbc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 148 | `0x516dc4` | **BOOL_OR** | `(unique, 0x10000109, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 149 | `0x516dc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 150 | `0x516dc8` | **CBRANCH** | `` | `(ram, 0x516e0c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x516dcc` | **CBRANCH** | `` | `(ram, 0x516e10, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 152 | `0x516dd0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (unique, 0x100003cc, 4)` | Floating-point subtraction |
| 153 | `0x516dd0` | **CAST** | `(unique, 0x100003cc, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 154 | `0x516dd4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 155 | `0x516dd8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x516ddc` | **CBRANCH** | `` | `(ram, 0x516e14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x516ddc` | **COPY** | `(unique, 0x1000033f, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 158 | `0x516de0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (unique, 0x100003d0, 4)` | Floating-point addition |
| 159 | `0x516de0` | **CAST** | `(unique, 0x100003d0, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 160 | `0x516de8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 161 | `0x516de8` | **CBRANCH** | `` | `(ram, 0x516e14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x516dec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x100003d4, 4)` | Floating-point subtraction |
| 163 | `0x516dec` | **CAST** | `(unique, 0x100003d4, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 164 | `0x516df0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 165 | `0x516df4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x516df8` | **CBRANCH** | `` | `(ram, 0x516e14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 167 | `0x516df8` | **COPY** | `(unique, 0x10000341, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 168 | `0x516dfc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x100003d8, 4)` | Floating-point addition |
| 169 | `0x516dfc` | **CAST** | `(unique, 0x100003d8, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 170 | `0x516e04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 171 | `0x516e04` | **CBRANCH** | `` | `(ram, 0x516fe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x516e0c` | **CBRANCH** | `` | `(ram, 0x516fcc, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 173 | `0x516e0c` | **FLOAT_LESS** | `(unique, 0x10000111, 1)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 174 | `0x516e0c` | **BOOL_OR** | `(unique, 0x1000013a, 1)` | `(register, 0x100, 1), (unique, 0x10000111, 1)` | Boolean OR |
| 175 | `0x516e10` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 176 | `0x516e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x516e14` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x1000033f, 1), (unique, 0x1000033f, 1), (unique, 0x10000341...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x516e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x516e18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 180 | `0x516e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x516e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x516e24` | **INT_XOR** | `(unique, 0x74700, 1)` | `(register, 0x4050, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 183 | `0x516e28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 184 | `0x516e28` | **CBRANCH** | `` | `(ram, 0x516e44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x516e2c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 186 | `0x516e30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 187 | `0x516e30` | **CBRANCH** | `` | `(ram, 0x516e50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x516e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x516e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x516e38` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 191 | `0x516e3c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | Bitwise AND |
| 192 | `0x516e40` | **BRANCH** | `` | `(ram, 0x516e70, 1)` | Unconditional jump to target address |
| 193 | `0x516e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 194 | `0x516e44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x516e44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x516e44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x516e44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x516e44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x516e44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x516e44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x516e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x516e48` | **INT_NOTEQUAL** | `(unique, 0x100001ed, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x516e48` | **CBRANCH** | `` | `(ram, 0x516e7c, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 204 | `0x516e48` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x516e48` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x516e48` | **MULTIEQUAL** | `(unique, 0x100001f6, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x516e48` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x516e48` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x516e48` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x516e48` | **MULTIEQUAL** | `(unique, 0x10000206, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x516e50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x15, 4)` | Integer subtraction |
| 212 | `0x516e58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 213 | `0x516e58` | **CBRANCH** | `` | `(ram, 0x516e78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x516e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x516e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x516e60` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 217 | `0x516e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 218 | `0x516e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x516e68` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 220 | `0x516e68` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000323, 2), (unique, 0x10000325, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x516e68` | **COPY** | `(unique, 0x10000323, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 222 | `0x516e68` | **COPY** | `(unique, 0x10000325, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 223 | `0x516e6c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | Bitwise OR |
| 224 | `0x516e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 225 | `0x516e70` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x516e70` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x516e70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x516e70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x516e70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x516e70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x516e70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x516e70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x516e70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x516e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x516e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 236 | `0x516e74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x516e74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x516e74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x516e74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x516e74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x516e74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x516e74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x516e74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x516e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x516e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x516e80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x100003e4, 4)` | Floating-point subtraction |
| 247 | `0x516e80` | **CAST** | `(unique, 0x100003e4, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| 248 | `0x516e88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x100003e8, 4)` | Floating-point addition |
| 249 | `0x516e88` | **CAST** | `(unique, 0x100003e8, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| 250 | `0x516e8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100003ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x516e8c` | **CAST** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 252 | `0x516e90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 253 | `0x516e90` | **CBRANCH** | `` | `(ram, 0x516f10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x516e94` | **CALLOTHER** | `(unique, 0x100003f4, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 255 | `0x516e94` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| 256 | `0x516e98` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 257 | `0x516e98` | **CBRANCH** | `` | `(ram, 0x516e9c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x516e98` | **COPY** | `(unique, 0x10000303, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 259 | `0x516e98` | **COPY** | `(unique, 0x10000307, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 260 | `0x516e9c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000303, 4), (unique, 0x10000307, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x516ea0` | **CALLOTHER** | `(unique, 0x100003f8, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 262 | `0x516ea0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| 263 | `0x516ea4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 264 | `0x516ea4` | **CBRANCH** | `` | `(ram, 0x516ea8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x516ea4` | **COPY** | `(unique, 0x1000030b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 266 | `0x516ea4` | **COPY** | `(unique, 0x1000030f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 267 | `0x516ea8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point addition |
| 268 | `0x516ea8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000030b, 4), (unique, 0x1000030f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x516eb4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 270 | `0x516eb8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point addition |
| 271 | `0x516ebc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 272 | `0x516ec8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 273 | `0x516ec8` | **CBRANCH** | `` | `(ram, 0x516ee0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 274 | `0x516ec8` | **COPY** | `(unique, 0x1000032f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 275 | `0x516ec8` | **COPY** | `(unique, 0x1000033b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 276 | `0x516ed4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 277 | `0x516ed4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000032f, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x516ed4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000033b, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x516ed4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001ee, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x516ed4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001f2, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x516ed4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001f6, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x516ed4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001fa, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x516ed4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001fe, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x516ed4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000202, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x516ed4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000206, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x516edc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 287 | `0x516ee0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x516ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000032f, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x516ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000033b, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x516ee0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001ee, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x516ee0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001f2, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x516ee0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001f6, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x516ee0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001fa, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x516ee0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001fe, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x516ee0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000202, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x516ee0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000206, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x516ee4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 298 | `0x516ee8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 299 | `0x516f08` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x100003fc, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 300 | `0x516f08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x516f08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x516f08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x516f08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x516f08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x516f08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x516f08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x516f08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x516f08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x516f08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x516f08` | **CAST** | `(unique, 0x100003fc, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 311 | `0x516f0c` | **BRANCH** | `` | `(ram, 0x516fa8, 1)` | Unconditional jump to target address |
| 312 | `0x516f10` | **CALLOTHER** | `(unique, 0x10000404, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x516f10` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| 314 | `0x516f14` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 315 | `0x516f14` | **CBRANCH** | `` | `(ram, 0x516f18, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x516f14` | **COPY** | `(unique, 0x10000313, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 317 | `0x516f14` | **COPY** | `(unique, 0x10000317, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 318 | `0x516f18` | **CALLOTHER** | `(unique, 0x10000408, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 319 | `0x516f18` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000317, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x516f18` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| 321 | `0x516f1c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 322 | `0x516f1c` | **CBRANCH** | `` | `(ram, 0x516f20, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x516f1c` | **COPY** | `(unique, 0x1000031b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 324 | `0x516f1c` | **COPY** | `(unique, 0x1000031f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 325 | `0x516f20` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000031b, 4), (unique, 0x1000031f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x516f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 327 | `0x516f28` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 328 | `0x516f2c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 329 | `0x516f30` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 330 | `0x516f40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5160, 4)` | Direct function call |
| 331 | `0x516f40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000327, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x516f40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000333, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x516f40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001ee, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x516f40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001f2, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x516f40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001f6, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x516f40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001fa, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x516f40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001fe, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x516f40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000202, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x516f40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000206, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x516f40` | **COPY** | `(unique, 0x10000327, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 341 | `0x516f40` | **COPY** | `(unique, 0x10000333, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 342 | `0x516f48` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 343 | `0x516f4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 344 | `0x516f54` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 345 | `0x516f78` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x1000040c, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 346 | `0x516f78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x516f78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x516f78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x516f78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x516f78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x516f78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x516f78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x516f78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x516f78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x516f78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x516f78` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 357 | `0x516fa8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x100001ee, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x516fa8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x100001f2, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x516fa8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x100001f6, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x516fa8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x100001fa, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x516fa8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x100001fe, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x516fa8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (unique, 0x10000202, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x516fa8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10000206, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x516fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 365 | `0x516fc8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 366 | `0x516fc8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 367 | `0x516fc8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 368 | `0x516fc8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 369 | `0x516fc8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 370 | `0x516fc8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 371 | `0x516fc8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 372 | `0x516fcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x100003c4, 4)` | Floating-point subtraction |
| 373 | `0x516fcc` | **CAST** | `(unique, 0x100003c4, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 374 | `0x516fd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 375 | `0x516fd4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 376 | `0x516fd8` | **CBRANCH** | `` | `(ram, 0x516e14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 377 | `0x516fdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x100003c8, 4)` | Floating-point addition |
| 378 | `0x516fdc` | **CAST** | `(unique, 0x100003c8, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 379 | `0x516fe4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 380 | `0x516fe4` | **CBRANCH** | `` | `(ram, 0x516e14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 381 | `0x516fe8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xf2, 4)` | Integer subtraction |
| 382 | `0x516ff0` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 383 | `0x516ff0` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 384 | `0x516ff4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 385 | `0x516ff4` | **CBRANCH** | `` | `(ram, 0x516e14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x516ff4` | **COPY** | `(unique, 0x10000342, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 387 | `0x517000` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 388 | `0x517000` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x517000` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 390 | `0x517008` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x40001, 4)` | Bitwise AND |
| 391 | `0x51700c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 392 | `0x51700c` | **CBRANCH** | `` | `(ram, 0x517040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 393 | `0x517018` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x80002, 4)` | Bitwise AND |
| 394 | `0x51701c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 395 | `0x51701c` | **CBRANCH** | `` | `(ram, 0x517048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 396 | `0x51701c` | **SUBPIECE** | `(unique, 0x10000157, 1)` | `(unique, 0x1000029f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x51701c` | **INT_RIGHT** | `(unique, 0x1000029f, 8)` | `(unique, 0x100003dc, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 398 | `0x51701c` | **CAST** | `(unique, 0x100003dc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 399 | `0x517024` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 400 | `0x517024` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 401 | `0x517024` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 402 | `0x517030` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x100004, 4)` | Bitwise AND |
| 403 | `0x517034` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 404 | `0x517034` | **CBRANCH** | `` | `(ram, 0x516e14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 405 | `0x517034` | **COPY** | `(unique, 0x10000343, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 406 | `0x517038` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000157, 1), (const, 0x1, 1)` | Bitwise AND |
| 407 | `0x51703c` | **BRANCH** | `` | `(ram, 0x516e14, 1)` | Unconditional jump to target address |
| 408 | `0x517040` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 409 | `0x517044` | **BRANCH** | `` | `(ram, 0x516e14, 1)` | Unconditional jump to target address |
| 410 | `0x51704c` | **INT_XOR** | `(unique, 0x10000159, 1)` | `(unique, 0x10000157, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 411 | `0x51704c` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x10000159, 1), (const, 0x1, 1)` | Bitwise AND |
| 412 | `0x517050` | **BRANCH** | `` | `(ram, 0x516e14, 1)` | Unconditional jump to target address |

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
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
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
| this | (register, 0x4000, 8) | ? | — | 61 | 3316 | 3255 |
| local_80 | (unique, 0x10000327, 4) | ? | — | 2873 | 3277 | 404 |
| local_80 | (unique, 0x1000032f, 4) | ? | — | 2876 | 3279 | 403 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2876 | 2879 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2877 | 2879 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2877 | 2877 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2873 | 2874 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2874 | 2874 | 0 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 39 | 892 | 853 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 889 | 1247 | 358 |
| iVar1 | (unique, 0x100002ab, 4) | ? | — | 1247 | 3255 | 2008 |
| iVar1 | (unique, 0x100002af, 4) | ? | — | 1247 | 3256 | 2009 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 432 | 2862 | 2430 |
| uVar5 | (unique, 0x4f200, 4) | ? | — | 913 | 926 | 13 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1249 | 3296 | 2047 |
| puVar2 | (unique, 0x100002c3, 8) | ? | — | 1249 | 3259 | 2010 |
| puVar2 | (unique, 0x100002cb, 8) | ? | — | 1249 | 3260 | 2011 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 1248 | 3302 | 2054 |
| puVar3 | (unique, 0x100002b3, 8) | ? | — | 1248 | 3257 | 2009 |
| puVar3 | (unique, 0x100002bb, 8) | ? | — | 1248 | 3258 | 2010 |
| bVar8 | (unique, 0x10000157, 1) | ? | — | 949 | 3203 | 2254 |
| IVar9 | (unique, 0x100002a7, 4) | ? | — | 3254 | 3315 | 61 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 39 | 509 | 470 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 892 | 931 | 39 |
| bVar11 | (unique, 0x24900, 1) | ? | — | 468 | 2860 | 2392 |
| bVar11 | (unique, 0x2b900, 1) | ? | — | 956 | 3091 | 2135 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 884 | 2860 | 1976 |
| bVar11 | (unique, 0x74700, 1) | ? | — | 446 | 888 | 442 |
| bVar11 | (unique, 0x81f00, 1) | ? | — | 949 | 3091 | 2142 |
| bVar11 | (unique, 0x1000033f, 1) | ? | — | 3091 | 3283 | 192 |
| bVar11 | (unique, 0x10000341, 1) | ? | — | 3091 | 3285 | 194 |
| bVar11 | (unique, 0x10000342, 1) | ? | — | 3091 | 3286 | 195 |
| bVar11 | (unique, 0x10000343, 1) | ? | — | 3091 | 3287 | 196 |
| bVar11 | (register, 0x4048, 1) | ? | — | 473 | 2860 | 2387 |
| bVar11 | (register, 0x4050, 1) | ? | — | 446 | 3091 | 2645 |
| bVar11 | (register, 0x4050, 1) | ? | — | 3088 | 3091 | 3 |
| bVar11 | (register, 0x4050, 1) | ? | — | 3089 | 3091 | 2 |
| bVar11 | (register, 0x4050, 1) | ? | — | 3090 | 3091 | 1 |
| bVar11 | (register, 0x4050, 1) | ? | — | 3083 | 3285 | 202 |
| pauVar12 | (register, 0x4050, 8) | ? | — | 1621 | 3261 | 1640 |
| pauVar12 | (register, 0x4050, 8) | ? | — | 1620 | 1621 | 1 |
| pauVar12 | (register, 0x4050, 8) | ? | — | 1619 | 1621 | 2 |
| pauVar12 | (register, 0x4050, 8) | ? | — | 1619 | 3230 | 1611 |
| pauVar12 | (register, 0x4050, 8) | ? | — | 1041 | 1620 | 579 |
| Number | (register, 0x4008, 2) | ? | — | 61 | 3020 | 2959 |
| Number | (register, 0x4008, 2) | ? | — | 3018 | 3020 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 3019 | 3020 | 1 |
| pUVar10 | (register, 0x4040, 8) | ? | — | 480 | 504 | 24 |
| pauVar15 | (unique, 0x100002eb, 8) | ? | — | 1658 | 3264 | 1606 |
| pauVar15 | (unique, 0x100002f3, 8) | ? | — | 1658 | 3265 | 1607 |
| pauVar15 | (unique, 0x100002fb, 8) | ? | — | 1658 | 3266 | 1608 |
| pauVar15 | (register, 0x4058, 8) | ? | — | 1658 | 3246 | 1588 |
| pauVar15 | (register, 0x4058, 8) | ? | — | 1659 | 3265 | 1606 |
| pauVar15 | (register, 0x4058, 8) | ? | — | 117 | 1659 | 1542 |
| pauVar15 | (register, 0x4058, 8) | ? | — | 1659 | 3231 | 1572 |
| fVar16 | (unique, 0x1000030b, 4) | ? | — | 2734 | 3269 | 535 |
| fVar16 | (unique, 0x1000030f, 4) | ? | — | 2734 | 3270 | 536 |
| fVar16 | (unique, 0x1000031b, 4) | ? | — | 2780 | 3273 | 493 |
| fVar16 | (unique, 0x1000031f, 4) | ? | — | 2780 | 3274 | 494 |
| fVar16 | (register, 0x5020, 4) | ? | — | 481 | 3273 | 2792 |
| fVar16 | (register, 0x5040, 4) | ? | — | 177 | 2812 | 2635 |
| fVar16 | (register, 0x5160, 4) | ? | — | 559 | 2734 | 2175 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 739 | 2780 | 2041 |
| pauVar13 | (unique, 0x100002d3, 8) | ? | — | 1618 | 3261 | 1643 |
| pauVar13 | (unique, 0x100002e3, 8) | ? | — | 1618 | 3263 | 1645 |
| pauVar13 | (register, 0x4050, 8) | ? | — | 1618 | 3238 | 1620 |
| UVar14 | (unique, 0x3b200, 2) | ? | — | 2849 | 2867 | 18 |
| UVar14 | (unique, 0x78c00, 2) | ? | — | 2849 | 2862 | 13 |
| UVar14 | (unique, 0x10000323, 2) | ? | — | 2867 | 3275 | 408 |
| UVar14 | (unique, 0x10000325, 2) | ? | — | 2867 | 3276 | 409 |
| UVar14 | (register, 0x4058, 2) | ? | — | 476 | 2849 | 2373 |
| fVar19 | (register, 0x5060, 4) | ? | — | 739 | 3321 | 2582 |
| fVar19 | (register, 0x5080, 4) | ? | — | 559 | 3318 | 2759 |
| fVar19 | (register, 0x5120, 4) | ? | — | 289 | 3272 | 2983 |
| fVar20 | (register, 0x5040, 4) | ? | — | 496 | 3274 | 2778 |
| fVar20 | (register, 0x5120, 4) | ? | — | 564 | 3282 | 2718 |
| fVar20 | (register, 0x5160, 4) | ? | — | 749 | 3280 | 2531 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 253 | 989 | 736 |
| fVar17 | (register, 0x5000, 4) | ? | — | 734 | 3320 | 2586 |
| fVar17 | (register, 0x5060, 4) | ? | — | 538 | 3317 | 2779 |
| fVar17 | (register, 0x5080, 4) | ? | — | 171 | 2855 | 2684 |
| fVar17 | (register, 0x5100, 4) | ? | — | 554 | 3279 | 2725 |
| fVar17 | (register, 0x5140, 4) | ? | — | 744 | 3277 | 2533 |
| fVar18 | (unique, 0x10000303, 4) | ? | — | 2729 | 3267 | 538 |
| fVar18 | (unique, 0x10000307, 4) | ? | — | 2729 | 3268 | 539 |
| fVar18 | (unique, 0x10000313, 4) | ? | — | 2775 | 3271 | 496 |
| fVar18 | (unique, 0x10000317, 4) | ? | — | 2775 | 3272 | 497 |
| fVar18 | (register, 0x5100, 4) | ? | — | 273 | 3271 | 2998 |
| fVar18 | (register, 0x5140, 4) | ? | — | 538 | 2729 | 2191 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 734 | 2775 | 2041 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x516ee0 | INDIRECT@0x516f08 |
| iVar1 | (unique, 0x3b200, 4) | 0x516da8 | INT_NOTEQUAL@0x516e48 |
| puVar2 | (unique, 0x3b500, 8) | 0x516d58 | CAST@0x516d5c, PTRADD@0x516d5c, PTRADD@0x516d60 |
| puVar3 | (unique, 0x3b500, 8) | 0x516d8c | CAST@0x516d90, PTRADD@0x516d90, PTRADD@0x516da4 |
| bVar11 | (register, 0x4048, 1) | 0x516e70 | STORE@0x516e70 |
| bVar11 | (register, 0x4050, 1) | 0x516e14 | INT_XOR@0x516e24 |
| pauVar12 | (register, 0x4050, 8) | 0x516d2c | PTRSUB@0x516d2c, COPY@0x516d34, PTRSUB@0x516d38 |
| pauVar12 | (register, 0x4050, 8) | 0x516d28 | MULTIEQUAL@0x516d2c |
| pauVar12 | (register, 0x4050, 8) | 0x516d04 | MULTIEQUAL@0x516d28, MULTIEQUAL@0x516d2c |
| Number | (register, 0x4008, 2) | 0x516ca8 | CALL@0x516cac |
| pauVar15 | (register, 0x4058, 8) | 0x516d74 | PTRSUB@0x516d74, PTRSUB@0x516d78 |
| pauVar15 | (register, 0x4058, 8) | 0x516d2c | PTRSUB@0x516d4c, COPY@0x516d64, PTRSUB@0x516d68, COPY@0x516d6c |
| fVar16 | (register, 0x5160, 4) | 0x516ea8 | FLOAT_ADD@0x516eb8, FLOAT_SUB@0x516ee8 |
| fVar16 | (register, 0x51e0, 4) | 0x516f20 | FLOAT_ADD@0x516f28, FLOAT_SUB@0x516f54 |
| pauVar13 | (register, 0x4050, 8) | 0x516d44 | PTRSUB@0x516d44, PTRSUB@0x516d48 |
| UVar14 | (unique, 0x3b200, 2) | 0x516e68 | MULTIEQUAL@0x516e70 |
| UVar14 | (register, 0x4058, 2) | 0x516e70 | STORE@0x516e74 |
| fVar18 | (register, 0x5140, 4) | 0x516e9c | FLOAT_ADD@0x516ea8, FLOAT_SUB@0x516ee4 |
| fVar18 | (register, 0x51c0, 4) | 0x516f18 | FLOAT_ADD@0x516f24, FLOAT_SUB@0x516f48 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 264

## Decompiler AST

Nodes: 890 | Edges: 889

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516c64 | — |
| block_1 | BlockNode | B1 | 0x516ca4 | — |
| block_2 | BlockNode | B2 | 0x516c9c | — |
| block_3 | BlockNode | B3 | 0x516ca8 | — |
| block_4 | BlockNode | B4 | 0x516ccc | — |
| block_5 | BlockNode | B5 | 0x516cf8 | — |
| block_6 | BlockNode | B6 | 0x516ce0 | — |
| block_7 | BlockNode | B7 | 0x516d04 | — |
| block_8 | BlockNode | B8 | 0x516d28 | — |
| block_9 | BlockNode | B9 | 0x516d18 | — |
| block_10 | BlockNode | B10 | 0x516d2c | — |
| block_11 | BlockNode | B11 | 0x516d38 | — |
| block_12 | BlockNode | B12 | 0x516d40 | — |
| block_13 | BlockNode | B13 | 0x516d44 | — |
| block_14 | BlockNode | B14 | 0x516d58 | — |
| block_15 | BlockNode | B15 | 0x516d58 | — |
| block_16 | BlockNode | B16 | 0x516d68 | — |
| block_17 | BlockNode | B17 | 0x516d70 | — |
| block_18 | BlockNode | B18 | 0x516d74 | — |
| block_19 | BlockNode | B19 | 0x516d8c | — |
| block_20 | BlockNode | B20 | 0x516d8c | — |
| block_21 | BlockNode | B21 | 0x516da8 | — |
| block_22 | BlockNode | B22 | 0x516da8 | — |
| block_23 | BlockNode | B23 | 0x516e0c | — |
| block_24 | BlockNode | B24 | 0x516fcc | — |
| block_25 | BlockNode | B25 | 0x516fdc | — |
| block_26 | BlockNode | B26 | 0x516dcc | — |
| block_27 | BlockNode | B27 | 0x516e10 | — |
| block_28 | BlockNode | B28 | 0x516dd0 | — |
| block_29 | BlockNode | B29 | 0x516de0 | — |
| block_30 | BlockNode | B30 | 0x516dec | — |
| block_31 | BlockNode | B31 | 0x516dfc | — |
| block_32 | BlockNode | B32 | 0x516fe8 | — |
| block_33 | BlockNode | B33 | 0x516ff8 | — |
| block_34 | BlockNode | B34 | 0x517040 | — |
| block_35 | BlockNode | B35 | 0x517010 | — |
| block_36 | BlockNode | B36 | 0x517048 | — |
| block_37 | BlockNode | B37 | 0x517020 | — |
| block_38 | BlockNode | B38 | 0x517038 | — |
| block_39 | BlockNode | B39 | 0x516e14 | — |
| block_40 | BlockNode | B40 | 0x516e44 | — |
| block_41 | BlockNode | B41 | 0x516e2c | — |
| block_42 | BlockNode | B42 | 0x516e50 | — |
| block_43 | BlockNode | B43 | 0x516e5c | — |
| block_44 | BlockNode | B44 | 0x516e68 | — |
| block_45 | BlockNode | B45 | 0x516e68 | — |
| block_46 | BlockNode | B46 | 0x516e34 | — |
| block_47 | BlockNode | B47 | 0x516e70 | — |
| block_48 | BlockNode | B48 | 0x516e48 | — |
| block_49 | BlockNode | B49 | 0x516e7c | — |
| block_50 | BlockNode | B50 | 0x516e94 | — |
| block_51 | BlockNode | B51 | 0x516e98 | — |
| block_52 | BlockNode | B52 | 0x516e9c | — |
| block_53 | BlockNode | B53 | 0x516ea4 | — |
| block_54 | BlockNode | B54 | 0x516ea8 | — |
| block_55 | BlockNode | B55 | 0x516ecc | — |
| block_56 | BlockNode | B56 | 0x516ee0 | — |
| block_57 | BlockNode | B57 | 0x516f10 | — |
| block_58 | BlockNode | B58 | 0x516f14 | — |
| block_59 | BlockNode | B59 | 0x516f18 | — |
| block_60 | BlockNode | B60 | 0x516f1c | — |
| block_61 | BlockNode | B61 | 0x516f20 | — |
| block_62 | BlockNode | B62 | 0x516fa8 | — |
| stmt_0 | StmtNode | assignment | 0x516c64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x516c64 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x516c8c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x104, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x516c98 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x516c98 | 4 |
| expr_9 | ExprNode | None (ram, 0x516ca4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x516c9c | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x516ca0 | 6 |
| expr_13 | ExprNode | None (ram, 0x516ca8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x516ca4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x516ca8 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | call | 0x516cac | 9 |
| expr_19 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x516cac | 10 |
| expr_21 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x516cac | 11 |
| expr_23 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x516cac | 12 |
| expr_25 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x516cac | 13 |
| expr_27 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x516cac | 14 |
| expr_29 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x516cac | 15 |
| expr_31 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x516cac | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x516cac | 17 |
| expr_35 | ExprNode | (unique, 0x100002a7, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x516cc8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x516cc8 | 19 |
| expr_39 | ExprNode | None (ram, 0x516cf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x516ccc | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x516ccc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x516cd0 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000034c, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x516cd0 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x516cd0 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x516cd0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000034c, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x516cd4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | load | 0x516cd4 | 27 |
| expr_55 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x516cd8 | 28 |
| expr_57 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x516cd8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x516cd8 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x516cdc | 31 |
| expr_63 | ExprNode | None (ram, 0x516cf8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x516ce0 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x516ce0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000175, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x516ce8 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x516cf0 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001b0, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x516cf0 | 36 |
| expr_73 | ExprNode | None (ram, 0x516d04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x516cf8 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x516d00 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x516d00 | 39 |
| expr_79 | ExprNode | None (ram, 0x516d28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x516d04 | 40 |
| expr_81 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x516d04 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x516d04 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x516d08 | 43 |
| expr_87 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000350, 4), (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x516d08 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x516d08 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x516d08 | 46 |
| expr_93 | ExprNode | (unique, 0x10000350, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x516d0c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | load | 0x516d0c | 48 |
| expr_97 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x516d10 | 49 |
| expr_99 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001b0, 4), (const, 0xff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x516d10 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x9400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x516d10 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x516d14 | 52 |
| expr_105 | ExprNode | None (ram, 0x516d28, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x516d18 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x516d18 | 54 |
| expr_109 | ExprNode | (unique, 0x10000185, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x516d20 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | branch | 0x516d24 | 56 |
| expr_113 | ExprNode | None (ram, 0x516d2c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x516d28 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x516d28 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x516d2c | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x516d2c | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x516d2c | 61 |
| expr_123 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x516d2c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021e, 8), (const, 0x584, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x516d30 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000354, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x516d30 | 64 |
| expr_129 | ExprNode | (unique, 0x10000354, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x516d34 | 65 |
| expr_131 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x516d34 | 66 |
| expr_133 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x516d34 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x516d34 | 68 |
| expr_137 | ExprNode | None (ram, 0x516d44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x516d34 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x516d34 | 70 |
| expr_141 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | load | 0x516d38 | 71 |
| expr_143 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000035c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x516d38 | 72 |
| expr_145 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x516d38 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x708, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x516d38 | 74 |
| expr_149 | ExprNode | (unique, 0x1000035c, 8) (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x516d3c | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x516d3c | 76 |
| expr_153 | ExprNode | None (ram, 0x516d44, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x516d40 | 77 |
| expr_155 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | load | 0x516d44 | 78 |
| expr_157 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000364, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x516d44 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (unique, 0x100002d3, 8), (unique, 0x100002d3, 8), (uniq... | — | — |
| stmt_160 | StmtNode | assignment | 0x516d44 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x516d44 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x516d44 | 82 |
| expr_165 | ExprNode | (unique, 0x10000364, 8) (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x516d48 | 83 |
| expr_167 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x516d48 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x516d4c | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x516d4c | 86 |
| expr_173 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x516d4c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025e, 8), (const, 0x585, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x516d50 | 88 |
| expr_177 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x516d50 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x516d54 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x516d58 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x516d58 | 92 |
| expr_185 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x516d58 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x516d58 | 94 |
| expr_189 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x516d5c | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000374, 8) | — | — |
| stmt_192 | StmtNode | load | 0x516d5c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000037c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x516d5c | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x516d5c | 98 |
| expr_197 | ExprNode | (unique, 0x10000374, 8) (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x516d5c | 99 |
| expr_199 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | load | 0x516d60 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000384, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x516d60 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x516d60 | 102 |
| expr_205 | ExprNode | (unique, 0x10000384, 8) (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x516d64 | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000108, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x516d64 | 104 |
| expr_209 | ExprNode | None (ram, 0x516d74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x516d64 | 105 |
| expr_211 | ExprNode | (unique, 0x10000108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x516d64 | 106 |
| expr_213 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4058, 8) | — | — |
| stmt_214 | StmtNode | load | 0x516d68 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000038c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x516d68 | 108 |
| expr_217 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x516d68 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x708, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x516d68 | 110 |
| expr_221 | ExprNode | (unique, 0x1000038c, 8) (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x516d6c | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x516d6c | 112 |
| expr_225 | ExprNode | None (ram, 0x516d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x516d6c | 113 |
| expr_227 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4058, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x516d70 | 114 |
| expr_229 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4050, 8) | — | — |
| stmt_230 | StmtNode | load | 0x516d74 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000394, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x516d74 | 116 |
| expr_233 | ExprNode | (register, 0x4058, 8) (unique, 0x100002eb, 8), (unique, 0x100002f3, 8), (uniq... | — | — |
| stmt_234 | StmtNode | assignment | 0x516d74 | 117 |
| expr_235 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x516d74 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x516d74 | 119 |
| expr_239 | ExprNode | (unique, 0x10000394, 8) (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x516d78 | 120 |
| expr_241 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x516d78 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028e, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x516d84 | 122 |
| expr_245 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x516d84 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x516d88 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x516d8c | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x516d8c | 126 |
| expr_253 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x516d8c | 127 |
| expr_255 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x516d8c | 128 |
| expr_257 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x516d90 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100003a4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x516d90 | 130 |
| expr_261 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100003ac, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x516d90 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x516d90 | 132 |
| expr_265 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x3b500, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x516d90 | 133 |
| expr_267 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x516d9c | 134 |
| expr_269 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x516da0 | 135 |
| expr_271 | ExprNode | (register, 0x5100, 4) (register, 0x50c0, 4), (unique, 0x100003b4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x516da0 | 136 |
| expr_273 | ExprNode | (unique, 0x100003b4, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_274 | StmtNode | load | 0x516da4 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x516da4 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x516da4 | 139 |
| expr_279 | ExprNode | (unique, 0x100003b8, 8) (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x516da8 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x516da8 | 141 |
| expr_283 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002af, 4), (unique, 0x100002ab, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x516da8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002ab, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x516da8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002af, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x516dac | 144 |
| expr_289 | ExprNode | (register, 0x5120, 4) (register, 0x50c0, 4), (unique, 0x100003c0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x516dac | 145 |
| expr_291 | ExprNode | (unique, 0x100003c0, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x516db0 | 146 |
| expr_293 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x516dbc | 147 |
| expr_295 | ExprNode | (unique, 0x5a00, 1) (register, 0x5120, 4), (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x516dc4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000109, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x516dc8 | 149 |
| expr_299 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x516dc8 | 150 |
| expr_301 | ExprNode | None (ram, 0x516e0c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x516dcc | 151 |
| expr_303 | ExprNode | None (ram, 0x516e10, 1), (unique, 0x10000109, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x516dd0 | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (unique, 0x100003cc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x516dd0 | 153 |
| expr_307 | ExprNode | (unique, 0x100003cc, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x516dd4 | 154 |
| expr_309 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x516dd8 | 155 |
| expr_311 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x516ddc | 156 |
| expr_313 | ExprNode | None (ram, 0x516e14, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x516ddc | 157 |
| expr_315 | ExprNode | (unique, 0x1000033f, 1) (register, 0x4050, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x516de0 | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (unique, 0x100003d0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x516de0 | 159 |
| expr_319 | ExprNode | (unique, 0x100003d0, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x516de8 | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x516de8 | 161 |
| expr_323 | ExprNode | None (ram, 0x516e14, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x516dec | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x100003d4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x516dec | 163 |
| expr_327 | ExprNode | (unique, 0x100003d4, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x516df0 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x516df4 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x516df8 | 166 |
| expr_333 | ExprNode | None (ram, 0x516e14, 1), (register, 0x100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x516df8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000341, 1) (register, 0x4050, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x516dfc | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x100003d8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x516dfc | 169 |
| expr_339 | ExprNode | (unique, 0x100003d8, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x516e04 | 170 |
| expr_341 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x516e04 | 171 |
| expr_343 | ExprNode | None (ram, 0x516fe8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x516e0c | 172 |
| expr_345 | ExprNode | None (ram, 0x516fcc, 1), (unique, 0x1000013a, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x516e0c | 173 |
| expr_347 | ExprNode | (unique, 0x10000111, 1) (register, 0x5120, 4), (register, 0x5080, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x516e0c | 174 |
| expr_349 | ExprNode | (unique, 0x1000013a, 1) (register, 0x100, 1), (unique, 0x10000111, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x516e10 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | load | 0x516e14 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x516e14 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 1) (unique, 0x1000033f, 1), (unique, 0x1000033f, 1), (uniq... | — | — |
| stmt_356 | StmtNode | assignment | 0x516e14 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_358 | StmtNode | load | 0x516e18 | 179 |
| expr_359 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x516e18 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x516e1c | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x516e24 | 182 |
| expr_365 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x516e28 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | branch | 0x516e28 | 184 |
| expr_369 | ExprNode | None (ram, 0x516e44, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x516e2c | 185 |
| expr_371 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x516e30 | 186 |
| expr_373 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x516e30 | 187 |
| expr_375 | ExprNode | None (ram, 0x516e50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_376 | StmtNode | load | 0x516e34 | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x516e34 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x516e38 | 190 |
| expr_381 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x516e3c | 191 |
| expr_383 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x74700, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x516e40 | 192 |
| expr_385 | ExprNode | None (ram, 0x516e70, 1) | — | — |
| stmt_386 | StmtNode | store | 0x516e44 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x516e44 | 194 |
| expr_389 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x378, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x516e44 | 195 |
| expr_391 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x378, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x516e44 | 196 |
| expr_393 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x378, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x516e44 | 197 |
| expr_395 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x378, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x516e44 | 198 |
| expr_397 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x378, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x516e44 | 199 |
| expr_399 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x378, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x516e44 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x378, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x516e44 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x516e48 | 202 |
| expr_405 | ExprNode | (unique, 0x100001ed, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x516e48 | 203 |
| expr_407 | ExprNode | None (ram, 0x516e7c, 1), (unique, 0x100001ed, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x516e48 | 204 |
| expr_409 | ExprNode | (unique, 0x100001ee, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001a... | — | — |
| stmt_410 | StmtNode | assignment | 0x516e48 | 205 |
| expr_411 | ExprNode | (unique, 0x100001f2, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b... | — | — |
| stmt_412 | StmtNode | assignment | 0x516e48 | 206 |
| expr_413 | ExprNode | (unique, 0x100001f6, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b... | — | — |
| stmt_414 | StmtNode | assignment | 0x516e48 | 207 |
| expr_415 | ExprNode | (unique, 0x100001fa, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b... | — | — |
| stmt_416 | StmtNode | assignment | 0x516e48 | 208 |
| expr_417 | ExprNode | (unique, 0x100001fe, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001b... | — | — |
| stmt_418 | StmtNode | assignment | 0x516e48 | 209 |
| expr_419 | ExprNode | (unique, 0x10000202, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c... | — | — |
| stmt_420 | StmtNode | assignment | 0x516e48 | 210 |
| expr_421 | ExprNode | (unique, 0x10000206, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb... | — | — |
| stmt_422 | StmtNode | assignment | 0x516e50 | 211 |
| expr_423 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x15, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x516e58 | 212 |
| expr_425 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x516e58 | 213 |
| expr_427 | ExprNode | None (ram, 0x516e78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_428 | StmtNode | load | 0x516e5c | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x516e5c | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x516e60 | 216 |
| expr_433 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x516e64 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x15, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516c64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x516c64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x516c8c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x104, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x104, 4) | exact |
| 3 | 0x516c98 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x516c98 | if ((unique, 0x1d00, 1)) goto (ram, 0x516ca4, 1) |  | (ram, 0x516ca4, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x516c9c | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 6 | 0x516ca0 | branch((ram, 0x516ca8, 1)) |  | (ram, 0x516ca8, 1) | inferred |
| 7 | 0x516ca4 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 8 | 0x516ca8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x516cac | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 10 | 0x516cac | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x516cac | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x516cac | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x516cac | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x516cac | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x516cac | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x516cac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x516cac | (unique, 0x100002a7, 4) = copy((ram, 0xb001b8, 4)) | (unique, 0x100002a7, 4) | (ram, 0xb001b8, 4) | inferred |
| 18 | 0x516cc8 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 19 | 0x516cc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x516cf8, 1) |  | (ram, 0x516cf8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x516ccc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x516ccc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x516cd0 | (unique, 0x50c00, 4) = int_right((unique, 0x1000034c, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000034c, 4), (const, 0x8, 4) | inferred |
| 23 | 0x516cd0 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 24 | 0x516cd0 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 25 | 0x516cd0 | (unique, 0x1000034c, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x1000034c, 4) | (ram, 0xb001ac, 4) | inferred |
| 26 | 0x516cd4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 27 | 0x516cd4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x516cd8 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 29 | 0x516cd8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 30 | 0x516cd8 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 31 | 0x516cdc | if ((register, 0x108, 1)) goto (ram, 0x516cf8, 1) |  | (ram, 0x516cf8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x516ce0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 33 | 0x516ce0 | (unique, 0x10000175, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x516ce8 | (register, 0x4050, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 35 | 0x516cf0 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001b0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 36 | 0x516cf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x516d04, 1) |  | (ram, 0x516d04, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x516cf8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x516d00 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xb001b0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xb001b0, 4) | inferred |
| 39 | 0x516d00 | if ((unique, 0x30c00, 1)) goto (ram, 0x516d28, 1) |  | (ram, 0x516d28, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x516d04 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x516d04 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 42 | 0x516d04 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x516d08 | (unique, 0x50c00, 4) = int_right((unique, 0x10000350, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000350, 4), (const, 0x8, 4) | inferred |
| 44 | 0x516d08 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 45 | 0x516d08 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 46 | 0x516d08 | (unique, 0x10000350, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000350, 4) | (ram, 0xb001b0, 4) | inferred |
| 47 | 0x516d0c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 48 | 0x516d0c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x516d10 | (unique, 0x9400, 4) = int_and((ram, 0xb001b0, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001b0, 4), (const, 0xff, 4) | inferred |
| 50 | 0x516d10 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9400, 4) | inferred |
| 51 | 0x516d10 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 52 | 0x516d14 | if ((register, 0x108, 1)) goto (ram, 0x516d28, 1) |  | (ram, 0x516d28, 1), (register, 0x108, 1) | inferred |
| 53 | 0x516d18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 54 | 0x516d18 | (unique, 0x10000185, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x516d20 | (register, 0x4058, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8) | inferred |
| 56 | 0x516d24 | branch((ram, 0x516d2c, 1)) |  | (ram, 0x516d2c, 1) | inferred |
| 57 | 0x516d28 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x516d28 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 59 | 0x516d2c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 60 | 0x516d2c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 61 | 0x516d2c | (unique, 0x1000021e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 62 | 0x516d2c | (unique, 0x23700, 8) = ptradd((unique, 0x1000021e, 8), (const, 0x584, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021e, 8), (const, 0x584, 8), (const, 0x1, 8) | inferred |
| 63 | 0x516d30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000354, 8) | exact |
| 64 | 0x516d30 | (unique, 0x10000354, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000354, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x516d34 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 66 | 0x516d34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 67 | 0x516d34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x516d34 | if ((unique, 0x30c00, 1)) goto (ram, 0x516d44, 1) |  | (ram, 0x516d44, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x516d34 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 70 | 0x516d34 | (unique, 0x100002d3, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002d3, 8) | (register, 0x4050, 8) | inferred |
| 71 | 0x516d38 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000035c, 8) | exact |
| 72 | 0x516d38 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 73 | 0x516d38 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022e, 8), (const, 0x708, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x708, 8), (const, 0x1, 8) | inferred |
| 74 | 0x516d38 | (unique, 0x1000035c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000035c, 8) | (unique, 0xc200, 8) | inferred |
| 75 | 0x516d3c | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 76 | 0x516d3c | if ((unique, 0x31600, 1)) goto (ram, 0x516d44, 1) |  | (ram, 0x516d44, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x516d40 | (unique, 0x100002e3, 8) = copy((register, 0x4060, 8)) | (unique, 0x100002e3, 8) | (register, 0x4060, 8) | inferred |
| 78 | 0x516d44 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000364, 8) | exact |
| 79 | 0x516d44 | (register, 0x4050, 8) = phi((unique, 0x100002d3, 8), (unique, 0x100002d3, 8), (unique, 0x100002e3, 8)) | (register, 0x4050, 8) | (unique, 0x100002d3, 8), (unique, 0x100002d3, 8), (unique, 0x100002... | inferred |
| 80 | 0x516d44 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 81 | 0x516d44 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023e, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 82 | 0x516d44 | (unique, 0x10000364, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000364, 8) | (unique, 0xc200, 8) | inferred |
| 83 | 0x516d48 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 84 | 0x516d48 | (unique, 0x23700, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 85 | 0x516d4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x516d4c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 87 | 0x516d4c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x585, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025e, 8), (const, 0x585, 8), (const, 0x1, 8) | inferred |
| 88 | 0x516d50 | (unique, 0x1000036c, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x1000036c, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 89 | 0x516d50 | (unique, 0x23700, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036c, 8) | inferred |
| 90 | 0x516d54 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 91 | 0x516d58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 92 | 0x516d58 | (unique, 0x3b500, 8) = phi((unique, 0x100002c3, 8), (unique, 0x100002cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | inferred |
| 93 | 0x516d58 | (unique, 0x100002c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c3, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x516d58 | (unique, 0x100002cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x516d5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000374, 8) | exact |
| 96 | 0x516d5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 97 | 0x516d5c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 98 | 0x516d5c | (unique, 0x10000374, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000374, 8) | (unique, 0x3b500, 8) | inferred |
| 99 | 0x516d5c | (unique, 0x1000037c, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1a2300, 8) | inferred |
| 100 | 0x516d60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 101 | 0x516d60 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 102 | 0x516d60 | (unique, 0x10000384, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000384, 8) | (unique, 0xc000, 8) | inferred |
| 103 | 0x516d64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000108, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000108, 1), (const, 0x0, 1) | inferred |
| 104 | 0x516d64 | if ((unique, 0x30c00, 1)) goto (ram, 0x516d74, 1) |  | (ram, 0x516d74, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x516d64 | (unique, 0x10000108, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 106 | 0x516d64 | (unique, 0x100002eb, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002eb, 8) | (register, 0x4058, 8) | inferred |
| 107 | 0x516d68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000038c, 8) | exact |
| 108 | 0x516d68 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 109 | 0x516d68 | (unique, 0xc200, 8) = ptradd((unique, 0x1000026e, 8), (const, 0x708, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x708, 8), (const, 0x1, 8) | inferred |
| 110 | 0x516d68 | (unique, 0x1000038c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000038c, 8) | (unique, 0xc200, 8) | inferred |
| 111 | 0x516d6c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 112 | 0x516d6c | if ((unique, 0x31600, 1)) goto (ram, 0x516d74, 1) |  | (ram, 0x516d74, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x516d6c | (unique, 0x100002f3, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002f3, 8) | (register, 0x4058, 8) | inferred |
| 114 | 0x516d70 | (unique, 0x100002fb, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002fb, 8) | (register, 0x4050, 8) | inferred |
| 115 | 0x516d74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000394, 8) | exact |
| 116 | 0x516d74 | (register, 0x4058, 8) = phi((unique, 0x100002eb, 8), (unique, 0x100002f3, 8), (unique, 0x100002fb, 8)) | (register, 0x4058, 8) | (unique, 0x100002eb, 8), (unique, 0x100002f3, 8), (unique, 0x100002... | inferred |
| 117 | 0x516d74 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 118 | 0x516d74 | (unique, 0xc200, 8) = ptradd((unique, 0x1000027e, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 119 | 0x516d74 | (unique, 0x10000394, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000394, 8) | (unique, 0xc200, 8) | inferred |
| 120 | 0x516d78 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 121 | 0x516d78 | (unique, 0x23700, 8) = ptradd((unique, 0x1000028e, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 122 | 0x516d84 | (unique, 0x1000039c, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x1000039c, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 123 | 0x516d84 | (unique, 0x23700, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039c, 8) | inferred |
| 124 | 0x516d88 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 125 | 0x516d8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x516d8c | (unique, 0x3b500, 8) = phi((unique, 0x100002b3, 8), (unique, 0x100002bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | inferred |
| 127 | 0x516d8c | (unique, 0x100002b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b3, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x516d8c | (unique, 0x100002bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x516d90 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100003a4, 8) | exact |
| 130 | 0x516d90 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 131 | 0x516d90 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 132 | 0x516d90 | (unique, 0x100003a4, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100003a4, 8) | (unique, 0x3b500, 8) | inferred |
| 133 | 0x516d90 | (unique, 0x100003ac, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1a2300, 8) | inferred |
| 134 | 0x516d9c | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 135 | 0x516da0 | (register, 0x5100, 4) = float_sub((register, 0x50c0, 4), (unique, 0x100003b4, 4)) | (register, 0x5100, 4) | (register, 0x50c0, 4), (unique, 0x100003b4, 4) | inferred |
| 136 | 0x516da0 | (unique, 0x100003b4, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100003b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 137 | 0x516da4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 138 | 0x516da4 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 139 | 0x516da4 | (unique, 0x100003b8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b8, 8) | (unique, 0xc000, 8) | inferred |
| 140 | 0x516da8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 141 | 0x516da8 | (unique, 0x3b200, 4) = phi((unique, 0x100002af, 4), (unique, 0x100002ab, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002af, 4), (unique, 0x100002ab, 4) | inferred |
| 142 | 0x516da8 | (unique, 0x100002ab, 4) = copy((ram, 0xb001bc, 4)) | (unique, 0x100002ab, 4) | (ram, 0xb001bc, 4) | inferred |
| 143 | 0x516da8 | (unique, 0x100002af, 4) = copy((ram, 0xb001c0, 4)) | (unique, 0x100002af, 4) | (ram, 0xb001c0, 4) | inferred |
| 144 | 0x516dac | (register, 0x5120, 4) = float_add((register, 0x50c0, 4), (unique, 0x100003c0, 4)) | (register, 0x5120, 4) | (register, 0x50c0, 4), (unique, 0x100003c0, 4) | inferred |
| 145 | 0x516dac | (unique, 0x100003c0, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x100003c0, 4) | (ram, 0xb001b4, 4) | inferred |
| 146 | 0x516db0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 147 | 0x516dbc | (unique, 0x5a00, 1) = float_less((register, 0x5120, 4), (register, 0x5080, 4)) | (unique, 0x5a00, 1) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 148 | 0x516dc4 | (unique, 0x10000109, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x10000109, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 149 | 0x516dc8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 150 | 0x516dc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x516e0c, 1) |  | (ram, 0x516e0c, 1), (unique, 0x1d00, 1) | inferred |
| 151 | 0x516dcc | if ((unique, 0x10000109, 1)) goto (ram, 0x516e10, 1) |  | (ram, 0x516e10, 1), (unique, 0x10000109, 1) | inferred |
| 152 | 0x516dd0 | (register, 0x5080, 4) = float_sub((register, 0x51a0, 4), (unique, 0x100003cc, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (unique, 0x100003cc, 4) | inferred |
| 153 | 0x516dd0 | (unique, 0x100003cc, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100003cc, 4) | (ram, 0xb001b8, 4) | inferred |
| 154 | 0x516dd4 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x516dd8 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x516ddc | if ((register, 0x100, 1)) goto (ram, 0x516e14, 1) |  | (ram, 0x516e14, 1), (register, 0x100, 1) | inferred |
| 157 | 0x516ddc | (unique, 0x1000033f, 1) = copy((register, 0x4050, 1)) | (unique, 0x1000033f, 1) | (register, 0x4050, 1) | inferred |
| 158 | 0x516de0 | (register, 0x5080, 4) = float_add((register, 0x51a0, 4), (unique, 0x100003d0, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (unique, 0x100003d0, 4) | inferred |
| 159 | 0x516de0 | (unique, 0x100003d0, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100003d0, 4) | (ram, 0xb001b8, 4) | inferred |
| 160 | 0x516de8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 161 | 0x516de8 | if ((unique, 0x2800, 1)) goto (ram, 0x516e14, 1) |  | (ram, 0x516e14, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x516dec | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (unique, 0x100003d4, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x100003d4, 4) | inferred |
| 163 | 0x516dec | (unique, 0x100003d4, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100003d4, 4) | (ram, 0xb001bc, 4) | inferred |
| 164 | 0x516df0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x516df4 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x516df8 | if ((register, 0x100, 1)) goto (ram, 0x516e14, 1) |  | (ram, 0x516e14, 1), (register, 0x100, 1) | inferred |
| 167 | 0x516df8 | (unique, 0x10000341, 1) = copy((register, 0x4050, 1)) | (unique, 0x10000341, 1) | (register, 0x4050, 1) | inferred |
| 168 | 0x516dfc | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x100003d8, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x100003d8, 4) | inferred |
| 169 | 0x516dfc | (unique, 0x100003d8, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100003d8, 4) | (ram, 0xb001bc, 4) | inferred |
| 170 | 0x516e04 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 171 | 0x516e04 | if ((unique, 0x2b00, 1)) goto (ram, 0x516fe8, 1) |  | (ram, 0x516fe8, 1), (unique, 0x2b00, 1) | inferred |
| 172 | 0x516e0c | if ((unique, 0x1000013a, 1)) goto (ram, 0x516fcc, 1) |  | (ram, 0x516fcc, 1), (unique, 0x1000013a, 1) | inferred |
| 173 | 0x516e0c | (unique, 0x10000111, 1) = float_less((register, 0x5120, 4), (register, 0x5080, 4)) | (unique, 0x10000111, 1) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 174 | 0x516e0c | (unique, 0x1000013a, 1) = bool_or((register, 0x100, 1), (unique, 0x10000111, 1)) | (unique, 0x1000013a, 1) | (register, 0x100, 1), (unique, 0x10000111, 1) | inferred |
| 175 | 0x516e10 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 176 | 0x516e14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x516e14 | (register, 0x4050, 1) = phi((unique, 0x1000033f, 1), (unique, 0x1000033f, 1), (unique, 0x10000341, 1), (unique, 0x10000342, 1), (unique, 0x10000343, 1), (unique, 0x81f00, 1), (unique, 0x2b900, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (unique, 0x1000033f, 1), (unique, 0x1000033f, 1), (unique, 0x100003... | inferred |
| 178 | 0x516e14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 179 | 0x516e18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 180 | 0x516e18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 181 | 0x516e1c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 182 | 0x516e24 | (unique, 0x74700, 1) = int_xor((register, 0x4050, 1), (register, 0x108, 1)) | (unique, 0x74700, 1) | (register, 0x4050, 1), (register, 0x108, 1) | inferred |
| 183 | 0x516e28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 184 | 0x516e28 | if ((unique, 0x31500, 1)) goto (ram, 0x516e44, 1) |  | (ram, 0x516e44, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x516e2c | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 186 | 0x516e30 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 187 | 0x516e30 | if ((unique, 0x1d00, 1)) goto (ram, 0x516e50, 1) |  | (ram, 0x516e50, 1), (unique, 0x1d00, 1) | inferred |
| 188 | 0x516e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x516e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 190 | 0x516e38 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 191 | 0x516e3c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |
| 192 | 0x516e40 | branch((ram, 0x516e70, 1)) |  | (ram, 0x516e70, 1) | inferred |
| 193 | 0x516e44 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 194 | 0x516e44 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x378, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x378, 4) | inferred |
| 195 | 0x516e44 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x378, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x378, 4) | inferred |
| 196 | 0x516e44 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x378, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x378, 4) | inferred |
| 197 | 0x516e44 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x378, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x378, 4) | inferred |
| 198 | 0x516e44 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x378, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x378, 4) | inferred |
| 199 | 0x516e44 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x378, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x378, 4) | inferred |
| 200 | 0x516e44 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x378, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x378, 4) | inferred |
| 201 | 0x516e44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 202 | 0x516e48 | (unique, 0x100001ed, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x100001ed, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 203 | 0x516e48 | if ((unique, 0x100001ed, 1)) goto (ram, 0x516e7c, 1) |  | (ram, 0x516e7c, 1), (unique, 0x100001ed, 1) | inferred |
| 204 | 0x516e48 | (unique, 0x100001ee, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x100001ee, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 205 | 0x516e48 | (unique, 0x100001f2, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x100001f2, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 206 | 0x516e48 | (unique, 0x100001f6, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x100001f6, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 207 | 0x516e48 | (unique, 0x100001fa, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x100001fa, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 208 | 0x516e48 | (unique, 0x100001fe, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x100001fe, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 209 | 0x516e48 | (unique, 0x10000202, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (unique, 0x10000202, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 210 | 0x516e48 | (unique, 0x10000206, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x10000206, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 211 | 0x516e50 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x15, 4) | exact |
| 212 | 0x516e58 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 213 | 0x516e58 | if ((unique, 0x1d00, 1)) goto (ram, 0x516e78, 1) |  | (ram, 0x516e78, 1), (unique, 0x1d00, 1) | inferred |
| 214 | 0x516e5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x516e5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 216 | 0x516e60 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 217 | 0x516e64 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x15, 4) | inferred |
| 218 | 0x516e68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 219 | 0x516e68 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 220 | 0x516e68 | (unique, 0x3b200, 2) = phi((unique, 0x10000323, 2), (unique, 0x10000325, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000323, 2), (unique, 0x10000325, 2) | inferred |
| 221 | 0x516e68 | (unique, 0x10000323, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000323, 2) | (unique, 0x3b200, 2) | inferred |
| 222 | 0x516e68 | (unique, 0x10000325, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x10000325, 2) | (unique, 0x78c00, 2) | inferred |
| 223 | 0x516e6c | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |
| 224 | 0x516e70 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 225 | 0x516e70 | (register, 0x4058, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4058, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 226 | 0x516e70 | (register, 0x4048, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 227 | 0x516e70 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1d9, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1d9, 4) | inferred |
| 228 | 0x516e70 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1d9, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1d9, 4) | inferred |
| 229 | 0x516e70 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1d9, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1d9, 4) | inferred |
| 230 | 0x516e70 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1d9, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1d9, 4) | inferred |
| 231 | 0x516e70 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1d9, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1d9, 4) | inferred |
| 232 | 0x516e70 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1d9, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1d9, 4) | inferred |
| 233 | 0x516e70 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1d9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1d9, 4) | inferred |
| 234 | 0x516e70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 235 | 0x516e74 | *((unique, 0xbe00, 8)) = (register, 0x4058, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2) | exact |
| 236 | 0x516e74 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1dc, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1dc, 4) | inferred |
| 237 | 0x516e74 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1dc, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1dc, 4) | inferred |
| 238 | 0x516e74 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1dc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1dc, 4) | inferred |
| 239 | 0x516e74 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1dc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1dc, 4) | inferred |
| 240 | 0x516e74 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1dc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1dc, 4) | inferred |
| 241 | 0x516e74 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1dc, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1dc, 4) | inferred |
| 242 | 0x516e74 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1dc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1dc, 4) | inferred |
| 243 | 0x516e74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 244 | 0x516e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x516e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 246 | 0x516e80 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (unique, 0x100003e4, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x100003e4, 4) | inferred |
| 247 | 0x516e80 | (unique, 0x100003e4, 4) = cast((unique, 0x100002a7, 4)) | (unique, 0x100003e4, 4) | (unique, 0x100002a7, 4) | inferred |
| 248 | 0x516e88 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x100003e8, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x100003e8, 4) | inferred |
| 249 | 0x516e88 | (unique, 0x100003e8, 4) = cast((unique, 0x100002a7, 4)) | (unique, 0x100003e8, 4) | (unique, 0x100002a7, 4) | inferred |
| 250 | 0x516e8c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003ec, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100003ec, 8), (const, 0x1, 8) | inferred |
| 251 | 0x516e8c | (unique, 0x100003ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8) | inferred |
| 252 | 0x516e90 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 253 | 0x516e90 | if ((unique, 0x1d00, 1)) goto (ram, 0x516f10, 1) |  | (ram, 0x516f10, 1), (unique, 0x1d00, 1) | inferred |
| 254 | 0x516e94 | (unique, 0x100003f4, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x100003f4, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 255 | 0x516e94 | (register, 0x5060, 4) = cast((unique, 0x100003f4, 4)) | (register, 0x5060, 4) | (unique, 0x100003f4, 4) | inferred |
| 256 | 0x516e98 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x177b00, 1) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 257 | 0x516e98 | if ((unique, 0x177b00, 1)) goto (ram, 0x516e9c, 1) |  | (ram, 0x516e9c, 1), (unique, 0x177b00, 1) | inferred |
| 258 | 0x516e98 | (unique, 0x10000303, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000303, 4) | (register, 0x5100, 4) | inferred |
| 259 | 0x516e98 | (unique, 0x10000307, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000307, 4) | (register, 0x5120, 4) | inferred |
| 260 | 0x516e9c | (register, 0x5140, 4) = phi((unique, 0x10000303, 4), (unique, 0x10000307, 4)) | (register, 0x5140, 4) | (unique, 0x10000303, 4), (unique, 0x10000307, 4) | inferred |
| 261 | 0x516ea0 | (unique, 0x100003f8, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x100003f8, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 262 | 0x516ea0 | (register, 0x5080, 4) = cast((unique, 0x100003f8, 4)) | (register, 0x5080, 4) | (unique, 0x100003f8, 4) | inferred |
| 263 | 0x516ea4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 264 | 0x516ea4 | if ((unique, 0x177b00, 1)) goto (ram, 0x516ea8, 1) |  | (ram, 0x516ea8, 1), (unique, 0x177b00, 1) | inferred |
| 265 | 0x516ea4 | (unique, 0x1000030b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000030b, 4) | (register, 0x5020, 4) | inferred |
| 266 | 0x516ea4 | (unique, 0x1000030f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000030f, 4) | (register, 0x5040, 4) | inferred |
| 267 | 0x516ea8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 268 | 0x516ea8 | (register, 0x5160, 4) = phi((unique, 0x1000030b, 4), (unique, 0x1000030f, 4)) | (register, 0x5160, 4) | (unique, 0x1000030b, 4), (unique, 0x1000030f, 4) | inferred |
| 269 | 0x516eb4 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 270 | 0x516eb8 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 271 | 0x516ebc | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 272 | 0x516ec8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 273 | 0x516ec8 | if ((unique, 0x2800, 1)) goto (ram, 0x516ee0, 1) |  | (ram, 0x516ee0, 1), (unique, 0x2800, 1) | inferred |
| 274 | 0x516ec8 | (unique, 0x1000032f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000032f, 4) | (register, 0x5100, 4) | inferred |
| 275 | 0x516ec8 | (unique, 0x1000033b, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000033b, 4) | (register, 0x5120, 4) | inferred |
| 276 | 0x516ed4 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 277 | 0x516ed4 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x1000032f, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000032f, 4), (const, 0x254, 4) | inferred |
| 278 | 0x516ed4 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000033b, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000033b, 4), (const, 0x254, 4) | inferred |
| 279 | 0x516ed4 | (ram, 0xb001ac, 4) = indirect((unique, 0x100001ee, 4), (const, 0x254, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001ee, 4), (const, 0x254, 4) | inferred |
| 280 | 0x516ed4 | (ram, 0xb001b0, 4) = indirect((unique, 0x100001f2, 4), (const, 0x254, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001f2, 4), (const, 0x254, 4) | inferred |
| 281 | 0x516ed4 | (ram, 0xb001b4, 4) = indirect((unique, 0x100001f6, 4), (const, 0x254, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001f6, 4), (const, 0x254, 4) | inferred |
| 282 | 0x516ed4 | (ram, 0xb001b8, 4) = indirect((unique, 0x100001fa, 4), (const, 0x254, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001fa, 4), (const, 0x254, 4) | inferred |
| 283 | 0x516ed4 | (ram, 0xb001bc, 4) = indirect((unique, 0x100001fe, 4), (const, 0x254, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001fe, 4), (const, 0x254, 4) | inferred |
| 284 | 0x516ed4 | (ram, 0xb001c0, 4) = indirect((unique, 0x10000202, 4), (const, 0x254, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000202, 4), (const, 0x254, 4) | inferred |
| 285 | 0x516ed4 | (ram, 0xcc3bb8, 8) = indirect((unique, 0x10000206, 8), (const, 0x254, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000206, 8), (const, 0x254, 4) | inferred |
| 286 | 0x516edc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 287 | 0x516ee0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x516ee0 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x1000032f, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000032f, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 289 | 0x516ee0 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x1000033b, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000033b, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 290 | 0x516ee0 | (ram, 0xb001ac, 4) = phi((unique, 0x100001ee, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001ee, 4), (ram, 0xb001ac, 4) | inferred |
| 291 | 0x516ee0 | (ram, 0xb001b0, 4) = phi((unique, 0x100001f2, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001f2, 4), (ram, 0xb001b0, 4) | inferred |
| 292 | 0x516ee0 | (ram, 0xb001b4, 4) = phi((unique, 0x100001f6, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001f6, 4), (ram, 0xb001b4, 4) | inferred |
| 293 | 0x516ee0 | (ram, 0xb001b8, 4) = phi((unique, 0x100001fa, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001fa, 4), (ram, 0xb001b8, 4) | inferred |
| 294 | 0x516ee0 | (ram, 0xb001bc, 4) = phi((unique, 0x100001fe, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001fe, 4), (ram, 0xb001bc, 4) | inferred |
| 295 | 0x516ee0 | (ram, 0xb001c0, 4) = phi((unique, 0x10000202, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000202, 4), (ram, 0xb001c0, 4) | inferred |
| 296 | 0x516ee0 | (ram, 0xcc3bb8, 8) = phi((unique, 0x10000206, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000206, 8), (ram, 0xcc3bb8, 8) | inferred |
| 297 | 0x516ee4 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 298 | 0x516ee8 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 299 | 0x516f08 | (ram, 0x32eb10, 8)((unique, 0x100003fc, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x100003fc, 8), (const, 0x2, 1), (cons... | inferred |
| 300 | 0x516f08 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x27e, 4) | inferred |
| 301 | 0x516f08 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x27e, 4) | inferred |
| 302 | 0x516f08 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x27e, 4) | inferred |
| 303 | 0x516f08 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x27e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x27e, 4) | inferred |
| 304 | 0x516f08 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x27e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x27e, 4) | inferred |
| 305 | 0x516f08 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x27e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x27e, 4) | inferred |
| 306 | 0x516f08 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x27e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x27e, 4) | inferred |
| 307 | 0x516f08 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x27e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x27e, 4) | inferred |
| 308 | 0x516f08 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x27e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x27e, 4) | inferred |
| 309 | 0x516f08 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x27e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x27e, 4) | inferred |
| 310 | 0x516f08 | (unique, 0x100003fc, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003fc, 8) | (unique, 0x24100, 8) | inferred |
| 311 | 0x516f0c | branch((ram, 0x516fa8, 1)) |  | (ram, 0x516fa8, 1) | inferred |
| 312 | 0x516f10 | (unique, 0x10000404, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x10000404, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 313 | 0x516f10 | (register, 0x5000, 4) = cast((unique, 0x10000404, 4)) | (register, 0x5000, 4) | (unique, 0x10000404, 4) | inferred |
| 314 | 0x516f14 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x177b00, 1) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 315 | 0x516f14 | if ((unique, 0x177b00, 1)) goto (ram, 0x516f18, 1) |  | (ram, 0x516f18, 1), (unique, 0x177b00, 1) | inferred |
| 316 | 0x516f14 | (unique, 0x10000313, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000313, 4) | (register, 0x5100, 4) | inferred |
| 317 | 0x516f14 | (unique, 0x10000317, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000317, 4) | (register, 0x5120, 4) | inferred |
| 318 | 0x516f18 | (unique, 0x10000408, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x10000408, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 319 | 0x516f18 | (register, 0x51c0, 4) = phi((unique, 0x10000313, 4), (unique, 0x10000317, 4)) | (register, 0x51c0, 4) | (unique, 0x10000313, 4), (unique, 0x10000317, 4) | inferred |
| 320 | 0x516f18 | (register, 0x5060, 4) = cast((unique, 0x10000408, 4)) | (register, 0x5060, 4) | (unique, 0x10000408, 4) | inferred |
| 321 | 0x516f1c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 322 | 0x516f1c | if ((unique, 0x177b00, 1)) goto (ram, 0x516f20, 1) |  | (ram, 0x516f20, 1), (unique, 0x177b00, 1) | inferred |
| 323 | 0x516f1c | (unique, 0x1000031b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000031b, 4) | (register, 0x5020, 4) | inferred |
| 324 | 0x516f1c | (unique, 0x1000031f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000031f, 4) | (register, 0x5040, 4) | inferred |
| 325 | 0x516f20 | (register, 0x51e0, 4) = phi((unique, 0x1000031b, 4), (unique, 0x1000031f, 4)) | (register, 0x51e0, 4) | (unique, 0x1000031b, 4), (unique, 0x1000031f, 4) | inferred |
| 326 | 0x516f24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 327 | 0x516f28 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x51e0, 4) | inferred |
| 328 | 0x516f2c | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 329 | 0x516f30 | (register, 0x5160, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 330 | 0x516f40 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 331 | 0x516f40 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000327, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000327, 4), (const, 0x2fd, 4) | inferred |
| 332 | 0x516f40 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000333, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000333, 4), (const, 0x2fd, 4) | inferred |
| 333 | 0x516f40 | (ram, 0xb001ac, 4) = indirect((unique, 0x100001ee, 4), (const, 0x2fd, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001ee, 4), (const, 0x2fd, 4) | inferred |
| 334 | 0x516f40 | (ram, 0xb001b0, 4) = indirect((unique, 0x100001f2, 4), (const, 0x2fd, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001f2, 4), (const, 0x2fd, 4) | inferred |
| 335 | 0x516f40 | (ram, 0xb001b4, 4) = indirect((unique, 0x100001f6, 4), (const, 0x2fd, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001f6, 4), (const, 0x2fd, 4) | inferred |
| 336 | 0x516f40 | (ram, 0xb001b8, 4) = indirect((unique, 0x100001fa, 4), (const, 0x2fd, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001fa, 4), (const, 0x2fd, 4) | inferred |
| 337 | 0x516f40 | (ram, 0xb001bc, 4) = indirect((unique, 0x100001fe, 4), (const, 0x2fd, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001fe, 4), (const, 0x2fd, 4) | inferred |
| 338 | 0x516f40 | (ram, 0xb001c0, 4) = indirect((unique, 0x10000202, 4), (const, 0x2fd, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000202, 4), (const, 0x2fd, 4) | inferred |
| 339 | 0x516f40 | (ram, 0xcc3bb8, 8) = indirect((unique, 0x10000206, 8), (const, 0x2fd, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000206, 8), (const, 0x2fd, 4) | inferred |
| 340 | 0x516f40 | (unique, 0x10000327, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000327, 4) | (register, 0x5140, 4) | inferred |
| 341 | 0x516f40 | (unique, 0x10000333, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000333, 4) | (register, 0x5160, 4) | inferred |
| 342 | 0x516f48 | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 343 | 0x516f4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 344 | 0x516f54 | (register, 0x5060, 4) = float_sub((register, 0x5160, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x51e0, 4) | inferred |
| 345 | 0x516f78 | (ram, 0x32eb10, 8)((unique, 0x1000040c, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x1000040c, 8), (const, 0x2, 1), (cons... | inferred |
| 346 | 0x516f78 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x32a, 4) | inferred |
| 347 | 0x516f78 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x32a, 4) | inferred |
| 348 | 0x516f78 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x32a, 4) | inferred |
| 349 | 0x516f78 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x32a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x32a, 4) | inferred |
| 350 | 0x516f78 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x32a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x32a, 4) | inferred |
| 351 | 0x516f78 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x32a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x32a, 4) | inferred |
| 352 | 0x516f78 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x32a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x32a, 4) | inferred |
| 353 | 0x516f78 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x32a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x32a, 4) | inferred |
| 354 | 0x516f78 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x32a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x32a, 4) | inferred |
| 355 | 0x516f78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x32a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x32a, 4) | inferred |
| 356 | 0x516f78 | (unique, 0x1000040c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000040c, 8) | (unique, 0x24100, 8) | inferred |
| 357 | 0x516fa8 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (unique, 0x100001ee, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (unique, 0x100001ee, 4), (ram, 0xb001ac, 4) | inferred |
| 358 | 0x516fa8 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (unique, 0x100001f2, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (unique, 0x100001f2, 4), (ram, 0xb001b0, 4) | inferred |
| 359 | 0x516fa8 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (unique, 0x100001f6, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (unique, 0x100001f6, 4), (ram, 0xb001b4, 4) | inferred |
| 360 | 0x516fa8 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (unique, 0x100001fa, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (unique, 0x100001fa, 4), (ram, 0xb001b8, 4) | inferred |
| 361 | 0x516fa8 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (unique, 0x100001fe, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (unique, 0x100001fe, 4), (ram, 0xb001bc, 4) | inferred |
| 362 | 0x516fa8 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (unique, 0x10000202, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (unique, 0x10000202, 4), (ram, 0xb001c0, 4) | inferred |
| 363 | 0x516fa8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (unique, 0x10000206, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (unique, 0x10000206, 8), (ram, 0xcc3bb8, 8) | inferred |
| 364 | 0x516fc8 | return  |  | (const, 0x0, 8) | inferred |
| 365 | 0x516fc8 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 366 | 0x516fc8 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 367 | 0x516fc8 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 368 | 0x516fc8 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 369 | 0x516fc8 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 370 | 0x516fc8 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 371 | 0x516fc8 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 372 | 0x516fcc | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (unique, 0x100003c4, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x100003c4, 4) | inferred |
| 373 | 0x516fcc | (unique, 0x100003c4, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100003c4, 4) | (ram, 0xb001b8, 4) | inferred |
| 374 | 0x516fd0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 375 | 0x516fd4 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 376 | 0x516fd8 | if ((register, 0x100, 1)) goto (ram, 0x516e14, 1) |  | (ram, 0x516e14, 1), (register, 0x100, 1) | inferred |
| 377 | 0x516fdc | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x100003c8, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x100003c8, 4) | inferred |
| 378 | 0x516fdc | (unique, 0x100003c8, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100003c8, 4) | (ram, 0xb001b8, 4) | inferred |
| 379 | 0x516fe4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 380 | 0x516fe4 | if ((unique, 0x2800, 1)) goto (ram, 0x516e14, 1) |  | (ram, 0x516e14, 1), (unique, 0x2800, 1) | inferred |
| 381 | 0x516fe8 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0xf2, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xf2, 4) | exact |
| 382 | 0x516ff0 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 383 | 0x516ff0 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 384 | 0x516ff4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x15, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x15, 4) | inferred |
| 385 | 0x516ff4 | if ((unique, 0x1d00, 1)) goto (ram, 0x516e14, 1) |  | (ram, 0x516e14, 1), (unique, 0x1d00, 1) | inferred |
| 386 | 0x516ff4 | (unique, 0x10000342, 1) = copy((unique, 0x0, 1)) | (unique, 0x10000342, 1) | (unique, 0x0, 1) | inferred |
| 387 | 0x517000 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 388 | 0x517000 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 389 | 0x517000 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 390 | 0x517008 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x40001, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x40001, 4) | inferred |
| 391 | 0x51700c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 392 | 0x51700c | if ((unique, 0x31300, 1)) goto (ram, 0x517040, 1) |  | (ram, 0x517040, 1), (unique, 0x31300, 1) | inferred |
| 393 | 0x517018 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x80002, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x80002, 4) | inferred |
| 394 | 0x51701c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 395 | 0x51701c | if ((unique, 0x31300, 1)) goto (ram, 0x517048, 1) |  | (ram, 0x517048, 1), (unique, 0x31300, 1) | inferred |
| 396 | 0x51701c | (unique, 0x10000157, 1) = subpiece((unique, 0x1000029f, 8), (const, 0x0, 4)) | (unique, 0x10000157, 1) | (unique, 0x1000029f, 8), (const, 0x0, 4) | inferred |
| 397 | 0x51701c | (unique, 0x1000029f, 8) = int_right((unique, 0x100003dc, 8), (const, 0x8, 4)) | (unique, 0x1000029f, 8) | (unique, 0x100003dc, 8), (const, 0x8, 4) | inferred |
| 398 | 0x51701c | (unique, 0x100003dc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003dc, 8) | (register, 0x4048, 8) | inferred |
| 399 | 0x517024 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 400 | 0x517024 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 401 | 0x517024 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 402 | 0x517030 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x100004, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x100004, 4) | inferred |
| 403 | 0x517034 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 404 | 0x517034 | if ((unique, 0x31500, 1)) goto (ram, 0x516e14, 1) |  | (ram, 0x516e14, 1), (unique, 0x31500, 1) | inferred |
| 405 | 0x517034 | (unique, 0x10000343, 1) = copy((register, 0x4050, 1)) | (unique, 0x10000343, 1) | (register, 0x4050, 1) | inferred |
| 406 | 0x517038 | (unique, 0x81f00, 1) = int_and((unique, 0x10000157, 1), (const, 0x1, 1)) | (unique, 0x81f00, 1) | (unique, 0x10000157, 1), (const, 0x1, 1) | inferred |
| 407 | 0x51703c | branch((ram, 0x516e14, 1)) |  | (ram, 0x516e14, 1) | inferred |
| 408 | 0x517040 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 409 | 0x517044 | branch((ram, 0x516e14, 1)) |  | (ram, 0x516e14, 1) | inferred |
| 410 | 0x51704c | (unique, 0x10000159, 1) = int_xor((unique, 0x10000157, 1), (const, 0xff, 1)) | (unique, 0x10000159, 1) | (unique, 0x10000157, 1), (const, 0xff, 1) | inferred |
| 411 | 0x51704c | (unique, 0x2b900, 1) = int_and((unique, 0x10000159, 1), (const, 0x1, 1)) | (unique, 0x2b900, 1) | (unique, 0x10000159, 1), (const, 0x1, 1) | inferred |
| 412 | 0x517050 | branch((ram, 0x516e14, 1)) |  | (ram, 0x516e14, 1) | inferred |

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

**Basic Blocks:** 63 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x516c64\n0x516c98"]
    BB1["Block 1\n0x516ca4\n0x516ca4"]
    BB2["Block 2\n0x516c9c\n0x516ca0"]
    BB3["Block 3\n0x516ca8\n0x516cc8"]
    BB4["Block 4\n0x516ccc\n0x516cdc"]
    BB5["Block 5\n0x516cf8\n0x516d00"]
    BB6["Block 6\n0x516ce0\n0x516cf0"]
    BB7["Block 7\n0x516d04\n0x516d14"]
    BB8["Block 8\n0x516d28\n0x516d28"]
    BB9["Block 9\n0x516d18\n0x516d24"]
    BB10["Block 10\n0x516d2c\n0x516d34"]
    BB11["Block 11\n0x516d38\n0x516d3c"]
    BB12["Block 12\n0x516d40\n0x516d40"]
    BB13["Block 13\n0x516d44\n0x516d58"]
    BB14["Block 14\n0x516d58\n0x516d58"]
    BB15["Block 15\n0x516d58\n0x516d64"]
    BB16["Block 16\n0x516d68\n0x516d6c"]
    BB17["Block 17\n0x516d70\n0x516d70"]
    BB18["Block 18\n0x516d74\n0x516d8c"]
    BB19["Block 19\n0x516d8c\n0x516d8c"]
    BB20["Block 20\n0x516d8c\n0x516da8"]
    BB21["Block 21\n0x516da8\n0x516da8"]
    BB22["Block 22\n0x516da8\n0x516dc8"]
    BB23["Block 23\n0x516e0c\n0x516e0c"]
    BB24["Block 24\n0x516fcc\n0x516fd8"]
    BB25["Block 25\n0x516fdc\n0x516fe4"]
    BB26["Block 26\n0x516dcc\n0x516dcc"]
    BB27["Block 27\n0x516e10\n0x516e10"]
    BB28["Block 28\n0x516dd0\n0x516ddc"]
    BB29["Block 29\n0x516de0\n0x516de8"]
    BB30["Block 30\n0x516dec\n0x516df8"]
    BB31["Block 31\n0x516dfc\n0x516e04"]
    BB32["Block 32\n0x516fe8\n0x516ff4"]
    BB33["Block 33\n0x516ff8\n0x51700c"]
    BB34["Block 34\n0x517040\n0x517044"]
    BB35["Block 35\n0x517010\n0x51701c"]
    BB36["Block 36\n0x517048\n0x517050"]
    BB37["Block 37\n0x517020\n0x517034"]
    BB38["Block 38\n0x517038\n0x51703c"]
    BB39["Block 39\n0x516e14\n0x516e28"]
    BB40["Block 40\n0x516e44\n0x516e48"]
    BB41["Block 41\n0x516e2c\n0x516e30"]
    BB42["Block 42\n0x516e50\n0x516e58"]
    BB43["Block 43\n0x516e5c\n0x516e68"]
    BB44["Block 44\n0x516e68\n0x516e68"]
    BB45["Block 45\n0x516e68\n0x516e6c"]
    BB46["Block 46\n0x516e34\n0x516e40"]
    BB47["Block 47\n0x516e70\n0x516e74"]
    BB48["Block 48\n0x516e48\n0x516e48"]
    BB49["Block 49\n0x516e7c\n0x516e90"]
    BB50["Block 50\n0x516e94\n0x516e98"]
    BB51["Block 51\n0x516e98\n0x516e98"]
    BB52["Block 52\n0x516e9c\n0x516ea4"]
    BB53["Block 53\n0x516ea4\n0x516ea4"]
    BB54["Block 54\n0x516ea8\n0x516ec8"]
    BB55["Block 55\n0x516ecc\n0x516edc"]
    BB56["Block 56\n0x516ee0\n0x516f0c"]
    BB57["Block 57\n0x516f10\n0x516f14"]
    BB58["Block 58\n0x516f14\n0x516f14"]
    BB59["Block 59\n0x516f18\n0x516f1c"]
    BB60["Block 60\n0x516f1c\n0x516f1c"]
    BB61["Block 61\n0x516f20\n0x516f78"]
    BB62["Block 62\n0x516fa8\n0x516fc8"]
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
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB39
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB48
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB46
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB62
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB57
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB62
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516c64 | 0x516c98 | 0 | 2 |
| 1 | 0x516ca4 | 0x516ca4 | 1 | 1 |
| 2 | 0x516c9c | 0x516ca0 | 1 | 1 |
| 3 | 0x516ca8 | 0x516cc8 | 2 | 2 |
| 4 | 0x516ccc | 0x516cdc | 1 | 2 |
| 5 | 0x516cf8 | 0x516d00 | 2 | 2 |
| 6 | 0x516ce0 | 0x516cf0 | 1 | 2 |
| 7 | 0x516d04 | 0x516d14 | 2 | 2 |
| 8 | 0x516d28 | 0x516d28 | 3 | 1 |
| 9 | 0x516d18 | 0x516d24 | 1 | 1 |
| 10 | 0x516d2c | 0x516d34 | 2 | 2 |
| 11 | 0x516d38 | 0x516d3c | 1 | 2 |
| 12 | 0x516d40 | 0x516d40 | 1 | 1 |
| 13 | 0x516d44 | 0x516d58 | 3 | 2 |
| 14 | 0x516d58 | 0x516d58 | 1 | 1 |
| 15 | 0x516d58 | 0x516d64 | 2 | 2 |
| 16 | 0x516d68 | 0x516d6c | 1 | 2 |
| 17 | 0x516d70 | 0x516d70 | 1 | 1 |
| 18 | 0x516d74 | 0x516d8c | 3 | 2 |
| 19 | 0x516d8c | 0x516d8c | 1 | 1 |
| 20 | 0x516d8c | 0x516da8 | 2 | 2 |
| 21 | 0x516da8 | 0x516da8 | 1 | 1 |
| 22 | 0x516da8 | 0x516dc8 | 2 | 2 |
| 23 | 0x516e0c | 0x516e0c | 1 | 2 |
| 24 | 0x516fcc | 0x516fd8 | 1 | 2 |
| 25 | 0x516fdc | 0x516fe4 | 1 | 2 |
| 26 | 0x516dcc | 0x516dcc | 1 | 2 |
| 27 | 0x516e10 | 0x516e10 | 2 | 1 |
| 28 | 0x516dd0 | 0x516ddc | 1 | 2 |
| 29 | 0x516de0 | 0x516de8 | 1 | 2 |
| 30 | 0x516dec | 0x516df8 | 1 | 2 |
| 31 | 0x516dfc | 0x516e04 | 1 | 2 |
| 32 | 0x516fe8 | 0x516ff4 | 2 | 2 |
| 33 | 0x516ff8 | 0x51700c | 1 | 2 |
| 34 | 0x517040 | 0x517044 | 1 | 1 |
| 35 | 0x517010 | 0x51701c | 1 | 2 |
| 36 | 0x517048 | 0x517050 | 1 | 1 |
| 37 | 0x517020 | 0x517034 | 1 | 2 |
| 38 | 0x517038 | 0x51703c | 1 | 1 |
| 39 | 0x516e14 | 0x516e28 | 12 | 2 |
| 40 | 0x516e44 | 0x516e48 | 1 | 1 |
| 41 | 0x516e2c | 0x516e30 | 1 | 2 |
| 42 | 0x516e50 | 0x516e58 | 1 | 2 |
| 43 | 0x516e5c | 0x516e68 | 1 | 2 |
| 44 | 0x516e68 | 0x516e68 | 1 | 1 |
| 45 | 0x516e68 | 0x516e6c | 2 | 1 |
| 46 | 0x516e34 | 0x516e40 | 1 | 1 |
| 47 | 0x516e70 | 0x516e74 | 2 | 1 |
| 48 | 0x516e48 | 0x516e48 | 3 | 2 |
| 49 | 0x516e7c | 0x516e90 | 1 | 2 |
| 50 | 0x516e94 | 0x516e98 | 1 | 2 |
| 51 | 0x516e98 | 0x516e98 | 1 | 1 |
| 52 | 0x516e9c | 0x516ea4 | 2 | 2 |
| 53 | 0x516ea4 | 0x516ea4 | 1 | 1 |
| 54 | 0x516ea8 | 0x516ec8 | 2 | 2 |
| 55 | 0x516ecc | 0x516edc | 1 | 1 |
| 56 | 0x516ee0 | 0x516f0c | 2 | 1 |
| 57 | 0x516f10 | 0x516f14 | 1 | 2 |
| 58 | 0x516f14 | 0x516f14 | 1 | 1 |
| 59 | 0x516f18 | 0x516f1c | 2 | 2 |
| 60 | 0x516f1c | 0x516f1c | 1 | 1 |
| 61 | 0x516f20 | 0x516f78 | 2 | 1 |
| 62 | 0x516fa8 | 0x516fc8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x516c64\n0x516c9b"]
    BB1["Block 1\n0x516c9c\n0x516ca3"]
    BB2["Block 2\n0x516ca4\n0x516ca7"]
    BB3["Block 3\n0x516ca8\n0x516ccb"]
    BB4["Block 4\n0x516ccc\n0x516cdf"]
    BB5["Block 5\n0x516ce0\n0x516cf3"]
    BB6["Block 6\n0x516cf4\n0x516cf7"]
    BB7["Block 7\n0x516cf8\n0x516d03"]
    BB8["Block 8\n0x516d04\n0x516d17"]
    BB9["Block 9\n0x516d18\n0x516d27"]
    BB10["Block 10\n0x516d28\n0x516d2b"]
    BB11["Block 11\n0x516d2c\n0x516d37"]
    BB12["Block 12\n0x516d38\n0x516d3f"]
    BB13["Block 13\n0x516d40\n0x516d43"]
    BB14["Block 14\n0x516d44\n0x516d67"]
    BB15["Block 15\n0x516d68\n0x516d6f"]
    BB16["Block 16\n0x516d70\n0x516d73"]
    BB17["Block 17\n0x516d74\n0x516dcb"]
    BB18["Block 18\n0x516dcc\n0x516dcf"]
    BB19["Block 19\n0x516dd0\n0x516ddf"]
    BB20["Block 20\n0x516de0\n0x516deb"]
    BB21["Block 21\n0x516dec\n0x516dfb"]
    BB22["Block 22\n0x516dfc\n0x516e07"]
    BB23["Block 23\n0x516e08\n0x516e0b"]
    BB24["Block 24\n0x516e0c\n0x516e0f"]
    BB25["Block 25\n0x516e10\n0x516e13"]
    BB26["Block 26\n0x516e14\n0x516e2b"]
    BB27["Block 27\n0x516e2c\n0x516e33"]
    BB28["Block 28\n0x516e34\n0x516e43"]
    BB29["Block 29\n0x516e44\n0x516e4b"]
    BB30["Block 30\n0x516e4c\n0x516e4f"]
    BB31["Block 31\n0x516e50\n0x516e5b"]
    BB32["Block 32\n0x516e5c\n0x516e6f"]
    BB33["Block 33\n0x516e70\n0x516e77"]
    BB34["Block 34\n0x516e78\n0x516e7b"]
    BB35["Block 35\n0x516e7c\n0x516e93"]
    BB36["Block 36\n0x516e94\n0x516ecb"]
    BB37["Block 37\n0x516ecc\n0x516edf"]
    BB38["Block 38\n0x516ee0\n0x516f0f"]
    BB39["Block 39\n0x516f10\n0x516f7b"]
    BB40["Block 40\n0x516f7c\n0x516f83"]
    BB41["Block 41\n0x516f84\n0x516f93"]
    BB42["Block 42\n0x516f94\n0x516fa7"]
    BB43["Block 43\n0x516fa8\n0x516fcb"]
    BB44["Block 44\n0x516fcc\n0x516fdb"]
    BB45["Block 45\n0x516fdc\n0x516fe7"]
    BB46["Block 46\n0x516fe8\n0x516ff7"]
    BB47["Block 47\n0x516ff8\n0x51700f"]
    BB48["Block 48\n0x517010\n0x51701f"]
    BB49["Block 49\n0x517020\n0x517037"]
    BB50["Block 50\n0x517038\n0x51703f"]
    BB51["Block 51\n0x517040\n0x517047"]
    BB52["Block 52\n0x517048\n0x517053"]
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
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB46
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB44
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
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
    BB44 -->|"CONDITIONAL JUMP"| BB26
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB26
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB26
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB26
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB26
    BB51 -->|"UNCONDITIONAL JUMP"| BB26
    BB52 -->|"UNCONDITIONAL JUMP"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516c64 | 0x516c9b | 14 |
| 1 | 0x516c9c | 0x516ca3 | 2 |
| 2 | 0x516ca4 | 0x516ca7 | 1 |
| 3 | 0x516ca8 | 0x516ccb | 9 |
| 4 | 0x516ccc | 0x516cdf | 5 |
| 5 | 0x516ce0 | 0x516cf3 | 5 |
| 6 | 0x516cf4 | 0x516cf7 | 1 |
| 7 | 0x516cf8 | 0x516d03 | 3 |
| 8 | 0x516d04 | 0x516d17 | 5 |
| 9 | 0x516d18 | 0x516d27 | 4 |
| 10 | 0x516d28 | 0x516d2b | 1 |
| 11 | 0x516d2c | 0x516d37 | 3 |
| 12 | 0x516d38 | 0x516d3f | 2 |
| 13 | 0x516d40 | 0x516d43 | 1 |
| 14 | 0x516d44 | 0x516d67 | 9 |
| 15 | 0x516d68 | 0x516d6f | 2 |
| 16 | 0x516d70 | 0x516d73 | 1 |
| 17 | 0x516d74 | 0x516dcb | 22 |
| 18 | 0x516dcc | 0x516dcf | 1 |
| 19 | 0x516dd0 | 0x516ddf | 4 |
| 20 | 0x516de0 | 0x516deb | 3 |
| 21 | 0x516dec | 0x516dfb | 4 |
| 22 | 0x516dfc | 0x516e07 | 3 |
| 23 | 0x516e08 | 0x516e0b | 1 |
| 24 | 0x516e0c | 0x516e0f | 1 |
| 25 | 0x516e10 | 0x516e13 | 1 |
| 26 | 0x516e14 | 0x516e2b | 6 |
| 27 | 0x516e2c | 0x516e33 | 2 |
| 28 | 0x516e34 | 0x516e43 | 4 |
| 29 | 0x516e44 | 0x516e4b | 2 |
| 30 | 0x516e4c | 0x516e4f | 1 |
| 31 | 0x516e50 | 0x516e5b | 3 |
| 32 | 0x516e5c | 0x516e6f | 5 |
| 33 | 0x516e70 | 0x516e77 | 2 |
| 34 | 0x516e78 | 0x516e7b | 1 |
| 35 | 0x516e7c | 0x516e93 | 6 |
| 36 | 0x516e94 | 0x516ecb | 14 |
| 37 | 0x516ecc | 0x516edf | 5 |
| 38 | 0x516ee0 | 0x516f0f | 12 |
| 39 | 0x516f10 | 0x516f7b | 27 |
| 40 | 0x516f7c | 0x516f83 | 2 |
| 41 | 0x516f84 | 0x516f93 | 4 |
| 42 | 0x516f94 | 0x516fa7 | 5 |
| 43 | 0x516fa8 | 0x516fcb | 9 |
| 44 | 0x516fcc | 0x516fdb | 4 |
| 45 | 0x516fdc | 0x516fe7 | 3 |
| 46 | 0x516fe8 | 0x516ff7 | 4 |
| 47 | 0x516ff8 | 0x51700f | 6 |
| 48 | 0x517010 | 0x51701f | 4 |
| 49 | 0x517020 | 0x517037 | 6 |
| 50 | 0x517038 | 0x51703f | 2 |
| 51 | 0x517040 | 0x517047 | 2 |
| 52 | 0x517048 | 0x517053 | 3 |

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
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 22 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 22 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 22 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 46 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 49 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 48 | 62 |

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
    LocateCharCharCommand["LocateCharCharCommand"]
    LocateCharCharCommand_caller["LocateCharCharCommand"]
    LocateCharCharCommand_caller --> LocateCharCharCommand
    CollectParameters_callee["CollectParameters"]
    LocateCharCharCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    LocateCharCharCommand -->|"call"| None_callee
    None_callee[""]
    LocateCharCharCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCharCharCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCharCharCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    LocateCharCharCommand -->|"call"| None_callee
    None_callee[""]
    LocateCharCharCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCharCharCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCharCharCommand -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharCharCommand` | `CRunningScript` | `0x3286c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x516cac` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516e94` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516ea0` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x516ed4` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x516f08` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516f10` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516f18` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x516f40` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x516f78` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945410` | — | — | DATA | No | Yes |
| `0x3286cc` | CRunningScript::LocateCharCharCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e28` | — | — | INDIRECTION | No | Yes |
| `0x8b9cf0` | — | — | DATA | No | Yes |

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

