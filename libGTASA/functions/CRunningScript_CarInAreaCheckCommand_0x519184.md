# Function: `CarInAreaCheckCommand`

> **Qualified Name:** `CRunningScript::CarInAreaCheckCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x519184` |
| **Signature** | `void CarInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 219 |
| **Body Range** | `0x519184` .. `0x5194ef` |

## Function Metadata

**Comment:**

script5.cpp:3967
DWARF DIE: 6cf1be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CarInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x519184
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void CarInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: StorageType * | StorageType
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: UInt8 * | UInt8
 * TYPE: int * | int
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
 * TYPE: ushort | ushort
 * TYPE: uint8 * | uint8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Removing unreachable block (ram,0x0051949c) */
/* script5.cpp:3967
   DWARF DIE: 6cf1be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CarInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand) */

void __thiscall CRunningScript::CarInAreaCheckCommand(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int *piVar9;
  UInt8 *pUVar10;
  byte bVar11;
  StorageType *pauVar12;
  UInt16 UVar13;
  float extraout_s0;
  float extraout_s0_00;
  float fVar14;
  float in_s1;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector local_80;
  
                    /* Unresolved local var: Bool8 SkipRestOfCheck@[???]
                       Unresolved local var: Bool8 Do3dCheck@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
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
                       Unresolved local var: CVector VehiclePos@[???] */
  if ((CurrCommand == 0x1ac) || (CurrCommand == 0xb1)) {
    CollectParameters(this,8);
    bVar4 = true;
    fVar14 = extraout_s0;
  }
  else {
    CollectParameters(this,6);
    bVar4 = false;
    fVar14 = extraout_s0_00;
  }
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  if ((ScriptParams[0] < 0) ||
     ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
      (ScriptParams[0] & 0xffU))) {
    pauVar12 = (StorageType *)0x0;
  }
  else {
    pauVar12 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
  }
  if (CurrCommand - 0x1abU < 2) {
                    /* Begin: inline Bool8 IsVehicleStopped(CVehicle * pVehicleToCheck)
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float GetOldTimeStep(void) */
    fVar14 = (float)NEON_fminnm(CTimer::ms_fTimeStep,CTimer::ms_fOldTimeStep);
    fVar14 = fVar14 * 0.01;
    bVar8 = fVar14 < *(float *)(*pauVar12 + 0x120);
    in_s1 = CTimer::ms_fOldTimeStep;
  }
  else {
    bVar8 = false;
  }
  if (bVar4) {
    piVar9 = ScriptParams + 7;
    fVar14 = (float)NEON_fminnm(ScriptParams[3],ScriptParams[6]);
    fVar15 = (float)ScriptParams[5];
    fVar17 = (float)ScriptParams[4];
    in_s1 = (float)ScriptParams[3];
  }
  else {
    piVar9 = ScriptParams + 5;
    fVar15 = (float)ScriptParams[4];
    fVar17 = (float)ScriptParams[3];
  }
  iVar2 = *piVar9;
  fVar16 = (float)ScriptParams[1];
  if ((float)ScriptParams[1] <= fVar17) {
    fVar16 = fVar17;
  }
  fVar19 = (float)NEON_fminnm(ScriptParams[1],fVar17);
  fVar18 = (float)NEON_fminnm(ScriptParams[2],fVar15);
  fVar17 = (float)ScriptParams[2];
  if ((float)ScriptParams[2] <= fVar15) {
    fVar17 = fVar15;
  }
  if (bVar8) {
LAB_005192b4:
    bVar11 = 0;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    puVar1 = *pauVar12 + 8;
    if (*(long *)(*pauVar12 + 0x18) != 0) {
      puVar1 = (uint8 *)(*(long *)(*pauVar12 + 0x18) + 0x30);
    }
    fVar15 = *(float *)(puVar1 + 4);
    bVar8 = *(float *)puVar1 < fVar19 || fVar16 < *(float *)puVar1;
    if (bVar4) {
      if (bVar8) goto LAB_005192b4;
      bVar11 = 0;
      if ((fVar18 <= fVar15) && (bVar11 = 0, fVar15 <= fVar17)) {
        fVar15 = *(float *)(puVar1 + 8);
        bVar5 = fVar14 <= fVar15;
        bVar8 = NAN(fVar15) || NAN(in_s1);
        bVar7 = fVar15 == in_s1;
        bVar6 = fVar15 < in_s1;
        goto LAB_005194e4;
      }
    }
    else {
      if (bVar8) goto LAB_005192b4;
      bVar5 = fVar18 <= fVar15;
      bVar6 = false;
      bVar7 = false;
      bVar8 = true;
      if (!NAN(fVar15) && !NAN(fVar17)) {
        bVar6 = fVar15 < fVar17;
        bVar7 = fVar15 == fVar17;
        bVar8 = false;
      }
LAB_005194e4:
      bVar11 = (bVar7 || bVar6 != bVar8) & bVar5;
    }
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
      if (7 < uVar3 - 0x15) goto joined_r0x00519348;
      UVar13 = 0;
      if (uVar3 != 0x15) {
        UVar13 = uVar3 - 1;
      }
      bVar11 = this->CmpFlag | bVar11;
    }
    this->CmpFlag = bVar11;
    this->AndOrState = UVar13;
  }
joined_r0x00519348:
  if (iVar2 != 0) {
    if (bVar4) {
                    /* Begin: inline void HighlightImportantArea(u_native AreaID, float X1, float
                       Y1, float X2, float Y2, float CentreZ)
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
      pUVar10 = this->PCPointer;
      fVar15 = (float)NEON_fminnm(fVar19,fVar16);
      if (fVar19 <= fVar16) {
        fVar19 = fVar16;
      }
      fVar16 = (float)NEON_fminnm(fVar18,fVar17);
      if (fVar18 <= fVar17) {
        fVar18 = fVar17;
      }
      local_80.super_RwV3d.z = (fVar14 + in_s1) * 0.5;
      fVar14 = (fVar15 + fVar19) * 0.5;
      fVar15 = (fVar16 + fVar18) * 0.5;
      local_80.super_RwV3d.x = fVar14;
      local_80.super_RwV3d.y = fVar15;
      if (local_80.super_RwV3d.z <= -100.0) {
        local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar14,fVar15);
        local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      }
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar19 - fVar14,
                 0.0,0.0,fVar15 - fVar18,0);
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
      fVar14 = (float)NEON_fminnm(fVar19,fVar16);
      if (fVar19 <= fVar16) {
        fVar19 = fVar16;
      }
      fVar15 = (float)NEON_fminnm(fVar18,fVar17);
      if (fVar18 <= fVar17) {
        fVar18 = fVar17;
      }
      fVar14 = (fVar14 + fVar19) * 0.5;
      fVar15 = (fVar15 + fVar18) * 0.5;
      local_80.super_RwV3d.x = fVar14;
      local_80.super_RwV3d.y = fVar15;
      local_80.super_RwV3d.z = CWorld::FindGroundZForCoord(fVar14,fVar15);
      local_80.super_RwV3d.z = local_80.super_RwV3d.z + 2.0;
      CShadows::RenderIndicatorShadow
                ((u_native)(pUVar10 + (long)this),'\x02',(RwTexture *)0x0,&local_80,fVar19 - fVar14,
                 0.0,0.0,fVar15 - fVar18,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519184` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x519184` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5191ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1ac, 4)` | Integer equality comparison (==) |
| 3 | `0x5191b4` | **CBRANCH** | `` | `(ram, 0x5191c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5191b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xb1, 4)` | Integer equality comparison (==) |
| 5 | `0x5191bc` | **CBRANCH** | `` | `(ram, 0x5191d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5191c8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 7 | `0x5191c8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5191c8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5191c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5191c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5191c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5191c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5191c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5191c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5191c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5191c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5191c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5191c8` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5191cc` | **COPY** | `(unique, 0x1000011e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x5191d0` | **BRANCH** | `` | `(ram, 0x5191e4, 1)` | Unconditional jump to target address |
| 21 | `0x5191d0` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 22 | `0x5191dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 23 | `0x5191dc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5191dc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5191dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5191dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5191dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5191dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5191dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5191dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5191dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5191dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5191dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5191dc` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5191e0` | **COPY** | `(unique, 0x1000011d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x5191e0` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 37 | `0x5191e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002ac, 4), (unique, 0x100002b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5191e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5191e4` | **MULTIEQUAL** | `(unique, 0x10000119, 1)` | `(unique, 0x1000011e, 1), (unique, 0x1000011d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5191e4` | **MULTIEQUAL** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (ram, 0xcdc588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5191f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 51 | `0x5191f0` | **CBRANCH** | `` | `(ram, 0x519224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5191fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002d7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x5191fc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x5191fc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x5191fc` | **CAST** | `(unique, 0x100002d7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 56 | `0x519204` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x519204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x519208` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x519208` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x51920c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 61 | `0x51920c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 62 | `0x51920c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x519210` | **CBRANCH** | `` | `(ram, 0x519224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x519214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 65 | `0x519214` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x51921c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x519220` | **BRANCH** | `` | `(ram, 0x519228, 1)` | Unconditional jump to target address |
| 68 | `0x519224` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x519228` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1ab, 4)` | Integer subtraction |
| 70 | `0x519228` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x519230` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 72 | `0x519230` | **CBRANCH** | `` | `(ram, 0x51926c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x519244` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 74 | `0x519244` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x519244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8), (const, 0x120, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x519244` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 77 | `0x519258` | **CALLOTHER** | `(unique, 0x100002e3, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x519258` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| 79 | `0x51925c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 80 | `0x519264` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 81 | `0x519268` | **BRANCH** | `` | `(ram, 0x519270, 1)` | Unconditional jump to target address |
| 82 | `0x519268` | **COPY** | `(unique, 0x100002a4, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |
| 83 | `0x51926c` | **COPY** | `(unique, 0x10000123, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x519270` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x519270` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002a4, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x519270` | **MULTIEQUAL** | `(unique, 0x10000121, 1)` | `(unique, 0x5a00, 1), (unique, 0x10000123, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x519278` | **CBRANCH** | `` | `(ram, 0x519298, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 88 | `0x519280` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x519280` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x519284` | **CALLOTHER** | `(unique, 0x100002ef, 4)` | `(const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x519284` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| 92 | `0x519294` | **BRANCH** | `` | `(ram, 0x51929c, 1)` | Unconditional jump to target address |
| 93 | `0x519294` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x100002f3, 4)` | Direct copy/assignment of a value |
| 94 | `0x519294` | **COPY** | `(unique, 0x1000026c, 4)` | `(unique, 0x100002f7, 4)` | Direct copy/assignment of a value |
| 95 | `0x519294` | **COPY** | `(unique, 0x10000280, 4)` | `(unique, 0x100002fb, 4)` | Direct copy/assignment of a value |
| 96 | `0x519294` | **CAST** | `(unique, 0x100002f3, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 97 | `0x519294` | **CAST** | `(unique, 0x100002f7, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 98 | `0x519294` | **CAST** | `(unique, 0x100002fb, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 99 | `0x519298` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x519298` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014f, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x519298` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x100002e7, 4)` | Direct copy/assignment of a value |
| 102 | `0x519298` | **COPY** | `(unique, 0x10000268, 4)` | `(unique, 0x100002eb, 4)` | Direct copy/assignment of a value |
| 103 | `0x519298` | **CAST** | `(unique, 0x100002e7, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 104 | `0x519298` | **CAST** | `(unique, 0x100002eb, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 105 | `0x51929c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 106 | `0x51929c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x51929c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x51929c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x51929c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x51929c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000280, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5192a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100002ff, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 112 | `0x5192a0` | **CBRANCH** | `` | `(ram, 0x5192a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5192a0` | **COPY** | `(unique, 0x10000270, 4)` | `(unique, 0x10000303, 4)` | Direct copy/assignment of a value |
| 114 | `0x5192a0` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 115 | `0x5192a0` | **CAST** | `(unique, 0x100002ff, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 116 | `0x5192a0` | **CAST** | `(unique, 0x10000303, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 117 | `0x5192a4` | **CALLOTHER** | `(unique, 0x10000307, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 118 | `0x5192a4` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5192a4` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| 120 | `0x5192a8` | **CALLOTHER** | `(unique, 0x1000030b, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x5192a8` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| 122 | `0x5192ac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000030f, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 123 | `0x5192ac` | **CBRANCH** | `` | `(ram, 0x5192b0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5192ac` | **COPY** | `(unique, 0x10000278, 4)` | `(unique, 0x10000313, 4)` | Direct copy/assignment of a value |
| 125 | `0x5192ac` | **COPY** | `(unique, 0x1000027c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 126 | `0x5192ac` | **CAST** | `(unique, 0x1000030f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 127 | `0x5192ac` | **CAST** | `(unique, 0x10000313, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 128 | `0x5192b0` | **CBRANCH** | `` | `(ram, 0x5192e8, 1), (unique, 0x10000121, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5192b0` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5192b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x5192b4` | **COPY** | `(unique, 0x100002cc, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 132 | `0x5192b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x5192b8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x100002cc, 1), (unique, 0x100002cd, 1), (unique, 0x100002ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5192b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5192bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x5192bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5192c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x5192c8` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4048, 1), (register, 0x108, 1)` | Bitwise exclusive OR |
| 139 | `0x5192cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 140 | `0x5192cc` | **CBRANCH** | `` | `(ram, 0x519344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5192d0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 142 | `0x5192d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 143 | `0x5192d4` | **CBRANCH** | `` | `(ram, 0x5193dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5192d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x5192d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5192dc` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 147 | `0x5192e0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise AND |
| 148 | `0x5192e4` | **BRANCH** | `` | `(ram, 0x5193fc, 1)` | Unconditional jump to target address |
| 149 | `0x5192e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 150 | `0x5192e8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5192e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5192e8` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 153 | `0x5192ec` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5192ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000211, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5192f0` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 156 | `0x5192f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 157 | `0x5192f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x5192f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5192f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000250, 8), (unique, 0x10000258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5192f8` | **COPY** | `(unique, 0x10000250, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x5192f8` | **COPY** | `(unique, 0x10000258, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 162 | `0x5192fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 163 | `0x5192fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 164 | `0x5192fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5192fc` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 166 | `0x5192fc` | **CAST** | `(unique, 0x1000032f, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 167 | `0x519300` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 168 | `0x51930c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(unique, 0x10000069, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 169 | `0x519310` | **BOOL_OR** | `(unique, 0x100000fd, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 170 | `0x519314` | **CBRANCH** | `` | `(ram, 0x5194d4, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 171 | `0x519318` | **CBRANCH** | `` | `(ram, 0x5192b4, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 172 | `0x51931c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 173 | `0x519320` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 174 | `0x519320` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x519324` | **CBRANCH** | `` | `(ram, 0x5192b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x519324` | **COPY** | `(unique, 0x100002cd, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x51932c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (unique, 0x1000006d, 4)` | Floating-point less-than-or-equal |
| 178 | `0x51932c` | **CBRANCH** | `` | `(ram, 0x5192b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 179 | `0x51932c` | **COPY** | `(unique, 0x100002ce, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 180 | `0x519330` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 181 | `0x519330` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x519330` | **CAST** | `(unique, 0x10000337, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 183 | `0x519334` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 184 | `0x51933c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 185 | `0x51933c` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 186 | `0x51933c` | **BOOL_OR** | `(unique, 0x1b800, 1)` | `(unique, 0x1b500, 1), (unique, 0x1b600, 1)` | Boolean OR |
| 187 | `0x51933c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 188 | `0x51933c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 189 | `0x519340` | **BRANCH** | `` | `(ram, 0x5194e4, 1)` | Unconditional jump to target address |
| 190 | `0x519344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1)` | Store value to memory address |
| 191 | `0x519344` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x519344` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x519344` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x519344` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x519344` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x519344` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x519344` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x519344` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x519344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x519344` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x519344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x519348` | **INT_NOTEQUAL** | `(unique, 0x10000221, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x519348` | **CBRANCH** | `` | `(ram, 0x519480, 1), (unique, 0x10000221, 1)` | Conditional branch based on boolean condition |
| 204 | `0x519348` | **MULTIEQUAL** | `(unique, 0x10000222, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x519348` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x519348` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x519348` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x519348` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x519348` | **MULTIEQUAL** | `(unique, 0x10000236, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x519348` | **MULTIEQUAL** | `(unique, 0x1000023a, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x519348` | **MULTIEQUAL** | `(unique, 0x1000023e, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x519348` | **MULTIEQUAL** | `(unique, 0x10000246, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x519348` | **MULTIEQUAL** | `(unique, 0x1000024a, 4)` | `(ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x51934c` | **CBRANCH** | `` | `(ram, 0x51940c, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 215 | `0x519358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x519358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x51935c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 218 | `0x519364` | **CALLOTHER** | `(unique, 0x1000033f, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000069, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x519364` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| 220 | `0x519368` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (unique, 0x10000069, 4)` | Floating-point less-than-or-equal |
| 221 | `0x519368` | **CBRANCH** | `` | `(ram, 0x51936c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x519368` | **COPY** | `(unique, 0x10000284, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 223 | `0x519368` | **COPY** | `(unique, 0x10000288, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| 224 | `0x51936c` | **CALLOTHER** | `(unique, 0x10000343, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000006d, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 225 | `0x51936c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x51936c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| 227 | `0x519370` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (unique, 0x1000006d, 4)` | Floating-point less-than-or-equal |
| 228 | `0x519370` | **CBRANCH** | `` | `(ram, 0x519374, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x519370` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 230 | `0x519370` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x1000006d, 4)` | Direct copy/assignment of a value |
| 231 | `0x519374` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 232 | `0x519374` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x519378` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point addition |
| 234 | `0x51937c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point addition |
| 235 | `0x519380` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 236 | `0x519384` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000347, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x519384` | **CAST** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 238 | `0x519388` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 239 | `0x519394` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 240 | `0x519394` | **CBRANCH** | `` | `(ram, 0x5193ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 241 | `0x519394` | **COPY** | `(unique, 0x100002bc, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 242 | `0x519394` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 243 | `0x5193a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 244 | `0x5193a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002bc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5193a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002c8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5193a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000222, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5193a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000226, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5193a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000022a, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5193a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000022e, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5193a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000232, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5193a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000236, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5193a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x1000023a, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5193a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000023e, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5193a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000246, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5193a0` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(unique, 0x1000024a, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5193a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 257 | `0x5193ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5193ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002bc, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5193ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002c8, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000222, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000226, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000022a, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000022e, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000232, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000236, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(unique, 0x1000023a, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000023e, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000246, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5193ac` | **MULTIEQUAL** | `(ram, 0xcdc588, 4)` | `(unique, 0x1000024a, 4), (ram, 0xcdc588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5193b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 271 | `0x5193b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 272 | `0x5193d4` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x1000034f, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 273 | `0x5193d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5193d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5193d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5193d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5193d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5193d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5193d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5193d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5193d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5193d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5193d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5193d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5193d4` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5193d4` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 287 | `0x5193d8` | **BRANCH** | `` | `(ram, 0x5194b0, 1)` | Unconditional jump to target address |
| 288 | `0x5193dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer subtraction |
| 289 | `0x5193e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 290 | `0x5193e4` | **CBRANCH** | `` | `(ram, 0x519404, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5193e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 292 | `0x5193e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5193ec` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 294 | `0x5193f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 295 | `0x5193f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5193f4` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 297 | `0x5193f4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100002a8, 2), (unique, 0x100002aa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5193f4` | **COPY** | `(unique, 0x100002a8, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 299 | `0x5193f4` | **COPY** | `(unique, 0x100002aa, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 300 | `0x5193f8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x3fe00, 1)` | Bitwise OR |
| 301 | `0x5193fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 302 | `0x5193fc` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5193fc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24900, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5193fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5193fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5193fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5193fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5193fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5193fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5193fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5193fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5193fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5193fc` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5193fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x519400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 316 | `0x519400` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x519400` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x519400` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x519400` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x519400` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x519400` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x519400` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x519400` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x519400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x519400` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x519400` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x51940c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x51940c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x519410` | **CALLOTHER** | `(unique, 0x10000357, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000069, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 330 | `0x519410` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| 331 | `0x519414` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (unique, 0x10000069, 4)` | Floating-point less-than-or-equal |
| 332 | `0x519414` | **CBRANCH** | `` | `(ram, 0x519418, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x519414` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 334 | `0x519414` | **COPY** | `(unique, 0x10000298, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| 335 | `0x519418` | **CALLOTHER** | `(unique, 0x1000035b, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000006d, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 336 | `0x519418` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x519418` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| 338 | `0x51941c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (unique, 0x1000006d, 4)` | Floating-point less-than-or-equal |
| 339 | `0x51941c` | **CBRANCH** | `` | `(ram, 0x519420, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x51941c` | **COPY** | `(unique, 0x1000029c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 341 | `0x51941c` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000006d, 4)` | Direct copy/assignment of a value |
| 342 | `0x519420` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000029c, 4), (unique, 0x100002a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x519424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 344 | `0x519428` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 345 | `0x51942c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 346 | `0x519430` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 347 | `0x519440` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x1000035f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x519440` | **CAST** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 349 | `0x519444` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5180, 4), (register, 0x51a0, 4)` | Direct function call |
| 350 | `0x519444` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002b4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x519444` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002c0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x519444` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000222, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x519444` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000226, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x519444` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000022a, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x519444` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x1000022e, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x519444` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000232, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x519444` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000236, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x519444` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x1000023a, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x519444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000023e, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x519444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000246, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x519444` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(unique, 0x1000024a, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x519444` | **COPY** | `(unique, 0x100002b4, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 363 | `0x519444` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 364 | `0x51944c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 365 | `0x519450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 366 | `0x519458` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 367 | `0x51947c` | **CALL** | `` | `(ram, 0x32eb10, 8), (unique, 0x10000367, 8), (const, 0x2, 1), (const,...` | Direct function call |
| 368 | `0x51947c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x51947c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x51947c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x51947c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x51947c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x51947c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x51947c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x51947c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x51947c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x51947c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x51947c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x51947c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x51947c` | **INDIRECT** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x51947c` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 382 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000222, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000226, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000232, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000236, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x1000023e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000246, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5194b0` | **MULTIEQUAL** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (unique, 0x1000024a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5194d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x5194d0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 394 | `0x5194d0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 395 | `0x5194d0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 396 | `0x5194d0` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 397 | `0x5194d0` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 398 | `0x5194d0` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 399 | `0x5194d0` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 400 | `0x5194d0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 401 | `0x5194d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 402 | `0x5194d0` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |
| 403 | `0x5194d4` | **CBRANCH** | `` | `(ram, 0x5192b4, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 404 | `0x5194d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 405 | `0x5194e0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 406 | `0x5194e0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 407 | `0x5194e0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 408 | `0x5194e0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 409 | `0x5194e0` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(unique, 0x1000006d, 4)` | Test whether floating-point value is NaN |
| 410 | `0x5194e0` | **CBRANCH** | `` | `(ram, 0x5194e4, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 411 | `0x5194e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x1000006d, 4)` | Floating-point less-than |
| 412 | `0x5194e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (unique, 0x1000006d, 4)` | Floating-point equality comparison |
| 413 | `0x5194e0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 414 | `0x5194e0` | **BOOL_AND** | `(unique, 0x1000014c, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000014e, 1)` | Boolean AND |
| 415 | `0x5194e0` | **BOOL_NEGATE** | `(unique, 0x1000014d, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 416 | `0x5194e0` | **BOOL_NEGATE** | `(unique, 0x1000014e, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 417 | `0x5194e4` | **INT_NOTEQUAL** | `(unique, 0x5b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 418 | `0x5194e4` | **BOOL_OR** | `(unique, 0x5d00, 1)` | `(register, 0x101, 1), (unique, 0x5b00, 1)` | Boolean OR |
| 419 | `0x5194e4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5194e4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5194e4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5194e4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5194e8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (register, 0x4048, 1)` | Bitwise AND |
| 424 | `0x5194ec` | **BRANCH** | `` | `(ram, 0x5192b8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (unique, 0x10000284, 4) | ? | — | 2862 | 3490 | 628 |
| fVar19 | (unique, 0x10000288, 4) | ? | — | 2862 | 3491 | 629 |
| fVar19 | (unique, 0x10000294, 4) | ? | — | 2920 | 3494 | 574 |
| fVar19 | (unique, 0x10000298, 4) | ? | — | 2920 | 3495 | 575 |
| fVar19 | (register, 0x5160, 4) | ? | — | 488 | 2862 | 2374 |
| fVar19 | (register, 0x5160, 4) | ? | — | 457 | 3525 | 3068 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 619 | 2920 | 2301 |
| fVar18 | (unique, 0x1000028c, 4) | ? | — | 2867 | 3492 | 625 |
| fVar18 | (unique, 0x10000290, 4) | ? | — | 2867 | 3493 | 626 |
| fVar18 | (unique, 0x1000029c, 4) | ? | — | 2925 | 3496 | 571 |
| fVar18 | (unique, 0x100002a0, 4) | ? | — | 2925 | 3497 | 572 |
| fVar18 | (register, 0x5140, 4) | ? | — | 493 | 2867 | 2374 |
| fVar18 | (register, 0x5140, 4) | ? | — | 470 | 3526 | 3056 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 624 | 2925 | 2301 |
| fVar17 | (unique, 0x1000006d, 4) | ? | — | 470 | 3497 | 3027 |
| fVar17 | (unique, 0x10000268, 4) | ? | — | 2757 | 3483 | 726 |
| fVar17 | (unique, 0x1000026c, 4) | ? | — | 2757 | 3484 | 727 |
| fVar17 | (unique, 0x10000278, 4) | ? | — | 2782 | 3487 | 705 |
| fVar17 | (unique, 0x1000027c, 4) | ? | — | 2782 | 3488 | 706 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 258 | 3486 | 3228 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 3015 | 3502 | 487 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 3012 | 3501 | 489 |
| UVar13 | (unique, 0x3b200, 2) | ? | — | 2980 | 2998 | 18 |
| UVar13 | (unique, 0x78c00, 2) | ? | — | 2980 | 2993 | 13 |
| UVar13 | (unique, 0x100002a8, 2) | ? | — | 2998 | 3499 | 501 |
| UVar13 | (unique, 0x100002aa, 2) | ? | — | 2998 | 3500 | 502 |
| UVar13 | (register, 0x4050, 2) | ? | — | 331 | 2980 | 2649 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1525 | 3462 | 1937 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 1525 | 3457 | 1932 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 937 | 1525 | 588 |
| fVar16 | (unique, 0x10000069, 4) | ? | — | 457 | 3495 | 3038 |
| fVar16 | (unique, 0x10000270, 4) | ? | — | 2772 | 3485 | 713 |
| fVar16 | (unique, 0x10000274, 4) | ? | — | 2772 | 3486 | 714 |
| fVar16 | (register, 0x5060, 4) | ? | — | 493 | 3535 | 3042 |
| fVar15 | (unique, 0x10000260, 4) | ? | — | 2755 | 3481 | 726 |
| fVar15 | (unique, 0x10000264, 4) | ? | — | 2755 | 3482 | 727 |
| fVar15 | (register, 0x5020, 4) | ? | — | 624 | 3539 | 2915 |
| fVar15 | (register, 0x5040, 4) | ? | — | 782 | 2958 | 2176 |
| fVar15 | (register, 0x5040, 4) | ? | — | 859 | 2849 | 1990 |
| fVar15 | (register, 0x5040, 4) | ? | — | 488 | 3534 | 3046 |
| fVar15 | (register, 0x5080, 4) | ? | — | 266 | 3488 | 3222 |
| fVar15 | (register, 0x5120, 4) | ? | — | 510 | 3508 | 2998 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 634 | 3506 | 2872 |
| in_s1 | (unique, 0x10000280, 4) | ? | — | 2845 | 3489 | 644 |
| in_s1 | (unique, 0x100002a4, 4) | ? | — | 2988 | 3498 | 510 |
| in_s1 | (register, 0x5020, 4) | ? | — | 447 | 2849 | 2402 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2845 | 2988 | 143 |
| in_s1 | (register, 0x5020, 4) | ? | — | 2988 | 3008 | 20 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3008 | 3014 | 6 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3008 | 3017 | 9 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3014 | 3017 | 3 |
| fVar14 | (unique, 0x100002ac, 4) | ? | — | 3005 | 3501 | 496 |
| fVar14 | (unique, 0x100002b0, 4) | ? | — | 3005 | 3502 | 497 |
| fVar14 | (register, 0x5000, 4) | ? | — | 447 | 2839 | 2392 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2837 | 3519 | 682 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2837 | 2985 | 148 |
| fVar14 | (register, 0x5000, 4) | ? | — | 163 | 2985 | 2822 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2985 | 3005 | 20 |
| fVar14 | (register, 0x5000, 4) | ? | — | 163 | 3516 | 3353 |
| fVar14 | (register, 0x5000, 4) | ? | — | 619 | 3538 | 2919 |
| fVar14 | (register, 0x5100, 4) | ? | — | 498 | 3505 | 3007 |
| fVar14 | (register, 0x5180, 4) | ? | — | 629 | 3503 | 2874 |
| bVar7 | (register, 0x101, 1) | ? | — | 892 | 1253 | 361 |
| bVar7 | (register, 0x101, 1) | ? | — | 1253 | 2849 | 1596 |
| bVar7 | (register, 0x101, 1) | ? | — | 917 | 1253 | 336 |
| bVar7 | (register, 0x101, 1) | ? | — | 925 | 1253 | 328 |
| bVar6 | (register, 0x100, 1) | ? | — | 891 | 1223 | 332 |
| bVar6 | (register, 0x100, 1) | ? | — | 1223 | 2847 | 1624 |
| bVar6 | (register, 0x100, 1) | ? | — | 916 | 1223 | 307 |
| bVar6 | (register, 0x100, 1) | ? | — | 924 | 1223 | 299 |
| bVar5 | (register, 0x100, 1) | ? | — | 2839 | 3216 | 377 |
| bVar5 | (register, 0x100, 1) | ? | — | 2958 | 3216 | 258 |
| bVar5 | (register, 0x4048, 1) | ? | — | 3215 | 3216 | 1 |
| bVar4 | (unique, 0x10000119, 1) | ? | — | 210 | 3200 | 2990 |
| bVar4 | (unique, 0x1000011d, 1) | ? | — | 3200 | 3204 | 4 |
| bVar4 | (unique, 0x1000011e, 1) | ? | — | 3200 | 3205 | 5 |
| bVar11 | (unique, 0x24900, 1) | ? | — | 323 | 2991 | 2668 |
| bVar11 | (unique, 0x24900, 1) | ? | — | 3214 | 3215 | 1 |
| bVar11 | (unique, 0x3fe00, 1) | ? | — | 323 | 3213 | 2890 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 738 | 2991 | 2253 |
| bVar11 | (unique, 0x100002cc, 1) | ? | — | 3214 | 3509 | 295 |
| bVar11 | (unique, 0x100002cd, 1) | ? | — | 3214 | 3510 | 296 |
| bVar11 | (unique, 0x100002ce, 1) | ? | — | 3214 | 3511 | 297 |
| bVar11 | (register, 0x4048, 1) | ? | — | 328 | 2991 | 2663 |
| bVar11 | (register, 0x4048, 1) | ? | — | 3213 | 3214 | 1 |
| pUVar10 | (register, 0x4040, 8) | ? | — | 446 | 506 | 60 |
| pUVar10 | (register, 0x4040, 8) | ? | — | 587 | 652 | 65 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 1495 | 3442 | 1947 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 1495 | 3443 | 1948 |
| piVar9 | (register, 0x4040, 8) | ? | — | 251 | 1495 | 1244 |
| bVar8 | (unique, 0x5a00, 1) | ? | — | 182 | 3208 | 3026 |
| bVar8 | (unique, 0x1b800, 1) | ? | — | 884 | 1313 | 429 |
| bVar8 | (unique, 0x100000fd, 1) | ? | — | 825 | 2973 | 2148 |
| bVar8 | (unique, 0x10000121, 1) | ? | — | 280 | 3208 | 2928 |
| bVar8 | (unique, 0x10000123, 1) | ? | — | 3208 | 3210 | 2 |
| bVar8 | (register, 0x103, 1) | ? | — | 891 | 1313 | 422 |
| bVar8 | (register, 0x103, 1) | ? | — | 919 | 1313 | 394 |
| bVar8 | (register, 0x103, 1) | ? | — | 927 | 1313 | 386 |
| local_80 | (unique, 0x100002b4, 4) | ? | — | 3020 | 3503 | 483 |
| local_80 | (unique, 0x100002bc, 4) | ? | — | 3022 | 3505 | 483 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3022 | 3026 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3023 | 3026 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3023 | 3023 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3020 | 3021 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3021 | 3021 | 0 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 287 | 2993 | 2706 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 251 | 743 | 492 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1155 | 3531 | 2376 |
| puVar1 | (unique, 0x10000250, 8) | ? | — | 1155 | 3479 | 2324 |
| puVar1 | (unique, 0x10000258, 8) | ? | — | 1155 | 3480 | 2325 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 44 | 116 | 72 |
| this | (register, 0x4000, 8) | ? | — | 66 | 3540 | 3474 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5160, 4) | 0x51936c | FLOAT_ADD@0x519378, FLOAT_SUB@0x5193b0 |
| fVar19 | (register, 0x51c0, 4) | 0x519418 | FLOAT_ADD@0x519424, FLOAT_SUB@0x51944c |
| fVar18 | (register, 0x5140, 4) | 0x519374 | FLOAT_ADD@0x51937c, FLOAT_SUB@0x5193b4 |
| fVar18 | (register, 0x51e0, 4) | 0x519420 | FLOAT_ADD@0x519428, FLOAT_SUB@0x519458 |
| fVar17 | (unique, 0x1000006d, 4) | 0x5192b0 | FLOAT_NAN@0x5194e0, FLOAT_LESS@0x5194e0, FLOAT_EQUAL@0x5194e0, FLOAT_LESSEQUAL@0x51932c... |
| fVar17 | (register, 0x50a0, 4) | 0x51929c | FLOAT_LESSEQUAL@0x5192a0, COPY@0x5192a0, CALLOTHER@0x5192a4 |
| UVar13 | (unique, 0x3b200, 2) | 0x5193f4 | MULTIEQUAL@0x5193fc |
| UVar13 | (register, 0x4050, 2) | 0x5193fc | STORE@0x519400 |
| pauVar12 | (register, 0x4048, 8) | 0x519228 | PTRSUB@0x519244, PTRSUB@0x5192e8, PTRSUB@0x5192ec |
| fVar16 | (unique, 0x10000069, 4) | 0x5192a4 | FLOAT_LESS@0x51930c, CALLOTHER@0x519364, FLOAT_LESSEQUAL@0x519368, COPY@0x519368, CALLO... |
| fVar15 | (register, 0x5080, 4) | 0x51929c | CALLOTHER@0x5192a8, FLOAT_LESSEQUAL@0x5192ac, COPY@0x5192ac |
| in_s1 | (register, 0x5020, 4) | 0x51929c | FLOAT_NAN@0x51933c, FLOAT_EQUAL@0x51933c, FLOAT_LESS@0x51933c, FLOAT_ADD@0x51935c |
| in_s1 | (register, 0x5020, 4) | 0x519270 | MULTIEQUAL@0x51929c |
| in_s1 | (register, 0x5020, 4) | 0x5191e4 | MULTIEQUAL@0x519270 |
| fVar14 | (register, 0x5000, 4) | 0x51929c | FLOAT_LESSEQUAL@0x519334, FLOAT_ADD@0x51935c |
| fVar14 | (register, 0x5000, 4) | 0x519270 | MULTIEQUAL@0x51929c |
| fVar14 | (register, 0x5000, 4) | 0x5191e4 | MULTIEQUAL@0x519270 |
| bVar7 | (register, 0x101, 1) | 0x5194e4 | BOOL_OR@0x5194e4 |
| bVar6 | (register, 0x100, 1) | 0x5194e4 | INT_NOTEQUAL@0x5194e4 |
| bVar5 | (register, 0x4048, 1) | 0x5194e4 | INT_AND@0x5194e8 |
| bVar4 | (unique, 0x10000119, 1) | 0x5191e4 | CBRANCH@0x519278, CBRANCH@0x519314, CBRANCH@0x51934c |
| bVar11 | (register, 0x4048, 1) | 0x5193fc | STORE@0x5193fc |
| bVar11 | (register, 0x4048, 1) | 0x5192b8 | INT_XOR@0x5192c8 |
| piVar9 | (register, 0x4040, 8) | 0x51929c | LOAD@0x51929c |
| bVar8 | (unique, 0x10000121, 1) | 0x519270 | CBRANCH@0x5192b0 |
| bVar8 | (register, 0x103, 1) | 0x5194e4 | INT_NOTEQUAL@0x5194e4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5193ac | INDIRECT@0x5193d4 |
| puVar1 | (unique, 0x3b500, 8) | 0x5192f8 | CAST@0x5192fc, PTRADD@0x5192fc, PTRADD@0x519330 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 306

## Decompiler AST

Nodes: 906 | Edges: 905

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x519184 | — |
| block_1 | BlockNode | B1 | 0x5191b8 | — |
| block_2 | BlockNode | B2 | 0x5191c0 | — |
| block_3 | BlockNode | B3 | 0x5191d4 | — |
| block_4 | BlockNode | B4 | 0x5191e4 | — |
| block_5 | BlockNode | B5 | 0x5191f4 | — |
| block_6 | BlockNode | B6 | 0x519224 | — |
| block_7 | BlockNode | B7 | 0x519214 | — |
| block_8 | BlockNode | B8 | 0x519228 | — |
| block_9 | BlockNode | B9 | 0x51926c | — |
| block_10 | BlockNode | B10 | 0x519234 | — |
| block_11 | BlockNode | B11 | 0x519270 | — |
| block_12 | BlockNode | B12 | 0x519298 | — |
| block_13 | BlockNode | B13 | 0x51927c | — |
| block_14 | BlockNode | B14 | 0x51929c | — |
| block_15 | BlockNode | B15 | 0x5192a0 | — |
| block_16 | BlockNode | B16 | 0x5192a4 | — |
| block_17 | BlockNode | B17 | 0x5192ac | — |
| block_18 | BlockNode | B18 | 0x5192b0 | — |
| block_19 | BlockNode | B19 | 0x5192e8 | — |
| block_20 | BlockNode | B20 | 0x5192f8 | — |
| block_21 | BlockNode | B21 | 0x5192f8 | — |
| block_22 | BlockNode | B22 | 0x5194d4 | — |
| block_23 | BlockNode | B23 | 0x5194d8 | — |
| block_24 | BlockNode | B24 | 0x5194e0 | — |
| block_25 | BlockNode | B25 | 0x519318 | — |
| block_26 | BlockNode | B26 | 0x51931c | — |
| block_27 | BlockNode | B27 | 0x519328 | — |
| block_28 | BlockNode | B28 | 0x519330 | — |
| block_29 | BlockNode | B29 | 0x5194e4 | — |
| block_30 | BlockNode | B30 | 0x5192b4 | — |
| block_31 | BlockNode | B31 | 0x5192b8 | — |
| block_32 | BlockNode | B32 | 0x519344 | — |
| block_33 | BlockNode | B33 | 0x5192d0 | — |
| block_34 | BlockNode | B34 | 0x5193dc | — |
| block_35 | BlockNode | B35 | 0x5193e8 | — |
| block_36 | BlockNode | B36 | 0x5193f4 | — |
| block_37 | BlockNode | B37 | 0x5193f4 | — |
| block_38 | BlockNode | B38 | 0x5192d8 | — |
| block_39 | BlockNode | B39 | 0x5193fc | — |
| block_40 | BlockNode | B40 | 0x519348 | — |
| block_41 | BlockNode | B41 | 0x51934c | — |
| block_42 | BlockNode | B42 | 0x519350 | — |
| block_43 | BlockNode | B43 | 0x519368 | — |
| block_44 | BlockNode | B44 | 0x51936c | — |
| block_45 | BlockNode | B45 | 0x519370 | — |
| block_46 | BlockNode | B46 | 0x519374 | — |
| block_47 | BlockNode | B47 | 0x519398 | — |
| block_48 | BlockNode | B48 | 0x5193ac | — |
| block_49 | BlockNode | B49 | 0x51940c | — |
| block_50 | BlockNode | B50 | 0x519414 | — |
| block_51 | BlockNode | B51 | 0x519418 | — |
| block_52 | BlockNode | B52 | 0x51941c | — |
| block_53 | BlockNode | B53 | 0x519420 | — |
| block_54 | BlockNode | B54 | 0x5194b0 | — |
| stmt_0 | StmtNode | assignment | 0x519184 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x519184 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5191ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1ac, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5191b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5191c0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5191b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xb1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5191bc | 5 |
| expr_11 | ExprNode | None (ram, 0x5191d4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5191c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5191c8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5191c8 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5191c8 | 9 |
| expr_19 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5191c8 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5191c8 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5191c8 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5191c8 | 13 |
| expr_27 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5191c8 | 14 |
| expr_29 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5191c8 | 15 |
| expr_31 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5191c8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5191c8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5191c8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5191cc | 19 |
| expr_39 | ExprNode | (unique, 0x1000011e, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5191d0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5191e4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5191d0 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ac, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5191dc | 22 |
| expr_45 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5191dc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3af, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5191dc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3af, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5191dc | 25 |
| expr_51 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3af, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5191dc | 26 |
| expr_53 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3af, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5191dc | 27 |
| expr_55 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3af, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5191dc | 28 |
| expr_57 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3af, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5191dc | 29 |
| expr_59 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x3af, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5191dc | 30 |
| expr_61 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x3af, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5191dc | 31 |
| expr_63 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x3af, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5191dc | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3af, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5191dc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3af, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5191dc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0x3af, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5191e0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011d, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5191e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100002b0, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5191e4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ac, 4), (unique, 0x100002b0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5191e4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5191e4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000119, 1) (unique, 0x1000011e, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5191e4 | 40 |
| expr_81 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5191e4 | 41 |
| expr_83 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5191e4 | 42 |
| expr_85 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5191e4 | 43 |
| expr_87 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5191e4 | 44 |
| expr_89 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5191e4 | 45 |
| expr_91 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5191e4 | 46 |
| expr_93 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5191e4 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5191e4 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5191e4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (ram, 0xcdc588, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5191f0 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5191f0 | 51 |
| expr_103 | ExprNode | None (ram, 0x519224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5191fc | 52 |
| expr_105 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002d7, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5191fc | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5191fc | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5191fc | 55 |
| expr_111 | ExprNode | (unique, 0x100002d7, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_112 | StmtNode | load | 0x519204 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x519204 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x519208 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x519208 | 59 |
| expr_119 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x51920c | 60 |
| expr_121 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x51920c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x51920c | 62 |
| expr_125 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x519210 | 63 |
| expr_127 | ExprNode | None (ram, 0x519224, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x519214 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x519214 | 65 |
| expr_131 | ExprNode | (unique, 0x10000177, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x51921c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | branch | 0x519220 | 67 |
| expr_135 | ExprNode | None (ram, 0x519228, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x519224 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x519228 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1ab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x519228 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x519230 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x519230 | 72 |
| expr_145 | ExprNode | None (ram, 0x51926c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | load | 0x519244 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x519244 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x519244 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8), (const, 0x120, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x519244 | 76 |
| expr_153 | ExprNode | (unique, 0x100002db, 8) (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | call | 0x519258 | 77 |
| expr_155 | ExprNode | (unique, 0x100002e3, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x519258 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x100002e3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x51925c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x519264 | 80 |
| expr_161 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x519268 | 81 |
| expr_163 | ExprNode | None (ram, 0x519270, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x519268 | 82 |
| expr_165 | ExprNode | (unique, 0x100002a4, 4) (ram, 0xcdc588, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x51926c | 83 |
| expr_167 | ExprNode | (unique, 0x10000123, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x519270 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x519270 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (unique, 0x100002a4, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x519270 | 86 |
| expr_173 | ExprNode | (unique, 0x10000121, 1) (unique, 0x5a00, 1), (unique, 0x10000123, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x519278 | 87 |
| expr_175 | ExprNode | None (ram, 0x519298, 1), (unique, 0x10000119, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x519280 | 88 |
| expr_177 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x519280 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | call | 0x519284 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ef, 4) (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x519284 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ef, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x519294 | 92 |
| expr_185 | ExprNode | None (ram, 0x51929c, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x519294 | 93 |
| expr_187 | ExprNode | (unique, 0x10000264, 4) (unique, 0x100002f3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x519294 | 94 |
| expr_189 | ExprNode | (unique, 0x1000026c, 4) (unique, 0x100002f7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x519294 | 95 |
| expr_191 | ExprNode | (unique, 0x10000280, 4) (unique, 0x100002fb, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x519294 | 96 |
| expr_193 | ExprNode | (unique, 0x100002f3, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x519294 | 97 |
| expr_195 | ExprNode | (unique, 0x100002f7, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x519294 | 98 |
| expr_197 | ExprNode | (unique, 0x100002fb, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x519298 | 99 |
| expr_199 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x519298 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014f, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x519298 | 101 |
| expr_203 | ExprNode | (unique, 0x10000260, 4) (unique, 0x100002e7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x519298 | 102 |
| expr_205 | ExprNode | (unique, 0x10000268, 4) (unique, 0x100002eb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x519298 | 103 |
| expr_207 | ExprNode | (unique, 0x100002e7, 4) (ram, 0xb001bc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x519298 | 104 |
| expr_209 | ExprNode | (unique, 0x100002eb, 4) (ram, 0xb001b8, 4) | — | — |
| stmt_210 | StmtNode | load | 0x51929c | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x51929c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x51929c | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (unique, 0x10000264, 4), (unique, 0x10000260, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x51929c | 108 |
| expr_217 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000026c, 4), (unique, 0x10000268, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x51929c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x51929c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x10000280, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5192a0 | 111 |
| expr_223 | ExprNode | (unique, 0x177b00, 1) (unique, 0x100002ff, 4), (register, 0x50a0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5192a0 | 112 |
| expr_225 | ExprNode | None (ram, 0x5192a4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5192a0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000270, 4) (unique, 0x10000303, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5192a0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000274, 4) (register, 0x50a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5192a0 | 115 |
| expr_231 | ExprNode | (unique, 0x100002ff, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5192a0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000303, 4) (ram, 0xb001b0, 4) | — | — |
| stmt_234 | StmtNode | call | 0x5192a4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000307, 4) (const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50... | — | — |
| stmt_236 | StmtNode | assignment | 0x5192a4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000069, 4) (unique, 0x10000270, 4), (unique, 0x10000274, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5192a4 | 119 |
| expr_239 | ExprNode | (register, 0x5160, 4) (unique, 0x10000307, 4) | — | — |
| stmt_240 | StmtNode | call | 0x5192a8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000030b, 4) (const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x50... | — | — |
| stmt_242 | StmtNode | assignment | 0x5192a8 | 121 |
| expr_243 | ExprNode | (register, 0x5140, 4) (unique, 0x1000030b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5192ac | 122 |
| expr_245 | ExprNode | (unique, 0x177b00, 1) (unique, 0x1000030f, 4), (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5192ac | 123 |
| expr_247 | ExprNode | None (ram, 0x5192b0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5192ac | 124 |
| expr_249 | ExprNode | (unique, 0x10000278, 4) (unique, 0x10000313, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5192ac | 125 |
| expr_251 | ExprNode | (unique, 0x1000027c, 4) (register, 0x5080, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5192ac | 126 |
| expr_253 | ExprNode | (unique, 0x1000030f, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5192ac | 127 |
| expr_255 | ExprNode | (unique, 0x10000313, 4) (ram, 0xb001b4, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5192b0 | 128 |
| expr_257 | ExprNode | None (ram, 0x5192e8, 1), (unique, 0x10000121, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5192b0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x10000278, 4), (unique, 0x1000027c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5192b4 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5192b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100002cc, 1) (register, 0x4048, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5192b8 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5192b8 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 1) (unique, 0x100002cc, 1), (unique, 0x100002cd, 1), (uniq... | — | — |
| stmt_268 | StmtNode | assignment | 0x5192b8 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5192bc | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5192bc | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5192c0 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5192c8 | 138 |
| expr_277 | ExprNode | (unique, 0x3fe00, 1) (register, 0x4048, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5192cc | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x5192cc | 140 |
| expr_281 | ExprNode | None (ram, 0x519344, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5192d0 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x5192d4 | 142 |
| expr_285 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x5192d4 | 143 |
| expr_287 | ExprNode | None (ram, 0x5193dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_288 | StmtNode | load | 0x5192d8 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5192d8 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5192dc | 146 |
| expr_293 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x5192e0 | 147 |
| expr_295 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x5192e4 | 148 |
| expr_297 | ExprNode | None (ram, 0x5193fc, 1) | — | — |
| stmt_298 | StmtNode | load | 0x5192e8 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5192e8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000201, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5192e8 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5192e8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000317, 8) (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5192ec | 153 |
| expr_307 | ExprNode | (unique, 0x10000211, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5192ec | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000211, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5192f0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5192f0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5192f4 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x5192f8 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5192f8 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000250, 8), (unique, 0x10000258, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5192f8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000250, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5192f8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000258, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5192fc | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5192fc | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5192fc | 164 |
| expr_329 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5192fc | 165 |
| expr_331 | ExprNode | (unique, 0x10000327, 8) (unique, 0x3b500, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5192fc | 166 |
| expr_333 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x519300 | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5160, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x51930c | 168 |
| expr_337 | ExprNode | (unique, 0x5a00, 1) (unique, 0x10000069, 4), (register, 0x5060, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x519310 | 169 |
| expr_339 | ExprNode | (unique, 0x100000fd, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x519314 | 170 |
| expr_341 | ExprNode | None (ram, 0x5194d4, 1), (unique, 0x10000119, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x519318 | 171 |
| expr_343 | ExprNode | None (ram, 0x5192b4, 1), (unique, 0x100000fd, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x51931c | 172 |
| expr_345 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x519320 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x519320 | 174 |
| expr_349 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x519324 | 175 |
| expr_351 | ExprNode | None (ram, 0x5192b8, 1), (register, 0x100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x519324 | 176 |
| expr_353 | ExprNode | (unique, 0x100002cd, 1) (unique, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x51932c | 177 |
| expr_355 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x51932c | 178 |
| expr_357 | ExprNode | None (ram, 0x5192b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x51932c | 179 |
| expr_359 | ExprNode | (unique, 0x100002ce, 1) (register, 0x4048, 1) | — | — |
| stmt_360 | StmtNode | load | 0x519330 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x519330 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x519330 | 182 |
| expr_365 | ExprNode | (unique, 0x10000337, 8) (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x519334 | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x51933c | 184 |
| expr_369 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x51933c | 185 |
| expr_371 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x51933c | 186 |
| expr_373 | ExprNode | (unique, 0x1b800, 1) (unique, 0x1b500, 1), (unique, 0x1b600, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x51933c | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x51933c | 188 |
| expr_377 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x519340 | 189 |
| expr_379 | ExprNode | None (ram, 0x5194e4, 1) | — | — |
| stmt_380 | StmtNode | store | 0x519344 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x519344 | 191 |
| expr_383 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x2e6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x519344 | 192 |
| expr_385 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x2e6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x519344 | 193 |
| expr_387 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x2e6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x519344 | 194 |
| expr_389 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x2e6, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x519344 | 195 |
| expr_391 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x2e6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x519344 | 196 |
| expr_393 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x2e6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x519344 | 197 |
| expr_395 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x2e6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x519344 | 198 |
| expr_397 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2e6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x519344 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2e6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x519344 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4), (const, 0x2e6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x519344 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x519348 | 202 |
| expr_405 | ExprNode | (unique, 0x10000221, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x519348 | 203 |
| expr_407 | ExprNode | None (ram, 0x519480, 1), (unique, 0x10000221, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x519348 | 204 |
| expr_409 | ExprNode | (unique, 0x10000222, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001a... | — | — |
| stmt_410 | StmtNode | assignment | 0x519348 | 205 |
| expr_411 | ExprNode | (unique, 0x10000226, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b... | — | — |
| stmt_412 | StmtNode | assignment | 0x519348 | 206 |
| expr_413 | ExprNode | (unique, 0x1000022a, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b... | — | — |
| stmt_414 | StmtNode | assignment | 0x519348 | 207 |
| expr_415 | ExprNode | (unique, 0x1000022e, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b... | — | — |
| stmt_416 | StmtNode | assignment | 0x519348 | 208 |
| expr_417 | ExprNode | (unique, 0x10000232, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001b... | — | — |
| stmt_418 | StmtNode | assignment | 0x519348 | 209 |
| expr_419 | ExprNode | (unique, 0x10000236, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c... | — | — |
| stmt_420 | StmtNode | assignment | 0x519348 | 210 |
| expr_421 | ExprNode | (unique, 0x1000023a, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c... | — | — |
| stmt_422 | StmtNode | assignment | 0x519348 | 211 |
| expr_423 | ExprNode | (unique, 0x1000023e, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc... | — | — |
| stmt_424 | StmtNode | assignment | 0x519348 | 212 |
| expr_425 | ExprNode | (unique, 0x10000246, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_426 | StmtNode | assignment | 0x519348 | 213 |
| expr_427 | ExprNode | (unique, 0x1000024a, 4) (ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc58... | — | — |
| stmt_428 | StmtNode | branch | 0x51934c | 214 |
| expr_429 | ExprNode | None (ram, 0x51940c, 1), (unique, 0x10000119, 1) | — | — |
| stmt_430 | StmtNode | load | 0x519358 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x519358 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x51935c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | call | 0x519364 | 218 |
| expr_437 | ExprNode | (unique, 0x1000033f, 4) (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x1... | — | — |
| stmt_438 | StmtNode | assignment | 0x519364 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (unique, 0x1000033f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x519368 | 220 |
| expr_441 | ExprNode | (unique, 0x177b00, 1) (register, 0x5160, 4), (unique, 0x10000069, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x519368 | 221 |
| expr_443 | ExprNode | None (ram, 0x51936c, 1), (unique, 0x177b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x519184 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x519184 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x5191ac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1ac, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1ac, 4) | inferred |
| 3 | 0x5191b4 | if ((register, 0x108, 1)) goto (ram, 0x5191c0, 1) |  | (ram, 0x5191c0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5191b8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xb1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xb1, 4) | inferred |
| 5 | 0x5191bc | if ((register, 0x108, 1)) goto (ram, 0x5191d4, 1) |  | (ram, 0x5191d4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5191c8 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x8, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | inferred |
| 7 | 0x5191c8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x42, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x42, 4) | inferred |
| 8 | 0x5191c8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x42, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42, 4) | inferred |
| 9 | 0x5191c8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x42, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x42, 4) | inferred |
| 10 | 0x5191c8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x42, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x42, 4) | inferred |
| 11 | 0x5191c8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x42, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x42, 4) | inferred |
| 12 | 0x5191c8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x42, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x42, 4) | inferred |
| 13 | 0x5191c8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x42, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x42, 4) | inferred |
| 14 | 0x5191c8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x42, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x42, 4) | inferred |
| 15 | 0x5191c8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x42, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x42, 4) | inferred |
| 16 | 0x5191c8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x42, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x42, 4) | inferred |
| 17 | 0x5191c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42, 4) | inferred |
| 18 | 0x5191c8 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x42, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x42, 4) | inferred |
| 19 | 0x5191cc | (unique, 0x1000011e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000011e, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x5191d0 | branch((ram, 0x5191e4, 1)) |  | (ram, 0x5191e4, 1) | inferred |
| 21 | 0x5191d0 | (unique, 0x100002ac, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002ac, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x5191dc | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x6, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | inferred |
| 23 | 0x5191dc | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3af, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3af, 4) | inferred |
| 24 | 0x5191dc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x3af, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3af, 4) | inferred |
| 25 | 0x5191dc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3af, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3af, 4) | inferred |
| 26 | 0x5191dc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3af, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3af, 4) | inferred |
| 27 | 0x5191dc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3af, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3af, 4) | inferred |
| 28 | 0x5191dc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3af, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3af, 4) | inferred |
| 29 | 0x5191dc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x3af, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x3af, 4) | inferred |
| 30 | 0x5191dc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x3af, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x3af, 4) | inferred |
| 31 | 0x5191dc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x3af, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x3af, 4) | inferred |
| 32 | 0x5191dc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3af, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3af, 4) | inferred |
| 33 | 0x5191dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3af, 4) | inferred |
| 34 | 0x5191dc | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x3af, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x3af, 4) | inferred |
| 35 | 0x5191e0 | (unique, 0x1000011d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000011d, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x5191e0 | (unique, 0x100002b0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002b0, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x5191e4 | (register, 0x5000, 4) = phi((unique, 0x100002ac, 4), (unique, 0x100002b0, 4)) | (register, 0x5000, 4) | (unique, 0x100002ac, 4), (unique, 0x100002b0, 4) | inferred |
| 38 | 0x5191e4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5191e4 | (unique, 0x10000119, 1) = phi((unique, 0x1000011e, 1), (unique, 0x1000011d, 1)) | (unique, 0x10000119, 1) | (unique, 0x1000011e, 1), (unique, 0x1000011d, 1) | inferred |
| 40 | 0x5191e4 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 41 | 0x5191e4 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 42 | 0x5191e4 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 43 | 0x5191e4 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 44 | 0x5191e4 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 45 | 0x5191e4 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 46 | 0x5191e4 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 47 | 0x5191e4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 48 | 0x5191e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 49 | 0x5191e4 | (ram, 0xcdc588, 4) = phi((ram, 0xcdc588, 4), (ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (ram, 0xcdc588, 4) | inferred |
| 50 | 0x5191f0 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5191f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x519224, 1) |  | (ram, 0x519224, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x5191fc | (unique, 0x50c00, 4) = int_right((unique, 0x100002d7, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002d7, 4), (const, 0x8, 4) | inferred |
| 53 | 0x5191fc | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 54 | 0x5191fc | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 55 | 0x5191fc | (unique, 0x100002d7, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x100002d7, 4) | (ram, 0xb001ac, 4) | inferred |
| 56 | 0x519204 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x519204 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 58 | 0x519208 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 59 | 0x519208 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x51920c | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 61 | 0x51920c | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 62 | 0x51920c | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 63 | 0x519210 | if ((register, 0x108, 1)) goto (ram, 0x519224, 1) |  | (ram, 0x519224, 1), (register, 0x108, 1) | inferred |
| 64 | 0x519214 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 65 | 0x519214 | (unique, 0x10000177, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x51921c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 67 | 0x519220 | branch((ram, 0x519228, 1)) |  | (ram, 0x519228, 1) | inferred |
| 68 | 0x519224 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x519228 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1ab, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1ab, 4) | exact |
| 70 | 0x519228 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 71 | 0x519230 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 72 | 0x519230 | if ((unique, 0x1d00, 1)) goto (ram, 0x51926c, 1) |  | (ram, 0x51926c, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x519244 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 74 | 0x519244 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x519244 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f1, 8), (const, 0x120, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8), (const, 0x120, 8), (const, 0x1, 8) | inferred |
| 76 | 0x519244 | (unique, 0x100002db, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002db, 8) | (unique, 0xc000, 8) | inferred |
| 77 | 0x519258 | (unique, 0x100002e3, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (ram, 0xcdc588, 4)) | (unique, 0x100002e3, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (ram, 0xcdc588, 4) | inferred |
| 78 | 0x519258 | (register, 0x5000, 4) = cast((unique, 0x100002e3, 4)) | (register, 0x5000, 4) | (unique, 0x100002e3, 4) | inferred |
| 79 | 0x51925c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 80 | 0x519264 | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x519268 | branch((ram, 0x519270, 1)) |  | (ram, 0x519270, 1) | inferred |
| 82 | 0x519268 | (unique, 0x100002a4, 4) = copy((ram, 0xcdc588, 4)) | (unique, 0x100002a4, 4) | (ram, 0xcdc588, 4) | inferred |
| 83 | 0x51926c | (unique, 0x10000123, 1) = copy((const, 0x0, 1)) | (unique, 0x10000123, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x519270 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x519270 | (register, 0x5020, 4) = phi((unique, 0x100002a4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100002a4, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x519270 | (unique, 0x10000121, 1) = phi((unique, 0x5a00, 1), (unique, 0x10000123, 1)) | (unique, 0x10000121, 1) | (unique, 0x5a00, 1), (unique, 0x10000123, 1) | inferred |
| 87 | 0x519278 | if ((unique, 0x10000119, 1)) goto (ram, 0x519298, 1) |  | (ram, 0x519298, 1), (unique, 0x10000119, 1) | inferred |
| 88 | 0x519280 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 89 | 0x519280 | (unique, 0x23700, 8) = ptradd((unique, 0x10000157, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 90 | 0x519284 | (unique, 0x100002ef, 4) = (const, 0xa9, 4)((ram, 0xb001b8, 4), (ram, 0xb001c4, 4)) | (unique, 0x100002ef, 4) | (const, 0xa9, 4), (ram, 0xb001b8, 4), (ram, 0xb001c4, 4) | inferred |
| 91 | 0x519284 | (register, 0x5000, 4) = cast((unique, 0x100002ef, 4)) | (register, 0x5000, 4) | (unique, 0x100002ef, 4) | inferred |
| 92 | 0x519294 | branch((ram, 0x51929c, 1)) |  | (ram, 0x51929c, 1) | inferred |
| 93 | 0x519294 | (unique, 0x10000264, 4) = copy((unique, 0x100002f3, 4)) | (unique, 0x10000264, 4) | (unique, 0x100002f3, 4) | inferred |
| 94 | 0x519294 | (unique, 0x1000026c, 4) = copy((unique, 0x100002f7, 4)) | (unique, 0x1000026c, 4) | (unique, 0x100002f7, 4) | inferred |
| 95 | 0x519294 | (unique, 0x10000280, 4) = copy((unique, 0x100002fb, 4)) | (unique, 0x10000280, 4) | (unique, 0x100002fb, 4) | inferred |
| 96 | 0x519294 | (unique, 0x100002f3, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x100002f3, 4) | (ram, 0xb001c0, 4) | inferred |
| 97 | 0x519294 | (unique, 0x100002f7, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100002f7, 4) | (ram, 0xb001bc, 4) | inferred |
| 98 | 0x519294 | (unique, 0x100002fb, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100002fb, 4) | (ram, 0xb001b8, 4) | inferred |
| 99 | 0x519298 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 100 | 0x519298 | (unique, 0x23700, 8) = ptradd((unique, 0x1000014f, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014f, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 101 | 0x519298 | (unique, 0x10000260, 4) = copy((unique, 0x100002e7, 4)) | (unique, 0x10000260, 4) | (unique, 0x100002e7, 4) | inferred |
| 102 | 0x519298 | (unique, 0x10000268, 4) = copy((unique, 0x100002eb, 4)) | (unique, 0x10000268, 4) | (unique, 0x100002eb, 4) | inferred |
| 103 | 0x519298 | (unique, 0x100002e7, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x100002e7, 4) | (ram, 0xb001bc, 4) | inferred |
| 104 | 0x519298 | (unique, 0x100002eb, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x100002eb, 4) | (ram, 0xb001b8, 4) | inferred |
| 105 | 0x51929c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 106 | 0x51929c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x51929c | (register, 0x5080, 4) = phi((unique, 0x10000264, 4), (unique, 0x10000260, 4)) | (register, 0x5080, 4) | (unique, 0x10000264, 4), (unique, 0x10000260, 4) | inferred |
| 108 | 0x51929c | (register, 0x50a0, 4) = phi((unique, 0x1000026c, 4), (unique, 0x10000268, 4)) | (register, 0x50a0, 4) | (unique, 0x1000026c, 4), (unique, 0x10000268, 4) | inferred |
| 109 | 0x51929c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x51929c | (register, 0x5020, 4) = phi((unique, 0x10000280, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000280, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x5192a0 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100002ff, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (unique, 0x100002ff, 4), (register, 0x50a0, 4) | inferred |
| 112 | 0x5192a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5192a4, 1) |  | (ram, 0x5192a4, 1), (unique, 0x177b00, 1) | inferred |
| 113 | 0x5192a0 | (unique, 0x10000270, 4) = copy((unique, 0x10000303, 4)) | (unique, 0x10000270, 4) | (unique, 0x10000303, 4) | inferred |
| 114 | 0x5192a0 | (unique, 0x10000274, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000274, 4) | (register, 0x50a0, 4) | inferred |
| 115 | 0x5192a0 | (unique, 0x100002ff, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x100002ff, 4) | (ram, 0xb001b0, 4) | inferred |
| 116 | 0x5192a0 | (unique, 0x10000303, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10000303, 4) | (ram, 0xb001b0, 4) | inferred |
| 117 | 0x5192a4 | (unique, 0x10000307, 4) = (const, 0xa9, 4)((ram, 0xb001b0, 4), (register, 0x50a0, 4)) | (unique, 0x10000307, 4) | (const, 0xa9, 4), (ram, 0xb001b0, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x5192a4 | (unique, 0x10000069, 4) = phi((unique, 0x10000270, 4), (unique, 0x10000274, 4)) | (unique, 0x10000069, 4) | (unique, 0x10000270, 4), (unique, 0x10000274, 4) | inferred |
| 119 | 0x5192a4 | (register, 0x5160, 4) = cast((unique, 0x10000307, 4)) | (register, 0x5160, 4) | (unique, 0x10000307, 4) | inferred |
| 120 | 0x5192a8 | (unique, 0x1000030b, 4) = (const, 0xa9, 4)((ram, 0xb001b4, 4), (register, 0x5080, 4)) | (unique, 0x1000030b, 4) | (const, 0xa9, 4), (ram, 0xb001b4, 4), (register, 0x5080, 4) | inferred |
| 121 | 0x5192a8 | (register, 0x5140, 4) = cast((unique, 0x1000030b, 4)) | (register, 0x5140, 4) | (unique, 0x1000030b, 4) | inferred |
| 122 | 0x5192ac | (unique, 0x177b00, 1) = float_lessequal((unique, 0x1000030f, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (unique, 0x1000030f, 4), (register, 0x5080, 4) | inferred |
| 123 | 0x5192ac | if ((unique, 0x177b00, 1)) goto (ram, 0x5192b0, 1) |  | (ram, 0x5192b0, 1), (unique, 0x177b00, 1) | inferred |
| 124 | 0x5192ac | (unique, 0x10000278, 4) = copy((unique, 0x10000313, 4)) | (unique, 0x10000278, 4) | (unique, 0x10000313, 4) | inferred |
| 125 | 0x5192ac | (unique, 0x1000027c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000027c, 4) | (register, 0x5080, 4) | inferred |
| 126 | 0x5192ac | (unique, 0x1000030f, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x1000030f, 4) | (ram, 0xb001b4, 4) | inferred |
| 127 | 0x5192ac | (unique, 0x10000313, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000313, 4) | (ram, 0xb001b4, 4) | inferred |
| 128 | 0x5192b0 | if ((unique, 0x10000121, 1)) goto (ram, 0x5192e8, 1) |  | (ram, 0x5192e8, 1), (unique, 0x10000121, 1) | inferred |
| 129 | 0x5192b0 | (unique, 0x1000006d, 4) = phi((unique, 0x10000278, 4), (unique, 0x1000027c, 4)) | (unique, 0x1000006d, 4) | (unique, 0x10000278, 4), (unique, 0x1000027c, 4) | inferred |
| 130 | 0x5192b4 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x5192b4 | (unique, 0x100002cc, 1) = copy((register, 0x4048, 1)) | (unique, 0x100002cc, 1) | (register, 0x4048, 1) | inferred |
| 132 | 0x5192b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x5192b8 | (register, 0x4048, 1) = phi((unique, 0x100002cc, 1), (unique, 0x100002cd, 1), (unique, 0x100002ce, 1), (unique, 0x24900, 1)) | (register, 0x4048, 1) | (unique, 0x100002cc, 1), (unique, 0x100002cd, 1), (unique, 0x100002... | inferred |
| 134 | 0x5192b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 135 | 0x5192bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x5192bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 137 | 0x5192c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x5192c8 | (unique, 0x3fe00, 1) = int_xor((register, 0x4048, 1), (register, 0x108, 1)) | (unique, 0x3fe00, 1) | (register, 0x4048, 1), (register, 0x108, 1) | inferred |
| 139 | 0x5192cc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 140 | 0x5192cc | if ((unique, 0x31500, 1)) goto (ram, 0x519344, 1) |  | (ram, 0x519344, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x5192d0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 142 | 0x5192d4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x9, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 143 | 0x5192d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5193dc, 1) |  | (ram, 0x5193dc, 1), (unique, 0x1d00, 1) | inferred |
| 144 | 0x5192d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x5192d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 146 | 0x5192dc | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 147 | 0x5192e0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 148 | 0x5192e4 | branch((ram, 0x5193fc, 1)) |  | (ram, 0x5193fc, 1) | inferred |
| 149 | 0x5192e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 150 | 0x5192e8 | (unique, 0x10000201, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5192e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000201, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 152 | 0x5192e8 | (unique, 0x10000317, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000317, 8) | (unique, 0xc200, 8) | inferred |
| 153 | 0x5192ec | (unique, 0x10000211, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5192ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000211, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000211, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 155 | 0x5192f0 | (unique, 0x1000031f, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x1000031f, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 156 | 0x5192f0 | (unique, 0x23700, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031f, 8) | inferred |
| 157 | 0x5192f4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5192f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x5192f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000250, 8), (unique, 0x10000258, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000250, 8), (unique, 0x10000258, 8) | inferred |
| 160 | 0x5192f8 | (unique, 0x10000250, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000250, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x5192f8 | (unique, 0x10000258, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000258, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x5192fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 163 | 0x5192fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 164 | 0x5192fc | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 165 | 0x5192fc | (unique, 0x10000327, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000327, 8) | (unique, 0x3b500, 8) | inferred |
| 166 | 0x5192fc | (unique, 0x1000032f, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000032f, 8) | (unique, 0x1a2300, 8) | inferred |
| 167 | 0x519300 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 168 | 0x51930c | (unique, 0x5a00, 1) = float_less((unique, 0x10000069, 4), (register, 0x5060, 4)) | (unique, 0x5a00, 1) | (unique, 0x10000069, 4), (register, 0x5060, 4) | inferred |
| 169 | 0x519310 | (unique, 0x100000fd, 1) = bool_or((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x100000fd, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 170 | 0x519314 | if ((unique, 0x10000119, 1)) goto (ram, 0x5194d4, 1) |  | (ram, 0x5194d4, 1), (unique, 0x10000119, 1) | inferred |
| 171 | 0x519318 | if ((unique, 0x100000fd, 1)) goto (ram, 0x5192b4, 1) |  | (ram, 0x5192b4, 1), (unique, 0x100000fd, 1) | inferred |
| 172 | 0x51931c | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x519320 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 174 | 0x519320 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x519324 | if ((register, 0x100, 1)) goto (ram, 0x5192b8, 1) |  | (ram, 0x5192b8, 1), (register, 0x100, 1) | inferred |
| 176 | 0x519324 | (unique, 0x100002cd, 1) = copy((unique, 0x0, 1)) | (unique, 0x100002cd, 1) | (unique, 0x0, 1) | inferred |
| 177 | 0x51932c | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (unique, 0x1000006d, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (unique, 0x1000006d, 4) | inferred |
| 178 | 0x51932c | if ((unique, 0x2800, 1)) goto (ram, 0x5192b8, 1) |  | (ram, 0x5192b8, 1), (unique, 0x2800, 1) | inferred |
| 179 | 0x51932c | (unique, 0x100002ce, 1) = copy((register, 0x4048, 1)) | (unique, 0x100002ce, 1) | (register, 0x4048, 1) | inferred |
| 180 | 0x519330 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 181 | 0x519330 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 182 | 0x519330 | (unique, 0x10000337, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000337, 8) | (unique, 0xc000, 8) | inferred |
| 183 | 0x519334 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 184 | 0x51933c | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 185 | 0x51933c | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 186 | 0x51933c | (unique, 0x1b800, 1) = bool_or((unique, 0x1b500, 1), (unique, 0x1b600, 1)) | (unique, 0x1b800, 1) | (unique, 0x1b500, 1), (unique, 0x1b600, 1) | inferred |
| 187 | 0x51933c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x51933c | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x519340 | branch((ram, 0x5194e4, 1)) |  | (ram, 0x5194e4, 1) | inferred |
| 190 | 0x519344 | *((unique, 0xbc00, 8)) = (unique, 0x3fe00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3fe00, 1) | exact |
| 191 | 0x519344 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2e6, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2e6, 4) | inferred |
| 192 | 0x519344 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2e6, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2e6, 4) | inferred |
| 193 | 0x519344 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2e6, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2e6, 4) | inferred |
| 194 | 0x519344 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2e6, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2e6, 4) | inferred |
| 195 | 0x519344 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2e6, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2e6, 4) | inferred |
| 196 | 0x519344 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2e6, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2e6, 4) | inferred |
| 197 | 0x519344 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2e6, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2e6, 4) | inferred |
| 198 | 0x519344 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2e6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2e6, 4) | inferred |
| 199 | 0x519344 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e6, 4) | inferred |
| 200 | 0x519344 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x2e6, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x2e6, 4) | inferred |
| 201 | 0x519344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 202 | 0x519348 | (unique, 0x10000221, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000221, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x519348 | if ((unique, 0x10000221, 1)) goto (ram, 0x519480, 1) |  | (ram, 0x519480, 1), (unique, 0x10000221, 1) | inferred |
| 204 | 0x519348 | (unique, 0x10000222, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (unique, 0x10000222, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 205 | 0x519348 | (unique, 0x10000226, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (unique, 0x10000226, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 206 | 0x519348 | (unique, 0x1000022a, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (unique, 0x1000022a, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 207 | 0x519348 | (unique, 0x1000022e, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (unique, 0x1000022e, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 208 | 0x519348 | (unique, 0x10000232, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (unique, 0x10000232, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 209 | 0x519348 | (unique, 0x10000236, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (unique, 0x10000236, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 210 | 0x519348 | (unique, 0x1000023a, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (unique, 0x1000023a, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 211 | 0x519348 | (unique, 0x1000023e, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x1000023e, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 212 | 0x519348 | (unique, 0x10000246, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000246, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 213 | 0x519348 | (unique, 0x1000024a, 4) = phi((ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc588, 4)) | (unique, 0x1000024a, 4) | (ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (ram, 0xcdc588, 4) | inferred |
| 214 | 0x51934c | if ((unique, 0x10000119, 1)) goto (ram, 0x51940c, 1) |  | (ram, 0x51940c, 1), (unique, 0x10000119, 1) | inferred |
| 215 | 0x519358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x519358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 217 | 0x51935c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x519364 | (unique, 0x1000033f, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (unique, 0x10000069, 4)) | (unique, 0x1000033f, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000069, 4) | inferred |
| 219 | 0x519364 | (register, 0x5040, 4) = cast((unique, 0x1000033f, 4)) | (register, 0x5040, 4) | (unique, 0x1000033f, 4) | inferred |
| 220 | 0x519368 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5160, 4), (unique, 0x10000069, 4)) | (unique, 0x177b00, 1) | (register, 0x5160, 4), (unique, 0x10000069, 4) | inferred |
| 221 | 0x519368 | if ((unique, 0x177b00, 1)) goto (ram, 0x51936c, 1) |  | (ram, 0x51936c, 1), (unique, 0x177b00, 1) | inferred |
| 222 | 0x519368 | (unique, 0x10000284, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000284, 4) | (register, 0x5160, 4) | inferred |
| 223 | 0x519368 | (unique, 0x10000288, 4) = copy((unique, 0x10000069, 4)) | (unique, 0x10000288, 4) | (unique, 0x10000069, 4) | inferred |
| 224 | 0x51936c | (unique, 0x10000343, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (unique, 0x1000006d, 4)) | (unique, 0x10000343, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000006d, 4) | inferred |
| 225 | 0x51936c | (register, 0x5160, 4) = phi((unique, 0x10000284, 4), (unique, 0x10000288, 4)) | (register, 0x5160, 4) | (unique, 0x10000284, 4), (unique, 0x10000288, 4) | inferred |
| 226 | 0x51936c | (register, 0x5060, 4) = cast((unique, 0x10000343, 4)) | (register, 0x5060, 4) | (unique, 0x10000343, 4) | inferred |
| 227 | 0x519370 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (unique, 0x1000006d, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (unique, 0x1000006d, 4) | inferred |
| 228 | 0x519370 | if ((unique, 0x177b00, 1)) goto (ram, 0x519374, 1) |  | (ram, 0x519374, 1), (unique, 0x177b00, 1) | inferred |
| 229 | 0x519370 | (unique, 0x1000028c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000028c, 4) | (register, 0x5140, 4) | inferred |
| 230 | 0x519370 | (unique, 0x10000290, 4) = copy((unique, 0x1000006d, 4)) | (unique, 0x10000290, 4) | (unique, 0x1000006d, 4) | inferred |
| 231 | 0x519374 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 232 | 0x519374 | (register, 0x5140, 4) = phi((unique, 0x1000028c, 4), (unique, 0x10000290, 4)) | (register, 0x5140, 4) | (unique, 0x1000028c, 4), (unique, 0x10000290, 4) | inferred |
| 233 | 0x519378 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 234 | 0x51937c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 235 | 0x519380 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 236 | 0x519384 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000347, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000347, 8), (const, 0x1, 8) | inferred |
| 237 | 0x519384 | (unique, 0x10000347, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x519388 | (register, 0x5120, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 239 | 0x519394 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 240 | 0x519394 | if ((unique, 0x2800, 1)) goto (ram, 0x5193ac, 1) |  | (ram, 0x5193ac, 1), (unique, 0x2800, 1) | inferred |
| 241 | 0x519394 | (unique, 0x100002bc, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002bc, 4) | (register, 0x5100, 4) | inferred |
| 242 | 0x519394 | (unique, 0x100002c8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100002c8, 4) | (register, 0x5120, 4) | inferred |
| 243 | 0x5193a0 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 244 | 0x5193a0 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100002bc, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100002bc, 4), (const, 0x21e, 4) | inferred |
| 245 | 0x5193a0 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100002c8, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100002c8, 4), (const, 0x21e, 4) | inferred |
| 246 | 0x5193a0 | (ram, 0xb001ac, 4) = indirect((unique, 0x10000222, 4), (const, 0x21e, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000222, 4), (const, 0x21e, 4) | inferred |
| 247 | 0x5193a0 | (ram, 0xb001b0, 4) = indirect((unique, 0x10000226, 4), (const, 0x21e, 4)) | (ram, 0xb001b0, 4) | (unique, 0x10000226, 4), (const, 0x21e, 4) | inferred |
| 248 | 0x5193a0 | (ram, 0xb001b4, 4) = indirect((unique, 0x1000022a, 4), (const, 0x21e, 4)) | (ram, 0xb001b4, 4) | (unique, 0x1000022a, 4), (const, 0x21e, 4) | inferred |
| 249 | 0x5193a0 | (ram, 0xb001b8, 4) = indirect((unique, 0x1000022e, 4), (const, 0x21e, 4)) | (ram, 0xb001b8, 4) | (unique, 0x1000022e, 4), (const, 0x21e, 4) | inferred |
| 250 | 0x5193a0 | (ram, 0xb001bc, 4) = indirect((unique, 0x10000232, 4), (const, 0x21e, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000232, 4), (const, 0x21e, 4) | inferred |
| 251 | 0x5193a0 | (ram, 0xb001c0, 4) = indirect((unique, 0x10000236, 4), (const, 0x21e, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000236, 4), (const, 0x21e, 4) | inferred |
| 252 | 0x5193a0 | (ram, 0xb001c4, 4) = indirect((unique, 0x1000023a, 4), (const, 0x21e, 4)) | (ram, 0xb001c4, 4) | (unique, 0x1000023a, 4), (const, 0x21e, 4) | inferred |
| 253 | 0x5193a0 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x1000023e, 8), (const, 0x21e, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000023e, 8), (const, 0x21e, 4) | inferred |
| 254 | 0x5193a0 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000246, 4), (const, 0x21e, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000246, 4), (const, 0x21e, 4) | inferred |
| 255 | 0x5193a0 | (ram, 0xcdc588, 4) = indirect((unique, 0x1000024a, 4), (const, 0x21e, 4)) | (ram, 0xcdc588, 4) | (unique, 0x1000024a, 4), (const, 0x21e, 4) | inferred |
| 256 | 0x5193a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 257 | 0x5193ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x5193ac | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100002bc, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100002bc, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 259 | 0x5193ac | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x100002c8, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100002c8, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 260 | 0x5193ac | (ram, 0xb001ac, 4) = phi((unique, 0x10000222, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000222, 4), (ram, 0xb001ac, 4) | inferred |
| 261 | 0x5193ac | (ram, 0xb001b0, 4) = phi((unique, 0x10000226, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (unique, 0x10000226, 4), (ram, 0xb001b0, 4) | inferred |
| 262 | 0x5193ac | (ram, 0xb001b4, 4) = phi((unique, 0x1000022a, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (unique, 0x1000022a, 4), (ram, 0xb001b4, 4) | inferred |
| 263 | 0x5193ac | (ram, 0xb001b8, 4) = phi((unique, 0x1000022e, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (unique, 0x1000022e, 4), (ram, 0xb001b8, 4) | inferred |
| 264 | 0x5193ac | (ram, 0xb001bc, 4) = phi((unique, 0x10000232, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000232, 4), (ram, 0xb001bc, 4) | inferred |
| 265 | 0x5193ac | (ram, 0xb001c0, 4) = phi((unique, 0x10000236, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000236, 4), (ram, 0xb001c0, 4) | inferred |
| 266 | 0x5193ac | (ram, 0xb001c4, 4) = phi((unique, 0x1000023a, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (unique, 0x1000023a, 4), (ram, 0xb001c4, 4) | inferred |
| 267 | 0x5193ac | (ram, 0xcc3bc0, 8) = phi((unique, 0x1000023e, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000023e, 8), (ram, 0xcc3bc0, 8) | inferred |
| 268 | 0x5193ac | (ram, 0xcdc580, 4) = phi((unique, 0x10000246, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000246, 4), (ram, 0xcdc580, 4) | inferred |
| 269 | 0x5193ac | (ram, 0xcdc588, 4) = phi((unique, 0x1000024a, 4), (ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (unique, 0x1000024a, 4), (ram, 0xcdc588, 4) | inferred |
| 270 | 0x5193b0 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5100, 4) | inferred |
| 271 | 0x5193b4 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 272 | 0x5193d4 | (ram, 0x32eb10, 8)((unique, 0x1000034f, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x1000034f, 8), (const, 0x2, 1), (cons... | inferred |
| 273 | 0x5193d4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x248, 4) | inferred |
| 274 | 0x5193d4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x248, 4) | inferred |
| 275 | 0x5193d4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x248, 4) | inferred |
| 276 | 0x5193d4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x248, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x248, 4) | inferred |
| 277 | 0x5193d4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x248, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x248, 4) | inferred |
| 278 | 0x5193d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x248, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x248, 4) | inferred |
| 279 | 0x5193d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x248, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x248, 4) | inferred |
| 280 | 0x5193d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x248, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x248, 4) | inferred |
| 281 | 0x5193d4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x248, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x248, 4) | inferred |
| 282 | 0x5193d4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x248, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x248, 4) | inferred |
| 283 | 0x5193d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x248, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x248, 4) | inferred |
| 284 | 0x5193d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x248, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x248, 4) | inferred |
| 285 | 0x5193d4 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x248, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x248, 4) | inferred |
| 286 | 0x5193d4 | (unique, 0x1000034f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000034f, 8) | (unique, 0x24100, 8) | inferred |
| 287 | 0x5193d8 | branch((ram, 0x5194b0, 1)) |  | (ram, 0x5194b0, 1) | inferred |
| 288 | 0x5193dc | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x15, 4) | exact |
| 289 | 0x5193e4 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 290 | 0x5193e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x519404, 1) |  | (ram, 0x519404, 1), (unique, 0x1d00, 1) | inferred |
| 291 | 0x5193e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 292 | 0x5193e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 293 | 0x5193ec | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 294 | 0x5193f0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x15, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x15, 4) | inferred |
| 295 | 0x5193f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 296 | 0x5193f4 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 297 | 0x5193f4 | (unique, 0x3b200, 2) = phi((unique, 0x100002a8, 2), (unique, 0x100002aa, 2)) | (unique, 0x3b200, 2) | (unique, 0x100002a8, 2), (unique, 0x100002aa, 2) | inferred |
| 298 | 0x5193f4 | (unique, 0x100002a8, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100002a8, 2) | (unique, 0x3b200, 2) | inferred |
| 299 | 0x5193f4 | (unique, 0x100002aa, 2) = copy((unique, 0x78c00, 2)) | (unique, 0x100002aa, 2) | (unique, 0x78c00, 2) | inferred |
| 300 | 0x5193f8 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (unique, 0x3fe00, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (unique, 0x3fe00, 1) | inferred |
| 301 | 0x5193fc | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 302 | 0x5193fc | (register, 0x4050, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (register, 0x4050, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 303 | 0x5193fc | (register, 0x4048, 1) = phi((unique, 0x24900, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x24900, 1), (unique, 0x5a100, 1) | inferred |
| 304 | 0x5193fc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x148, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x148, 4) | inferred |
| 305 | 0x5193fc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x148, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x148, 4) | inferred |
| 306 | 0x5193fc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x148, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x148, 4) | inferred |
| 307 | 0x5193fc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x148, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x148, 4) | inferred |
| 308 | 0x5193fc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x148, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x148, 4) | inferred |
| 309 | 0x5193fc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x148, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x148, 4) | inferred |
| 310 | 0x5193fc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x148, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x148, 4) | inferred |
| 311 | 0x5193fc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x148, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x148, 4) | inferred |
| 312 | 0x5193fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x148, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x148, 4) | inferred |
| 313 | 0x5193fc | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x148, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x148, 4) | inferred |
| 314 | 0x5193fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 315 | 0x519400 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 316 | 0x519400 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x14b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x14b, 4) | inferred |
| 317 | 0x519400 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x14b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x14b, 4) | inferred |
| 318 | 0x519400 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x14b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x14b, 4) | inferred |
| 319 | 0x519400 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x14b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x14b, 4) | inferred |
| 320 | 0x519400 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x14b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x14b, 4) | inferred |
| 321 | 0x519400 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x14b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x14b, 4) | inferred |
| 322 | 0x519400 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x14b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x14b, 4) | inferred |
| 323 | 0x519400 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14b, 4) | inferred |
| 324 | 0x519400 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14b, 4) | inferred |
| 325 | 0x519400 | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x14b, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x14b, 4) | inferred |
| 326 | 0x519400 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 327 | 0x51940c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x51940c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 329 | 0x519410 | (unique, 0x10000357, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (unique, 0x10000069, 4)) | (unique, 0x10000357, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (unique, 0x10000069, 4) | inferred |
| 330 | 0x519410 | (register, 0x5000, 4) = cast((unique, 0x10000357, 4)) | (register, 0x5000, 4) | (unique, 0x10000357, 4) | inferred |
| 331 | 0x519414 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5160, 4), (unique, 0x10000069, 4)) | (unique, 0x177b00, 1) | (register, 0x5160, 4), (unique, 0x10000069, 4) | inferred |
| 332 | 0x519414 | if ((unique, 0x177b00, 1)) goto (ram, 0x519418, 1) |  | (ram, 0x519418, 1), (unique, 0x177b00, 1) | inferred |
| 333 | 0x519414 | (unique, 0x10000294, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000294, 4) | (register, 0x5160, 4) | inferred |
| 334 | 0x519414 | (unique, 0x10000298, 4) = copy((unique, 0x10000069, 4)) | (unique, 0x10000298, 4) | (unique, 0x10000069, 4) | inferred |
| 335 | 0x519418 | (unique, 0x1000035b, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (unique, 0x1000006d, 4)) | (unique, 0x1000035b, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (unique, 0x1000006d, 4) | inferred |
| 336 | 0x519418 | (register, 0x51c0, 4) = phi((unique, 0x10000294, 4), (unique, 0x10000298, 4)) | (register, 0x51c0, 4) | (unique, 0x10000294, 4), (unique, 0x10000298, 4) | inferred |
| 337 | 0x519418 | (register, 0x5020, 4) = cast((unique, 0x1000035b, 4)) | (register, 0x5020, 4) | (unique, 0x1000035b, 4) | inferred |
| 338 | 0x51941c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (unique, 0x1000006d, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (unique, 0x1000006d, 4) | inferred |
| 339 | 0x51941c | if ((unique, 0x177b00, 1)) goto (ram, 0x519420, 1) |  | (ram, 0x519420, 1), (unique, 0x177b00, 1) | inferred |
| 340 | 0x51941c | (unique, 0x1000029c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000029c, 4) | (register, 0x5140, 4) | inferred |
| 341 | 0x51941c | (unique, 0x100002a0, 4) = copy((unique, 0x1000006d, 4)) | (unique, 0x100002a0, 4) | (unique, 0x1000006d, 4) | inferred |
| 342 | 0x519420 | (register, 0x51e0, 4) = phi((unique, 0x1000029c, 4), (unique, 0x100002a0, 4)) | (register, 0x51e0, 4) | (unique, 0x1000029c, 4), (unique, 0x100002a0, 4) | inferred |
| 343 | 0x519424 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 344 | 0x519428 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 345 | 0x51942c | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 346 | 0x519430 | (register, 0x51a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 347 | 0x519440 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000035f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x1000035f, 8), (const, 0x1, 8) | inferred |
| 348 | 0x519440 | (unique, 0x1000035f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8) | inferred |
| 349 | 0x519444 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 350 | 0x519444 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100002b4, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100002b4, 4), (const, 0x291, 4) | inferred |
| 351 | 0x519444 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100002c0, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100002c0, 4), (const, 0x291, 4) | inferred |
| 352 | 0x519444 | (ram, 0xb001ac, 4) = indirect((unique, 0x10000222, 4), (const, 0x291, 4)) | (ram, 0xb001ac, 4) | (unique, 0x10000222, 4), (const, 0x291, 4) | inferred |
| 353 | 0x519444 | (ram, 0xb001b0, 4) = indirect((unique, 0x10000226, 4), (const, 0x291, 4)) | (ram, 0xb001b0, 4) | (unique, 0x10000226, 4), (const, 0x291, 4) | inferred |
| 354 | 0x519444 | (ram, 0xb001b4, 4) = indirect((unique, 0x1000022a, 4), (const, 0x291, 4)) | (ram, 0xb001b4, 4) | (unique, 0x1000022a, 4), (const, 0x291, 4) | inferred |
| 355 | 0x519444 | (ram, 0xb001b8, 4) = indirect((unique, 0x1000022e, 4), (const, 0x291, 4)) | (ram, 0xb001b8, 4) | (unique, 0x1000022e, 4), (const, 0x291, 4) | inferred |
| 356 | 0x519444 | (ram, 0xb001bc, 4) = indirect((unique, 0x10000232, 4), (const, 0x291, 4)) | (ram, 0xb001bc, 4) | (unique, 0x10000232, 4), (const, 0x291, 4) | inferred |
| 357 | 0x519444 | (ram, 0xb001c0, 4) = indirect((unique, 0x10000236, 4), (const, 0x291, 4)) | (ram, 0xb001c0, 4) | (unique, 0x10000236, 4), (const, 0x291, 4) | inferred |
| 358 | 0x519444 | (ram, 0xb001c4, 4) = indirect((unique, 0x1000023a, 4), (const, 0x291, 4)) | (ram, 0xb001c4, 4) | (unique, 0x1000023a, 4), (const, 0x291, 4) | inferred |
| 359 | 0x519444 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x1000023e, 8), (const, 0x291, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000023e, 8), (const, 0x291, 4) | inferred |
| 360 | 0x519444 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000246, 4), (const, 0x291, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000246, 4), (const, 0x291, 4) | inferred |
| 361 | 0x519444 | (ram, 0xcdc588, 4) = indirect((unique, 0x1000024a, 4), (const, 0x291, 4)) | (ram, 0xcdc588, 4) | (unique, 0x1000024a, 4), (const, 0x291, 4) | inferred |
| 362 | 0x519444 | (unique, 0x100002b4, 4) = copy((register, 0x5180, 4)) | (unique, 0x100002b4, 4) | (register, 0x5180, 4) | inferred |
| 363 | 0x519444 | (unique, 0x100002c0, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100002c0, 4) | (register, 0x51a0, 4) | inferred |
| 364 | 0x51944c | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5180, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5180, 4) | inferred |
| 365 | 0x519450 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 366 | 0x519458 | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 367 | 0x51947c | (ram, 0x32eb10, 8)((unique, 0x10000367, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5080, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (unique, 0x10000367, 8), (const, 0x2, 1), (cons... | inferred |
| 368 | 0x51947c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2be, 4) | inferred |
| 369 | 0x51947c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2be, 4) | inferred |
| 370 | 0x51947c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x2be, 4) | inferred |
| 371 | 0x51947c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x2be, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x2be, 4) | inferred |
| 372 | 0x51947c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x2be, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x2be, 4) | inferred |
| 373 | 0x51947c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x2be, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x2be, 4) | inferred |
| 374 | 0x51947c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x2be, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x2be, 4) | inferred |
| 375 | 0x51947c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x2be, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x2be, 4) | inferred |
| 376 | 0x51947c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x2be, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x2be, 4) | inferred |
| 377 | 0x51947c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x2be, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x2be, 4) | inferred |
| 378 | 0x51947c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2be, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2be, 4) | inferred |
| 379 | 0x51947c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2be, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2be, 4) | inferred |
| 380 | 0x51947c | (ram, 0xcdc588, 4) = indirect((ram, 0xcdc588, 4), (const, 0x2be, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (const, 0x2be, 4) | inferred |
| 381 | 0x51947c | (unique, 0x10000367, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000367, 8) | (unique, 0x24100, 8) | inferred |
| 382 | 0x5194b0 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000222, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000222, 4) | inferred |
| 383 | 0x5194b0 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000226, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000226, 4) | inferred |
| 384 | 0x5194b0 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x1000022a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x1000022a, 4) | inferred |
| 385 | 0x5194b0 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x1000022e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x1000022e, 4) | inferred |
| 386 | 0x5194b0 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000232, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000232, 4) | inferred |
| 387 | 0x5194b0 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000236, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000236, 4) | inferred |
| 388 | 0x5194b0 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x1000023a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x1000023a, 4) | inferred |
| 389 | 0x5194b0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x1000023e, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x1000023e, 8) | inferred |
| 390 | 0x5194b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000246, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000246, 4) | inferred |
| 391 | 0x5194b0 | (ram, 0xcdc588, 4) = phi((ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (unique, 0x1000024a, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4), (ram, 0xcdc588, 4), (unique, 0x1000024a, 4) | inferred |
| 392 | 0x5194d0 | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x5194d0 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 394 | 0x5194d0 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 395 | 0x5194d0 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 396 | 0x5194d0 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 397 | 0x5194d0 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 398 | 0x5194d0 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 399 | 0x5194d0 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 400 | 0x5194d0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 401 | 0x5194d0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 402 | 0x5194d0 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4) | inferred |
| 403 | 0x5194d4 | if ((unique, 0x100000fd, 1)) goto (ram, 0x5192b4, 1) |  | (ram, 0x5192b4, 1), (unique, 0x100000fd, 1) | inferred |
| 404 | 0x5194d8 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 405 | 0x5194e0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 406 | 0x5194e0 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 407 | 0x5194e0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 408 | 0x5194e0 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 409 | 0x5194e0 | (unique, 0x1b600, 1) = float_nan((unique, 0x1000006d, 4)) | (unique, 0x1b600, 1) | (unique, 0x1000006d, 4) | inferred |
| 410 | 0x5194e0 | if ((unique, 0x1000014c, 1)) goto (ram, 0x5194e4, 1) |  | (ram, 0x5194e4, 1), (unique, 0x1000014c, 1) | inferred |
| 411 | 0x5194e0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x1000006d, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x1000006d, 4) | inferred |
| 412 | 0x5194e0 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (unique, 0x1000006d, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (unique, 0x1000006d, 4) | inferred |
| 413 | 0x5194e0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 414 | 0x5194e0 | (unique, 0x1000014c, 1) = bool_and((unique, 0x1000014d, 1), (unique, 0x1000014e, 1)) | (unique, 0x1000014c, 1) | (unique, 0x1000014d, 1), (unique, 0x1000014e, 1) | inferred |
| 415 | 0x5194e0 | (unique, 0x1000014d, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000014d, 1) | (unique, 0x1b500, 1) | inferred |
| 416 | 0x5194e0 | (unique, 0x1000014e, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x1000014e, 1) | (unique, 0x1b600, 1) | inferred |
| 417 | 0x5194e4 | (unique, 0x5b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 418 | 0x5194e4 | (unique, 0x5d00, 1) = bool_or((register, 0x101, 1), (unique, 0x5b00, 1)) | (unique, 0x5d00, 1) | (register, 0x101, 1), (unique, 0x5b00, 1) | inferred |
| 419 | 0x5194e4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 420 | 0x5194e4 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 421 | 0x5194e4 | (register, 0x103, 1) = phi((unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (unique, 0x1b800, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 422 | 0x5194e4 | (register, 0x4048, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x4048, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 423 | 0x5194e8 | (unique, 0x24900, 1) = int_and((unique, 0x5d00, 1), (register, 0x4048, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (register, 0x4048, 1) | inferred |
| 424 | 0x5194ec | branch((ram, 0x5192b8, 1)) |  | (ram, 0x5192b8, 1) | inferred |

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

**Basic Blocks:** 55 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x519184\n0x5191b4"]
    BB1["Block 1\n0x5191b8\n0x5191bc"]
    BB2["Block 2\n0x5191c0\n0x5191d0"]
    BB3["Block 3\n0x5191d4\n0x5191e0"]
    BB4["Block 4\n0x5191e4\n0x5191f0"]
    BB5["Block 5\n0x5191f4\n0x519210"]
    BB6["Block 6\n0x519224\n0x519224"]
    BB7["Block 7\n0x519214\n0x519220"]
    BB8["Block 8\n0x519228\n0x519230"]
    BB9["Block 9\n0x51926c\n0x51926c"]
    BB10["Block 10\n0x519234\n0x519268"]
    BB11["Block 11\n0x519270\n0x519278"]
    BB12["Block 12\n0x519298\n0x519298"]
    BB13["Block 13\n0x51927c\n0x519294"]
    BB14["Block 14\n0x51929c\n0x5192a0"]
    BB15["Block 15\n0x5192a0\n0x5192a0"]
    BB16["Block 16\n0x5192a4\n0x5192ac"]
    BB17["Block 17\n0x5192ac\n0x5192ac"]
    BB18["Block 18\n0x5192b0\n0x5192b0"]
    BB19["Block 19\n0x5192e8\n0x5192f8"]
    BB20["Block 20\n0x5192f8\n0x5192f8"]
    BB21["Block 21\n0x5192f8\n0x519314"]
    BB22["Block 22\n0x5194d4\n0x5194d4"]
    BB23["Block 23\n0x5194d8\n0x5194e0"]
    BB24["Block 24\n0x5194e0\n0x5194e0"]
    BB25["Block 25\n0x519318\n0x519318"]
    BB26["Block 26\n0x51931c\n0x519324"]
    BB27["Block 27\n0x519328\n0x51932c"]
    BB28["Block 28\n0x519330\n0x519340"]
    BB29["Block 29\n0x5194e4\n0x5194ec"]
    BB30["Block 30\n0x5192b4\n0x5192b4"]
    BB31["Block 31\n0x5192b8\n0x5192cc"]
    BB32["Block 32\n0x519344\n0x519348"]
    BB33["Block 33\n0x5192d0\n0x5192d4"]
    BB34["Block 34\n0x5193dc\n0x5193e4"]
    BB35["Block 35\n0x5193e8\n0x5193f4"]
    BB36["Block 36\n0x5193f4\n0x5193f4"]
    BB37["Block 37\n0x5193f4\n0x5193f8"]
    BB38["Block 38\n0x5192d8\n0x5192e4"]
    BB39["Block 39\n0x5193fc\n0x519400"]
    BB40["Block 40\n0x519348\n0x519348"]
    BB41["Block 41\n0x51934c\n0x51934c"]
    BB42["Block 42\n0x519350\n0x519368"]
    BB43["Block 43\n0x519368\n0x519368"]
    BB44["Block 44\n0x51936c\n0x519370"]
    BB45["Block 45\n0x519370\n0x519370"]
    BB46["Block 46\n0x519374\n0x519394"]
    BB47["Block 47\n0x519398\n0x5193a8"]
    BB48["Block 48\n0x5193ac\n0x5193d8"]
    BB49["Block 49\n0x51940c\n0x519414"]
    BB50["Block 50\n0x519414\n0x519414"]
    BB51["Block 51\n0x519418\n0x51941c"]
    BB52["Block 52\n0x51941c\n0x51941c"]
    BB53["Block 53\n0x519420\n0x51947c"]
    BB54["Block 54\n0x5194b0\n0x5194d0"]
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
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB30
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB54
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB54
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x519184 | 0x5191b4 | 0 | 2 |
| 1 | 0x5191b8 | 0x5191bc | 1 | 2 |
| 2 | 0x5191c0 | 0x5191d0 | 2 | 1 |
| 3 | 0x5191d4 | 0x5191e0 | 1 | 1 |
| 4 | 0x5191e4 | 0x5191f0 | 2 | 2 |
| 5 | 0x5191f4 | 0x519210 | 1 | 2 |
| 6 | 0x519224 | 0x519224 | 2 | 1 |
| 7 | 0x519214 | 0x519220 | 1 | 1 |
| 8 | 0x519228 | 0x519230 | 2 | 2 |
| 9 | 0x51926c | 0x51926c | 1 | 1 |
| 10 | 0x519234 | 0x519268 | 1 | 1 |
| 11 | 0x519270 | 0x519278 | 2 | 2 |
| 12 | 0x519298 | 0x519298 | 1 | 1 |
| 13 | 0x51927c | 0x519294 | 1 | 1 |
| 14 | 0x51929c | 0x5192a0 | 2 | 2 |
| 15 | 0x5192a0 | 0x5192a0 | 1 | 1 |
| 16 | 0x5192a4 | 0x5192ac | 2 | 2 |
| 17 | 0x5192ac | 0x5192ac | 1 | 1 |
| 18 | 0x5192b0 | 0x5192b0 | 2 | 2 |
| 19 | 0x5192e8 | 0x5192f8 | 1 | 2 |
| 20 | 0x5192f8 | 0x5192f8 | 1 | 1 |
| 21 | 0x5192f8 | 0x519314 | 2 | 2 |
| 22 | 0x5194d4 | 0x5194d4 | 1 | 2 |
| 23 | 0x5194d8 | 0x5194e0 | 1 | 2 |
| 24 | 0x5194e0 | 0x5194e0 | 1 | 1 |
| 25 | 0x519318 | 0x519318 | 1 | 2 |
| 26 | 0x51931c | 0x519324 | 1 | 2 |
| 27 | 0x519328 | 0x51932c | 1 | 2 |
| 28 | 0x519330 | 0x519340 | 1 | 1 |
| 29 | 0x5194e4 | 0x5194ec | 3 | 1 |
| 30 | 0x5192b4 | 0x5192b4 | 3 | 1 |
| 31 | 0x5192b8 | 0x5192cc | 4 | 2 |
| 32 | 0x519344 | 0x519348 | 1 | 1 |
| 33 | 0x5192d0 | 0x5192d4 | 1 | 2 |
| 34 | 0x5193dc | 0x5193e4 | 1 | 2 |
| 35 | 0x5193e8 | 0x5193f4 | 1 | 2 |
| 36 | 0x5193f4 | 0x5193f4 | 1 | 1 |
| 37 | 0x5193f4 | 0x5193f8 | 2 | 1 |
| 38 | 0x5192d8 | 0x5192e4 | 1 | 1 |
| 39 | 0x5193fc | 0x519400 | 2 | 1 |
| 40 | 0x519348 | 0x519348 | 3 | 2 |
| 41 | 0x51934c | 0x51934c | 1 | 2 |
| 42 | 0x519350 | 0x519368 | 1 | 2 |
| 43 | 0x519368 | 0x519368 | 1 | 1 |
| 44 | 0x51936c | 0x519370 | 2 | 2 |
| 45 | 0x519370 | 0x519370 | 1 | 1 |
| 46 | 0x519374 | 0x519394 | 2 | 2 |
| 47 | 0x519398 | 0x5193a8 | 1 | 1 |
| 48 | 0x5193ac | 0x5193d8 | 2 | 1 |
| 49 | 0x51940c | 0x519414 | 1 | 2 |
| 50 | 0x519414 | 0x519414 | 1 | 1 |
| 51 | 0x519418 | 0x51941c | 2 | 2 |
| 52 | 0x51941c | 0x51941c | 1 | 1 |
| 53 | 0x519420 | 0x51947c | 2 | 1 |
| 54 | 0x5194b0 | 0x5194d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x519184\n0x5191b7"]
    BB1["Block 1\n0x5191b8\n0x5191bf"]
    BB2["Block 2\n0x5191c0\n0x5191d3"]
    BB3["Block 3\n0x5191d4\n0x5191e3"]
    BB4["Block 4\n0x5191e4\n0x5191f3"]
    BB5["Block 5\n0x5191f4\n0x519213"]
    BB6["Block 6\n0x519214\n0x519223"]
    BB7["Block 7\n0x519224\n0x519227"]
    BB8["Block 8\n0x519228\n0x519233"]
    BB9["Block 9\n0x519234\n0x51926b"]
    BB10["Block 10\n0x51926c\n0x51926f"]
    BB11["Block 11\n0x519270\n0x51927b"]
    BB12["Block 12\n0x51927c\n0x519297"]
    BB13["Block 13\n0x519298\n0x51929b"]
    BB14["Block 14\n0x51929c\n0x5192b3"]
    BB15["Block 15\n0x5192b4\n0x5192b7"]
    BB16["Block 16\n0x5192b8\n0x5192cf"]
    BB17["Block 17\n0x5192d0\n0x5192d7"]
    BB18["Block 18\n0x5192d8\n0x5192e7"]
    BB19["Block 19\n0x5192e8\n0x519317"]
    BB20["Block 20\n0x519318\n0x51931b"]
    BB21["Block 21\n0x51931c\n0x519327"]
    BB22["Block 22\n0x519328\n0x51932f"]
    BB23["Block 23\n0x519330\n0x519343"]
    BB24["Block 24\n0x519344\n0x51934b"]
    BB25["Block 25\n0x51934c\n0x51934f"]
    BB26["Block 26\n0x519350\n0x519397"]
    BB27["Block 27\n0x519398\n0x5193ab"]
    BB28["Block 28\n0x5193ac\n0x5193db"]
    BB29["Block 29\n0x5193dc\n0x5193e7"]
    BB30["Block 30\n0x5193e8\n0x5193fb"]
    BB31["Block 31\n0x5193fc\n0x519403"]
    BB32["Block 32\n0x519404\n0x519407"]
    BB33["Block 33\n0x519408\n0x51940b"]
    BB34["Block 34\n0x51940c\n0x51947f"]
    BB35["Block 35\n0x519480\n0x51949b"]
    BB36["Block 36\n0x51949c\n0x5194af"]
    BB37["Block 37\n0x5194b0\n0x5194d3"]
    BB38["Block 38\n0x5194d4\n0x5194d7"]
    BB39["Block 39\n0x5194d8\n0x5194e3"]
    BB40["Block 40\n0x5194e4\n0x5194ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB31
    BB19 -->|"CONDITIONAL JUMP"| BB38
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB16
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB40
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB37
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB25
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"CONDITIONAL JUMP"| BB15
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x519184 | 0x5191b7 | 13 |
| 1 | 0x5191b8 | 0x5191bf | 2 |
| 2 | 0x5191c0 | 0x5191d3 | 5 |
| 3 | 0x5191d4 | 0x5191e3 | 4 |
| 4 | 0x5191e4 | 0x5191f3 | 4 |
| 5 | 0x5191f4 | 0x519213 | 8 |
| 6 | 0x519214 | 0x519223 | 4 |
| 7 | 0x519224 | 0x519227 | 1 |
| 8 | 0x519228 | 0x519233 | 3 |
| 9 | 0x519234 | 0x51926b | 14 |
| 10 | 0x51926c | 0x51926f | 1 |
| 11 | 0x519270 | 0x51927b | 3 |
| 12 | 0x51927c | 0x519297 | 7 |
| 13 | 0x519298 | 0x51929b | 1 |
| 14 | 0x51929c | 0x5192b3 | 6 |
| 15 | 0x5192b4 | 0x5192b7 | 1 |
| 16 | 0x5192b8 | 0x5192cf | 6 |
| 17 | 0x5192d0 | 0x5192d7 | 2 |
| 18 | 0x5192d8 | 0x5192e7 | 4 |
| 19 | 0x5192e8 | 0x519317 | 12 |
| 20 | 0x519318 | 0x51931b | 1 |
| 21 | 0x51931c | 0x519327 | 3 |
| 22 | 0x519328 | 0x51932f | 2 |
| 23 | 0x519330 | 0x519343 | 5 |
| 24 | 0x519344 | 0x51934b | 2 |
| 25 | 0x51934c | 0x51934f | 1 |
| 26 | 0x519350 | 0x519397 | 18 |
| 27 | 0x519398 | 0x5193ab | 5 |
| 28 | 0x5193ac | 0x5193db | 12 |
| 29 | 0x5193dc | 0x5193e7 | 3 |
| 30 | 0x5193e8 | 0x5193fb | 5 |
| 31 | 0x5193fc | 0x519403 | 2 |
| 32 | 0x519404 | 0x519407 | 1 |
| 33 | 0x519408 | 0x51940b | 1 |
| 34 | 0x51940c | 0x51947f | 29 |
| 35 | 0x519480 | 0x51949b | 7 |
| 36 | 0x51949c | 0x5194af | 5 |
| 37 | 0x5194b0 | 0x5194d3 | 9 |
| 38 | 0x5194d4 | 0x5194d7 | 1 |
| 39 | 0x5194d8 | 0x5194e3 | 3 |
| 40 | 0x5194e4 | 0x5194ef | 3 |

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
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 21 | 29 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 38 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 41 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 40 | 54 |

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
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (const, 0xa9, 4) |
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
    CarInAreaCheckCommand["CarInAreaCheckCommand"]
    CarInAreaCheckCommand_caller["CarInAreaCheckCommand"]
    CarInAreaCheckCommand_caller --> CarInAreaCheckCommand
    CollectParameters_callee["CollectParameters"]
    CarInAreaCheckCommand -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    CarInAreaCheckCommand -->|"call"| CollectParameters_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    CarInAreaCheckCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    CarInAreaCheckCommand -->|"call"| RenderIndicatorShadow_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    None_callee[""]
    CarInAreaCheckCommand -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    CarInAreaCheckCommand -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    CarInAreaCheckCommand -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarInAreaCheckCommand` | `CRunningScript` | `0x322480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5191c8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5191dc` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519258` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519284` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5192a4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5192a8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519364` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x51936c` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x5193a0` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x5193d4` | No | Yes | RenderIndicatorShadow |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519410` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x519418` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x519444` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x51947c` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422f0` | — | — | DATA | No | Yes |
| `0x32248c` | CRunningScript::CarInAreaCheckCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872e90` | — | — | INDIRECTION | No | Yes |
| `0x8b9f98` | — | — | DATA | No | Yes |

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

