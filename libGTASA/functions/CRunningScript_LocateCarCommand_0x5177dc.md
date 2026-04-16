# Function: `LocateCarCommand`

> **Qualified Name:** `CRunningScript::LocateCarCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5177dc` |
| **Signature** | `void LocateCarCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x5177dc` .. `0x517b5b` |

## Function Metadata

**Comment:**

script5.cpp:1583
DWARF DIE: 6cd9ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LocateCarCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5177dc
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void LocateCarCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: float | float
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
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: uint8 * | uint8
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Removing unreachable block (ram,0x00517b00) */
/* script5.cpp:1583
   DWARF DIE: 6cd9ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LocateCarCommand(CRunningScript * this, Int32 CurrCommand) */

void __thiscall CRunningScript::LocateCarCommand(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  ushort uVar2;
  uint uVar3;
  Int32 IVar4;
  Int32 IVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  Int16 Number;
  UInt8 *pUVar10;
  byte bVar11;
  StorageType *pauVar12;
  UInt16 UVar13;
  float *pfVar14;
  float *pfVar15;
  float in_s1;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector local_80;
  
                    /* Unresolved local var: Bool8 SkipRestOfCheck@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float TargetX@[???]
                       Unresolved local var: float TargetY@[???]
                       Unresolved local var: float TargetZ@[???]
                       Unresolved local var: float TargetWidth@[???]
                       Unresolved local var: float TargetDepth@[???]
                       Unresolved local var: float TargetHeight@[???]
                       Unresolved local var: Int32 HighlightArea@[???]
                       Unresolved local var: CVector VehiclePos@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???] */
  uVar3 = CurrCommand - 0x1af;
  if (uVar3 < 2) {
    Number = 8;
  }
  else {
    Number = 6;
  }
  CollectParameters(this,Number);
  local_80.super_RwV3d.z = (RwReal)ScriptParams[3];
  IVar5 = ScriptParams[2];
  IVar4 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
      (ScriptParams[0] & 0xffU))) {
    pauVar12 = (StorageType *)0x0;
    if (CurrCommand != 0x1b0) goto LAB_0051786c;
LAB_00517888:
                    /* Begin: inline Bool8 IsVehicleStopped(CVehicle * pVehicleToCheck)
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float GetOldTimeStep(void) */
    fVar18 = (float)NEON_fminnm(CTimer::ms_fTimeStep,CTimer::ms_fOldTimeStep);
    bVar9 = fVar18 * 0.01 < *(float *)(*pauVar12 + 0x120);
    in_s1 = CTimer::ms_fOldTimeStep;
  }
  else {
    pauVar12 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    if (CurrCommand == 0x1b0) goto LAB_00517888;
LAB_0051786c:
    if (CurrCommand == 0x1ae) goto LAB_00517888;
    bVar9 = false;
  }
  if (uVar3 < 2) {
    pfVar14 = (float *)(ScriptParams + 7);
    pfVar15 = (float *)(ScriptParams + 5);
    fVar18 = (float)ScriptParams[4];
    in_s1 = (float)ScriptParams[6];
  }
  else {
    pfVar15 = (float *)(ScriptParams + 4);
    pfVar14 = (float *)(ScriptParams + 5);
    fVar18 = (float)ScriptParams[3];
  }
  fVar17 = *pfVar14;
  fVar20 = *pfVar15;
  if (bVar9) {
LAB_005178fc:
    bVar11 = 0;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    puVar1 = *pauVar12 + 8;
    if (*(long *)(*pauVar12 + 0x18) != 0) {
      puVar1 = (uint8 *)(*(long *)(*pauVar12 + 0x18) + 0x30);
    }
    fVar16 = *(float *)(puVar1 + 4);
    bVar9 = *(float *)puVar1 < (float)ScriptParams[1] - fVar18 ||
            (float)ScriptParams[1] + fVar18 < *(float *)puVar1;
    if (uVar3 < 2) {
      if (bVar9) goto LAB_005178fc;
      bVar11 = 0;
      if (((float)ScriptParams[2] - fVar20 <= fVar16) &&
         (bVar11 = 0, fVar16 <= (float)ScriptParams[2] + fVar20)) {
        fVar19 = *(float *)(puVar1 + 8);
        fVar16 = (float)ScriptParams[3] + in_s1;
        bVar6 = (float)ScriptParams[3] - in_s1 <= fVar19;
        bVar9 = NAN(fVar19) || NAN(fVar16);
        bVar8 = fVar19 == fVar16;
        bVar7 = fVar19 < fVar16;
        goto LAB_00517b50;
      }
    }
    else {
      if (bVar9) goto LAB_005178fc;
      fVar19 = (float)ScriptParams[2] + fVar20;
      bVar6 = (float)ScriptParams[2] - fVar20 <= fVar16;
      bVar7 = false;
      bVar8 = false;
      bVar9 = true;
      if (!NAN(fVar16) && !NAN(fVar19)) {
        bVar7 = fVar16 < fVar19;
        bVar8 = fVar16 == fVar19;
        bVar9 = false;
      }
LAB_00517b50:
      bVar11 = (bVar8 || bVar7 != bVar9) & bVar6;
    }
  }
                    /* Begin: inline void UpdateCompareFlag(CRunningScript * this, Bool8
                       LatestResult) */
  uVar2 = this->AndOrState;
  bVar11 = bVar11 ^ this->NotForLatestExpression != '\0';
  if (uVar2 == 0) {
    this->CmpFlag = bVar11;
  }
  else {
    if (uVar2 < 9) {
      UVar13 = uVar2 - 1;
      bVar11 = this->CmpFlag & bVar11;
    }
    else {
      if (7 < uVar2 - 0x15) goto joined_r0x005179ac;
      UVar13 = 0;
      if (uVar2 != 0x15) {
        UVar13 = uVar2 - 1;
      }
      bVar11 = this->CmpFlag | bVar11;
    }
    this->CmpFlag = bVar11;
    this->AndOrState = UVar13;
  }
joined_r0x005179ac:
  if (fVar17 != 0.0) {
    pUVar10 = this->PCPointer;
    fVar17 = (float)IVar4 - fVar18;
    fVar16 = (float)IVar5 - fVar20;
    fVar18 = (float)IVar4 + fVar18;
    fVar20 = (float)IVar5 + fVar20;
    if (uVar3 < 2) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar19 = (float)NEON_fminnm(fVar17,fVar18);
      if (fVar17 <= fVar18) {
        fVar17 = fVar18;
      }
      fVar18 = (float)NEON_fminnm(fVar16,fVar20);
      if (fVar16 <= fVar20) {
        fVar16 = fVar20;
      }
      fVar20 = (fVar19 + fVar17) * 0.5;
      fVar18 = (fVar18 + fVar16) * 0.5;
      local_80.super_RwV3d.x = fVar20;
      local_80.super_RwV3d.y = fVar18;
      if (local_80.super_RwV3d.z <= -100.0) {
        local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar20,fVar18);
        local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      }
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar17 - fVar20,
                 0.0,0.0,fVar18 - fVar16,0);
    }
    else {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      fVar19 = (float)NEON_fminnm(fVar17,fVar18);
      if (fVar17 <= fVar18) {
        fVar17 = fVar18;
      }
      fVar18 = (float)NEON_fminnm(fVar16,fVar20);
      if (fVar16 <= fVar20) {
        fVar16 = fVar20;
      }
      fVar20 = (fVar19 + fVar17) * 0.5;
      fVar18 = (fVar18 + fVar16) * 0.5;
      local_80.super_RwV3d.x = fVar20;
      local_80.super_RwV3d.y = fVar18;
      local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar20,fVar18);
      local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar17 - fVar20,
                 0.0,0.0,fVar18 - fVar16,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5177dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5177dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x517804` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1af, 4)` | Integer subtraction |
| 3 | `0x517810` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x517810` | **CBRANCH** | `` | `(ram, 0x51781c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x517814` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 6 | `0x517818` | **BRANCH** | `` | `(ram, 0x517820, 1)` | Unconditional jump to target address |
| 7 | `0x51781c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 8 | `0x517820` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x517824` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 10 | `0x517824` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x517824` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x517824` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x517824` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x517824` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x517824` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x517824` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x517824` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x517824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x517824` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x517824` | **COPY** | `(unique, 0x10000220, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 21 | `0x517824` | **COPY** | `(unique, 0x10000224, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 22 | `0x517824` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x100002af, 4)` | Direct copy/assignment of a value |
| 23 | `0x517824` | **CAST** | `(unique, 0x100002af, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 24 | `0x517834` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x517834` | **CBRANCH** | `` | `(ram, 0x51787c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x517840` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002b3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x517840` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x517840` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x517840` | **CAST** | `(unique, 0x100002b3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 30 | `0x517848` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x517848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x51784c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x51784c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x517850` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 35 | `0x517850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 36 | `0x517850` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x517854` | **CBRANCH** | `` | `(ram, 0x51787c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x517858` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 39 | `0x517858` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x517860` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x517864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1b0, 4)` | Integer equality comparison (==) |
| 42 | `0x517868` | **CBRANCH** | `` | `(ram, 0x517888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x51786c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1ae, 4)` | Integer equality comparison (==) |
| 44 | `0x51786c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x517870` | **CBRANCH** | `` | `(ram, 0x517888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x517874` | **COPY** | `(unique, 0x100000f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x517878` | **BRANCH** | `` | `(ram, 0x5178bc, 1)` | Unconditional jump to target address |
| 48 | `0x517878` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 49 | `0x51787c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x517880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1b0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x517884` | **CBRANCH** | `` | `(ram, 0x51786c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x517888` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x517898` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 54 | `0x517898` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x517898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x120, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x517898` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 57 | `0x5178ac` | **CALLOTHER** | `(unique, 0x100002bf, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x5178ac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| 59 | `0x5178b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 60 | `0x5178b8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 61 | `0x5178b8` | **COPY** | `(unique, 0x10000284, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |
| 62 | `0x5178bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5178bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5178bc` | **MULTIEQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x100000f2, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5178c8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5178c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5178cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 68 | `0x5178cc` | **CBRANCH** | `` | `(ram, 0x5178e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5178d8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5178d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000012e, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5178e4` | **BRANCH** | `` | `(ram, 0x5178f0, 1)` | Unconditional jump to target address |
| 72 | `0x5178e4` | **COPY** | `(unique, 0x1000023c, 8)` | `(unique, 0x100002d7, 8)` | Direct copy/assignment of a value |
| 73 | `0x5178e4` | **COPY** | `(unique, 0x1000024c, 8)` | `(unique, 0x100002df, 8)` | Direct copy/assignment of a value |
| 74 | `0x5178e4` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x100002e7, 4)` | Direct copy/assignment of a value |
| 75 | `0x5178e4` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x100002eb, 4)` | Direct copy/assignment of a value |
| 76 | `0x5178e4` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x5178e4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x5178e4` | **CAST** | `(unique, 0x100002e7, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 79 | `0x5178e4` | **CAST** | `(unique, 0x100002eb, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 80 | `0x5178e8` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5178e8` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5178e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 83 | `0x5178ec` | **COPY** | `(unique, 0x10000244, 8)` | `(unique, 0x100002cb, 8)` | Direct copy/assignment of a value |
| 84 | `0x5178ec` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x100002d3, 4)` | Direct copy/assignment of a value |
| 85 | `0x5178ec` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x5178ec` | **CAST** | `(unique, 0x100002d3, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 87 | `0x5178f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 88 | `0x5178f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000023c, 8), (unique, 0x10000244, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5178f0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000024c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5178f0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000258, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5178f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000025c, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5178f4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 93 | `0x5178f8` | **CBRANCH** | `` | `(ram, 0x517930, 1), (unique, 0x100000ef, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5178fc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x5178fc` | **COPY** | `(unique, 0x100002a4, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 96 | `0x517900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x517900` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x100002a4, 1), (unique, 0x100002a5, 1), (unique, 0x100002a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x517900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x517904` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x517904` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x517908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x517910` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4048, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 103 | `0x517914` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 104 | `0x517914` | **CBRANCH** | `` | `(ram, 0x5179a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x517918` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x51791c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 107 | `0x51791c` | **CBRANCH** | `` | `(ram, 0x5179b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x517920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x517920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x517924` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 111 | `0x517928` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise AND |
| 112 | `0x51792c` | **BRANCH** | `` | `(ram, 0x5179d4, 1)` | Unconditional jump to target address |
| 113 | `0x517930` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 114 | `0x517930` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x517930` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x517930` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 117 | `0x517934` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x517934` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x517938` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100002f7, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 120 | `0x517938` | **CAST** | `(unique, 0x100002f7, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 121 | `0x51793c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x100002fb, 4), (register, 0x5180, 4)` | Floating-point addition |
| 122 | `0x51793c` | **CAST** | `(unique, 0x100002fb, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 123 | `0x517940` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 124 | `0x517940` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 125 | `0x517944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x517948` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x517948` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022c, 8), (unique, 0x10000234, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x517948` | **COPY** | `(unique, 0x1000022c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 129 | `0x517948` | **COPY** | `(unique, 0x10000234, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x51794c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 131 | `0x51794c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 132 | `0x51794c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x51794c` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 134 | `0x51794c` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 135 | `0x517950` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 136 | `0x51795c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 137 | `0x517964` | **BOOL_OR** | `(unique, 0x100000d8, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 138 | `0x517968` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 139 | `0x517968` | **CBRANCH** | `` | `(ram, 0x517b38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x51796c` | **CBRANCH** | `` | `(ram, 0x5178fc, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 141 | `0x517970` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x1000031f, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 142 | `0x517970` | **CAST** | `(unique, 0x1000031f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 143 | `0x517974` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 144 | `0x517978` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x517978` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x51797c` | **CBRANCH** | `` | `(ram, 0x517900, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x51797c` | **COPY** | `(unique, 0x100002a5, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x517980` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000323, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 149 | `0x517980` | **CAST** | `(unique, 0x10000323, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 150 | `0x517988` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 151 | `0x517988` | **CBRANCH** | `` | `(ram, 0x517900, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 152 | `0x517988` | **COPY** | `(unique, 0x100002a6, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 153 | `0x51798c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 154 | `0x51798c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x51798c` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 156 | `0x517990` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x1000032f, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 157 | `0x517990` | **CAST** | `(unique, 0x1000032f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 158 | `0x517994` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000333, 4), (register, 0x5020, 4)` | Floating-point addition |
| 159 | `0x517994` | **CAST** | `(unique, 0x10000333, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 160 | `0x517998` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 161 | `0x5179a0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 162 | `0x5179a0` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 163 | `0x5179a0` | **BOOL_OR** | `(unique, 0x1b800, 1)` | `(unique, 0x1b500, 1), (unique, 0x1b600, 1)` | Boolean OR |
| 164 | `0x5179a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 165 | `0x5179a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 166 | `0x5179a4` | **BRANCH** | `` | `(ram, 0x517b50, 1)` | Unconditional jump to target address |
| 167 | `0x5179a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 168 | `0x5179a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5179a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5179a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5179a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5179a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5179a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5179a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5179a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5179a8` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5179a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5179ac` | **INT_NOTEQUAL** | `(unique, 0x100001be, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x5179ac` | **CBRANCH** | `` | `(ram, 0x5179e0, 1), (unique, 0x100001be, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001bf, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001c3, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001c7, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001cb, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001cf, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001d3, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001d7, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5179ac` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5179b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 190 | `0x5179bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 191 | `0x5179bc` | **CBRANCH** | `` | `(ram, 0x5179dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x5179c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x5179c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5179c4` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 195 | `0x5179c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 196 | `0x5179cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5179cc` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 198 | `0x5179cc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000288, 2), (unique, 0x1000028a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5179cc` | **COPY** | `(unique, 0x10000288, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 200 | `0x5179cc` | **COPY** | `(unique, 0x1000028a, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 201 | `0x5179d0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise OR |
| 202 | `0x5179d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 203 | `0x5179d4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5179d4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5179d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5179d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5179d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5179d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5179d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5179d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5179d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5179d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5179d4` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5179d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5179d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 216 | `0x5179d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5179d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5179d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5179d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5179d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5179d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5179d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5179d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5179d8` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5179d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5179e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x5179e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5179e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000337, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 229 | `0x5179e4` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| 230 | `0x5179e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000033b, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 231 | `0x5179e8` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| 232 | `0x5179ec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x1000033f, 4), (register, 0x5180, 4)` | Floating-point addition |
| 233 | `0x5179ec` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| 234 | `0x5179f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000343, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5179f4` | **CAST** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 236 | `0x5179f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000034b, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 237 | `0x5179f8` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| 238 | `0x5179fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 239 | `0x5179fc` | **CBRANCH** | `` | `(ram, 0x517a7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x517a04` | **CALLOTHER** | `(unique, 0x1000034f, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 241 | `0x517a04` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| 242 | `0x517a08` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 243 | `0x517a08` | **CBRANCH** | `` | `(ram, 0x517a0c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x517a08` | **COPY** | `(unique, 0x10000260, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 245 | `0x517a08` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 246 | `0x517a0c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x517a10` | **CALLOTHER** | `(unique, 0x10000353, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x517a10` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| 249 | `0x517a14` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 250 | `0x517a14` | **CBRANCH** | `` | `(ram, 0x517a18, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x517a14` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 252 | `0x517a14` | **COPY** | `(unique, 0x1000026c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 253 | `0x517a18` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x517a1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 255 | `0x517a20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point addition |
| 256 | `0x517a24` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 257 | `0x517a28` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 258 | `0x517a34` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000228, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 259 | `0x517a34` | **CBRANCH** | `` | `(ram, 0x517a4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 260 | `0x517a34` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 261 | `0x517a34` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 262 | `0x517a40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 263 | `0x517a40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000294, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x517a40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002a0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x517a40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001bf, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x517a40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001c3, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x517a40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001c7, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x517a40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001cb, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x517a40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001cf, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x517a40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x100001d3, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x517a40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100001d7, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x517a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100001df, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x517a40` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(unique, 0x100001e3, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x517a48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 275 | `0x517a4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000228, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x517a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000294, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x517a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002a0, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001bf, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001c3, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001c7, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001cb, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001cf, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(unique, 0x100001d3, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100001d7, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100001df, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x517a4c` | **MULTIEQUAL** | `(ram, 0xcdc588, 4)` | `(unique, 0x100001e3, 4), (ram, 0xcdc588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x517a50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 288 | `0x517a54` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 289 | `0x517a74` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x10000357, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 290 | `0x517a74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x517a74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x517a74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x517a74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x517a74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x517a74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x517a74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x517a74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x517a74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x517a74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x517a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x517a74` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x517a74` | **CAST** | `(unique, 0x10000357, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 303 | `0x517a78` | **BRANCH** | `` | `(ram, 0x517b14, 1)` | Unconditional jump to target address |
| 304 | `0x517a7c` | **CALLOTHER** | `(unique, 0x1000035f, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 305 | `0x517a7c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| 306 | `0x517a80` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 307 | `0x517a80` | **CBRANCH** | `` | `(ram, 0x517a84, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x517a80` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 309 | `0x517a80` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 310 | `0x517a84` | **CALLOTHER** | `(unique, 0x10000363, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 311 | `0x517a84` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x517a84` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| 313 | `0x517a88` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 314 | `0x517a88` | **CBRANCH** | `` | `(ram, 0x517a8c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x517a88` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 316 | `0x517a88` | **COPY** | `(unique, 0x1000027c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 317 | `0x517a8c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x517a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 319 | `0x517a94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 320 | `0x517a98` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 321 | `0x517a9c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 322 | `0x517aac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 323 | `0x517aac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000028c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x517aac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000298, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x517aac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100001bf, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x517aac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x100001c3, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x517aac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x100001c7, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x517aac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x100001cb, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x517aac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x100001cf, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x517aac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x100001d3, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x517aac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100001d7, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x517aac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100001df, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x517aac` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(unique, 0x100001e3, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x517aac` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 335 | `0x517aac` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 336 | `0x517ab4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 337 | `0x517ab8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 338 | `0x517ac0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 339 | `0x517ae4` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x10000367, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 340 | `0x517ae4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x517ae4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x517ae4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x517ae4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x517ae4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x517ae4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x517ae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x517ae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x517ae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x517ae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x517ae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x517ae4` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x517ae4` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 353 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x100001bf, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x100001c3, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x100001c7, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x100001cb, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x100001cf, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (unique, 0x100001d3, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x100001d7, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x100001df, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x517b14` | **MULTIEQUAL** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (unique, 0x100001e3, 4), (ram, 0xcdc588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x517b34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 363 | `0x517b34` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 364 | `0x517b34` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 365 | `0x517b34` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 366 | `0x517b34` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 367 | `0x517b34` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 368 | `0x517b34` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 369 | `0x517b34` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 370 | `0x517b34` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 371 | `0x517b34` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |
| 372 | `0x517b38` | **CBRANCH** | `` | `(ram, 0x5178fc, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 373 | `0x517b3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000317, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 374 | `0x517b3c` | **CAST** | `(unique, 0x10000317, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 375 | `0x517b40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000031b, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 376 | `0x517b40` | **CAST** | `(unique, 0x1000031b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 377 | `0x517b44` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 378 | `0x517b4c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 379 | `0x517b4c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 380 | `0x517b4c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 381 | `0x517b4c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 382 | `0x517b4c` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 383 | `0x517b4c` | **CBRANCH** | `` | `(ram, 0x517b50, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 384 | `0x517b4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 385 | `0x517b4c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 386 | `0x517b4c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 387 | `0x517b4c` | **BOOL_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x1000011a, 1), (unique, 0x1000011b, 1)` | Boolean AND |
| 388 | `0x517b4c` | **BOOL_NEGATE** | `(unique, 0x1000011a, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 389 | `0x517b4c` | **BOOL_NEGATE** | `(unique, 0x1000011b, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 390 | `0x517b50` | **INT_NOTEQUAL** | `(unique, 0x5b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 391 | `0x517b50` | **BOOL_OR** | `(unique, 0x5d00, 1)` | `(register, 0x101, 1), (unique, 0x5b00, 1)` | Boolean OR |
| 392 | `0x517b50` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x517b50` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x517b50` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x517b50` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x517b54` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (register, 0x4048, 1)` | Bitwise AND |
| 397 | `0x517b58` | **BRANCH** | `` | `(ram, 0x517900, 1)` | Unconditional jump to target address |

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
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar20 | (register, 0x5060, 4) | ? | — | 289 | 3124 | 2835 |
| fVar20 | (register, 0x5100, 4) | ? | — | 345 | 3131 | 2786 |
| fVar20 | (register, 0x5100, 4) | ? | — | 530 | 3129 | 2599 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 195 | 885 | 690 |
| fVar19 | (register, 0x5000, 4) | ? | — | 520 | 3172 | 2652 |
| fVar19 | (register, 0x5040, 4) | ? | — | 827 | 2597 | 1770 |
| fVar19 | (register, 0x5060, 4) | ? | — | 885 | 913 | 28 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 335 | 3169 | 2834 |
| fVar18 | (unique, 0x10000254, 4) | ? | — | 2536 | 3114 | 578 |
| fVar18 | (unique, 0x10000258, 4) | ? | — | 2536 | 3115 | 579 |
| fVar18 | (register, 0x5000, 4) | ? | — | 958 | 3143 | 2185 |
| fVar18 | (register, 0x5040, 4) | ? | — | 340 | 3170 | 2830 |
| fVar18 | (register, 0x5040, 4) | ? | — | 525 | 3173 | 2648 |
| fVar18 | (register, 0x5080, 4) | ? | — | 267 | 3122 | 2855 |
| fVar18 | (register, 0x5120, 4) | ? | — | 350 | 3134 | 2784 |
| fVar18 | (register, 0x5120, 4) | ? | — | 535 | 3132 | 2597 |
| fVar18 | (register, 0x5180, 4) | ? | — | 257 | 2536 | 2279 |
| fVar17 | (unique, 0x48f00, 4) | ? | — | 192 | 679 | 487 |
| fVar17 | (unique, 0x10000260, 4) | ? | — | 2614 | 3117 | 503 |
| fVar17 | (unique, 0x10000264, 4) | ? | — | 2614 | 3118 | 504 |
| fVar17 | (unique, 0x10000270, 4) | ? | — | 2653 | 3121 | 468 |
| fVar17 | (unique, 0x10000274, 4) | ? | — | 2653 | 3122 | 469 |
| fVar17 | (register, 0x5040, 4) | ? | — | 257 | 3121 | 2864 |
| fVar17 | (register, 0x5140, 4) | ? | — | 335 | 2614 | 2279 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 520 | 2653 | 2133 |
| fVar16 | (unique, 0x10000268, 4) | ? | — | 2619 | 3119 | 500 |
| fVar16 | (unique, 0x1000026c, 4) | ? | — | 2619 | 3120 | 501 |
| fVar16 | (unique, 0x10000278, 4) | ? | — | 2658 | 3123 | 465 |
| fVar16 | (unique, 0x1000027c, 4) | ? | — | 2658 | 3124 | 466 |
| fVar16 | (register, 0x5020, 4) | ? | — | 837 | 2597 | 1760 |
| fVar16 | (register, 0x5020, 4) | ? | — | 262 | 3123 | 2861 |
| fVar16 | (register, 0x5040, 4) | ? | — | 729 | 2686 | 1957 |
| fVar16 | (register, 0x5160, 4) | ? | — | 340 | 2619 | 2279 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 525 | 2658 | 2133 |
| in_s1 | (unique, 0x1000025c, 4) | ? | — | 2587 | 3116 | 529 |
| in_s1 | (unique, 0x10000280, 4) | ? | — | 2701 | 3125 | 424 |
| in_s1 | (unique, 0x10000284, 4) | ? | — | 2701 | 3126 | 425 |
| in_s1 | (register, 0x5020, 4) | ? | — | 832 | 2587 | 1755 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2587 | 2701 | 114 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2715 | 3125 | 410 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2715 | 2715 | 0 |
| pfVar15 | (unique, 0x23700, 8) | ? | — | 1635 | 3144 | 1509 |
| pfVar15 | (unique, 0x1000024c, 8) | ? | — | 1635 | 3113 | 1478 |
| pfVar15 | (register, 0x4060, 8) | ? | — | 195 | 1635 | 1440 |
| local_80 | (unique, 0x10000228, 4) | ? | — | 373 | 3108 | 2735 |
| local_80 | (register, 0x5000, 4) | ? | — | 2534 | 2741 | 207 |
| local_80 | (register, 0x5000, 4) | ? | — | 388 | 2534 | 2146 |
| local_80 | (register, 0x5000, 4) | ? | — | 562 | 2738 | 2176 |
| local_80 | (register, 0x5000, 4) | ? | — | 382 | 388 | 6 |
| local_80 | (register, 0x5000, 4) | ? | — | 551 | 562 | 11 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2741 | 2741 | 0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2738 | 2738 | 0 |
| pfVar14 | (unique, 0x1000023c, 8) | ? | — | 1614 | 3111 | 1497 |
| pfVar14 | (unique, 0x10000244, 8) | ? | — | 1614 | 3112 | 1498 |
| pfVar14 | (register, 0x4058, 8) | ? | — | 192 | 1614 | 1422 |
| UVar13 | (unique, 0x3b200, 2) | ? | — | 2696 | 2711 | 15 |
| UVar13 | (unique, 0x78c00, 2) | ? | — | 2696 | 2706 | 10 |
| UVar13 | (unique, 0x10000288, 2) | ? | — | 2711 | 3127 | 416 |
| UVar13 | (unique, 0x1000028a, 2) | ? | — | 2711 | 3128 | 417 |
| UVar13 | (register, 0x4050, 2) | ? | — | 252 | 2696 | 2444 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1558 | 3101 | 1543 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1557 | 3097 | 1540 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1556 | 1558 | 2 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1556 | 3096 | 1540 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 979 | 1557 | 578 |
| bVar11 | (unique, 0x24900, 1) | ? | — | 244 | 2704 | 2460 |
| bVar11 | (unique, 0x24900, 1) | ? | — | 2878 | 2879 | 1 |
| bVar11 | (unique, 0x3fe00, 1) | ? | — | 244 | 2877 | 2633 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 674 | 2704 | 2030 |
| bVar11 | (unique, 0x100002a4, 1) | ? | — | 2878 | 3135 | 257 |
| bVar11 | (unique, 0x100002a5, 1) | ? | — | 2878 | 3136 | 258 |
| bVar11 | (unique, 0x100002a6, 1) | ? | — | 2878 | 3137 | 259 |
| bVar11 | (register, 0x4048, 1) | ? | — | 249 | 2704 | 2455 |
| bVar11 | (register, 0x4048, 1) | ? | — | 2877 | 2878 | 1 |
| pUVar10 | (register, 0x4040, 8) | ? | — | 256 | 285 | 29 |
| Number | (register, 0x4008, 2) | ? | — | 59 | 2866 | 2807 |
| Number | (register, 0x4008, 2) | ? | — | 2864 | 2866 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 2865 | 2866 | 1 |
| bVar9 | (unique, 0x5a00, 1) | ? | — | 977 | 2872 | 1895 |
| bVar9 | (unique, 0x1b800, 1) | ? | — | 862 | 1366 | 504 |
| bVar9 | (unique, 0x100000d8, 1) | ? | — | 783 | 2693 | 1910 |
| bVar9 | (unique, 0x100000ef, 1) | ? | — | 201 | 2872 | 2671 |
| bVar9 | (unique, 0x100000f2, 1) | ? | — | 2872 | 2875 | 3 |
| bVar9 | (register, 0x103, 1) | ? | — | 869 | 1366 | 497 |
| bVar9 | (register, 0x103, 1) | ? | — | 907 | 1366 | 459 |
| bVar9 | (register, 0x103, 1) | ? | — | 915 | 1366 | 451 |
| bVar8 | (register, 0x101, 1) | ? | — | 870 | 1310 | 440 |
| bVar8 | (register, 0x101, 1) | ? | — | 1310 | 2597 | 1287 |
| bVar8 | (register, 0x101, 1) | ? | — | 905 | 1310 | 405 |
| bVar8 | (register, 0x101, 1) | ? | — | 913 | 1310 | 397 |
| bVar7 | (register, 0x100, 1) | ? | — | 869 | 1282 | 413 |
| bVar7 | (register, 0x100, 1) | ? | — | 1282 | 2595 | 1313 |
| bVar7 | (register, 0x100, 1) | ? | — | 904 | 1282 | 378 |
| bVar7 | (register, 0x100, 1) | ? | — | 912 | 1282 | 370 |
| bVar6 | (register, 0x100, 1) | ? | — | 2591 | 2880 | 289 |
| bVar6 | (register, 0x100, 1) | ? | — | 2686 | 2880 | 194 |
| bVar6 | (register, 0x4048, 1) | ? | — | 2879 | 2880 | 1 |
| IVar5 | (unique, 0x10000224, 4) | ? | — | 3107 | 3168 | 61 |
| IVar4 | (unique, 0x10000220, 4) | ? | — | 3106 | 3166 | 60 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 39 | 777 | 738 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 208 | 2706 | 2498 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1214 | 3155 | 1941 |
| puVar1 | (unique, 0x1000022c, 8) | ? | — | 1214 | 3109 | 1895 |
| puVar1 | (unique, 0x10000234, 8) | ? | — | 1214 | 3110 | 1896 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 39 | 985 | 946 |
| this | (register, 0x4000, 8) | ? | — | 59 | 3167 | 3108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar18 | (register, 0x5180, 4) | 0x5178f0 | FLOAT_SUB@0x517938, FLOAT_ADD@0x51793c, FLOAT_SUB@0x5179e4, FLOAT_ADD@0x5179ec |
| fVar17 | (register, 0x5140, 4) | 0x517a0c | FLOAT_ADD@0x517a1c, FLOAT_SUB@0x517a50 |
| fVar17 | (register, 0x51c0, 4) | 0x517a84 | FLOAT_ADD@0x517a90, FLOAT_SUB@0x517ab4 |
| fVar16 | (register, 0x5160, 4) | 0x517a18 | FLOAT_ADD@0x517a20, FLOAT_SUB@0x517a54 |
| fVar16 | (register, 0x51e0, 4) | 0x517a8c | FLOAT_ADD@0x517a94, FLOAT_SUB@0x517ac0 |
| in_s1 | (register, 0x5020, 4) | 0x5178f0 | FLOAT_SUB@0x517990, FLOAT_ADD@0x517994 |
| in_s1 | (register, 0x5020, 4) | 0x5178bc | MULTIEQUAL@0x5178f0 |
| pfVar15 | (register, 0x4060, 8) | 0x5178f0 | LOAD@0x5178f4 |
| local_80 | (register, 0x5000, 4) | 0x517a4c | INDIRECT@0x517a74 |
| pfVar14 | (register, 0x4058, 8) | 0x5178f0 | LOAD@0x5178f0 |
| UVar13 | (unique, 0x3b200, 2) | 0x5179cc | MULTIEQUAL@0x5179d4 |
| UVar13 | (register, 0x4050, 2) | 0x5179d4 | STORE@0x5179d8 |
| pauVar12 | (register, 0x4048, 8) | 0x5178bc | PTRSUB@0x517930, PTRSUB@0x517934 |
| pauVar12 | (register, 0x4048, 8) | 0x517888 | PTRSUB@0x517898, MULTIEQUAL@0x5178bc |
| pauVar12 | (register, 0x4048, 8) | 0x51786c | MULTIEQUAL@0x517888, MULTIEQUAL@0x5178bc |
| bVar11 | (register, 0x4048, 1) | 0x5179d4 | STORE@0x5179d4 |
| bVar11 | (register, 0x4048, 1) | 0x517900 | INT_XOR@0x517910 |
| Number | (register, 0x4008, 2) | 0x517820 | CALL@0x517824 |
| bVar9 | (unique, 0x100000ef, 1) | 0x5178bc | CBRANCH@0x5178f8 |
| bVar9 | (register, 0x103, 1) | 0x517b50 | INT_NOTEQUAL@0x517b50 |
| bVar8 | (register, 0x101, 1) | 0x517b50 | BOOL_OR@0x517b50 |
| bVar7 | (register, 0x100, 1) | 0x517b50 | INT_NOTEQUAL@0x517b50 |
| bVar6 | (register, 0x4048, 1) | 0x517b50 | INT_AND@0x517b54 |
| puVar1 | (unique, 0x3b500, 8) | 0x517948 | CAST@0x51794c, PTRADD@0x51794c, PTRADD@0x51798c |

### SSA Def-Use Graph

Nodes: 106 | Edges: 293

## Decompiler AST

Nodes: 847 | Edges: 846

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5177dc | — |
| block_1 | BlockNode | B1 | 0x51781c | — |
| block_2 | BlockNode | B2 | 0x517814 | — |
| block_3 | BlockNode | B3 | 0x517820 | — |
| block_4 | BlockNode | B4 | 0x517838 | — |
| block_5 | BlockNode | B5 | 0x51787c | — |
| block_6 | BlockNode | B6 | 0x517858 | — |
| block_7 | BlockNode | B7 | 0x51786c | — |
| block_8 | BlockNode | B8 | 0x517888 | — |
| block_9 | BlockNode | B9 | 0x517874 | — |
| block_10 | BlockNode | B10 | 0x5178bc | — |
| block_11 | BlockNode | B11 | 0x5178e8 | — |
| block_12 | BlockNode | B12 | 0x5178d0 | — |
| block_13 | BlockNode | B13 | 0x5178f0 | — |
| block_14 | BlockNode | B14 | 0x517930 | — |
| block_15 | BlockNode | B15 | 0x517948 | — |
| block_16 | BlockNode | B16 | 0x517948 | — |
| block_17 | BlockNode | B17 | 0x517b38 | — |
| block_18 | BlockNode | B18 | 0x517b3c | — |
| block_19 | BlockNode | B19 | 0x517b4c | — |
| block_20 | BlockNode | B20 | 0x51796c | — |
| block_21 | BlockNode | B21 | 0x517970 | — |
| block_22 | BlockNode | B22 | 0x517980 | — |
| block_23 | BlockNode | B23 | 0x51798c | — |
| block_24 | BlockNode | B24 | 0x517b50 | — |
| block_25 | BlockNode | B25 | 0x5178fc | — |
| block_26 | BlockNode | B26 | 0x517900 | — |
| block_27 | BlockNode | B27 | 0x5179a8 | — |
| block_28 | BlockNode | B28 | 0x517918 | — |
| block_29 | BlockNode | B29 | 0x5179b4 | — |
| block_30 | BlockNode | B30 | 0x5179c0 | — |
| block_31 | BlockNode | B31 | 0x5179cc | — |
| block_32 | BlockNode | B32 | 0x5179cc | — |
| block_33 | BlockNode | B33 | 0x517920 | — |
| block_34 | BlockNode | B34 | 0x5179d4 | — |
| block_35 | BlockNode | B35 | 0x5179ac | — |
| block_36 | BlockNode | B36 | 0x5179e0 | — |
| block_37 | BlockNode | B37 | 0x517a00 | — |
| block_38 | BlockNode | B38 | 0x517a08 | — |
| block_39 | BlockNode | B39 | 0x517a0c | — |
| block_40 | BlockNode | B40 | 0x517a14 | — |
| block_41 | BlockNode | B41 | 0x517a18 | — |
| block_42 | BlockNode | B42 | 0x517a38 | — |
| block_43 | BlockNode | B43 | 0x517a4c | — |
| block_44 | BlockNode | B44 | 0x517a7c | — |
| block_45 | BlockNode | B45 | 0x517a80 | — |
| block_46 | BlockNode | B46 | 0x517a84 | — |
| block_47 | BlockNode | B47 | 0x517a88 | — |
| block_48 | BlockNode | B48 | 0x517a8c | — |
| block_49 | BlockNode | B49 | 0x517b14 | — |
| stmt_0 | StmtNode | assignment | 0x5177dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5177dc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x517804 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1af, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x517810 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x517810 | 4 |
| expr_9 | ExprNode | None (ram, 0x51781c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x517814 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (const, 0x8, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x517818 | 6 |
| expr_13 | ExprNode | None (ram, 0x517820, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x51781c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x517820 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | call | 0x517824 | 9 |
| expr_19 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x517824 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x517824 | 11 |
| expr_23 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x517824 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x517824 | 13 |
| expr_27 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x517824 | 14 |
| expr_29 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x517824 | 15 |
| expr_31 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x517824 | 16 |
| expr_33 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x517824 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x517824 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x517824 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x517824 | 20 |
| expr_41 | ExprNode | (unique, 0x10000220, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x517824 | 21 |
| expr_43 | ExprNode | (unique, 0x10000224, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x517824 | 22 |
| expr_45 | ExprNode | (unique, 0x10000228, 4) (unique, 0x100002af, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x517824 | 23 |
| expr_47 | ExprNode | (unique, 0x100002af, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x517834 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x517834 | 25 |
| expr_51 | ExprNode | None (ram, 0x51787c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x517840 | 26 |
| expr_53 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002b3, 4), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x517840 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x517840 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x517840 | 29 |
| expr_59 | ExprNode | (unique, 0x100002b3, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_60 | StmtNode | load | 0x517848 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x517848 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x51784c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | load | 0x51784c | 33 |
| expr_67 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x517850 | 34 |
| expr_69 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x517850 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x517850 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x517854 | 37 |
| expr_75 | ExprNode | None (ram, 0x51787c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x517858 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x517858 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014e, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x517860 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x517864 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1b0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x517868 | 42 |
| expr_85 | ExprNode | None (ram, 0x517888, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x51786c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1ae, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x51786c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x517870 | 45 |
| expr_91 | ExprNode | None (ram, 0x517888, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x517874 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f2, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x517878 | 47 |
| expr_95 | ExprNode | None (ram, 0x5178bc, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x517878 | 48 |
| expr_97 | ExprNode | (unique, 0x10000280, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x51787c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x517880 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1b0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x517884 | 51 |
| expr_103 | ExprNode | None (ram, 0x51786c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x517888 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_106 | StmtNode | load | 0x517898 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x517898 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x517898 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x120, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x517898 | 56 |
| expr_113 | ExprNode | (unique, 0x100002b7, 8) (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5178ac | 57 |
| expr_115 | ExprNode | (unique, 0x100002bf, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5178ac | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x100002bf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5178b0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5178b8 | 60 |
| expr_121 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5178b8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000284, 4) (ram, 0xcdc588, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5178bc | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5178bc | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (unique, 0x10000280, 4), (unique, 0x10000284, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5178bc | 64 |
| expr_129 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x100000f2, 1), (unique, 0x5a00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5178c8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5178c8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5178cc | 67 |
| expr_135 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5178cc | 68 |
| expr_137 | ExprNode | None (ram, 0x5178e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5178d8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5178d8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012e, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5178e4 | 71 |
| expr_143 | ExprNode | None (ram, 0x5178f0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5178e4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5178e4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100002df, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5178e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000258, 4) (unique, 0x100002e7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5178e4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000025c, 4) (unique, 0x100002eb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5178e4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5178e4 | 77 |
| expr_155 | ExprNode | (unique, 0x100002df, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5178e4 | 78 |
| expr_157 | ExprNode | (unique, 0x100002e7, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5178e4 | 79 |
| expr_159 | ExprNode | (unique, 0x100002eb, 4) (ram, 0xb001c4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5178e8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5178e8 | 81 |
| expr_163 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000011e, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_164 | StmtNode | assignment | 0x5178e8 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5178ec | 83 |
| expr_167 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5178ec | 84 |
| expr_169 | ExprNode | (unique, 0x10000254, 4) (unique, 0x100002d3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5178ec | 85 |
| expr_171 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5178ec | 86 |
| expr_173 | ExprNode | (unique, 0x100002d3, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_174 | StmtNode | load | 0x5178f0 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5178f0 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (unique, 0x1000023c, 8), (unique, 0x10000244, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5178f0 | 89 |
| expr_179 | ExprNode | (register, 0x4060, 8) (unique, 0x1000024c, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5178f0 | 90 |
| expr_181 | ExprNode | (register, 0x5180, 4) (unique, 0x10000258, 4), (unique, 0x10000254, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5178f0 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (unique, 0x1000025c, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | load | 0x5178f4 | 92 |
| expr_185 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5178f8 | 93 |
| expr_187 | ExprNode | None (ram, 0x517930, 1), (unique, 0x100000ef, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5178fc | 94 |
| expr_189 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5178fc | 95 |
| expr_191 | ExprNode | (unique, 0x100002a4, 1) (register, 0x4048, 1) | — | — |
| stmt_192 | StmtNode | load | 0x517900 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x517900 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 1) (unique, 0x100002a4, 1), (unique, 0x100002a5, 1), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x517900 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_198 | StmtNode | load | 0x517904 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x517904 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x517908 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x517910 | 102 |
| expr_205 | ExprNode | (unique, 0x3fe00, 1) (register, 0x4048, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x517914 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x517914 | 104 |
| expr_209 | ExprNode | None (ram, 0x5179a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x517918 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x51791c | 106 |
| expr_213 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x51791c | 107 |
| expr_215 | ExprNode | None (ram, 0x5179b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_216 | StmtNode | load | 0x517920 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x517920 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x517924 | 110 |
| expr_221 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x517928 | 111 |
| expr_223 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x51792c | 112 |
| expr_225 | ExprNode | None (ram, 0x5179d4, 1) | — | — |
| stmt_226 | StmtNode | load | 0x517930 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x517930 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x517930 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x517930 | 116 |
| expr_233 | ExprNode | (unique, 0x100002ef, 8) (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x517934 | 117 |
| expr_235 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x517934 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020f, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x517938 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (unique, 0x100002f7, 4), (register, 0x5180, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x517938 | 120 |
| expr_241 | ExprNode | (unique, 0x100002f7, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x51793c | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002fb, 4), (register, 0x5180, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x51793c | 122 |
| expr_245 | ExprNode | (unique, 0x100002fb, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x517940 | 123 |
| expr_247 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x517940 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ff, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x517944 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x517948 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x517948 | 127 |
| expr_255 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x517948 | 128 |
| expr_257 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x517948 | 129 |
| expr_259 | ExprNode | (unique, 0x10000234, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | load | 0x51794c | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_262 | StmtNode | load | 0x51794c | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x51794c | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x51794c | 133 |
| expr_267 | ExprNode | (unique, 0x10000307, 8) (unique, 0x3b500, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x51794c | 134 |
| expr_269 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x517950 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x51795c | 136 |
| expr_273 | ExprNode | (unique, 0x5a00, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x517964 | 137 |
| expr_275 | ExprNode | (unique, 0x100000d8, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x517968 | 138 |
| expr_277 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x517968 | 139 |
| expr_279 | ExprNode | None (ram, 0x517b38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x51796c | 140 |
| expr_281 | ExprNode | None (ram, 0x5178fc, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x517970 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (unique, 0x1000031f, 4), (register, 0x51a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x517970 | 142 |
| expr_285 | ExprNode | (unique, 0x1000031f, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x517974 | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x517978 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x517978 | 145 |
| expr_291 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x51797c | 146 |
| expr_293 | ExprNode | None (ram, 0x517900, 1), (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x51797c | 147 |
| expr_295 | ExprNode | (unique, 0x100002a5, 1) (unique, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x517980 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (unique, 0x10000323, 4), (register, 0x51a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x517980 | 149 |
| expr_299 | ExprNode | (unique, 0x10000323, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x517988 | 150 |
| expr_301 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x517988 | 151 |
| expr_303 | ExprNode | None (ram, 0x517900, 1), (unique, 0x2800, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x517988 | 152 |
| expr_305 | ExprNode | (unique, 0x100002a6, 1) (register, 0x4048, 1) | — | — |
| stmt_306 | StmtNode | load | 0x51798c | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x51798c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x51798c | 155 |
| expr_311 | ExprNode | (unique, 0x10000327, 8) (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x517990 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (unique, 0x1000032f, 4), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x517990 | 157 |
| expr_315 | ExprNode | (unique, 0x1000032f, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x517994 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (unique, 0x10000333, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x517994 | 159 |
| expr_319 | ExprNode | (unique, 0x10000333, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x517998 | 160 |
| expr_321 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5179a0 | 161 |
| expr_323 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5179a0 | 162 |
| expr_325 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5179a0 | 163 |
| expr_327 | ExprNode | (unique, 0x1b800, 1) (unique, 0x1b500, 1), (unique, 0x1b600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5179a0 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5179a0 | 165 |
| expr_331 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x5179a4 | 166 |
| expr_333 | ExprNode | None (ram, 0x517b50, 1) | — | — |
| stmt_334 | StmtNode | store | 0x5179a8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5179a8 | 168 |
| expr_337 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x2a6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5179a8 | 169 |
| expr_339 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x2a6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5179a8 | 170 |
| expr_341 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x2a6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5179a8 | 171 |
| expr_343 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x2a6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5179a8 | 172 |
| expr_345 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x2a6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5179a8 | 173 |
| expr_347 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x2a6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5179a8 | 174 |
| expr_349 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2a6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5179a8 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2a6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5179a8 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0x2a6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5179a8 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5179ac | 178 |
| expr_357 | ExprNode | (unique, 0x100001be, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5179ac | 179 |
| expr_359 | ExprNode | None (ram, 0x5179e0, 1), (unique, 0x100001be, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5179ac | 180 |
| expr_361 | ExprNode | (unique, 0x100001bf, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001a... | — | — |
| stmt_362 | StmtNode | assignment | 0x5179ac | 181 |
| expr_363 | ExprNode | (unique, 0x100001c3, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b... | — | — |
| stmt_364 | StmtNode | assignment | 0x5179ac | 182 |
| expr_365 | ExprNode | (unique, 0x100001c7, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b... | — | — |
| stmt_366 | StmtNode | assignment | 0x5179ac | 183 |
| expr_367 | ExprNode | (unique, 0x100001cb, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b... | — | — |
| stmt_368 | StmtNode | assignment | 0x5179ac | 184 |
| expr_369 | ExprNode | (unique, 0x100001cf, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001b... | — | — |
| stmt_370 | StmtNode | assignment | 0x5179ac | 185 |
| expr_371 | ExprNode | (unique, 0x100001d3, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c... | — | — |
| stmt_372 | StmtNode | assignment | 0x5179ac | 186 |
| expr_373 | ExprNode | (unique, 0x100001d7, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc... | — | — |
| stmt_374 | StmtNode | assignment | 0x5179ac | 187 |
| expr_375 | ExprNode | (unique, 0x100001df, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_376 | StmtNode | assignment | 0x5179ac | 188 |
| expr_377 | ExprNode | (unique, 0x100001e3, 4) (ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc58... | — | — |
| stmt_378 | StmtNode | assignment | 0x5179b4 | 189 |
| expr_379 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x15, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5179bc | 190 |
| expr_381 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x5179bc | 191 |
| expr_383 | ExprNode | None (ram, 0x5179dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_384 | StmtNode | load | 0x5179c0 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5179c0 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5179c4 | 194 |
| expr_389 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x5179c8 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x15, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x5179cc | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5179cc | 197 |
| expr_395 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x5179cc | 198 |
| expr_397 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000288, 2), (unique, 0x1000028a, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x5179cc | 199 |
| expr_399 | ExprNode | (unique, 0x10000288, 2) (unique, 0x3b200, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x5179cc | 200 |
| expr_401 | ExprNode | (unique, 0x1000028a, 2) (unique, 0x78c00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x5179d0 | 201 |
| expr_403 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_404 | StmtNode | store | 0x5179d4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5179d4 | 203 |
| expr_407 | ExprNode | (register, 0x4050, 2) (unique, 0x78c00, 2), (unique, 0x3b200, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x5179d4 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 1) (unique, 0x24900, 1), (unique, 0x5a100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5179d4 | 205 |
| expr_411 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xf9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5179d4 | 206 |
| expr_413 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xf9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5179d4 | 207 |
| expr_415 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xf9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5179d4 | 208 |
| expr_417 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xf9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5179d4 | 209 |
| expr_419 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xf9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5179d4 | 210 |
| expr_421 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xf9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5179d4 | 211 |
| expr_423 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xf9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5179d4 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5179d4 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0xf9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5179d4 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_430 | StmtNode | store | 0x5179d8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x5179d8 | 216 |
| expr_433 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xfc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5179d8 | 217 |
| expr_435 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xfc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5179d8 | 218 |
| expr_437 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xfc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5179d8 | 219 |
| expr_439 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xfc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5179d8 | 220 |
| expr_441 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xfc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5179d8 | 221 |
| expr_443 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xfc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5179d8 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xfc, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5179d8 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5179d8 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5177dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5177dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x517804 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1af, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1af, 4) | exact |
| 3 | 0x517810 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x517810 | if ((unique, 0x1d00, 1)) goto (ram, 0x51781c, 1) |  | (ram, 0x51781c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x517814 | (register, 0x4008, 2) = copy((const, 0x8, 2)) | (register, 0x4008, 2) | (const, 0x8, 2) | inferred |
| 6 | 0x517818 | branch((ram, 0x517820, 1)) |  | (ram, 0x517820, 1) | inferred |
| 7 | 0x51781c | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 8 | 0x517820 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x517824 | (ram, 0x324340, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 10 | 0x517824 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x3b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x517824 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x517824 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x517824 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x517824 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x517824 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x517824 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x3b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x3b, 4) | inferred |
| 17 | 0x517824 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x517824 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x517824 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x3b, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x3b, 4) | inferred |
| 20 | 0x517824 | (unique, 0x10000220, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x10000220, 4) | (ram, 0xb001b0, 4) | inferred |
| 21 | 0x517824 | (unique, 0x10000224, 4) = copy((ram, 0xb001b4, 4)) | (unique, 0x10000224, 4) | (ram, 0xb001b4, 4) | inferred |
| 22 | 0x517824 | (unique, 0x10000228, 4) = copy((unique, 0x100002af, 4)) | (unique, 0x10000228, 4) | (unique, 0x100002af, 4) | inferred |
| 23 | 0x517824 | (unique, 0x100002af, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100002af, 4) | (ram, 0xb001b8, 4) | inferred |
| 24 | 0x517834 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 25 | 0x517834 | if ((unique, 0x30c00, 1)) goto (ram, 0x51787c, 1) |  | (ram, 0x51787c, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x517840 | (unique, 0x50c00, 4) = int_right((unique, 0x100002b3, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002b3, 4), (const, 0x8, 4) | inferred |
| 27 | 0x517840 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 28 | 0x517840 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 29 | 0x517840 | (unique, 0x100002b3, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x100002b3, 4) | (ram, 0xb001ac, 4) | inferred |
| 30 | 0x517848 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x517848 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x51784c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 33 | 0x51784c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x517850 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 35 | 0x517850 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 36 | 0x517850 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 37 | 0x517854 | if ((register, 0x108, 1)) goto (ram, 0x51787c, 1) |  | (ram, 0x51787c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x517858 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 39 | 0x517858 | (unique, 0x1000014e, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x517860 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 41 | 0x517864 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1b0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1b0, 4) | inferred |
| 42 | 0x517868 | if ((register, 0x108, 1)) goto (ram, 0x517888, 1) |  | (ram, 0x517888, 1), (register, 0x108, 1) | inferred |
| 43 | 0x51786c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1ae, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1ae, 4) | inferred |
| 44 | 0x51786c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 45 | 0x517870 | if ((register, 0x108, 1)) goto (ram, 0x517888, 1) |  | (ram, 0x517888, 1), (register, 0x108, 1) | inferred |
| 46 | 0x517874 | (unique, 0x100000f2, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f2, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x517878 | branch((ram, 0x5178bc, 1)) |  | (ram, 0x5178bc, 1) | inferred |
| 48 | 0x517878 | (unique, 0x10000280, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000280, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x51787c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x517880 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1b0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1b0, 4) | inferred |
| 51 | 0x517884 | if ((register, 0x108, 1)) goto (ram, 0x51786c, 1) |  | (ram, 0x51786c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x517888 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 53 | 0x517898 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 54 | 0x517898 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x517898 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x120, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x120, 8), (const, 0x1, 8) | inferred |
| 56 | 0x517898 | (unique, 0x100002b7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b7, 8) | (unique, 0xc000, 8) | inferred |
| 57 | 0x5178ac | (unique, 0x100002bf, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (ram, 0xcdc588, 4)) | (unique, 0x100002bf, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4) | inferred |
| 58 | 0x5178ac | (register, 0x5000, 4) = cast((unique, 0x100002bf, 4)) | (register, 0x5000, 4) | (unique, 0x100002bf, 4) | inferred |
| 59 | 0x5178b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 60 | 0x5178b8 | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x5178b8 | (unique, 0x10000284, 4) = copy((ram, 0xcdc588, 4)) | (unique, 0x10000284, 4) | (ram, 0xcdc588, 4) | inferred |
| 62 | 0x5178bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 63 | 0x5178bc | (register, 0x5020, 4) = phi((unique, 0x10000280, 4), (unique, 0x10000284, 4)) | (register, 0x5020, 4) | (unique, 0x10000280, 4), (unique, 0x10000284, 4) | inferred |
| 64 | 0x5178bc | (unique, 0x100000ef, 1) = phi((unique, 0x100000f2, 1), (unique, 0x5a00, 1)) | (unique, 0x100000ef, 1) | (unique, 0x100000f2, 1), (unique, 0x5a00, 1) | inferred |
| 65 | 0x5178c8 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 66 | 0x5178c8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5178cc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 68 | 0x5178cc | if ((unique, 0x1d00, 1)) goto (ram, 0x5178e8, 1) |  | (ram, 0x5178e8, 1), (unique, 0x1d00, 1) | inferred |
| 69 | 0x5178d8 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 70 | 0x5178d8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012e, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 71 | 0x5178e4 | branch((ram, 0x5178f0, 1)) |  | (ram, 0x5178f0, 1) | inferred |
| 72 | 0x5178e4 | (unique, 0x1000023c, 8) = copy((unique, 0x100002d7, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100002d7, 8) | inferred |
| 73 | 0x5178e4 | (unique, 0x1000024c, 8) = copy((unique, 0x100002df, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100002df, 8) | inferred |
| 74 | 0x5178e4 | (unique, 0x10000258, 4) = copy((unique, 0x100002e7, 4)) | (unique, 0x10000258, 4) | (unique, 0x100002e7, 4) | inferred |
| 75 | 0x5178e4 | (unique, 0x1000025c, 4) = copy((unique, 0x100002eb, 4)) | (unique, 0x1000025c, 4) | (unique, 0x100002eb, 4) | inferred |
| 76 | 0x5178e4 | (unique, 0x100002d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d7, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x5178e4 | (unique, 0x100002df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002df, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x5178e4 | (unique, 0x100002e7, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100002e7, 4) | (ram, 0xb001bc, 4) | inferred |
| 79 | 0x5178e4 | (unique, 0x100002eb, 4) = cast((ram, 0xb001c4, 4)) | (unique, 0x100002eb, 4) | (ram, 0xb001c4, 4) | inferred |
| 80 | 0x5178e8 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 81 | 0x5178e8 | (unique, 0x100002c3, 8) = ptradd((unique, 0x1000011e, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5178e8 | (unique, 0x23700, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c3, 8) | inferred |
| 83 | 0x5178ec | (unique, 0x10000244, 8) = copy((unique, 0x100002cb, 8)) | (unique, 0x10000244, 8) | (unique, 0x100002cb, 8) | inferred |
| 84 | 0x5178ec | (unique, 0x10000254, 4) = copy((unique, 0x100002d3, 4)) | (unique, 0x10000254, 4) | (unique, 0x100002d3, 4) | inferred |
| 85 | 0x5178ec | (unique, 0x100002cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x5178ec | (unique, 0x100002d3, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100002d3, 4) | (ram, 0xb001b8, 4) | inferred |
| 87 | 0x5178f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 88 | 0x5178f0 | (register, 0x4058, 8) = phi((unique, 0x1000023c, 8), (unique, 0x10000244, 8)) | (register, 0x4058, 8) | (unique, 0x1000023c, 8), (unique, 0x10000244, 8) | inferred |
| 89 | 0x5178f0 | (register, 0x4060, 8) = phi((unique, 0x1000024c, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x1000024c, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x5178f0 | (register, 0x5180, 4) = phi((unique, 0x10000258, 4), (unique, 0x10000254, 4)) | (register, 0x5180, 4) | (unique, 0x10000258, 4), (unique, 0x10000254, 4) | inferred |
| 91 | 0x5178f0 | (register, 0x5020, 4) = phi((unique, 0x1000025c, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000025c, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x5178f4 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 93 | 0x5178f8 | if ((unique, 0x100000ef, 1)) goto (ram, 0x517930, 1) |  | (ram, 0x517930, 1), (unique, 0x100000ef, 1) | inferred |
| 94 | 0x5178fc | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x5178fc | (unique, 0x100002a4, 1) = copy((register, 0x4048, 1)) | (unique, 0x100002a4, 1) | (register, 0x4048, 1) | inferred |
| 96 | 0x517900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x517900 | (register, 0x4048, 1) = phi((unique, 0x100002a4, 1), (unique, 0x100002a5, 1), (unique, 0x100002a6, 1), (unique, 0x24900, 1)) | (register, 0x4048, 1) | (unique, 0x100002a4, 1), (unique, 0x100002a5, 1), (unique, 0x100002... | inferred |
| 98 | 0x517900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 99 | 0x517904 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x517904 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 101 | 0x517908 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x517910 | (unique, 0x3fe00, 1) = int_xor((register, 0x4048, 1), (register, 0x108, 1)) | (unique, 0x3fe00, 1) | (register, 0x4048, 1), (register, 0x108, 1) | inferred |
| 103 | 0x517914 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 104 | 0x517914 | if ((unique, 0x31500, 1)) goto (ram, 0x5179a8, 1) |  | (ram, 0x5179a8, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x517918 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 106 | 0x51791c | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 107 | 0x51791c | if ((unique, 0x1d00, 1)) goto (ram, 0x5179b4, 1) |  | (ram, 0x5179b4, 1), (unique, 0x1d00, 1) | inferred |
| 108 | 0x517920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x517920 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 110 | 0x517924 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 111 | 0x517928 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 112 | 0x51792c | branch((ram, 0x5179d4, 1)) |  | (ram, 0x5179d4, 1) | inferred |
| 113 | 0x517930 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 114 | 0x517930 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x517930 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ff, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 116 | 0x517930 | (unique, 0x100002ef, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ef, 8) | (unique, 0xc200, 8) | inferred |
| 117 | 0x517934 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 118 | 0x517934 | (unique, 0x23700, 8) = ptradd((unique, 0x1000020f, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 119 | 0x517938 | (register, 0x5080, 4) = float_sub((unique, 0x100002f7, 4), (register, 0x5180, 4)) | (register, 0x5080, 4) | (unique, 0x100002f7, 4), (register, 0x5180, 4) | inferred |
| 120 | 0x517938 | (unique, 0x100002f7, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100002f7, 4) | (ram, 0xb001b0, 4) | inferred |
| 121 | 0x51793c | (register, 0x50a0, 4) = float_add((unique, 0x100002fb, 4), (register, 0x5180, 4)) | (register, 0x50a0, 4) | (unique, 0x100002fb, 4), (register, 0x5180, 4) | inferred |
| 122 | 0x51793c | (unique, 0x100002fb, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100002fb, 4) | (ram, 0xb001b0, 4) | inferred |
| 123 | 0x517940 | (unique, 0x100002ff, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x100002ff, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 124 | 0x517940 | (unique, 0x23700, 8) = cast((unique, 0x100002ff, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ff, 8) | inferred |
| 125 | 0x517944 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 126 | 0x517948 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x517948 | (unique, 0x3b500, 8) = phi((unique, 0x1000022c, 8), (unique, 0x10000234, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | inferred |
| 128 | 0x517948 | (unique, 0x1000022c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022c, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x517948 | (unique, 0x10000234, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000234, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x51794c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 131 | 0x51794c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 132 | 0x51794c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 133 | 0x51794c | (unique, 0x10000307, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000307, 8) | (unique, 0x3b500, 8) | inferred |
| 134 | 0x51794c | (unique, 0x1000030f, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1a2300, 8) | inferred |
| 135 | 0x517950 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 136 | 0x51795c | (unique, 0x5a00, 1) = float_less((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x5a00, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x517964 | (unique, 0x100000d8, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x100000d8, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 138 | 0x517968 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 139 | 0x517968 | if ((unique, 0x1d00, 1)) goto (ram, 0x517b38, 1) |  | (ram, 0x517b38, 1), (unique, 0x1d00, 1) | inferred |
| 140 | 0x51796c | if ((unique, 0x100000d8, 1)) goto (ram, 0x5178fc, 1) |  | (ram, 0x5178fc, 1), (unique, 0x100000d8, 1) | inferred |
| 141 | 0x517970 | (register, 0x5060, 4) = float_sub((unique, 0x1000031f, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (unique, 0x1000031f, 4), (register, 0x51a0, 4) | inferred |
| 142 | 0x517970 | (unique, 0x1000031f, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x1000031f, 4) | (ram, 0xb001b4, 4) | inferred |
| 143 | 0x517974 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x517978 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x517978 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x51797c | if ((register, 0x100, 1)) goto (ram, 0x517900, 1) |  | (ram, 0x517900, 1), (register, 0x100, 1) | inferred |
| 147 | 0x51797c | (unique, 0x100002a5, 1) = copy((unique, 0x0, 1)) | (unique, 0x100002a5, 1) | (unique, 0x0, 1) | inferred |
| 148 | 0x517980 | (register, 0x5060, 4) = float_add((unique, 0x10000323, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (unique, 0x10000323, 4), (register, 0x51a0, 4) | inferred |
| 149 | 0x517980 | (unique, 0x10000323, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000323, 4) | (ram, 0xb001b4, 4) | inferred |
| 150 | 0x517988 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x517988 | if ((unique, 0x2800, 1)) goto (ram, 0x517900, 1) |  | (ram, 0x517900, 1), (unique, 0x2800, 1) | inferred |
| 152 | 0x517988 | (unique, 0x100002a6, 1) = copy((register, 0x4048, 1)) | (unique, 0x100002a6, 1) | (register, 0x4048, 1) | inferred |
| 153 | 0x51798c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 154 | 0x51798c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 155 | 0x51798c | (unique, 0x10000327, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000327, 8) | (unique, 0xc000, 8) | inferred |
| 156 | 0x517990 | (register, 0x5060, 4) = float_sub((unique, 0x1000032f, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (unique, 0x1000032f, 4), (register, 0x5020, 4) | inferred |
| 157 | 0x517990 | (unique, 0x1000032f, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x1000032f, 4) | (ram, 0xb001b8, 4) | inferred |
| 158 | 0x517994 | (register, 0x5020, 4) = float_add((unique, 0x10000333, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000333, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x517994 | (unique, 0x10000333, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000333, 4) | (ram, 0xb001b8, 4) | inferred |
| 160 | 0x517998 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x5179a0 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 162 | 0x5179a0 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 163 | 0x5179a0 | (unique, 0x1b800, 1) = bool_or((unique, 0x1b500, 1), (unique, 0x1b600, 1)) | (unique, 0x1b800, 1) | (unique, 0x1b500, 1), (unique, 0x1b600, 1) | inferred |
| 164 | 0x5179a0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x5179a0 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x5179a4 | branch((ram, 0x517b50, 1)) |  | (ram, 0x517b50, 1) | inferred |
| 167 | 0x5179a8 | *((unique, 0xbc00, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | exact |
| 168 | 0x5179a8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2a6, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2a6, 4) | inferred |
| 169 | 0x5179a8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2a6, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2a6, 4) | inferred |
| 170 | 0x5179a8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2a6, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2a6, 4) | inferred |
| 171 | 0x5179a8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2a6, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2a6, 4) | inferred |
| 172 | 0x5179a8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2a6, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2a6, 4) | inferred |
| 173 | 0x5179a8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2a6, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2a6, 4) | inferred |
| 174 | 0x5179a8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2a6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2a6, 4) | inferred |
| 175 | 0x5179a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a6, 4) | inferred |
| 176 | 0x5179a8 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x2a6, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x2a6, 4) | inferred |
| 177 | 0x5179a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 178 | 0x5179ac | (unique, 0x100001be, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100001be, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 179 | 0x5179ac | if ((unique, 0x100001be, 1)) goto (ram, 0x5179e0, 1) |  | (ram, 0x5179e0, 1), (unique, 0x100001be, 1) | inferred |
| 180 | 0x5179ac | (unique, 0x100001bf, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x100001bf, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 181 | 0x5179ac | (unique, 0x100001c3, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x100001c3, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 182 | 0x5179ac | (unique, 0x100001c7, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x100001c7, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 183 | 0x5179ac | (unique, 0x100001cb, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x100001cb, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 184 | 0x5179ac | (unique, 0x100001cf, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x100001cf, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 185 | 0x5179ac | (unique, 0x100001d3, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (unique, 0x100001d3, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 186 | 0x5179ac | (unique, 0x100001d7, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x100001d7, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 187 | 0x5179ac | (unique, 0x100001df, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100001df, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 188 | 0x5179ac | (unique, 0x100001e3, 4) = phi((ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc588, 4)) | (unique, 0x100001e3, 4) | (ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc588, 4) | inferred |
| 189 | 0x5179b4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x15, 4) | exact |
| 190 | 0x5179bc | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 191 | 0x5179bc | if ((unique, 0x1d00, 1)) goto (ram, 0x5179dc, 1) |  | (ram, 0x5179dc, 1), (unique, 0x1d00, 1) | inferred |
| 192 | 0x5179c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x5179c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 194 | 0x5179c4 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 195 | 0x5179c8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x15, 4) | inferred |
| 196 | 0x5179cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x5179cc | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 198 | 0x5179cc | (unique, 0x3b200, 2) = phi((unique, 0x10000288, 2), (unique, 0x1000028a, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000288, 2), (unique, 0x1000028a, 2) | inferred |
| 199 | 0x5179cc | (unique, 0x10000288, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000288, 2) | (unique, 0x3b200, 2) | inferred |
| 200 | 0x5179cc | (unique, 0x1000028a, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x1000028a, 2) | (unique, 0x78c00, 2) | inferred |
| 201 | 0x5179d0 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 202 | 0x5179d4 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 203 | 0x5179d4 | (register, 0x4050, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4050, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 204 | 0x5179d4 | (register, 0x4048, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 205 | 0x5179d4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xf9, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xf9, 4) | inferred |
| 206 | 0x5179d4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xf9, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xf9, 4) | inferred |
| 207 | 0x5179d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xf9, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xf9, 4) | inferred |
| 208 | 0x5179d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xf9, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xf9, 4) | inferred |
| 209 | 0x5179d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xf9, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xf9, 4) | inferred |
| 210 | 0x5179d4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xf9, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xf9, 4) | inferred |
| 211 | 0x5179d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xf9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xf9, 4) | inferred |
| 212 | 0x5179d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf9, 4) | inferred |
| 213 | 0x5179d4 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0xf9, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0xf9, 4) | inferred |
| 214 | 0x5179d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 215 | 0x5179d8 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 216 | 0x5179d8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xfc, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xfc, 4) | inferred |
| 217 | 0x5179d8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xfc, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xfc, 4) | inferred |
| 218 | 0x5179d8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xfc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xfc, 4) | inferred |
| 219 | 0x5179d8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xfc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xfc, 4) | inferred |
| 220 | 0x5179d8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xfc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xfc, 4) | inferred |
| 221 | 0x5179d8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xfc, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xfc, 4) | inferred |
| 222 | 0x5179d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xfc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xfc, 4) | inferred |
| 223 | 0x5179d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfc, 4) | inferred |
| 224 | 0x5179d8 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0xfc, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0xfc, 4) | inferred |
| 225 | 0x5179d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 226 | 0x5179e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x5179e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 228 | 0x5179e4 | (register, 0x5040, 4) = float_sub((unique, 0x10000337, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (unique, 0x10000337, 4), (register, 0x5180, 4) | inferred |
| 229 | 0x5179e4 | (unique, 0x10000337, 4) = cast((unique, 0x10000220, 4)) | (unique, 0x10000337, 4) | (unique, 0x10000220, 4) | inferred |
| 230 | 0x5179e8 | (register, 0x5020, 4) = float_sub((unique, 0x1000033b, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (unique, 0x1000033b, 4), (register, 0x51a0, 4) | inferred |
| 231 | 0x5179e8 | (unique, 0x1000033b, 4) = cast((unique, 0x10000224, 4)) | (unique, 0x1000033b, 4) | (unique, 0x10000224, 4) | inferred |
| 232 | 0x5179ec | (register, 0x5080, 4) = float_add((unique, 0x1000033f, 4), (register, 0x5180, 4)) | (register, 0x5080, 4) | (unique, 0x1000033f, 4), (register, 0x5180, 4) | inferred |
| 233 | 0x5179ec | (unique, 0x1000033f, 4) = cast((unique, 0x10000220, 4)) | (unique, 0x1000033f, 4) | (unique, 0x10000220, 4) | inferred |
| 234 | 0x5179f4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000343, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000343, 8), (const, 0x1, 8) | inferred |
| 235 | 0x5179f4 | (unique, 0x10000343, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8) | inferred |
| 236 | 0x5179f8 | (register, 0x5060, 4) = float_add((unique, 0x1000034b, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (unique, 0x1000034b, 4), (register, 0x51a0, 4) | inferred |
| 237 | 0x5179f8 | (unique, 0x1000034b, 4) = cast((unique, 0x10000224, 4)) | (unique, 0x1000034b, 4) | (unique, 0x10000224, 4) | inferred |
| 238 | 0x5179fc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 239 | 0x5179fc | if ((unique, 0x1d00, 1)) goto (ram, 0x517a7c, 1) |  | (ram, 0x517a7c, 1), (unique, 0x1d00, 1) | inferred |
| 240 | 0x517a04 | (unique, 0x1000034f, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x1000034f, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 241 | 0x517a04 | (register, 0x50a0, 4) = cast((unique, 0x1000034f, 4)) | (register, 0x50a0, 4) | (unique, 0x1000034f, 4) | inferred |
| 242 | 0x517a08 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 243 | 0x517a08 | if ((unique, 0x177b00, 1)) goto (ram, 0x517a0c, 1) |  | (ram, 0x517a0c, 1), (unique, 0x177b00, 1) | inferred |
| 244 | 0x517a08 | (unique, 0x10000260, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000260, 4) | (register, 0x5040, 4) | inferred |
| 245 | 0x517a08 | (unique, 0x10000264, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000264, 4) | (register, 0x5080, 4) | inferred |
| 246 | 0x517a0c | (register, 0x5140, 4) = phi((unique, 0x10000260, 4), (unique, 0x10000264, 4)) | (register, 0x5140, 4) | (unique, 0x10000260, 4), (unique, 0x10000264, 4) | inferred |
| 247 | 0x517a10 | (unique, 0x10000353, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x10000353, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 248 | 0x517a10 | (register, 0x5040, 4) = cast((unique, 0x10000353, 4)) | (register, 0x5040, 4) | (unique, 0x10000353, 4) | inferred |
| 249 | 0x517a14 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x517a14 | if ((unique, 0x177b00, 1)) goto (ram, 0x517a18, 1) |  | (ram, 0x517a18, 1), (unique, 0x177b00, 1) | inferred |
| 251 | 0x517a14 | (unique, 0x10000268, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000268, 4) | (register, 0x5020, 4) | inferred |
| 252 | 0x517a14 | (unique, 0x1000026c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000026c, 4) | (register, 0x5060, 4) | inferred |
| 253 | 0x517a18 | (register, 0x5160, 4) = phi((unique, 0x10000268, 4), (unique, 0x1000026c, 4)) | (register, 0x5160, 4) | (unique, 0x10000268, 4), (unique, 0x1000026c, 4) | inferred |
| 254 | 0x517a1c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 255 | 0x517a20 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 256 | 0x517a24 | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 257 | 0x517a28 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 258 | 0x517a34 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000228, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (unique, 0x10000228, 4), (const, 0xc2c80000, 4) | inferred |
| 259 | 0x517a34 | if ((unique, 0x2800, 1)) goto (ram, 0x517a4c, 1) |  | (ram, 0x517a4c, 1), (unique, 0x2800, 1) | inferred |
| 260 | 0x517a34 | (unique, 0x10000294, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000294, 4) | (register, 0x5100, 4) | inferred |
| 261 | 0x517a34 | (unique, 0x100002a0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100002a0, 4) | (register, 0x5120, 4) | inferred |
| 262 | 0x517a40 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 263 | 0x517a40 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000294, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000294, 4), (const, 0x17e, 4) | inferred |
| 264 | 0x517a40 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100002a0, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100002a0, 4), (const, 0x17e, 4) | inferred |
| 265 | 0x517a40 | (ram, 0xb001ac, 4) = indirect((unique, 0x100001bf, 4), (const, 0x17e, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001bf, 4), (const, 0x17e, 4) | inferred |
| 266 | 0x517a40 | (ram, 0xb001b0, 4) = indirect((unique, 0x100001c3, 4), (const, 0x17e, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001c3, 4), (const, 0x17e, 4) | inferred |
| 267 | 0x517a40 | (ram, 0xb001b4, 4) = indirect((unique, 0x100001c7, 4), (const, 0x17e, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001c7, 4), (const, 0x17e, 4) | inferred |
| 268 | 0x517a40 | (ram, 0xb001b8, 4) = indirect((unique, 0x100001cb, 4), (const, 0x17e, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001cb, 4), (const, 0x17e, 4) | inferred |
| 269 | 0x517a40 | (ram, 0xb001bc, 4) = indirect((unique, 0x100001cf, 4), (const, 0x17e, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001cf, 4), (const, 0x17e, 4) | inferred |
| 270 | 0x517a40 | (ram, 0xb001c4, 4) = indirect((unique, 0x100001d3, 4), (const, 0x17e, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100001d3, 4), (const, 0x17e, 4) | inferred |
| 271 | 0x517a40 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x100001d7, 8), (const, 0x17e, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x100001d7, 8), (const, 0x17e, 4) | inferred |
| 272 | 0x517a40 | (ram, 0xcdc580, 4) = indirect((unique, 0x100001df, 4), (const, 0x17e, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100001df, 4), (const, 0x17e, 4) | inferred |
| 273 | 0x517a40 | (ram, 0xcdc588, 4) = indirect((unique, 0x100001e3, 4), (const, 0x17e, 4)) | (ram, 0xcdc588, 4) | (unique, 0x100001e3, 4), (const, 0x17e, 4) | inferred |
| 274 | 0x517a48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 275 | 0x517a4c | (register, 0x5000, 4) = phi((unique, 0x10000228, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000228, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x517a4c | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x10000294, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000294, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 277 | 0x517a4c | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x100002a0, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100002a0, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 278 | 0x517a4c | (ram, 0xb001ac, 4) = phi((unique, 0x100001bf, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001bf, 4), (ram, 0xb001ac, 4) | inferred |
| 279 | 0x517a4c | (ram, 0xb001b0, 4) = phi((unique, 0x100001c3, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001c3, 4), (ram, 0xb001b0, 4) | inferred |
| 280 | 0x517a4c | (ram, 0xb001b4, 4) = phi((unique, 0x100001c7, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001c7, 4), (ram, 0xb001b4, 4) | inferred |
| 281 | 0x517a4c | (ram, 0xb001b8, 4) = phi((unique, 0x100001cb, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001cb, 4), (ram, 0xb001b8, 4) | inferred |
| 282 | 0x517a4c | (ram, 0xb001bc, 4) = phi((unique, 0x100001cf, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001cf, 4), (ram, 0xb001bc, 4) | inferred |
| 283 | 0x517a4c | (ram, 0xb001c4, 4) = phi((unique, 0x100001d3, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100001d3, 4), (ram, 0xb001c4, 4) | inferred |
| 284 | 0x517a4c | (ram, 0xcc3bc0, 8) = phi((unique, 0x100001d7, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100001d7, 8), (ram, 0xcc3bc0, 8) | inferred |
| 285 | 0x517a4c | (ram, 0xcdc580, 4) = phi((unique, 0x100001df, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100001df, 4), (ram, 0xcdc580, 4) | inferred |
| 286 | 0x517a4c | (ram, 0xcdc588, 4) = phi((unique, 0x100001e3, 4), (ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (unique, 0x100001e3, 4), (ram, 0xcdc588, 4) | inferred |
| 287 | 0x517a50 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 288 | 0x517a54 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 289 | 0x517a74 | (ram, 0x32eb10, 8)((unique, 0x10000357, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x10000357, 8), (const, 0x2, 1), (cons... | inferred |
| 290 | 0x517a74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a8, 4) | inferred |
| 291 | 0x517a74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a8, 4) | inferred |
| 292 | 0x517a74 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x1a8, 4) | inferred |
| 293 | 0x517a74 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1a8, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1a8, 4) | inferred |
| 294 | 0x517a74 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1a8, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1a8, 4) | inferred |
| 295 | 0x517a74 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1a8, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1a8, 4) | inferred |
| 296 | 0x517a74 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1a8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1a8, 4) | inferred |
| 297 | 0x517a74 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1a8, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1a8, 4) | inferred |
| 298 | 0x517a74 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1a8, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1a8, 4) | inferred |
| 299 | 0x517a74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a8, 4) | inferred |
| 300 | 0x517a74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a8, 4) | inferred |
| 301 | 0x517a74 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x1a8, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x1a8, 4) | inferred |
| 302 | 0x517a74 | (unique, 0x10000357, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000357, 8) | (unique, 0x24100, 8) | inferred |
| 303 | 0x517a78 | branch((ram, 0x517b14, 1)) |  | (ram, 0x517b14, 1) | inferred |
| 304 | 0x517a7c | (unique, 0x1000035f, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x1000035f, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 305 | 0x517a7c | (register, 0x5000, 4) = cast((unique, 0x1000035f, 4)) | (register, 0x5000, 4) | (unique, 0x1000035f, 4) | inferred |
| 306 | 0x517a80 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 307 | 0x517a80 | if ((unique, 0x177b00, 1)) goto (ram, 0x517a84, 1) |  | (ram, 0x517a84, 1), (unique, 0x177b00, 1) | inferred |
| 308 | 0x517a80 | (unique, 0x10000270, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000270, 4) | (register, 0x5040, 4) | inferred |
| 309 | 0x517a80 | (unique, 0x10000274, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000274, 4) | (register, 0x5080, 4) | inferred |
| 310 | 0x517a84 | (unique, 0x10000363, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x10000363, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 311 | 0x517a84 | (register, 0x51c0, 4) = phi((unique, 0x10000270, 4), (unique, 0x10000274, 4)) | (register, 0x51c0, 4) | (unique, 0x10000270, 4), (unique, 0x10000274, 4) | inferred |
| 312 | 0x517a84 | (register, 0x5040, 4) = cast((unique, 0x10000363, 4)) | (register, 0x5040, 4) | (unique, 0x10000363, 4) | inferred |
| 313 | 0x517a88 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 314 | 0x517a88 | if ((unique, 0x177b00, 1)) goto (ram, 0x517a8c, 1) |  | (ram, 0x517a8c, 1), (unique, 0x177b00, 1) | inferred |
| 315 | 0x517a88 | (unique, 0x10000278, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000278, 4) | (register, 0x5020, 4) | inferred |
| 316 | 0x517a88 | (unique, 0x1000027c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000027c, 4) | (register, 0x5060, 4) | inferred |
| 317 | 0x517a8c | (register, 0x51e0, 4) = phi((unique, 0x10000278, 4), (unique, 0x1000027c, 4)) | (register, 0x51e0, 4) | (unique, 0x10000278, 4), (unique, 0x1000027c, 4) | inferred |
| 318 | 0x517a90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 319 | 0x517a94 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 320 | 0x517a98 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 321 | 0x517a9c | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 322 | 0x517aac | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 323 | 0x517aac | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x1000028c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000028c, 4), (const, 0x227, 4) | inferred |
| 324 | 0x517aac | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000298, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000298, 4), (const, 0x227, 4) | inferred |
| 325 | 0x517aac | (ram, 0xb001ac, 4) = indirect((unique, 0x100001bf, 4), (const, 0x227, 4)) | (ram, 0xb001ac, 4) | (unique, 0x100001bf, 4), (const, 0x227, 4) | inferred |
| 326 | 0x517aac | (ram, 0xb001b0, 4) = indirect((unique, 0x100001c3, 4), (const, 0x227, 4)) | (ram, 0xb001b0, 4) | (unique, 0x100001c3, 4), (const, 0x227, 4) | inferred |
| 327 | 0x517aac | (ram, 0xb001b4, 4) = indirect((unique, 0x100001c7, 4), (const, 0x227, 4)) | (ram, 0xb001b4, 4) | (unique, 0x100001c7, 4), (const, 0x227, 4) | inferred |
| 328 | 0x517aac | (ram, 0xb001b8, 4) = indirect((unique, 0x100001cb, 4), (const, 0x227, 4)) | (ram, 0xb001b8, 4) | (unique, 0x100001cb, 4), (const, 0x227, 4) | inferred |
| 329 | 0x517aac | (ram, 0xb001bc, 4) = indirect((unique, 0x100001cf, 4), (const, 0x227, 4)) | (ram, 0xb001bc, 4) | (unique, 0x100001cf, 4), (const, 0x227, 4) | inferred |
| 330 | 0x517aac | (ram, 0xb001c4, 4) = indirect((unique, 0x100001d3, 4), (const, 0x227, 4)) | (ram, 0xb001c4, 4) | (unique, 0x100001d3, 4), (const, 0x227, 4) | inferred |
| 331 | 0x517aac | (ram, 0xcc3bc0, 8) = indirect((unique, 0x100001d7, 8), (const, 0x227, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x100001d7, 8), (const, 0x227, 4) | inferred |
| 332 | 0x517aac | (ram, 0xcdc580, 4) = indirect((unique, 0x100001df, 4), (const, 0x227, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100001df, 4), (const, 0x227, 4) | inferred |
| 333 | 0x517aac | (ram, 0xcdc588, 4) = indirect((unique, 0x100001e3, 4), (const, 0x227, 4)) | (ram, 0xcdc588, 4) | (unique, 0x100001e3, 4), (const, 0x227, 4) | inferred |
| 334 | 0x517aac | (unique, 0x1000028c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000028c, 4) | (register, 0x5100, 4) | inferred |
| 335 | 0x517aac | (unique, 0x10000298, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000298, 4) | (register, 0x5120, 4) | inferred |
| 336 | 0x517ab4 | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5100, 4) | inferred |
| 337 | 0x517ab8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 338 | 0x517ac0 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x51e0, 4) | inferred |
| 339 | 0x517ae4 | (ram, 0x32eb10, 8)((unique, 0x10000367, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x10000367, 8), (const, 0x2, 1), (cons... | inferred |
| 340 | 0x517ae4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x254, 4) | inferred |
| 341 | 0x517ae4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x254, 4) | inferred |
| 342 | 0x517ae4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x254, 4) | inferred |
| 343 | 0x517ae4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x254, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x254, 4) | inferred |
| 344 | 0x517ae4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x254, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x254, 4) | inferred |
| 345 | 0x517ae4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x254, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x254, 4) | inferred |
| 346 | 0x517ae4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x254, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x254, 4) | inferred |
| 347 | 0x517ae4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x254, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x254, 4) | inferred |
| 348 | 0x517ae4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x254, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x254, 4) | inferred |
| 349 | 0x517ae4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x254, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x254, 4) | inferred |
| 350 | 0x517ae4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x254, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x254, 4) | inferred |
| 351 | 0x517ae4 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x254, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x254, 4) | inferred |
| 352 | 0x517ae4 | (unique, 0x10000367, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000367, 8) | (unique, 0x24100, 8) | inferred |
| 353 | 0x517b14 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (unique, 0x100001bf, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (unique, 0x100001bf, 4), (ram, 0xb001ac, 4) | inferred |
| 354 | 0x517b14 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (unique, 0x100001c3, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (unique, 0x100001c3, 4), (ram, 0xb001b0, 4) | inferred |
| 355 | 0x517b14 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (unique, 0x100001c7, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (unique, 0x100001c7, 4), (ram, 0xb001b4, 4) | inferred |
| 356 | 0x517b14 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (unique, 0x100001cb, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (unique, 0x100001cb, 4), (ram, 0xb001b8, 4) | inferred |
| 357 | 0x517b14 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (unique, 0x100001cf, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (unique, 0x100001cf, 4), (ram, 0xb001bc, 4) | inferred |
| 358 | 0x517b14 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (unique, 0x100001d3, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (unique, 0x100001d3, 4), (ram, 0xb001c4, 4) | inferred |
| 359 | 0x517b14 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (unique, 0x100001d7, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (unique, 0x100001d7, 8), (ram, 0xcc3bc0, 8) | inferred |
| 360 | 0x517b14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x100001df, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x100001df, 4), (ram, 0xcdc580, 4) | inferred |
| 361 | 0x517b14 | (ram, 0xcdc588, 4) = phi((ram, 0xcdc588, 4), (unique, 0x100001e3, 4), (ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (unique, 0x100001e3, 4), (ram, 0xcdc588, 4) | inferred |
| 362 | 0x517b34 | return  |  | (const, 0x0, 8) | inferred |
| 363 | 0x517b34 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 364 | 0x517b34 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 365 | 0x517b34 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 366 | 0x517b34 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 367 | 0x517b34 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 368 | 0x517b34 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 369 | 0x517b34 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 370 | 0x517b34 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 371 | 0x517b34 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4) | inferred |
| 372 | 0x517b38 | if ((unique, 0x100000d8, 1)) goto (ram, 0x5178fc, 1) |  | (ram, 0x5178fc, 1), (unique, 0x100000d8, 1) | inferred |
| 373 | 0x517b3c | (register, 0x5020, 4) = float_sub((unique, 0x10000317, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (unique, 0x10000317, 4), (register, 0x51a0, 4) | inferred |
| 374 | 0x517b3c | (unique, 0x10000317, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000317, 4) | (ram, 0xb001b4, 4) | inferred |
| 375 | 0x517b40 | (register, 0x5060, 4) = float_add((unique, 0x1000031b, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (unique, 0x1000031b, 4), (register, 0x51a0, 4) | inferred |
| 376 | 0x517b40 | (unique, 0x1000031b, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x1000031b, 4) | (ram, 0xb001b4, 4) | inferred |
| 377 | 0x517b44 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 378 | 0x517b4c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 379 | 0x517b4c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 380 | 0x517b4c | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 381 | 0x517b4c | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 382 | 0x517b4c | (unique, 0x1b600, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b600, 1) | (register, 0x5060, 4) | inferred |
| 383 | 0x517b4c | if ((unique, 0x10000119, 1)) goto (ram, 0x517b50, 1) |  | (ram, 0x517b50, 1), (unique, 0x10000119, 1) | inferred |
| 384 | 0x517b4c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 385 | 0x517b4c | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 386 | 0x517b4c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 387 | 0x517b4c | (unique, 0x10000119, 1) = bool_and((unique, 0x1000011a, 1), (unique, 0x1000011b, 1)) | (unique, 0x10000119, 1) | (unique, 0x1000011a, 1), (unique, 0x1000011b, 1) | inferred |
| 388 | 0x517b4c | (unique, 0x1000011a, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000011a, 1) | (unique, 0x1b500, 1) | inferred |
| 389 | 0x517b4c | (unique, 0x1000011b, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x1000011b, 1) | (unique, 0x1b600, 1) | inferred |
| 390 | 0x517b50 | (unique, 0x5b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 391 | 0x517b50 | (unique, 0x5d00, 1) = bool_or((register, 0x101, 1), (unique, 0x5b00, 1)) | (unique, 0x5d00, 1) | (register, 0x101, 1), (unique, 0x5b00, 1) | inferred |
| 392 | 0x517b50 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 393 | 0x517b50 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 394 | 0x517b50 | (register, 0x103, 1) = phi((unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 395 | 0x517b50 | (register, 0x4048, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x4048, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 396 | 0x517b54 | (unique, 0x24900, 1) = int_and((unique, 0x5d00, 1), (register, 0x4048, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (register, 0x4048, 1) | inferred |
| 397 | 0x517b58 | branch((ram, 0x517900, 1)) |  | (ram, 0x517900, 1) | inferred |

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

**Basic Blocks:** 50 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x5177dc\n0x517810"]
    BB1["Block 1\n0x51781c\n0x51781c"]
    BB2["Block 2\n0x517814\n0x517818"]
    BB3["Block 3\n0x517820\n0x517834"]
    BB4["Block 4\n0x517838\n0x517854"]
    BB5["Block 5\n0x51787c\n0x517884"]
    BB6["Block 6\n0x517858\n0x517868"]
    BB7["Block 7\n0x51786c\n0x517870"]
    BB8["Block 8\n0x517888\n0x5178b8"]
    BB9["Block 9\n0x517874\n0x517878"]
    BB10["Block 10\n0x5178bc\n0x5178cc"]
    BB11["Block 11\n0x5178e8\n0x5178ec"]
    BB12["Block 12\n0x5178d0\n0x5178e4"]
    BB13["Block 13\n0x5178f0\n0x5178f8"]
    BB14["Block 14\n0x517930\n0x517948"]
    BB15["Block 15\n0x517948\n0x517948"]
    BB16["Block 16\n0x517948\n0x517968"]
    BB17["Block 17\n0x517b38\n0x517b38"]
    BB18["Block 18\n0x517b3c\n0x517b4c"]
    BB19["Block 19\n0x517b4c\n0x517b4c"]
    BB20["Block 20\n0x51796c\n0x51796c"]
    BB21["Block 21\n0x517970\n0x51797c"]
    BB22["Block 22\n0x517980\n0x517988"]
    BB23["Block 23\n0x51798c\n0x5179a4"]
    BB24["Block 24\n0x517b50\n0x517b58"]
    BB25["Block 25\n0x5178fc\n0x5178fc"]
    BB26["Block 26\n0x517900\n0x517914"]
    BB27["Block 27\n0x5179a8\n0x5179ac"]
    BB28["Block 28\n0x517918\n0x51791c"]
    BB29["Block 29\n0x5179b4\n0x5179bc"]
    BB30["Block 30\n0x5179c0\n0x5179cc"]
    BB31["Block 31\n0x5179cc\n0x5179cc"]
    BB32["Block 32\n0x5179cc\n0x5179d0"]
    BB33["Block 33\n0x517920\n0x51792c"]
    BB34["Block 34\n0x5179d4\n0x5179d8"]
    BB35["Block 35\n0x5179ac\n0x5179ac"]
    BB36["Block 36\n0x5179e0\n0x5179fc"]
    BB37["Block 37\n0x517a00\n0x517a08"]
    BB38["Block 38\n0x517a08\n0x517a08"]
    BB39["Block 39\n0x517a0c\n0x517a14"]
    BB40["Block 40\n0x517a14\n0x517a14"]
    BB41["Block 41\n0x517a18\n0x517a34"]
    BB42["Block 42\n0x517a38\n0x517a48"]
    BB43["Block 43\n0x517a4c\n0x517a78"]
    BB44["Block 44\n0x517a7c\n0x517a80"]
    BB45["Block 45\n0x517a80\n0x517a80"]
    BB46["Block 46\n0x517a84\n0x517a88"]
    BB47["Block 47\n0x517a88\n0x517a88"]
    BB48["Block 48\n0x517a8c\n0x517ae4"]
    BB49["Block 49\n0x517b14\n0x517b34"]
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
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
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
    BB35 -->|"branch false"| BB49
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB49
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5177dc | 0x517810 | 0 | 2 |
| 1 | 0x51781c | 0x51781c | 1 | 1 |
| 2 | 0x517814 | 0x517818 | 1 | 1 |
| 3 | 0x517820 | 0x517834 | 2 | 2 |
| 4 | 0x517838 | 0x517854 | 1 | 2 |
| 5 | 0x51787c | 0x517884 | 2 | 2 |
| 6 | 0x517858 | 0x517868 | 1 | 2 |
| 7 | 0x51786c | 0x517870 | 2 | 2 |
| 8 | 0x517888 | 0x5178b8 | 3 | 1 |
| 9 | 0x517874 | 0x517878 | 1 | 1 |
| 10 | 0x5178bc | 0x5178cc | 2 | 2 |
| 11 | 0x5178e8 | 0x5178ec | 1 | 1 |
| 12 | 0x5178d0 | 0x5178e4 | 1 | 1 |
| 13 | 0x5178f0 | 0x5178f8 | 2 | 2 |
| 14 | 0x517930 | 0x517948 | 1 | 2 |
| 15 | 0x517948 | 0x517948 | 1 | 1 |
| 16 | 0x517948 | 0x517968 | 2 | 2 |
| 17 | 0x517b38 | 0x517b38 | 1 | 2 |
| 18 | 0x517b3c | 0x517b4c | 1 | 2 |
| 19 | 0x517b4c | 0x517b4c | 1 | 1 |
| 20 | 0x51796c | 0x51796c | 1 | 2 |
| 21 | 0x517970 | 0x51797c | 1 | 2 |
| 22 | 0x517980 | 0x517988 | 1 | 2 |
| 23 | 0x51798c | 0x5179a4 | 1 | 1 |
| 24 | 0x517b50 | 0x517b58 | 3 | 1 |
| 25 | 0x5178fc | 0x5178fc | 3 | 1 |
| 26 | 0x517900 | 0x517914 | 4 | 2 |
| 27 | 0x5179a8 | 0x5179ac | 1 | 1 |
| 28 | 0x517918 | 0x51791c | 1 | 2 |
| 29 | 0x5179b4 | 0x5179bc | 1 | 2 |
| 30 | 0x5179c0 | 0x5179cc | 1 | 2 |
| 31 | 0x5179cc | 0x5179cc | 1 | 1 |
| 32 | 0x5179cc | 0x5179d0 | 2 | 1 |
| 33 | 0x517920 | 0x51792c | 1 | 1 |
| 34 | 0x5179d4 | 0x5179d8 | 2 | 1 |
| 35 | 0x5179ac | 0x5179ac | 3 | 2 |
| 36 | 0x5179e0 | 0x5179fc | 1 | 2 |
| 37 | 0x517a00 | 0x517a08 | 1 | 2 |
| 38 | 0x517a08 | 0x517a08 | 1 | 1 |
| 39 | 0x517a0c | 0x517a14 | 2 | 2 |
| 40 | 0x517a14 | 0x517a14 | 1 | 1 |
| 41 | 0x517a18 | 0x517a34 | 2 | 2 |
| 42 | 0x517a38 | 0x517a48 | 1 | 1 |
| 43 | 0x517a4c | 0x517a78 | 2 | 1 |
| 44 | 0x517a7c | 0x517a80 | 1 | 2 |
| 45 | 0x517a80 | 0x517a80 | 1 | 1 |
| 46 | 0x517a84 | 0x517a88 | 2 | 2 |
| 47 | 0x517a88 | 0x517a88 | 1 | 1 |
| 48 | 0x517a8c | 0x517ae4 | 2 | 1 |
| 49 | 0x517b14 | 0x517b34 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x5177dc\n0x517813"]
    BB1["Block 1\n0x517814\n0x51781b"]
    BB2["Block 2\n0x51781c\n0x51781f"]
    BB3["Block 3\n0x517820\n0x517837"]
    BB4["Block 4\n0x517838\n0x517857"]
    BB5["Block 5\n0x517858\n0x51786b"]
    BB6["Block 6\n0x51786c\n0x517873"]
    BB7["Block 7\n0x517874\n0x51787b"]
    BB8["Block 8\n0x51787c\n0x517887"]
    BB9["Block 9\n0x517888\n0x5178bb"]
    BB10["Block 10\n0x5178bc\n0x5178cf"]
    BB11["Block 11\n0x5178d0\n0x5178e7"]
    BB12["Block 12\n0x5178e8\n0x5178ef"]
    BB13["Block 13\n0x5178f0\n0x5178fb"]
    BB14["Block 14\n0x5178fc\n0x5178ff"]
    BB15["Block 15\n0x517900\n0x517917"]
    BB16["Block 16\n0x517918\n0x51791f"]
    BB17["Block 17\n0x517920\n0x51792f"]
    BB18["Block 18\n0x517930\n0x51796b"]
    BB19["Block 19\n0x51796c\n0x51796f"]
    BB20["Block 20\n0x517970\n0x51797f"]
    BB21["Block 21\n0x517980\n0x51798b"]
    BB22["Block 22\n0x51798c\n0x5179a7"]
    BB23["Block 23\n0x5179a8\n0x5179af"]
    BB24["Block 24\n0x5179b0\n0x5179b3"]
    BB25["Block 25\n0x5179b4\n0x5179bf"]
    BB26["Block 26\n0x5179c0\n0x5179d3"]
    BB27["Block 27\n0x5179d4\n0x5179db"]
    BB28["Block 28\n0x5179dc\n0x5179df"]
    BB29["Block 29\n0x5179e0\n0x5179ff"]
    BB30["Block 30\n0x517a00\n0x517a37"]
    BB31["Block 31\n0x517a38\n0x517a4b"]
    BB32["Block 32\n0x517a4c\n0x517a7b"]
    BB33["Block 33\n0x517a7c\n0x517ae7"]
    BB34["Block 34\n0x517ae8\n0x517aef"]
    BB35["Block 35\n0x517af0\n0x517aff"]
    BB36["Block 36\n0x517b00\n0x517b13"]
    BB37["Block 37\n0x517b14\n0x517b37"]
    BB38["Block 38\n0x517b38\n0x517b3b"]
    BB39["Block 39\n0x517b3c\n0x517b4f"]
    BB40["Block 40\n0x517b50\n0x517b5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"CONDITIONAL JUMP"| BB38
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB40
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB34
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"CONDITIONAL JUMP"| BB14
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5177dc | 0x517813 | 14 |
| 1 | 0x517814 | 0x51781b | 2 |
| 2 | 0x51781c | 0x51781f | 1 |
| 3 | 0x517820 | 0x517837 | 6 |
| 4 | 0x517838 | 0x517857 | 8 |
| 5 | 0x517858 | 0x51786b | 5 |
| 6 | 0x51786c | 0x517873 | 2 |
| 7 | 0x517874 | 0x51787b | 2 |
| 8 | 0x51787c | 0x517887 | 3 |
| 9 | 0x517888 | 0x5178bb | 13 |
| 10 | 0x5178bc | 0x5178cf | 5 |
| 11 | 0x5178d0 | 0x5178e7 | 6 |
| 12 | 0x5178e8 | 0x5178ef | 2 |
| 13 | 0x5178f0 | 0x5178fb | 3 |
| 14 | 0x5178fc | 0x5178ff | 1 |
| 15 | 0x517900 | 0x517917 | 6 |
| 16 | 0x517918 | 0x51791f | 2 |
| 17 | 0x517920 | 0x51792f | 4 |
| 18 | 0x517930 | 0x51796b | 15 |
| 19 | 0x51796c | 0x51796f | 1 |
| 20 | 0x517970 | 0x51797f | 4 |
| 21 | 0x517980 | 0x51798b | 3 |
| 22 | 0x51798c | 0x5179a7 | 7 |
| 23 | 0x5179a8 | 0x5179af | 2 |
| 24 | 0x5179b0 | 0x5179b3 | 1 |
| 25 | 0x5179b4 | 0x5179bf | 3 |
| 26 | 0x5179c0 | 0x5179d3 | 5 |
| 27 | 0x5179d4 | 0x5179db | 2 |
| 28 | 0x5179dc | 0x5179df | 1 |
| 29 | 0x5179e0 | 0x5179ff | 8 |
| 30 | 0x517a00 | 0x517a37 | 14 |
| 31 | 0x517a38 | 0x517a4b | 5 |
| 32 | 0x517a4c | 0x517a7b | 12 |
| 33 | 0x517a7c | 0x517ae7 | 27 |
| 34 | 0x517ae8 | 0x517aef | 2 |
| 35 | 0x517af0 | 0x517aff | 4 |
| 36 | 0x517b00 | 0x517b13 | 5 |
| 37 | 0x517b14 | 0x517b37 | 9 |
| 38 | 0x517b38 | 0x517b3b | 1 |
| 39 | 0x517b3c | 0x517b4f | 5 |
| 40 | 0x517b50 | 0x517b5b | 3 |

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
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 16 | 24 |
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
| 41 | 42 |
| 41 | 43 |
| 36 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 35 | 49 |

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
    LocateCarCommand["LocateCarCommand"]
    LocateCarCommand_caller["LocateCarCommand"]
    LocateCarCommand_caller --> LocateCarCommand
    CollectParameters_callee["CollectParameters"]
    LocateCarCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    LocateCarCommand -->|"call"| None_callee
    None_callee[""]
    LocateCarCommand -->|"call"| None_callee
    None_callee[""]
    LocateCarCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCarCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCarCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    LocateCarCommand -->|"call"| None_callee
    None_callee[""]
    LocateCarCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    LocateCarCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    LocateCarCommand -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCarCommand` | `CRunningScript` | `0x322dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x517824` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5178ac` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517a04` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517a10` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x517a40` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x517a74` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517a7c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x517a84` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x517aac` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x517ae4` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942798` | — | — | DATA | No | Yes |
| `0x322ddc` | CRunningScript::LocateCarCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e40` | — | — | INDIRECTION | No | Yes |
| `0x8b9d98` | — | — | DATA | No | Yes |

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

