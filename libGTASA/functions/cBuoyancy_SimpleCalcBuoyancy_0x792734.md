# Function: `SimpleCalcBuoyancy`

> **Qualified Name:** `cBuoyancy::SimpleCalcBuoyancy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792734` |
| **Signature** | `void SimpleCalcBuoyancy(cBuoyancy * this, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x792734` .. `0x792b13` |

## Function Metadata

**Comment:**

Floater.cpp:450
DWARF DIE: 113791c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SimpleCalcBuoyancy(cBuoyancy * this, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x792734
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: void SimpleCalcBuoyancy(cBuoyancy * this, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: SimpleSumBuoyancyData @ 0x792d38 | cBuoyancy
 * CALLEE: AddSplashParticles @ 0x7922ac | cBuoyancy
 * TYPE: cBuoyancy * | cBuoyancy
 * TYPE: bool | bool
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
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: tWaterLevel | tWaterLevel
 * TYPE: undefined4 * | undefined4
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Floater.cpp:450
   DWARF DIE: 113791c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SimpleCalcBuoyancy(cBuoyancy * this, CPhysical * pPhysical) */

void __thiscall cBuoyancy::SimpleCalcBuoyancy(cBuoyancy *this,CPhysical *pPhysical)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  bool bVar3;
  cBuoyancy *extraout_x0;
  cBuoyancy *extraout_x0_00;
  cBuoyancy *extraout_x0_01;
  cBuoyancy *extraout_x0_02;
  cBuoyancy *extraout_x0_03;
  cBuoyancy *extraout_x0_04;
  cBuoyancy *extraout_x0_05;
  cBuoyancy *extraout_x0_06;
  tWaterLevel WaterLevelStatus;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CVector pos1;
  CVector pos1_00;
  CVector pos1_01;
  CVector pos1_02;
  CVector pos1_03;
  CVector pos1_04;
  CVector pos1_05;
  CVector pos2;
  CVector pos2_00;
  CVector pos2_01;
  CVector pos2_02;
  CVector pos2_03;
  CVector pos2_04;
  CVector pos2_05;
  CVector pos2_06;
  undefined1[12] local_100;
  float fStack_f8;
  ulonglong local_f4;
  float local_ec;
  ulonglong local_e8;
  float local_e0;
  ulonglong local_dc;
  float local_d4;
  ulonglong local_c4;
  float local_bc;
  ulonglong local_b8;
  float local_b0;
  ulonglong local_ac;
  float local_a4;
  ulonglong local_a0;
  float local_98;
  CVector local_90;
  cBuoyancy *this_00;
  
                    /* Unresolved local var: CVector[3][3] waterValues@[DW_OP_breg31(sp): +32]
                       Unresolved local var: float x@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CVector WaterLoc@[???]
                       Unresolved local var: int16 j@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: tWaterLevel WaterLevelStatus@[???]
                       Unresolved local var: float zThresh@[???] */
  fVar9 = (this->MinLimits).super_RwV3d.x;
  lVar4 = 0;
  puVar5 = &local_100;
  do {
    fVar10 = (this->MinLimits).super_RwV3d.y;
    lVar6 = 0;
    do {
      puVar1 = (undefined4 *)((long)puVar5 + lVar6);
                    /* Begin: inline void FindWaterLevel(cBuoyancy * this, CVector * ShipPos,
                       CVector * pWaterLevelLocation, tWaterLevel * pWaterLevelStatus)
                       Unresolved local var: CVector vecGlobalPos@[???] */
      local_90.super_RwV3d.x = fVar9;
      local_90.super_RwV3d.y = fVar10;
      *(undefined8 *)(puVar1 + 1) = 0;
      *puVar1 = 0;
      local_90.super_RwV3d.z = 0.0;
      CVar11 = Multiply3x3(&this->mat,&local_90);
      WaterLevelStatus = HIGH_N_DRY;
      bVar3 = CWaterLevel::GetWaterLevel
                        ((this->Pos).super_RwV3d.x + CVar11.super_RwV3d.x,
                         CVar11.super_RwV3d.y + (this->Pos).super_RwV3d.y,(this->Pos).super_RwV3d.z,
                         &local_90.super_RwV3d.z,true,(CVector *)0x0);
      this_00 = (cBuoyancy *)(ulong)bVar3;
      fVar7 = local_90.super_RwV3d.z - (CVar11.super_RwV3d.z + (this->ShipPos).super_RwV3d.z);
      fVar8 = (this->MaxLimits).super_RwV3d.z;
      if ((fVar8 < fVar7) ||
         (local_90.super_RwV3d.z = (this->MinLimits).super_RwV3d.z, fVar8 = fVar7,
         local_90.super_RwV3d.z <= fVar7)) {
        local_90.super_RwV3d.z = fVar8;
        fVolMultiplier = 1.0;
        SimpleSumBuoyancyData(this,&local_90,WaterLevelStatus);
        uVar2 = CONCAT44(local_90.super_RwV3d.y,local_90.super_RwV3d.x);
        *(RwReal *)((undefined8 *)((long)puVar5 + lVar6) + 1) = local_90.super_RwV3d.z;
        *(undefined8 *)((long)puVar5 + lVar6) = uVar2;
        this_00 = extraout_x0;
      }
      else {
        fVolMultiplier = 1.0;
        puVar1[2] = local_90.super_RwV3d.z;
      }
      lVar6 = lVar6 + 0xc;
      fVar10 = fVar10 + this->ystep;
    } while (lVar6 != 0x24);
    lVar4 = lVar4 + 1;
    puVar5 = (undefined8 *)((long)puVar5 + 0x24);
    fVar9 = fVar9 + this->xstep;
  } while (lVar4 != 3);
  fVar9 = (this->MaxLimits).super_RwV3d.z;
  fVar10 = (this->MinLimits).super_RwV3d.z;
  fVar8 = fVar9 - fVar10;
  this->VolumeUnderWater = this->VolumeUnderWater / (fVar8 * 9.0);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 x@[???] */
  fVar10 = fVar10 + fVar8 * 0.5;
  if ((((fVar10 < fStack_f8) && (fStack_f8 < fVar9)) && (fVar10 < local_d4)) && (local_d4 < fVar9))
  {
    CVar11.super_RwV3d.z = fStack_f8;
    CVar11.super_RwV3d.x = (RwReal)(undefined4)local_100;
    CVar11.super_RwV3d.y = (RwReal)local_100._4_4_;
    pos2.super_RwV3d.z = local_d4;
    pos2.super_RwV3d.x = (RwReal)(undefined4)local_dc;
    pos2.super_RwV3d.y = (RwReal)local_dc._4_4_;
    AddSplashParticles(this_00,pPhysical,CVar11,pos2,(CVector)ZEXT812(0xbf80000000000000),'\0');
    this_00 = extraout_x0_00;
  }
  if (((fVar10 < local_e0) && (fVar9 = (this->MaxLimits).super_RwV3d.z, local_e0 < fVar9)) &&
     ((fVar10 < local_bc && (local_bc < fVar9)))) {
    pos1.super_RwV3d.z = local_e0;
    pos1.super_RwV3d.x = (RwReal)(undefined4)local_e8;
    pos1.super_RwV3d.y = (RwReal)local_e8._4_4_;
    pos2_00.super_RwV3d.z = local_bc;
    pos2_00.super_RwV3d.x = (RwReal)(undefined4)local_c4;
    pos2_00.super_RwV3d.y = (RwReal)local_c4._4_4_;
    AddSplashParticles(this_00,pPhysical,pos1,pos2_00,(CVector)ZEXT812(0x3f80000000000000),'\0');
    this_00 = extraout_x0_01;
  }
  if (((fVar10 < local_d4) && (fVar9 = (this->MaxLimits).super_RwV3d.z, local_d4 < fVar9)) &&
     ((fVar10 < local_b0 && (local_b0 < fVar9)))) {
    pos1_00.super_RwV3d.z = local_d4;
    pos1_00.super_RwV3d.x = (RwReal)(undefined4)local_dc;
    pos1_00.super_RwV3d.y = (RwReal)local_dc._4_4_;
    pos2_01.super_RwV3d.z = local_b0;
    pos2_01.super_RwV3d.x = (RwReal)(undefined4)local_b8;
    pos2_01.super_RwV3d.y = (RwReal)local_b8._4_4_;
    AddSplashParticles(this_00,pPhysical,pos1_00,pos2_01,(CVector)ZEXT812(0xbf80000000000000),'\0');
    this_00 = extraout_x0_02;
  }
  if ((((fVar10 < local_bc) && (fVar9 = (this->MaxLimits).super_RwV3d.z, local_bc < fVar9)) &&
      (fVar10 < local_98)) && (local_98 < fVar9)) {
    pos1_01.super_RwV3d.z = local_bc;
    pos1_01.super_RwV3d.x = (RwReal)(undefined4)local_c4;
    pos1_01.super_RwV3d.y = (RwReal)local_c4._4_4_;
    pos2_02.super_RwV3d.z = local_98;
    pos2_02.super_RwV3d.x = (RwReal)(undefined4)local_a0;
    pos2_02.super_RwV3d.y = (RwReal)local_a0._4_4_;
    AddSplashParticles(this_00,pPhysical,pos1_01,pos2_02,(CVector)ZEXT812(0x3f80000000000000),'\0');
    this_00 = extraout_x0_03;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 y@[???] */
  if (((fVar10 < fStack_f8) && (fVar9 = (this->MaxLimits).super_RwV3d.z, fStack_f8 < fVar9)) &&
     ((fVar10 < local_ec && (local_ec < fVar9)))) {
    pos1_02.super_RwV3d.z = fStack_f8;
    pos1_02.super_RwV3d.x = (RwReal)(undefined4)local_100;
    pos1_02.super_RwV3d.y = (RwReal)local_100._4_4_;
    pos2_03.super_RwV3d.z = local_ec;
    pos2_03.super_RwV3d.x = (RwReal)(undefined4)local_f4;
    pos2_03.super_RwV3d.y = (RwReal)local_f4._4_4_;
    AddSplashParticles(this_00,pPhysical,pos1_02,pos2_03,(CVector)ZEXT812(0xbf800000),'\0');
    this_00 = extraout_x0_04;
  }
  if (((fVar10 < local_b0) && (fVar9 = (this->MaxLimits).super_RwV3d.z, local_b0 < fVar9)) &&
     ((fVar10 < local_a4 && (local_a4 < fVar9)))) {
    pos1_03.super_RwV3d.z = local_b0;
    pos1_03.super_RwV3d.x = (RwReal)(undefined4)local_b8;
    pos1_03.super_RwV3d.y = (RwReal)local_b8._4_4_;
    pos2_04.super_RwV3d.z = local_a4;
    pos2_04.super_RwV3d.x = (RwReal)(undefined4)local_ac;
    pos2_04.super_RwV3d.y = (RwReal)local_ac._4_4_;
    AddSplashParticles(this_00,pPhysical,pos1_03,pos2_04,(CVector)ZEXT812(0x3f800000),'\0');
    this_00 = extraout_x0_05;
  }
  if ((((fVar10 < local_ec) && (fVar9 = (this->MaxLimits).super_RwV3d.z, local_ec < fVar9)) &&
      (fVar10 < local_e0)) && (local_e0 < fVar9)) {
    pos1_04.super_RwV3d.z = local_ec;
    pos1_04.super_RwV3d.x = (RwReal)(undefined4)local_f4;
    pos1_04.super_RwV3d.y = (RwReal)local_f4._4_4_;
    pos2_05.super_RwV3d.z = local_e0;
    pos2_05.super_RwV3d.x = (RwReal)(undefined4)local_e8;
    pos2_05.super_RwV3d.y = (RwReal)local_e8._4_4_;
    AddSplashParticles(this_00,pPhysical,pos1_04,pos2_05,(CVector)ZEXT812(0xbf800000),'\0');
    this_00 = extraout_x0_06;
  }
  if (((fVar10 < local_a4) && (fVar9 = (this->MaxLimits).super_RwV3d.z, local_a4 < fVar9)) &&
     ((fVar10 < local_98 && (local_98 < fVar9)))) {
    pos1_05.super_RwV3d.z = local_a4;
    pos1_05.super_RwV3d.x = (RwReal)(undefined4)local_ac;
    pos1_05.super_RwV3d.y = (RwReal)local_ac._4_4_;
    pos2_06.super_RwV3d.z = local_98;
    pos2_06.super_RwV3d.x = (RwReal)(undefined4)local_a0;
    pos2_06.super_RwV3d.y = (RwReal)local_a0._4_4_;
    AddSplashParticles(this_00,pPhysical,pos1_05,pos2_06,(CVector)ZEXT812(0x3f800000),'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792764` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8)` | Load value from memory address |
| 1 | `0x792764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x792764` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x792764` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x792774` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x792778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79277c` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79277c` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79277c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000067d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x792780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x792788` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x792788` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x792788` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x792788` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x792788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x792788` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x792788` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x792788` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x792788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000583, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79278c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x792790` | **INT_ADD** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (register, 0x40d8, 8)` | Integer addition |
| 36 | `0x792790` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x792790` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x792790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x792790` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x792790` | **CAST** | `(unique, 0x10000769, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 56 | `0x792790` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 57 | `0x792794` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7927a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000755, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7927a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000759, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7927a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7927a0` | **COPY** | `(unique, 0x10000755, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 78 | `0x7927a0` | **COPY** | `(unique, 0x10000759, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 79 | `0x7927a0` | **CAST** | `(unique, 0x10000779, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 80 | `0x7927a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7927a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7927a8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7927ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 101 | `0x7927ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x7927ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x7927ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7927ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7927ac` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7927b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000695, 8)` | Load value from memory address |
| 125 | `0x7927b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x7927b0` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7927b0` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7927b0` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7927b0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7927b0` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7927b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000059b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7927b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7927b8` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7927b8` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7927b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7927c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 137 | `0x7927c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 138 | `0x7927cc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x7927d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 140 | `0x7927d0` | **INT_ZEXT** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7927d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7927d0` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7927d0` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7927d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000781, 8)` | Type cast without changing bit representation |
| 163 | `0x7927d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x7927d4` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7927d4` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7927d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7927dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 168 | `0x7927e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 169 | `0x7927e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x7927e8` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7927e8` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7927e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7927f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 174 | `0x7927f0` | **CBRANCH** | `` | `(ram, 0x7927fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7927f0` | **COPY** | `(unique, 0x10000761, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 176 | `0x7927fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x7927fc` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7927fc` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7927fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x792800` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 181 | `0x792804` | **CBRANCH** | `` | `(ram, 0x792818, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 182 | `0x792804` | **COPY** | `(unique, 0x1000075d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 183 | `0x79280c` | **COPY** | `(ram, 0x98cfc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 184 | `0x792810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 185 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x792810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x792810` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x792814` | **BRANCH** | `` | `(ram, 0x79283c, 1)` | Unconditional jump to target address |
| 205 | `0x792818` | **MULTIEQUAL** | `(unique, 0x10000765, 4)` | `(unique, 0x1000075d, 4), (unique, 0x10000761, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x792818` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x792818` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000765, 4)` | Direct copy/assignment of a value |
| 208 | `0x792820` | **COPY** | `(ram, 0x98cfc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 209 | `0x792824` | **CALL** | `` | `(ram, 0x792d38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 210 | `0x792824` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x792824` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x792824` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x79282c` | **PIECE** | `(unique, 0x10000374, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 232 | `0x792830` | **INT_ADD** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (register, 0x40d8, 8)` | Integer addition |
| 233 | `0x792830` | **CAST** | `(unique, 0x10000789, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 234 | `0x792830` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000791, 8)` | Type cast without changing bit representation |
| 235 | `0x792834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000799, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 236 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x792834` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x792834` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x792834` | **CAST** | `(unique, 0x10000799, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 256 | `0x792838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000374, 8)` | Store value to memory address |
| 257 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x792838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x792838` | **COPY** | `(unique, 0x1000074d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 277 | `0x79283c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x79283c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000074d, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x79283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x79283c` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x79283c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x792840` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0xc, 8)` | Integer addition |
| 301 | `0x792844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x24, 8)` | Integer inequality comparison (!=) |
| 302 | `0x792848` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 303 | `0x79284c` | **CBRANCH** | `` | `(ram, 0x792790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x792850` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x792850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x792854` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 307 | `0x792858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer inequality comparison (!=) |
| 308 | `0x79285c` | **INT_ADD** | `(unique, 0x100007a9, 8)` | `(unique, 0x100007a1, 8), (const, 0x24, 8)` | Integer addition |
| 309 | `0x79285c` | **CAST** | `(unique, 0x100007a1, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 310 | `0x79285c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007a9, 8)` | Type cast without changing bit representation |
| 311 | `0x792860` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 312 | `0x792864` | **CBRANCH** | `` | `(ram, 0x792788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x792868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x792868` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x792868` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x792868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x79286c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x79286c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x79286c` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x79286c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x792870` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x792870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x792878` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 324 | `0x79287c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| 325 | `0x792880` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 326 | `0x792884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 327 | `0x792884` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x792884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x792890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 330 | `0x792890` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x792898` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point less-than |
| 332 | `0x792898` | **CBRANCH** | `` | `(ram, 0x7928d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x79289c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff08, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 334 | `0x7928a0` | **CBRANCH** | `` | `(ram, 0x7928d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x7928ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point less-than |
| 336 | `0x7928ac` | **CBRANCH** | `` | `(ram, 0x7928d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7928b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 338 | `0x7928b4` | **CBRANCH** | `` | `(ram, 0x7928d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 339 | `0x7928d4` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 340 | `0x7928d4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 341 | `0x7928d4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 342 | `0x7928d4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7928d4` | **INT_ZEXT** | `(unique, 0x10000314, 12)` | `(const, 0xbf80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 344 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7928d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7928d4` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7928d4` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 365 | `0x7928d4` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 366 | `0x7928d4` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x7928d4` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x7928d4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 369 | `0x7928d4` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100007b1, 4)` | Direct copy/assignment of a value |
| 370 | `0x7928d4` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100007b5, 4)` | Direct copy/assignment of a value |
| 371 | `0x7928d4` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x7928d4` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff24, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x7928d4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 374 | `0x7928d4` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x100007b9, 4)` | Direct copy/assignment of a value |
| 375 | `0x7928d4` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x100007bd, 4)` | Direct copy/assignment of a value |
| 376 | `0x7928d4` | **COPY** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 377 | `0x7928d4` | **CAST** | `(unique, 0x100007b1, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 378 | `0x7928d4` | **CAST** | `(unique, 0x100007b5, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 379 | `0x7928d4` | **CAST** | `(unique, 0x100007b9, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 380 | `0x7928d4` | **CAST** | `(unique, 0x100007bd, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 381 | `0x7928d4` | **CAST** | `(unique, 0x100007c1, 12)` | `(unique, 0x10000314, 12)` | Type cast without changing bit representation |
| 382 | `0x7928d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7928d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7928d8` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7928e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than |
| 404 | `0x7928e0` | **CBRANCH** | `` | `(ram, 0x792924, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7928e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x7928e4` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7928e4` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7928e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7928e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 410 | `0x7928ec` | **CBRANCH** | `` | `(ram, 0x792924, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 411 | `0x7928f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point less-than |
| 412 | `0x7928f8` | **CBRANCH** | `` | `(ram, 0x792924, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7928fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 414 | `0x792900` | **CBRANCH** | `` | `(ram, 0x792924, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 415 | `0x792920` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 416 | `0x792920` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 417 | `0x792920` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 418 | `0x792920` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x792920` | **INT_ZEXT** | `(unique, 0x10000320, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 420 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x792920` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x792920` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x792920` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 441 | `0x792920` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 442 | `0x792920` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x792920` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x792920` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 445 | `0x792920` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100007cd, 4)` | Direct copy/assignment of a value |
| 446 | `0x792920` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100007d1, 4)` | Direct copy/assignment of a value |
| 447 | `0x792920` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x792920` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x792920` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 450 | `0x792920` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x100007d5, 4)` | Direct copy/assignment of a value |
| 451 | `0x792920` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x100007d9, 4)` | Direct copy/assignment of a value |
| 452 | `0x792920` | **COPY** | `(unique, 0x1000073d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 453 | `0x792920` | **CAST** | `(unique, 0x100007cd, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 454 | `0x792920` | **CAST** | `(unique, 0x100007d1, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Type cast without changing bit representation |
| 455 | `0x792920` | **CAST** | `(unique, 0x100007d5, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 456 | `0x792920` | **CAST** | `(unique, 0x100007d9, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| 457 | `0x792920` | **CAST** | `(unique, 0x100007dd, 12)` | `(unique, 0x10000320, 12)` | Type cast without changing bit representation |
| 458 | `0x792924` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x792924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x792924` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x79292c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point less-than |
| 480 | `0x79292c` | **CBRANCH** | `` | `(ram, 0x792970, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x792930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x792930` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x792930` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x792930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x792934` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 486 | `0x792938` | **CBRANCH** | `` | `(ram, 0x792970, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 487 | `0x792944` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 488 | `0x792944` | **CBRANCH** | `` | `(ram, 0x792970, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 489 | `0x792948` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 490 | `0x79294c` | **CBRANCH** | `` | `(ram, 0x792970, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 491 | `0x79296c` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 492 | `0x79296c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 493 | `0x79296c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 494 | `0x79296c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x79296c` | **INT_ZEXT** | `(unique, 0x1000032c, 12)` | `(const, 0xbf80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 496 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x79296c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x79296c` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x79296c` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 515 | `0x79296c` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 516 | `0x79296c` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 517 | `0x79296c` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff24, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 518 | `0x79296c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 519 | `0x79296c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100007e9, 4)` | Direct copy/assignment of a value |
| 520 | `0x79296c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100007ed, 4)` | Direct copy/assignment of a value |
| 521 | `0x79296c` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x79296c` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x79296c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 524 | `0x79296c` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x100007f1, 4)` | Direct copy/assignment of a value |
| 525 | `0x79296c` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x100007f5, 4)` | Direct copy/assignment of a value |
| 526 | `0x79296c` | **COPY** | `(unique, 0x10000735, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 527 | `0x79296c` | **CAST** | `(unique, 0x100007e9, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 528 | `0x79296c` | **CAST** | `(unique, 0x100007ed, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 529 | `0x79296c` | **CAST** | `(unique, 0x100007f1, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 530 | `0x79296c` | **CAST** | `(unique, 0x100007f5, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 531 | `0x79296c` | **CAST** | `(unique, 0x100007f9, 12)` | `(unique, 0x1000032c, 12)` | Type cast without changing bit representation |
| 532 | `0x792970` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x792970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x792970` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x792978` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point less-than |
| 552 | `0x792978` | **CBRANCH** | `` | `(ram, 0x7929bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x79297c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x79297c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x79297c` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x79297c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x792980` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 558 | `0x792984` | **CBRANCH** | `` | `(ram, 0x7929bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 559 | `0x792990` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than |
| 560 | `0x792990` | **CBRANCH** | `` | `(ram, 0x7929bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x792994` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 562 | `0x792998` | **CBRANCH** | `` | `(ram, 0x7929bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 563 | `0x7929b8` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 564 | `0x7929b8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 565 | `0x7929b8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 566 | `0x7929b8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7929b8` | **INT_ZEXT** | `(unique, 0x10000338, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 568 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7929b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7929b8` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7929b8` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 585 | `0x7929b8` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 586 | `0x7929b8` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x7929b8` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 588 | `0x7929b8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 589 | `0x7929b8` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000805, 4)` | Direct copy/assignment of a value |
| 590 | `0x7929b8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000809, 4)` | Direct copy/assignment of a value |
| 591 | `0x7929b8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x7929b8` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x7929b8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 594 | `0x7929b8` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x1000080d, 4)` | Direct copy/assignment of a value |
| 595 | `0x7929b8` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x10000811, 4)` | Direct copy/assignment of a value |
| 596 | `0x7929b8` | **COPY** | `(unique, 0x1000072d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 597 | `0x7929b8` | **CAST** | `(unique, 0x10000805, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 598 | `0x7929b8` | **CAST** | `(unique, 0x10000809, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| 599 | `0x7929b8` | **CAST** | `(unique, 0x1000080d, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 600 | `0x7929b8` | **CAST** | `(unique, 0x10000811, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 601 | `0x7929b8` | **CAST** | `(unique, 0x10000815, 12)` | `(unique, 0x10000338, 12)` | Type cast without changing bit representation |
| 602 | `0x7929bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7929bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7929bc` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7929c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point less-than |
| 620 | `0x7929c4` | **CBRANCH** | `` | `(ram, 0x792a08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 621 | `0x7929c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x7929c8` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7929c8` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7929c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7929cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff08, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 626 | `0x7929d0` | **CBRANCH** | `` | `(ram, 0x792a08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 627 | `0x7929dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point less-than |
| 628 | `0x7929dc` | **CBRANCH** | `` | `(ram, 0x792a08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 629 | `0x7929e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 630 | `0x7929e4` | **CBRANCH** | `` | `(ram, 0x792a08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 631 | `0x792a04` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 632 | `0x792a04` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 633 | `0x792a04` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 634 | `0x792a04` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x792a04` | **INT_ZEXT** | `(unique, 0x10000344, 12)` | `(const, 0xbf800000, 8)` | Zero-extend integer to a larger bit-width |
| 636 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x792a04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x792a04` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x792a04` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 651 | `0x792a04` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 652 | `0x792a04` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x792a04` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x792a04` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 655 | `0x792a04` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000821, 4)` | Direct copy/assignment of a value |
| 656 | `0x792a04` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000825, 4)` | Direct copy/assignment of a value |
| 657 | `0x792a04` | **SUBPIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 658 | `0x792a04` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x792a04` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 660 | `0x792a04` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10000829, 4)` | Direct copy/assignment of a value |
| 661 | `0x792a04` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x1000082d, 4)` | Direct copy/assignment of a value |
| 662 | `0x792a04` | **COPY** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 663 | `0x792a04` | **CAST** | `(unique, 0x10000821, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 664 | `0x792a04` | **CAST** | `(unique, 0x10000825, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 665 | `0x792a04` | **CAST** | `(unique, 0x10000829, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 666 | `0x792a04` | **CAST** | `(unique, 0x1000082d, 4)` | `(stack, 0xffffffffffffff10, 4)` | Type cast without changing bit representation |
| 667 | `0x792a04` | **CAST** | `(unique, 0x10000831, 12)` | `(unique, 0x10000344, 12)` | Type cast without changing bit representation |
| 668 | `0x792a08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x792a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x792a08` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x792a10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 684 | `0x792a10` | **CBRANCH** | `` | `(ram, 0x792a54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 685 | `0x792a14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x792a14` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x792a14` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x792a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x792a18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 690 | `0x792a1c` | **CBRANCH** | `` | `(ram, 0x792a54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 691 | `0x792a28` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than |
| 692 | `0x792a28` | **CBRANCH** | `` | `(ram, 0x792a54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 693 | `0x792a2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 694 | `0x792a30` | **CBRANCH** | `` | `(ram, 0x792a54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 695 | `0x792a50` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 696 | `0x792a50` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 697 | `0x792a50` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 698 | `0x792a50` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x792a50` | **INT_ZEXT** | `(unique, 0x10000350, 12)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 700 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x792a50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x792a50` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x792a50` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 713 | `0x792a50` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 714 | `0x792a50` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 715 | `0x792a50` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 716 | `0x792a50` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 717 | `0x792a50` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000083d, 4)` | Direct copy/assignment of a value |
| 718 | `0x792a50` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000841, 4)` | Direct copy/assignment of a value |
| 719 | `0x792a50` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x792a50` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x792a50` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 722 | `0x792a50` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10000845, 4)` | Direct copy/assignment of a value |
| 723 | `0x792a50` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x10000849, 4)` | Direct copy/assignment of a value |
| 724 | `0x792a50` | **COPY** | `(unique, 0x1000071d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 725 | `0x792a50` | **CAST** | `(unique, 0x1000083d, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 726 | `0x792a50` | **CAST** | `(unique, 0x10000841, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 727 | `0x792a50` | **CAST** | `(unique, 0x10000845, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 728 | `0x792a50` | **CAST** | `(unique, 0x10000849, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 729 | `0x792a50` | **CAST** | `(unique, 0x1000084d, 12)` | `(unique, 0x10000350, 12)` | Type cast without changing bit representation |
| 730 | `0x792a54` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x792a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x792a54` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x792a5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point less-than |
| 744 | `0x792a5c` | **CBRANCH** | `` | `(ram, 0x792aa0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 745 | `0x792a60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 746 | `0x792a60` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x792a60` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x792a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x792a64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 750 | `0x792a68` | **CBRANCH** | `` | `(ram, 0x792aa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 751 | `0x792a74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than |
| 752 | `0x792a74` | **CBRANCH** | `` | `(ram, 0x792aa0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 753 | `0x792a78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 754 | `0x792a7c` | **CBRANCH** | `` | `(ram, 0x792aa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 755 | `0x792a9c` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 756 | `0x792a9c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 757 | `0x792a9c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 758 | `0x792a9c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x792a9c` | **INT_ZEXT** | `(unique, 0x1000035c, 12)` | `(const, 0xbf800000, 8)` | Zero-extend integer to a larger bit-width |
| 760 | `0x792a9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x792a9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x792a9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x792a9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x792a9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x792a9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x792a9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x792a9c` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x792a9c` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 769 | `0x792a9c` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 770 | `0x792a9c` | **SUBPIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x792a9c` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x792a9c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 773 | `0x792a9c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000859, 4)` | Direct copy/assignment of a value |
| 774 | `0x792a9c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x1000085d, 4)` | Direct copy/assignment of a value |
| 775 | `0x792a9c` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 776 | `0x792a9c` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 777 | `0x792a9c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 778 | `0x792a9c` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10000861, 4)` | Direct copy/assignment of a value |
| 779 | `0x792a9c` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x10000865, 4)` | Direct copy/assignment of a value |
| 780 | `0x792a9c` | **COPY** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 781 | `0x792a9c` | **CAST** | `(unique, 0x10000859, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 782 | `0x792a9c` | **CAST** | `(unique, 0x1000085d, 4)` | `(stack, 0xffffffffffffff10, 4)` | Type cast without changing bit representation |
| 783 | `0x792a9c` | **CAST** | `(unique, 0x10000861, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 784 | `0x792a9c` | **CAST** | `(unique, 0x10000865, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Type cast without changing bit representation |
| 785 | `0x792a9c` | **CAST** | `(unique, 0x10000869, 12)` | `(unique, 0x1000035c, 12)` | Type cast without changing bit representation |
| 786 | `0x792aa0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x792aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x792aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x792aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x792aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x792aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x792aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x792aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x792aa0` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x792aa8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than |
| 796 | `0x792aa8` | **CBRANCH** | `` | `(ram, 0x792aec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 797 | `0x792aac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 798 | `0x792aac` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x792aac` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x792aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x792ab0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 802 | `0x792ab4` | **CBRANCH** | `` | `(ram, 0x792aec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 803 | `0x792ac0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than |
| 804 | `0x792ac0` | **CBRANCH** | `` | `(ram, 0x792aec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 805 | `0x792ac4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 806 | `0x792ac8` | **CBRANCH** | `` | `(ram, 0x792aec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 807 | `0x792ae8` | **CALL** | `` | `(ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 808 | `0x792ae8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 809 | `0x792ae8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 810 | `0x792ae8` | **INT_ZEXT** | `(unique, 0x10000368, 12)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 811 | `0x792ae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x792ae8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x792ae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x792ae8` | **INDIRECT** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x792ae8` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 816 | `0x792ae8` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 817 | `0x792ae8` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 818 | `0x792ae8` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 819 | `0x792ae8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 820 | `0x792ae8` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000875, 4)` | Direct copy/assignment of a value |
| 821 | `0x792ae8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000879, 4)` | Direct copy/assignment of a value |
| 822 | `0x792ae8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 823 | `0x792ae8` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 824 | `0x792ae8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 825 | `0x792ae8` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x1000087d, 4)` | Direct copy/assignment of a value |
| 826 | `0x792ae8` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x10000881, 4)` | Direct copy/assignment of a value |
| 827 | `0x792ae8` | **CAST** | `(unique, 0x10000875, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 828 | `0x792ae8` | **CAST** | `(unique, 0x10000879, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 829 | `0x792ae8` | **CAST** | `(unique, 0x1000087d, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 830 | `0x792ae8` | **CAST** | `(unique, 0x10000881, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 831 | `0x792ae8` | **CAST** | `(unique, 0x10000885, 12)` | `(unique, 0x10000368, 12)` | Type cast without changing bit representation |
| 832 | `0x792aec` | **MULTIEQUAL** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x792b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 834 | `0x792b10` | **COPY** | `(ram, 0x98cfc8, 4)` | `(ram, 0x98cfc8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_x0_03 | (register, 0x4000, 8) | ? | — | 1958 | 4681 | 2723 |
| extraout_x0_04 | (register, 0x4000, 8) | ? | — | 1959 | 4680 | 2721 |
| extraout_x0_01 | (register, 0x4000, 8) | ? | — | 1956 | 4683 | 2727 |
| extraout_x0_02 | (register, 0x4000, 8) | ? | — | 1957 | 4682 | 2725 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 1954 | 4685 | 2731 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 1955 | 4684 | 2729 |
| bVar3 | (register, 0x4000, 1) | ? | — | 155 | 1951 | 1796 |
| this_00 | (unique, 0x10000715, 8) | ? | — | 1964 | 4678 | 2714 |
| this_00 | (unique, 0x1000071d, 8) | ? | — | 1965 | 4679 | 2714 |
| this_00 | (unique, 0x10000725, 8) | ? | — | 1966 | 4680 | 2714 |
| this_00 | (unique, 0x1000072d, 8) | ? | — | 1967 | 4681 | 2714 |
| this_00 | (unique, 0x10000735, 8) | ? | — | 1968 | 4682 | 2714 |
| this_00 | (unique, 0x1000073d, 8) | ? | — | 1969 | 4683 | 2714 |
| this_00 | (unique, 0x10000745, 8) | ? | — | 1970 | 4684 | 2714 |
| this_00 | (unique, 0x1000074d, 8) | ? | — | 1971 | 4685 | 2714 |
| this_00 | (register, 0x4000, 8) | ? | — | 1227 | 1964 | 737 |
| this_00 | (register, 0x4000, 8) | ? | — | 1114 | 1965 | 851 |
| this_00 | (register, 0x4000, 8) | ? | — | 1003 | 1966 | 963 |
| this_00 | (register, 0x4000, 8) | ? | — | 890 | 1967 | 1077 |
| this_00 | (register, 0x4000, 8) | ? | — | 779 | 1968 | 1189 |
| this_00 | (register, 0x4000, 8) | ? | — | 667 | 1969 | 1302 |
| this_00 | (register, 0x4000, 8) | ? | — | 556 | 1970 | 1414 |
| this_00 | (register, 0x4000, 8) | ? | — | 444 | 1971 | 1527 |
| this_00 | (register, 0x4000, 8) | ? | — | 1971 | 4694 | 2723 |
| fVar7 | (register, 0x5000, 4) | ? | — | 173 | 4688 | 4515 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 119 | 1341 | 1222 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 444 | 1342 | 898 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 2096 | 4470 | 2374 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 2096 | 4699 | 2603 |
| puVar5 | (register, 0x40c0, 8) | ? | — | 2096 | 4698 | 2602 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 235 | 2099 | 1864 |
| lVar6 | (register, 0x40d8, 8) | ? | — | 97 | 2099 | 2002 |
| lVar6 | (register, 0x40d8, 8) | ? | — | 93 | 2099 | 2006 |
| WaterLevelStatus | (register, 0x4010, 4) | ? | — | 209 | 4307 | 4098 |
| WaterLevelStatus | (register, 0x4010, 4) | ? | — | 4306 | 4307 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 265 | 2095 | 1830 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 265 | 2095 | 1830 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 62 | 2095 | 2033 |
| extraout_x0_05 | (register, 0x4000, 8) | ? | — | 1960 | 4679 | 2719 |
| extraout_x0_06 | (register, 0x4000, 8) | ? | — | 1961 | 4678 | 2717 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 113 | 4692 | 4579 |
| uVar2 | (unique, 0x10000374, 8) | ? | — | 225 | 3812 | 3587 |
| fVar9 | (register, 0x5000, 4) | ? | — | 294 | 3123 | 2829 |
| fVar9 | (register, 0x5000, 4) | ? | — | 467 | 3150 | 2683 |
| fVar9 | (register, 0x5000, 4) | ? | — | 579 | 3177 | 2598 |
| fVar9 | (register, 0x5000, 4) | ? | — | 690 | 3204 | 2514 |
| fVar9 | (register, 0x5000, 4) | ? | — | 802 | 3231 | 2429 |
| fVar9 | (register, 0x5000, 4) | ? | — | 913 | 3258 | 2345 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1026 | 3285 | 2259 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1137 | 3312 | 2175 |
| fVar9 | (register, 0x5120, 4) | ? | — | 286 | 4686 | 4400 |
| fVar9 | (register, 0x5120, 4) | ? | — | 53 | 3072 | 3019 |
| fVar9 | (register, 0x5120, 4) | ? | — | 286 | 3072 | 2786 |
| fVar10 | (register, 0x5020, 4) | ? | — | 300 | 345 | 45 |
| fVar10 | (register, 0x5100, 4) | ? | — | 345 | 1175 | 830 |
| fVar10 | (register, 0x5140, 4) | ? | — | 249 | 4687 | 4438 |
| fVar10 | (register, 0x5140, 4) | ? | — | 88 | 3078 | 2990 |
| fVar10 | (register, 0x5140, 4) | ? | — | 249 | 3078 | 2829 |
| pos1_05 | (VARIABLE, 0x0, 12) | ? | — | 1227 | 1384 | 157 |
| fVar8 | (unique, 0x1000075d, 4) | ? | — | 3894 | 4688 | 794 |
| fVar8 | (unique, 0x10000761, 4) | ? | — | 3894 | 4689 | 795 |
| fVar8 | (unique, 0x10000765, 4) | ? | — | 3894 | 4690 | 796 |
| fVar8 | (register, 0x5020, 4) | ? | — | 181 | 4689 | 4508 |
| fVar8 | (register, 0x5060, 4) | ? | — | 316 | 344 | 28 |
| pos1_03 | (VARIABLE, 0x0, 12) | ? | — | 1003 | 1372 | 369 |
| pos1_04 | (VARIABLE, 0x0, 12) | ? | — | 1114 | 1378 | 264 |
| pos1_01 | (VARIABLE, 0x0, 12) | ? | — | 779 | 1360 | 581 |
| pos1_02 | (VARIABLE, 0x0, 12) | ? | — | 890 | 1366 | 476 |
| pos1 | (VARIABLE, 0x0, 12) | ? | — | 556 | 1348 | 792 |
| pos1_00 | (VARIABLE, 0x0, 12) | ? | — | 667 | 1354 | 687 |
| pos2_05 | (VARIABLE, 0x10, 12) | ? | — | 1114 | 1426 | 312 |
| pos2_06 | (VARIABLE, 0x10, 12) | ? | — | 1227 | 1432 | 205 |
| pos2_03 | (VARIABLE, 0x10, 12) | ? | — | 890 | 1414 | 524 |
| pos2_04 | (VARIABLE, 0x10, 12) | ? | — | 1003 | 1420 | 417 |
| pos2_01 | (VARIABLE, 0x10, 12) | ? | — | 667 | 1402 | 735 |
| pos2_02 | (VARIABLE, 0x10, 12) | ? | — | 779 | 1408 | 629 |
| pos2 | (VARIABLE, 0x10, 12) | ? | — | 444 | 1390 | 946 |
| pos2_00 | (VARIABLE, 0x10, 12) | ? | — | 556 | 1396 | 840 |
| pPhysical | (register, 0x4008, 8) | ? | — | 444 | 1227 | 783 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3406 | 3406 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3405 | 3406 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3392 | 3405 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3380 | 3392 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3380 | 3381 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3381 | 3404 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3382 | 3394 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3394 | 3404 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3383 | 4571 | 1188 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3383 | 3403 | 20 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3384 | 3403 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3384 | 3402 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3385 | 3402 | 17 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3385 | 3401 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3386 | 3401 | 15 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3386 | 3400 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 3400 | 4627 | 1227 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3460 | 3460 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3459 | 3460 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3445 | 3459 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3445 | 3446 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3434 | 3446 | 12 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3434 | 3435 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3435 | 3449 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3449 | 3458 | 9 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3436 | 3447 | 11 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3447 | 3448 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3448 | 3458 | 10 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3437 | 3460 | 23 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3437 | 3457 | 20 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3438 | 3457 | 19 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3438 | 3456 | 18 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3439 | 3456 | 17 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3439 | 3455 | 16 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3440 | 3455 | 15 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3440 | 3454 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3441 | 4632 | 1191 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3441 | 3453 | 12 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3442 | 3453 | 11 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3442 | 3452 | 10 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | ? | — | 3452 | 4655 | 1203 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3541 | 3541 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3540 | 3541 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3526 | 3540 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3526 | 3527 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3515 | 3527 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3515 | 3516 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3516 | 3530 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3530 | 3539 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3517 | 3528 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3528 | 3529 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3529 | 3539 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3518 | 3541 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3518 | 3538 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 464 | 4580 | 4116 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3519 | 3537 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3520 | 3537 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3520 | 3536 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3521 | 3536 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3521 | 3535 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3522 | 3535 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3522 | 3534 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3523 | 3534 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3523 | 3533 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1064 | 4652 | 3588 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3568 | 3568 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3567 | 3568 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3553 | 3567 | 14 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3553 | 3554 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3542 | 3554 | 12 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3542 | 3543 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3543 | 3557 | 14 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3557 | 3566 | 9 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3544 | 3555 | 11 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3555 | 3556 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3556 | 3566 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3545 | 4576 | 1031 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3545 | 3565 | 20 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3546 | 3565 | 19 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3546 | 3564 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 3564 | 4599 | 1035 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3487 | 3487 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3486 | 3487 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3472 | 3486 | 14 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3472 | 3473 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3461 | 3473 | 12 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3461 | 3462 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3462 | 3476 | 14 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3476 | 3485 | 9 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3463 | 3474 | 11 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3474 | 3475 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3475 | 3485 | 10 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3464 | 3487 | 23 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3464 | 3484 | 20 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3465 | 3484 | 19 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3465 | 3483 | 18 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3466 | 3483 | 17 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3466 | 3482 | 16 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3467 | 3482 | 15 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3467 | 3481 | 14 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 840 | 4624 | 3784 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3468 | 3480 | 12 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3469 | 3480 | 11 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 3469 | 3479 | 10 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1023 | 4650 | 3627 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3514 | 3514 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3513 | 3514 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3499 | 3513 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3499 | 3500 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3488 | 3500 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3488 | 3489 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3489 | 3503 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3503 | 3512 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3490 | 3501 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3501 | 3502 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3502 | 3512 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3491 | 3514 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3491 | 3511 | 20 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3492 | 4585 | 1093 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3492 | 3510 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3493 | 3510 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3493 | 3509 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3494 | 3509 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3494 | 3508 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3495 | 3508 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3495 | 3507 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3496 | 3507 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3496 | 3506 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3506 | 4660 | 1154 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3649 | 3649 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3648 | 3649 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3634 | 3648 | 14 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3634 | 3635 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3623 | 3635 | 12 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3623 | 3624 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3624 | 3638 | 14 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3638 | 3647 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3625 | 3636 | 11 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3636 | 3637 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3637 | 3647 | 10 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3626 | 3649 | 23 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3626 | 3646 | 20 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 505 | 4582 | 4077 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3627 | 3645 | 18 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3628 | 3645 | 17 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3628 | 3644 | 16 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 687 | 4608 | 3921 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3676 | 3676 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3675 | 3676 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3661 | 3675 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3661 | 3662 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3650 | 3662 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3650 | 3651 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3651 | 3665 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3665 | 3674 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3652 | 3663 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3663 | 3664 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3664 | 3674 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3653 | 3676 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3653 | 3673 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3654 | 3673 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3654 | 3672 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3655 | 4604 | 949 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3655 | 3671 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3656 | 3671 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3656 | 3670 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3657 | 3670 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3657 | 3669 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3669 | 4641 | 972 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3595 | 3595 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3594 | 3595 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3580 | 3594 | 14 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3580 | 3581 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3569 | 3581 | 12 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3569 | 3570 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3570 | 3584 | 14 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3584 | 3593 | 9 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3571 | 3582 | 11 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3582 | 3583 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3583 | 3593 | 10 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 394 | 4568 | 4174 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3572 | 3592 | 20 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3573 | 3592 | 19 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3573 | 3591 | 18 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 576 | 4594 | 4018 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3622 | 3622 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3621 | 3622 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3607 | 3621 | 14 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3607 | 3608 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3596 | 3608 | 12 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3596 | 3597 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3597 | 3611 | 14 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3611 | 3620 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3598 | 3609 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3609 | 3610 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3610 | 3620 | 10 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3599 | 3622 | 23 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3599 | 3619 | 20 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3600 | 4590 | 990 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3600 | 3618 | 18 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3601 | 3618 | 17 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3601 | 3617 | 16 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | ? | — | 3617 | 4613 | 996 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3757 | 3757 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3756 | 3757 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3742 | 3756 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3742 | 3743 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3731 | 3743 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3731 | 3732 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3732 | 3746 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3746 | 3755 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3733 | 3744 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3744 | 3745 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3745 | 3755 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3734 | 3757 | 23 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3734 | 3754 | 20 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3735 | 3754 | 19 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3735 | 3753 | 18 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3736 | 3753 | 17 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3736 | 3752 | 16 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3737 | 3752 | 15 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3737 | 3751 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3738 | 3751 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3738 | 3750 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 951 | 4638 | 3687 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3739 | 3749 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3740 | 3749 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3740 | 3748 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1134 | 4664 | 3530 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3784 | 3784 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3783 | 3784 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3769 | 3783 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3769 | 3770 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3758 | 3770 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3758 | 3759 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3759 | 3773 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3773 | 3782 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3760 | 3771 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3771 | 3772 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3772 | 3782 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3761 | 3784 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3761 | 3781 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3762 | 3781 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3762 | 3780 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3763 | 3780 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3763 | 3779 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3764 | 4618 | 854 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3764 | 3778 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3765 | 3778 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3765 | 3777 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3766 | 3777 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3766 | 3776 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3767 | 3776 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3767 | 3775 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3775 | 4674 | 899 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3703 | 3703 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3702 | 3703 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3688 | 3702 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3688 | 3689 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3677 | 3689 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3677 | 3678 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3678 | 3692 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3692 | 3701 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3679 | 3690 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3690 | 3691 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3691 | 3701 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3680 | 3703 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3680 | 3700 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3681 | 3700 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3681 | 3699 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 617 | 4596 | 3979 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3682 | 3698 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3683 | 3698 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3683 | 3697 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3684 | 3697 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3684 | 3696 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 910 | 4636 | 3726 |
| this | (register, 0x4000, 8) | ? | — | 209 | 4509 | 4300 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3730 | 3730 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3729 | 3730 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3715 | 3729 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3715 | 3716 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3704 | 3716 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3704 | 3705 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3705 | 3719 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3719 | 3728 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3706 | 3717 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3717 | 3718 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3718 | 3728 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3707 | 3730 | 23 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3707 | 3727 | 20 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3708 | 3727 | 19 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3708 | 3726 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3709 | 3726 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3709 | 3725 | 16 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3710 | 3725 | 15 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3710 | 3724 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3711 | 3724 | 13 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3711 | 3723 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3712 | 4646 | 934 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3712 | 3722 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3713 | 3722 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3713 | 3721 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 3721 | 4669 | 948 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3811 | 3811 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3810 | 3811 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3796 | 3810 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3796 | 3797 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3785 | 3797 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3785 | 3786 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3786 | 3800 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3800 | 3809 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3787 | 3798 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3798 | 3799 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3799 | 3809 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3788 | 3811 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3788 | 3808 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3789 | 3808 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3789 | 3807 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3790 | 3807 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3790 | 3806 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 728 | 4610 | 3882 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3791 | 3805 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3792 | 3805 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3792 | 3804 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3793 | 3804 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3793 | 3803 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3794 | 3803 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3794 | 3802 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1175 | 4666 | 3491 |
| local_90 | (unique, 0x10000755, 4) | ? | — | 3824 | 4686 | 862 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3824 | 3825 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3813 | 3825 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3813 | 3814 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3814 | 3828 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3828 | 3837 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3812 | 3826 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3826 | 3827 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3827 | 3837 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3816 | 3837 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3816 | 3836 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3817 | 3836 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3817 | 3835 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3818 | 3835 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3818 | 3834 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3819 | 3834 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3819 | 3833 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3820 | 3833 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3820 | 3832 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3821 | 3832 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3821 | 3831 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3822 | 3831 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3822 | 3830 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3823 | 3830 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3823 | 3823 | 0 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3433 | 3433 | 0 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3432 | 3433 | 1 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3418 | 3432 | 14 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3418 | 3419 | 1 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3407 | 3419 | 12 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3407 | 3408 | 1 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3408 | 3422 | 14 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3422 | 3431 | 9 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3409 | 3420 | 11 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3420 | 3421 | 1 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3421 | 3431 | 10 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 359 | 4566 | 4207 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3410 | 3430 | 20 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3411 | 3430 | 19 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3411 | 3429 | 18 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3412 | 3429 | 17 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3412 | 3428 | 16 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3413 | 3428 | 15 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3413 | 3427 | 14 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 799 | 4622 | 3823 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| this | cBuoyancy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x792aa0 | CALL@0x792ae8 |
| this_00 | (register, 0x4000, 8) | 0x792a54 | CALL@0x792a9c, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTIEQUA... |
| this_00 | (register, 0x4000, 8) | 0x792a08 | CALL@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUA... |
| this_00 | (register, 0x4000, 8) | 0x7929bc | CALL@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUA... |
| this_00 | (register, 0x4000, 8) | 0x792970 | CALL@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUA... |
| this_00 | (register, 0x4000, 8) | 0x792924 | CALL@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUA... |
| this_00 | (register, 0x4000, 8) | 0x7928d8 | CALL@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUA... |
| this_00 | (register, 0x4000, 8) | 0x79283c | CALL@0x7928d4, MULTIEQUAL@0x7928d8, MULTIEQUAL@0x7928d8, MULTIEQUAL@0x7928d8, MULTIEQUA... |
| puVar5 | (register, 0x40c0, 8) | 0x792788 | CAST@0x792790, CAST@0x792830, CAST@0x79285c |
| lVar6 | (register, 0x40d8, 8) | 0x792790 | INT_ADD@0x792790, INT_ADD@0x792830, INT_ADD@0x792840 |
| lVar4 | (register, 0x40b8, 8) | 0x792788 | INT_ADD@0x792854 |
| fVar9 | (register, 0x5120, 4) | 0x792788 | COPY@0x7927a0, FLOAT_ADD@0x792860 |
| fVar10 | (register, 0x5140, 4) | 0x792790 | COPY@0x7927a0, FLOAT_ADD@0x792848 |
| fVar8 | (unique, 0x10000765, 4) | 0x792818 | COPY@0x792818 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x792790 | INDIRECT@0x7927a4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, SUBPIECE@0x7928d4, SUBPIECE@0x7928d4, INDIREC... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x7929bc | SUBPIECE@0x792a04, SUBPIECE@0x792a04 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x792790 | INDIRECT@0x7927a0 |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x7929bc | SUBPIECE@0x792a04, SUBPIECE@0x792a04, INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUA... |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x792a08 | INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTI... |
| local_f4 | (stack, 0xffffffffffffff0c, 8) | 0x792a54 | SUBPIECE@0x792a9c, SUBPIECE@0x792a9c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x792790 | INDIRECT@0x7927a0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7928d8 | FLOAT_LESS@0x7928e0, FLOAT_LESS@0x7928e8, COPY@0x792920, INDIRECT@0x792920, MULTIEQUAL@... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x792a08 | INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x792a54 | FLOAT_LESS@0x792a74, FLOAT_LESS@0x792a78, COPY@0x792a9c |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x792790 | INDIRECT@0x7927a0 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, SUBPIECE@0x7928d4, SUBPIECE@0x7928d4, INDIREC... |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x792924 | SUBPIECE@0x79296c, SUBPIECE@0x79296c |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x792790 | INDIRECT@0x7927a0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x7929bc | FLOAT_LESS@0x7929dc, FLOAT_LESS@0x7929e0, COPY@0x792a04, INDIRECT@0x792a04, MULTIEQUAL@... |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x792a08 | INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTI... |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x792a54 | FLOAT_LESS@0x792a5c, FLOAT_LESS@0x792a64, COPY@0x792a9c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x792790 | INDIRECT@0x7927a0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7928d8 | SUBPIECE@0x792920, SUBPIECE@0x792920, INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUA... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x792a08 | INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x792a54 | SUBPIECE@0x792a9c, SUBPIECE@0x792a9c |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x792790 | INDIRECT@0x7927a0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7928d8 | FLOAT_LESS@0x7928f8, FLOAT_LESS@0x7928fc, COPY@0x792920, INDIRECT@0x792920, MULTIEQUAL@... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x792970 | FLOAT_LESS@0x792978, FLOAT_LESS@0x792980, COPY@0x7929b8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x792790 | INDIRECT@0x7927a0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x792924 | SUBPIECE@0x79296c, SUBPIECE@0x79296c, INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUA... |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x792a08 | SUBPIECE@0x792a50, SUBPIECE@0x792a50 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x792790 | INDIRECT@0x7927a0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, FLOAT_LESS@0x7928ac, FLOAT_LESS@0x7928b0, COP... |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x792924 | FLOAT_LESS@0x79292c, FLOAT_LESS@0x792934, COPY@0x79296c |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x792790 | INDIRECT@0x7927a0 |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x7928d8 | SUBPIECE@0x792920, SUBPIECE@0x792920, INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUA... |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_c4 | (stack, 0xffffffffffffff3c, 8) | 0x792970 | SUBPIECE@0x7929b8, SUBPIECE@0x7929b8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x792790 | INDIRECT@0x7927a0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x792a08 | FLOAT_LESS@0x792a28, FLOAT_LESS@0x792a2c, COPY@0x792a50, INDIRECT@0x792a50, MULTIEQUAL@... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x792a54 | INDIRECT@0x792a9c, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x792aa0 | FLOAT_LESS@0x792aa8, FLOAT_LESS@0x792ab0, COPY@0x792ae8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x792790 | INDIRECT@0x7927a0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x792970 | SUBPIECE@0x7929b8, SUBPIECE@0x7929b8, INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUA... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x792a08 | INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x792a54 | INDIRECT@0x792a9c, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x792aa0 | SUBPIECE@0x792ae8, SUBPIECE@0x792ae8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x792790 | INDIRECT@0x7927a0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x792924 | FLOAT_LESS@0x792944, FLOAT_LESS@0x792948, COPY@0x79296c, INDIRECT@0x79296c, MULTIEQUAL@... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x792a08 | FLOAT_LESS@0x792a10, FLOAT_LESS@0x792a18, COPY@0x792a50 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x792788 | MULTIEQUAL@0x792790 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x792790 | INDIRECT@0x7927a0 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x792a08 | SUBPIECE@0x792a50, SUBPIECE@0x792a50, INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUA... |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x792a54 | INDIRECT@0x792a9c, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x792aa0 | SUBPIECE@0x792ae8, SUBPIECE@0x792ae8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x792790 | INDIRECT@0x7927a0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x792970 | FLOAT_LESS@0x792990, FLOAT_LESS@0x792994, COPY@0x7929b8, INDIRECT@0x7929b8, MULTIEQUAL@... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x792a08 | INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x792a54 | INDIRECT@0x792a9c, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x792aa0 | FLOAT_LESS@0x792ac0, FLOAT_LESS@0x792ac4, COPY@0x792ae8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x79283c | INDIRECT@0x7928d4, MULTIEQUAL@0x7928d8, MULTIEQUAL@0x7928d8, MULTIEQUAL@0x7928d8, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7929bc | INDIRECT@0x792a04, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTIEQUAL@0x792a08, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x792a08 | INDIRECT@0x792a50, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTIEQUAL@0x792a54, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x792a54 | INDIRECT@0x792a9c, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTIEQUAL@0x792aa0, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x792aa0 | INDIRECT@0x792ae8 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | 0x792788 | MULTIEQUAL@0x792790 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | 0x792790 | INDIRECT@0x7927a0 |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | 0x79283c | MULTIEQUAL@0x792788, MULTIEQUAL@0x792790, FLOAT_LESS@0x792898, FLOAT_LESS@0x79289c, COP... |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | 0x7928d8 | INDIRECT@0x792920, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTIEQUAL@0x792924, MULTI... |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | 0x792924 | INDIRECT@0x79296c, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTIEQUAL@0x792970, MULTI... |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | 0x792970 | INDIRECT@0x7929b8, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTIEQUAL@0x7929bc, MULTI... |
| fStack_f8 | (stack, 0xffffffffffffff08, 4) | 0x7929bc | FLOAT_LESS@0x7929c4, FLOAT_LESS@0x7929cc, COPY@0x792a04 |

### SSA Def-Use Graph

Nodes: 454 | Edges: 1449

## Decompiler AST

Nodes: 1720 | Edges: 1719

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x792734 | — |
| block_1 | BlockNode | B1 | 0x792788 | — |
| block_2 | BlockNode | B2 | 0x792790 | — |
| block_3 | BlockNode | B3 | 0x7927fc | — |
| block_4 | BlockNode | B4 | 0x792808 | — |
| block_5 | BlockNode | B5 | 0x792818 | — |
| block_6 | BlockNode | B6 | 0x79283c | — |
| block_7 | BlockNode | B7 | 0x792850 | — |
| block_8 | BlockNode | B8 | 0x792868 | — |
| block_9 | BlockNode | B9 | 0x79289c | — |
| block_10 | BlockNode | B10 | 0x7928a4 | — |
| block_11 | BlockNode | B11 | 0x7928b0 | — |
| block_12 | BlockNode | B12 | 0x7928b8 | — |
| block_13 | BlockNode | B13 | 0x7928d8 | — |
| block_14 | BlockNode | B14 | 0x7928e4 | — |
| block_15 | BlockNode | B15 | 0x7928f0 | — |
| block_16 | BlockNode | B16 | 0x7928fc | — |
| block_17 | BlockNode | B17 | 0x792904 | — |
| block_18 | BlockNode | B18 | 0x792924 | — |
| block_19 | BlockNode | B19 | 0x792930 | — |
| block_20 | BlockNode | B20 | 0x79293c | — |
| block_21 | BlockNode | B21 | 0x792948 | — |
| block_22 | BlockNode | B22 | 0x792950 | — |
| block_23 | BlockNode | B23 | 0x792970 | — |
| block_24 | BlockNode | B24 | 0x79297c | — |
| block_25 | BlockNode | B25 | 0x792988 | — |
| block_26 | BlockNode | B26 | 0x792994 | — |
| block_27 | BlockNode | B27 | 0x79299c | — |
| block_28 | BlockNode | B28 | 0x7929bc | — |
| block_29 | BlockNode | B29 | 0x7929c8 | — |
| block_30 | BlockNode | B30 | 0x7929d4 | — |
| block_31 | BlockNode | B31 | 0x7929e0 | — |
| block_32 | BlockNode | B32 | 0x7929e8 | — |
| block_33 | BlockNode | B33 | 0x792a08 | — |
| block_34 | BlockNode | B34 | 0x792a14 | — |
| block_35 | BlockNode | B35 | 0x792a20 | — |
| block_36 | BlockNode | B36 | 0x792a2c | — |
| block_37 | BlockNode | B37 | 0x792a34 | — |
| block_38 | BlockNode | B38 | 0x792a54 | — |
| block_39 | BlockNode | B39 | 0x792a60 | — |
| block_40 | BlockNode | B40 | 0x792a6c | — |
| block_41 | BlockNode | B41 | 0x792a78 | — |
| block_42 | BlockNode | B42 | 0x792a80 | — |
| block_43 | BlockNode | B43 | 0x792aa0 | — |
| block_44 | BlockNode | B44 | 0x792aac | — |
| block_45 | BlockNode | B45 | 0x792ab8 | — |
| block_46 | BlockNode | B46 | 0x792ac4 | — |
| block_47 | BlockNode | B47 | 0x792acc | — |
| block_48 | BlockNode | B48 | 0x792aec | — |
| stmt_0 | StmtNode | load | 0x792764 | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1000056b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x792764 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x792764 | 2 |
| expr_5 | ExprNode | (unique, 0x1000040b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x792764 | 3 |
| expr_7 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x792774 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x792778 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79277c | 6 |
| expr_13 | ExprNode | (unique, 0x10000573, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79277c | 7 |
| expr_15 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x10000573, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79277c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000067d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x792780 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x792788 | 10 |
| expr_21 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x792788 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x792788 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x792788 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x792788 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x792788 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x792788 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x792788 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x792788 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x792788 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x792788 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x792788 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x792788 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x792788 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x792788 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x792788 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x792788 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x792788 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x792788 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x792788 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x792788 | 30 |
| expr_61 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x792788 | 31 |
| expr_63 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x792788 | 32 |
| expr_65 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x792788 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000583, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79278c | 34 |
| expr_69 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x792790 | 35 |
| expr_71 | ExprNode | (unique, 0x10000771, 8) (unique, 0x10000769, 8), (register, 0x40d8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x792790 | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x792790 | 37 |
| expr_75 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x792790 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x792790 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x792790 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x792790 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x792790 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x792790 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x792790 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x792790 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x792790 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x792790 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x792790 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x792790 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x792790 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x792790 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x792790 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x792790 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x792790 | 54 |
| expr_109 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x792790 | 55 |
| expr_111 | ExprNode | (unique, 0x10000769, 8) (register, 0x40c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x792790 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000771, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x792794 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7927a0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7927a0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x6e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7927a0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (const, 0x6e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7927a0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7927a0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7927a0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7927a0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7927a0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7927a0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7927a0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7927a0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7927a0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7927a0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7927a0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7927a0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7927a0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7927a0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000755, 4), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7927a0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000759, 4), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7927a0 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7927a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000755, 4) (register, 0x5120, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7927a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000759, 4) (register, 0x5140, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7927a0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000779, 8) (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7927a4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7927a4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x71, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7927a4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x71, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7927a4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (const, 0x71, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7927a4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x71, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7927a4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x71, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7927a4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x71, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7927a4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7927a4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x71, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7927a4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0x71, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7927a4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x71, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7927a4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x71, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7927a4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x71, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7927a4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x71, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7927a4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x71, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7927a4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x71, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7927a4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x71, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7927a4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x71, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7927a4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x71, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7927a8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x7927ac | 100 |
| expr_201 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x40... | — | — |
| stmt_202 | StmtNode | assignment | 0x7927ac | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7927ac | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7927ac | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7927ac | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x77, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7927ac | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x77, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7927ac | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (const, 0x77, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7927ac | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x77, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7927ac | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x77, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7927ac | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x77, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7927ac | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (const, 0x77, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7927ac | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x77, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7927ac | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0x77, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7927ac | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x77, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7927ac | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x77, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7927ac | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x77, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7927ac | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x77, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7927ac | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x77, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7927ac | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x77, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7927ac | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7927ac | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7927ac | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7927ac | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7927ac | 123 |
| expr_247 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x77, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7927b0 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000695, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7927b0 | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7927b0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7927b0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7927b0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000044b, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7927b0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7927b0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000695, 8) (unique, 0x10000593, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7927b0 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000059b, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7927b8 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7927b8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000463, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7927b8 | 134 |
| expr_269 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7927b8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ab, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7927c0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7927c4 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7927cc | 138 |
| expr_277 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | call | 0x7927d0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x7927d0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000781, 8) (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7927d0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x9b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7927d0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x9b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7927d0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (const, 0x9b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7927d0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x9b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7927d0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x9b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7927d0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x9b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7927d0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (const, 0x9b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7927d0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x9b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7927d0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0x9b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7927d0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x9b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7927d0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x9b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7927d0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7927d0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x9b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7927d0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x9b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7927d0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7927d0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7927d0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x9b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7927d0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x9b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7927d0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7927d0 | 160 |
| expr_321 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0x9b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7927d0 | 161 |
| expr_323 | ExprNode | (ram, 0x98cfc8, 4) (ram, 0x98cfc8, 4), (const, 0x9b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7927d0 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (unique, 0x10000781, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7927d4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7927d4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7927d4 | 165 |
| expr_331 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7927d4 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005bb, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7927dc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7927e0 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | load | 0x7927e8 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7927e8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7927e8 | 171 |
| expr_343 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7927e8 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005cb, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7927f0 | 173 |
| expr_347 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x7927f0 | 174 |
| expr_349 | ExprNode | None (ram, 0x7927fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7927f0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000761, 4) (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | load | 0x7927fc | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7927fc | 177 |
| expr_355 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7927fc | 178 |
| expr_357 | ExprNode | (unique, 0x100005db, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7927fc | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005db, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x792800 | 180 |
| expr_361 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x792804 | 181 |
| expr_363 | ExprNode | None (ram, 0x792818, 1), (register, 0x100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x792804 | 182 |
| expr_365 | ExprNode | (unique, 0x1000075d, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x79280c | 183 |
| expr_367 | ExprNode | (ram, 0x98cfc8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_368 | StmtNode | store | 0x792810 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x792810 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x521, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x792810 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (const, 0x521, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x792810 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x521, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x792810 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x521, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x792810 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x521, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x792810 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (const, 0x521, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x792810 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x521, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x792810 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0x521, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x792810 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x521, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x792810 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x521, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x792810 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x521, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x792810 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x521, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x792810 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x521, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x792810 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x521, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x792810 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x521, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x792810 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x521, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x792810 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x521, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x792810 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5020, 4), (const, 0x521, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x792810 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x792814 | 204 |
| expr_409 | ExprNode | None (ram, 0x79283c, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x792818 | 205 |
| expr_411 | ExprNode | (unique, 0x10000765, 4) (unique, 0x1000075d, 4), (unique, 0x10000761, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x792818 | 206 |
| expr_413 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x792818 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000765, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x792820 | 208 |
| expr_417 | ExprNode | (ram, 0x98cfc8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_418 | StmtNode | call | 0x792824 | 209 |
| expr_419 | ExprNode | None (ram, 0x792d38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_420 | StmtNode | assignment | 0x792824 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x792824 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xd1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x792824 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xd1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x792824 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff0c, 8) (stack, 0xffffffffffffff0c, 8), (const, 0xd1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x792824 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xd1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x792824 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xd1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x792824 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xd1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x792824 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (const, 0xd1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x792824 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xd1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x792824 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0xd1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x792824 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xd1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x792824 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xd1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x792824 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xd1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x792824 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xd1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x792824 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x792764 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000056b, 8) | exact |
| 1 | 0x792764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 2 | 0x792764 | (unique, 0x1000040b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x792764 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x792774 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x792778 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x79277c | (unique, 0x10000573, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000573, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 7 | 0x79277c | (unique, 0x1000067d, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79277c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000067d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x792780 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 10 | 0x792788 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x792788 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x792788 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x792788 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 14 | 0x792788 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 15 | 0x792788 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 16 | 0x792788 | (stack, 0xffffffffffffff0c, 8) = phi((stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8) | inferred |
| 17 | 0x792788 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 18 | 0x792788 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 19 | 0x792788 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 20 | 0x792788 | (stack, 0xffffffffffffff24, 8) = phi((stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8) | inferred |
| 21 | 0x792788 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 22 | 0x792788 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8) | inferred |
| 23 | 0x792788 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 24 | 0x792788 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 25 | 0x792788 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 26 | 0x792788 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 27 | 0x792788 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 28 | 0x792788 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 29 | 0x792788 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 30 | 0x792788 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 31 | 0x792788 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 32 | 0x792788 | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x792788 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000583, 8), (const, 0x4, 8) | inferred |
| 34 | 0x79278c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x792790 | (unique, 0x10000771, 8) = (unique, 0x10000769, 8) + (register, 0x40d8, 8) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (register, 0x40d8, 8) | exact |
| 36 | 0x792790 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x792790 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 38 | 0x792790 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 39 | 0x792790 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 40 | 0x792790 | (stack, 0xffffffffffffff0c, 8) = phi((stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8) | inferred |
| 41 | 0x792790 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 42 | 0x792790 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 43 | 0x792790 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 44 | 0x792790 | (stack, 0xffffffffffffff24, 8) = phi((stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8) | inferred |
| 45 | 0x792790 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 46 | 0x792790 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8) | inferred |
| 47 | 0x792790 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 48 | 0x792790 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 49 | 0x792790 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 50 | 0x792790 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 51 | 0x792790 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 52 | 0x792790 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 53 | 0x792790 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 54 | 0x792790 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 55 | 0x792790 | (unique, 0x10000769, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000769, 8) | (register, 0x40c0, 8) | inferred |
| 56 | 0x792790 | (unique, 0x24100, 8) = cast((unique, 0x10000771, 8)) | (unique, 0x24100, 8) | (unique, 0x10000771, 8) | inferred |
| 57 | 0x792794 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 58 | 0x7927a0 | *((unique, 0x10000779, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 8) | exact |
| 59 | 0x7927a0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6e, 4) | inferred |
| 60 | 0x7927a0 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x6e, 4) | inferred |
| 61 | 0x7927a0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x6e, 4) | inferred |
| 62 | 0x7927a0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6e, 4) | inferred |
| 63 | 0x7927a0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x6e, 4) | inferred |
| 64 | 0x7927a0 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0x6e, 4) | inferred |
| 65 | 0x7927a0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x6e, 4) | inferred |
| 66 | 0x7927a0 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x6e, 4) | inferred |
| 67 | 0x7927a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x6e, 4) | inferred |
| 68 | 0x7927a0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6e, 4) | inferred |
| 69 | 0x7927a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6e, 4) | inferred |
| 70 | 0x7927a0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x6e, 4) | inferred |
| 71 | 0x7927a0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6e, 4) | inferred |
| 72 | 0x7927a0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6e, 4) | inferred |
| 73 | 0x7927a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | inferred |
| 74 | 0x7927a0 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000755, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000755, 4), (const, 0x6e, 4) | inferred |
| 75 | 0x7927a0 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000759, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000759, 4), (const, 0x6e, 4) | inferred |
| 76 | 0x7927a0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7927a0 | (unique, 0x10000755, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000755, 4) | (register, 0x5120, 4) | inferred |
| 78 | 0x7927a0 | (unique, 0x10000759, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000759, 4) | (register, 0x5140, 4) | inferred |
| 79 | 0x7927a0 | (unique, 0x10000779, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000779, 8) | (unique, 0xcb00, 8) | inferred |
| 80 | 0x7927a4 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 81 | 0x7927a4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x71, 4) | inferred |
| 82 | 0x7927a4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x71, 4) | inferred |
| 83 | 0x7927a4 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x71, 4) | inferred |
| 84 | 0x7927a4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x71, 4) | inferred |
| 85 | 0x7927a4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x71, 4) | inferred |
| 86 | 0x7927a4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x71, 4) | inferred |
| 87 | 0x7927a4 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0x71, 4) | inferred |
| 88 | 0x7927a4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x71, 4) | inferred |
| 89 | 0x7927a4 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x71, 4) | inferred |
| 90 | 0x7927a4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x71, 4) | inferred |
| 91 | 0x7927a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x71, 4) | inferred |
| 92 | 0x7927a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x71, 4) | inferred |
| 93 | 0x7927a4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x71, 4) | inferred |
| 94 | 0x7927a4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x71, 4) | inferred |
| 95 | 0x7927a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x71, 4) | inferred |
| 96 | 0x7927a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x71, 4) | inferred |
| 97 | 0x7927a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x71, 4) | inferred |
| 98 | 0x7927a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x71, 4) | inferred |
| 99 | 0x7927a8 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7927ac | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x7927ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 102 | 0x7927ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 103 | 0x7927ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 104 | 0x7927ac | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x77, 4) | inferred |
| 105 | 0x7927ac | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x77, 4) | inferred |
| 106 | 0x7927ac | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x77, 4) | inferred |
| 107 | 0x7927ac | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x77, 4) | inferred |
| 108 | 0x7927ac | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x77, 4) | inferred |
| 109 | 0x7927ac | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x77, 4) | inferred |
| 110 | 0x7927ac | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0x77, 4) | inferred |
| 111 | 0x7927ac | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x77, 4) | inferred |
| 112 | 0x7927ac | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x77, 4) | inferred |
| 113 | 0x7927ac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x77, 4) | inferred |
| 114 | 0x7927ac | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x77, 4) | inferred |
| 115 | 0x7927ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x77, 4) | inferred |
| 116 | 0x7927ac | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x77, 4) | inferred |
| 117 | 0x7927ac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x77, 4) | inferred |
| 118 | 0x7927ac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x77, 4) | inferred |
| 119 | 0x7927ac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | inferred |
| 120 | 0x7927ac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | inferred |
| 121 | 0x7927ac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | inferred |
| 122 | 0x7927ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | inferred |
| 123 | 0x7927ac | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x77, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x77, 4) | inferred |
| 124 | 0x7927b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000695, 8) | exact |
| 125 | 0x7927b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x7927b0 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7927b0 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7927b0 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7927b0 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7927b0 | (unique, 0x10000695, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7927b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000059b, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7927b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7927b8 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7927b8 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7927b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ab, 8), (const, 0x8, 8) | inferred |
| 136 | 0x7927c0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x7927c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 138 | 0x7927cc | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x7927d0 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 140 | 0x7927d0 | (unique, 0x10000781, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000781, 8) | (register, 0x4000, 1) | inferred |
| 141 | 0x7927d0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x9b, 4) | inferred |
| 142 | 0x7927d0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x9b, 4) | inferred |
| 143 | 0x7927d0 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x9b, 4) | inferred |
| 144 | 0x7927d0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x9b, 4) | inferred |
| 145 | 0x7927d0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x9b, 4) | inferred |
| 146 | 0x7927d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x9b, 4) | inferred |
| 147 | 0x7927d0 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0x9b, 4) | inferred |
| 148 | 0x7927d0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x9b, 4) | inferred |
| 149 | 0x7927d0 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x9b, 4) | inferred |
| 150 | 0x7927d0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x9b, 4) | inferred |
| 151 | 0x7927d0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x9b, 4) | inferred |
| 152 | 0x7927d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9b, 4) | inferred |
| 153 | 0x7927d0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x9b, 4) | inferred |
| 154 | 0x7927d0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x9b, 4) | inferred |
| 155 | 0x7927d0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9b, 4) | inferred |
| 156 | 0x7927d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9b, 4) | inferred |
| 157 | 0x7927d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x9b, 4) | inferred |
| 158 | 0x7927d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x9b, 4) | inferred |
| 159 | 0x7927d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9b, 4) | inferred |
| 160 | 0x7927d0 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x9b, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x9b, 4) | inferred |
| 161 | 0x7927d0 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x9b, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x9b, 4) | inferred |
| 162 | 0x7927d0 | (register, 0x4000, 8) = cast((unique, 0x10000781, 8)) | (register, 0x4000, 8) | (unique, 0x10000781, 8) | inferred |
| 163 | 0x7927d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x7927d4 | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 165 | 0x7927d4 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7927d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bb, 8), (const, 0x8, 8) | inferred |
| 167 | 0x7927dc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x7927e0 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x7927e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x7927e8 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 171 | 0x7927e8 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7927e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cb, 8), (const, 0x8, 8) | inferred |
| 173 | 0x7927f0 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x7927f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7927fc, 1) |  | (ram, 0x7927fc, 1), (unique, 0x2b00, 1) | inferred |
| 175 | 0x7927f0 | (unique, 0x10000761, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000761, 4) | (register, 0x5020, 4) | inferred |
| 176 | 0x7927fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x7927fc | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 178 | 0x7927fc | (unique, 0x100005db, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7927fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005db, 8), (const, 0x8, 8) | inferred |
| 180 | 0x792800 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x792804 | if ((register, 0x100, 1)) goto (ram, 0x792818, 1) |  | (ram, 0x792818, 1), (register, 0x100, 1) | inferred |
| 182 | 0x792804 | (unique, 0x1000075d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000075d, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x79280c | (ram, 0x98cfc8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x98cfc8, 4) | (const, 0x3f800000, 4) | inferred |
| 184 | 0x792810 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 185 | 0x792810 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x521, 4) | inferred |
| 186 | 0x792810 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x521, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x521, 4) | inferred |
| 187 | 0x792810 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x521, 4) | inferred |
| 188 | 0x792810 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x521, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x521, 4) | inferred |
| 189 | 0x792810 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x521, 4) | inferred |
| 190 | 0x792810 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0x521, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0x521, 4) | inferred |
| 191 | 0x792810 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x521, 4) | inferred |
| 192 | 0x792810 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x521, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x521, 4) | inferred |
| 193 | 0x792810 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x521, 4) | inferred |
| 194 | 0x792810 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x521, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x521, 4) | inferred |
| 195 | 0x792810 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x521, 4) | inferred |
| 196 | 0x792810 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x521, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x521, 4) | inferred |
| 197 | 0x792810 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x521, 4) | inferred |
| 198 | 0x792810 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x521, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x521, 4) | inferred |
| 199 | 0x792810 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x521, 4) | inferred |
| 200 | 0x792810 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x521, 4) | inferred |
| 201 | 0x792810 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x521, 4) | inferred |
| 202 | 0x792810 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5020, 4), (const, 0x521, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5020, 4), (const, 0x521, 4) | inferred |
| 203 | 0x792810 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 204 | 0x792814 | branch((ram, 0x79283c, 1)) |  | (ram, 0x79283c, 1) | inferred |
| 205 | 0x792818 | (unique, 0x10000765, 4) = phi((unique, 0x1000075d, 4), (unique, 0x10000761, 4)) | (unique, 0x10000765, 4) | (unique, 0x1000075d, 4), (unique, 0x10000761, 4) | inferred |
| 206 | 0x792818 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 207 | 0x792818 | (stack, 0xffffffffffffff78, 4) = copy((unique, 0x10000765, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000765, 4) | inferred |
| 208 | 0x792820 | (ram, 0x98cfc8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x98cfc8, 4) | (const, 0x3f800000, 4) | inferred |
| 209 | 0x792824 | (ram, 0x792d38, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x792d38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 210 | 0x792824 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xd1, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd1, 4) | inferred |
| 211 | 0x792824 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xd1, 4) | inferred |
| 212 | 0x792824 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd1, 4) | inferred |
| 213 | 0x792824 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0xd1, 4) | inferred |
| 214 | 0x792824 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xd1, 4) | inferred |
| 215 | 0x792824 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xd1, 4) | inferred |
| 216 | 0x792824 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd1, 4) | inferred |
| 217 | 0x792824 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0xd1, 4) | inferred |
| 218 | 0x792824 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xd1, 4) | inferred |
| 219 | 0x792824 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0xd1, 4) | inferred |
| 220 | 0x792824 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd1, 4) | inferred |
| 221 | 0x792824 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xd1, 4) | inferred |
| 222 | 0x792824 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xd1, 4) | inferred |
| 223 | 0x792824 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xd1, 4) | inferred |
| 224 | 0x792824 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4) | inferred |
| 225 | 0x792824 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd1, 4) | inferred |
| 226 | 0x792824 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd1, 4) | inferred |
| 227 | 0x792824 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd1, 4) | inferred |
| 228 | 0x792824 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd1, 4) | inferred |
| 229 | 0x792824 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd1, 4) | inferred |
| 230 | 0x792824 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0xd1, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0xd1, 4) | inferred |
| 231 | 0x79282c | (unique, 0x10000374, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10000374, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 232 | 0x792830 | (unique, 0x10000791, 8) = (unique, 0x10000789, 8) + (register, 0x40d8, 8) | (unique, 0x10000791, 8) | (unique, 0x10000789, 8), (register, 0x40d8, 8) | exact |
| 233 | 0x792830 | (unique, 0x10000789, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000789, 8) | (register, 0x40c0, 8) | inferred |
| 234 | 0x792830 | (unique, 0x24100, 8) = cast((unique, 0x10000791, 8)) | (unique, 0x24100, 8) | (unique, 0x10000791, 8) | inferred |
| 235 | 0x792834 | *((unique, 0x10000799, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0x10000799, 8), (stack, 0xfffffffffffff... | exact |
| 236 | 0x792834 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xdf, 4) | inferred |
| 237 | 0x792834 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0xdf, 4) | inferred |
| 238 | 0x792834 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xdf, 4) | inferred |
| 239 | 0x792834 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xdf, 4) | inferred |
| 240 | 0x792834 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xdf, 4) | inferred |
| 241 | 0x792834 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0xdf, 4) | inferred |
| 242 | 0x792834 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xdf, 4) | inferred |
| 243 | 0x792834 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0xdf, 4) | inferred |
| 244 | 0x792834 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xdf, 4) | inferred |
| 245 | 0x792834 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xdf, 4) | inferred |
| 246 | 0x792834 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xdf, 4) | inferred |
| 247 | 0x792834 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xdf, 4) | inferred |
| 248 | 0x792834 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xdf, 4) | inferred |
| 249 | 0x792834 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdf, 4) | inferred |
| 250 | 0x792834 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdf, 4) | inferred |
| 251 | 0x792834 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xdf, 4) | inferred |
| 252 | 0x792834 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xdf, 4) | inferred |
| 253 | 0x792834 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xdf, 4) | inferred |
| 254 | 0x792834 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 255 | 0x792834 | (unique, 0x10000799, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000799, 8) | (unique, 0xc000, 8) | inferred |
| 256 | 0x792838 | *((unique, 0x24100, 8)) = (unique, 0x10000374, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000374, 8) | exact |
| 257 | 0x792838 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xe1, 4) | inferred |
| 258 | 0x792838 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xe1, 4) | inferred |
| 259 | 0x792838 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0xe1, 4) | inferred |
| 260 | 0x792838 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xe1, 4) | inferred |
| 261 | 0x792838 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe1, 4) | inferred |
| 262 | 0x792838 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe1, 4) | inferred |
| 263 | 0x792838 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0xe1, 4) | inferred |
| 264 | 0x792838 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xe1, 4) | inferred |
| 265 | 0x792838 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0xe1, 4) | inferred |
| 266 | 0x792838 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe1, 4) | inferred |
| 267 | 0x792838 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xe1, 4) | inferred |
| 268 | 0x792838 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe1, 4) | inferred |
| 269 | 0x792838 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xe1, 4) | inferred |
| 270 | 0x792838 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe1, 4) | inferred |
| 271 | 0x792838 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe1, 4) | inferred |
| 272 | 0x792838 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe1, 4) | inferred |
| 273 | 0x792838 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe1, 4) | inferred |
| 274 | 0x792838 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe1, 4) | inferred |
| 275 | 0x792838 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | inferred |
| 276 | 0x792838 | (unique, 0x1000074d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000074d, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x79283c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x79283c | (register, 0x4000, 8) = phi((unique, 0x1000074d, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000074d, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x79283c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 280 | 0x79283c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 281 | 0x79283c | (stack, 0xffffffffffffff0c, 8) = phi((stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8) | inferred |
| 282 | 0x79283c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 283 | 0x79283c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 284 | 0x79283c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 285 | 0x79283c | (stack, 0xffffffffffffff24, 8) = phi((stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8) | inferred |
| 286 | 0x79283c | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 287 | 0x79283c | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8) | inferred |
| 288 | 0x79283c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 289 | 0x79283c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 290 | 0x79283c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 291 | 0x79283c | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 292 | 0x79283c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 293 | 0x79283c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 294 | 0x79283c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 295 | 0x79283c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 296 | 0x79283c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 297 | 0x79283c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 298 | 0x79283c | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4) | inferred |
| 299 | 0x79283c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 300 | 0x792840 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0xc, 8) | exact |
| 301 | 0x792844 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x24, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x24, 8) | inferred |
| 302 | 0x792848 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x79284c | if ((register, 0x108, 1)) goto (ram, 0x792790, 1) |  | (ram, 0x792790, 1), (register, 0x108, 1) | inferred |
| 304 | 0x792850 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x792850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 306 | 0x792854 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 307 | 0x792858 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 308 | 0x79285c | (unique, 0x100007a9, 8) = (unique, 0x100007a1, 8) + (const, 0x24, 8) | (unique, 0x100007a9, 8) | (unique, 0x100007a1, 8), (const, 0x24, 8) | exact |
| 309 | 0x79285c | (unique, 0x100007a1, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100007a1, 8) | (register, 0x40c0, 8) | inferred |
| 310 | 0x79285c | (unique, 0x23700, 8) = cast((unique, 0x100007a9, 8)) | (unique, 0x23700, 8) | (unique, 0x100007a9, 8) | inferred |
| 311 | 0x792860 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x792864 | if ((register, 0x108, 1)) goto (ram, 0x792788, 1) |  | (ram, 0x792788, 1), (register, 0x108, 1) | inferred |
| 313 | 0x792868 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x792868 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 315 | 0x792868 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 316 | 0x792868 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005eb, 8), (const, 0x8, 8) | inferred |
| 317 | 0x79286c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x79286c | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 319 | 0x79286c | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 320 | 0x79286c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fb, 8), (const, 0x8, 8) | inferred |
| 321 | 0x792870 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x792870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 323 | 0x792878 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 324 | 0x79287c | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (const, 0x41100000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x41100000, 4) | inferred |
| 325 | 0x792880 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 326 | 0x792884 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 327 | 0x792884 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x14c, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x14c, 4) | inferred |
| 328 | 0x792884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 329 | 0x792890 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 330 | 0x792890 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x792898 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 332 | 0x792898 | if ((unique, 0x2b00, 1)) goto (ram, 0x7928d8, 1) |  | (ram, 0x7928d8, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x79289c | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff08, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff08, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x7928a0 | if ((register, 0x100, 1)) goto (ram, 0x7928d8, 1) |  | (ram, 0x7928d8, 1), (register, 0x100, 1) | inferred |
| 335 | 0x7928ac | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 336 | 0x7928ac | if ((unique, 0x2b00, 1)) goto (ram, 0x7928d8, 1) |  | (ram, 0x7928d8, 1), (unique, 0x2b00, 1) | inferred |
| 337 | 0x7928b0 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x7928b4 | if ((register, 0x100, 1)) goto (ram, 0x7928d8, 1) |  | (ram, 0x7928d8, 1), (register, 0x100, 1) | inferred |
| 339 | 0x7928d4 | (ram, 0x7922ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x100007c1, 12), (const, 0x0, 1)) |  | (ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 340 | 0x7928d4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 341 | 0x7928d4 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 342 | 0x7928d4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1bc, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1bc, 4) | inferred |
| 343 | 0x7928d4 | (unique, 0x10000314, 12) = int_zext((const, 0xbf80000000000000, 8)) | (unique, 0x10000314, 12) | (const, 0xbf80000000000000, 8) | inferred |
| 344 | 0x7928d4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1bc, 4) | inferred |
| 345 | 0x7928d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1bc, 4) | inferred |
| 346 | 0x7928d4 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x1bc, 4) | inferred |
| 347 | 0x7928d4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1bc, 4) | inferred |
| 348 | 0x7928d4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1bc, 4) | inferred |
| 349 | 0x7928d4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4) | inferred |
| 350 | 0x7928d4 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0x1bc, 4) | inferred |
| 351 | 0x7928d4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4) | inferred |
| 352 | 0x7928d4 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x1bc, 4) | inferred |
| 353 | 0x7928d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1bc, 4) | inferred |
| 354 | 0x7928d4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1bc, 4) | inferred |
| 355 | 0x7928d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4) | inferred |
| 356 | 0x7928d4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x1bc, 4) | inferred |
| 357 | 0x7928d4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1bc, 4) | inferred |
| 358 | 0x7928d4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1bc, 4) | inferred |
| 359 | 0x7928d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1bc, 4) | inferred |
| 360 | 0x7928d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4) | inferred |
| 361 | 0x7928d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4) | inferred |
| 362 | 0x7928d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4) | inferred |
| 363 | 0x7928d4 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x1bc, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x1bc, 4) | inferred |
| 364 | 0x7928d4 | (register, 0x5040, 4) = copy((stack, 0xffffffffffffff08, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff08, 4) | inferred |
| 365 | 0x7928d4 | (register, 0x50a0, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 366 | 0x7928d4 | (stack, 0xffffffffffffff00, 4) = subpiece((stack, 0xffffffffffffff00, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 8), (const, 0x0, 4) | inferred |
| 367 | 0x7928d4 | (stack, 0xffffffffffffff04, 4) = subpiece((stack, 0xffffffffffffff00, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff00, 8), (const, 0x4, 4) | inferred |
| 368 | 0x7928d4 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x7928d4 | (register, 0x5000, 4) = copy((unique, 0x100007b1, 4)) | (register, 0x5000, 4) | (unique, 0x100007b1, 4) | inferred |
| 370 | 0x7928d4 | (register, 0x5020, 4) = copy((unique, 0x100007b5, 4)) | (register, 0x5020, 4) | (unique, 0x100007b5, 4) | inferred |
| 371 | 0x7928d4 | (stack, 0xffffffffffffff24, 4) = subpiece((stack, 0xffffffffffffff24, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 8), (const, 0x0, 4) | inferred |
| 372 | 0x7928d4 | (stack, 0xffffffffffffff28, 4) = subpiece((stack, 0xffffffffffffff24, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff24, 8), (const, 0x4, 4) | inferred |
| 373 | 0x7928d4 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 374 | 0x7928d4 | (register, 0x5060, 4) = copy((unique, 0x100007b9, 4)) | (register, 0x5060, 4) | (unique, 0x100007b9, 4) | inferred |
| 375 | 0x7928d4 | (register, 0x5080, 4) = copy((unique, 0x100007bd, 4)) | (register, 0x5080, 4) | (unique, 0x100007bd, 4) | inferred |
| 376 | 0x7928d4 | (unique, 0x10000745, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000745, 8) | (register, 0x4000, 8) | inferred |
| 377 | 0x7928d4 | (unique, 0x100007b1, 4) = cast((stack, 0xffffffffffffff00, 4)) | (unique, 0x100007b1, 4) | (stack, 0xffffffffffffff00, 4) | inferred |
| 378 | 0x7928d4 | (unique, 0x100007b5, 4) = cast((stack, 0xffffffffffffff04, 4)) | (unique, 0x100007b5, 4) | (stack, 0xffffffffffffff04, 4) | inferred |
| 379 | 0x7928d4 | (unique, 0x100007b9, 4) = cast((stack, 0xffffffffffffff24, 4)) | (unique, 0x100007b9, 4) | (stack, 0xffffffffffffff24, 4) | inferred |
| 380 | 0x7928d4 | (unique, 0x100007bd, 4) = cast((stack, 0xffffffffffffff28, 4)) | (unique, 0x100007bd, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 381 | 0x7928d4 | (unique, 0x100007c1, 12) = cast((unique, 0x10000314, 12)) | (unique, 0x100007c1, 12) | (unique, 0x10000314, 12) | inferred |
| 382 | 0x7928d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000745, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 383 | 0x7928d8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 384 | 0x7928d8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 385 | 0x7928d8 | (stack, 0xffffffffffffff0c, 8) = phi((stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (st... | inferred |
| 386 | 0x7928d8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 387 | 0x7928d8 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 388 | 0x7928d8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 389 | 0x7928d8 | (stack, 0xffffffffffffff24, 8) = phi((stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (st... | inferred |
| 390 | 0x7928d8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 391 | 0x7928d8 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (st... | inferred |
| 392 | 0x7928d8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 393 | 0x7928d8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 394 | 0x7928d8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 395 | 0x7928d8 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 396 | 0x7928d8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 397 | 0x7928d8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 398 | 0x7928d8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 399 | 0x7928d8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 400 | 0x7928d8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 401 | 0x7928d8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 402 | 0x7928d8 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0... | inferred |
| 403 | 0x7928e0 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 404 | 0x7928e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x792924, 1) |  | (ram, 0x792924, 1), (unique, 0x2b00, 1) | inferred |
| 405 | 0x7928e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x7928e4 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 407 | 0x7928e4 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7928e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060b, 8), (const, 0x8, 8) | inferred |
| 409 | 0x7928e8 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff20, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x7928ec | if ((register, 0x100, 1)) goto (ram, 0x792924, 1) |  | (ram, 0x792924, 1), (register, 0x100, 1) | inferred |
| 411 | 0x7928f8 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 412 | 0x7928f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x792924, 1) |  | (ram, 0x792924, 1), (unique, 0x2b00, 1) | inferred |
| 413 | 0x7928fc | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff44, 4), (register, 0x5000, 4) | inferred |
| 414 | 0x792900 | if ((register, 0x100, 1)) goto (ram, 0x792924, 1) |  | (ram, 0x792924, 1), (register, 0x100, 1) | inferred |
| 415 | 0x792920 | (ram, 0x7922ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x100007dd, 12), (const, 0x0, 1)) |  | (ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 416 | 0x792920 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 417 | 0x792920 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 418 | 0x792920 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x22c, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x22c, 4) | inferred |
| 419 | 0x792920 | (unique, 0x10000320, 12) = int_zext((const, 0x3f80000000000000, 8)) | (unique, 0x10000320, 12) | (const, 0x3f80000000000000, 8) | inferred |
| 420 | 0x792920 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x22c, 4) | inferred |
| 421 | 0x792920 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x22c, 4) | inferred |
| 422 | 0x792920 | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x22c, 4) | inferred |
| 423 | 0x792920 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x22c, 4) | inferred |
| 424 | 0x792920 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x22c, 4) | inferred |
| 425 | 0x792920 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x22c, 4) | inferred |
| 426 | 0x792920 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0x22c, 4) | inferred |
| 427 | 0x792920 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x22c, 4) | inferred |
| 428 | 0x792920 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x22c, 4) | inferred |
| 429 | 0x792920 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x22c, 4) | inferred |
| 430 | 0x792920 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x22c, 4) | inferred |
| 431 | 0x792920 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x22c, 4) | inferred |
| 432 | 0x792920 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x22c, 4) | inferred |
| 433 | 0x792920 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x22c, 4) | inferred |
| 434 | 0x792920 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x22c, 4) | inferred |
| 435 | 0x792920 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x22c, 4) | inferred |
| 436 | 0x792920 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x22c, 4) | inferred |
| 437 | 0x792920 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x22c, 4) | inferred |
| 438 | 0x792920 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x22c, 4) | inferred |
| 439 | 0x792920 | (ram, 0x98cfc8, 4) = indirect((ram, 0x98cfc8, 4), (const, 0x22c, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (const, 0x22c, 4) | inferred |
| 440 | 0x792920 | (register, 0x5040, 4) = copy((stack, 0xffffffffffffff20, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff20, 4) | inferred |
| 441 | 0x792920 | (register, 0x50a0, 4) = copy((stack, 0xffffffffffffff44, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 442 | 0x792920 | (stack, 0xffffffffffffff18, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x0, 4) | inferred |
| 443 | 0x792920 | (stack, 0xffffffffffffff1c, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x4, 4) | inferred |
| 444 | 0x792920 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x792920 | (register, 0x5000, 4) = copy((unique, 0x100007cd, 4)) | (register, 0x5000, 4) | (unique, 0x100007cd, 4) | inferred |
| 446 | 0x792920 | (register, 0x5020, 4) = copy((unique, 0x100007d1, 4)) | (register, 0x5020, 4) | (unique, 0x100007d1, 4) | inferred |
| 447 | 0x792920 | (stack, 0xffffffffffffff3c, 4) = subpiece((stack, 0xffffffffffffff3c, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 8), (const, 0x0, 4) | inferred |
| 448 | 0x792920 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff3c, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff3c, 8), (const, 0x4, 4) | inferred |
| 449 | 0x792920 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 450 | 0x792920 | (register, 0x5060, 4) = copy((unique, 0x100007d5, 4)) | (register, 0x5060, 4) | (unique, 0x100007d5, 4) | inferred |
| 451 | 0x792920 | (register, 0x5080, 4) = copy((unique, 0x100007d9, 4)) | (register, 0x5080, 4) | (unique, 0x100007d9, 4) | inferred |
| 452 | 0x792920 | (unique, 0x1000073d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000073d, 8) | (register, 0x4000, 8) | inferred |
| 453 | 0x792920 | (unique, 0x100007cd, 4) = cast((stack, 0xffffffffffffff18, 4)) | (unique, 0x100007cd, 4) | (stack, 0xffffffffffffff18, 4) | inferred |
| 454 | 0x792920 | (unique, 0x100007d1, 4) = cast((stack, 0xffffffffffffff1c, 4)) | (unique, 0x100007d1, 4) | (stack, 0xffffffffffffff1c, 4) | inferred |
| 455 | 0x792920 | (unique, 0x100007d5, 4) = cast((stack, 0xffffffffffffff3c, 4)) | (unique, 0x100007d5, 4) | (stack, 0xffffffffffffff3c, 4) | inferred |
| 456 | 0x792920 | (unique, 0x100007d9, 4) = cast((stack, 0xffffffffffffff40, 4)) | (unique, 0x100007d9, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 457 | 0x792920 | (unique, 0x100007dd, 12) = cast((unique, 0x10000320, 12)) | (unique, 0x100007dd, 12) | (unique, 0x10000320, 12) | inferred |
| 458 | 0x792924 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000073d, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 459 | 0x792924 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 460 | 0x792924 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 461 | 0x792924 | (stack, 0xffffffffffffff0c, 8) = phi((stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (st... | inferred |
| 462 | 0x792924 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 463 | 0x792924 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 464 | 0x792924 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 465 | 0x792924 | (stack, 0xffffffffffffff24, 8) = phi((stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (st... | inferred |
| 466 | 0x792924 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 467 | 0x792924 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (st... | inferred |
| 468 | 0x792924 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 469 | 0x792924 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 470 | 0x792924 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 471 | 0x792924 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 472 | 0x792924 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 473 | 0x792924 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 474 | 0x792924 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 475 | 0x792924 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 476 | 0x792924 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 477 | 0x792924 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 478 | 0x792924 | (ram, 0x98cfc8, 4) = phi((ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4)) | (ram, 0x98cfc8, 4) | (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0x98cfc8, 4), (ram, 0... | inferred |
| 479 | 0x79292c | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 480 | 0x79292c | if ((unique, 0x2b00, 1)) goto (ram, 0x792970, 1) |  | (ram, 0x792970, 1), (unique, 0x2b00, 1) | inferred |
| 481 | 0x792930 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x792930 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 483 | 0x792930 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 484 | 0x792930 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061b, 8), (const, 0x8, 8) | inferred |
| 485 | 0x792934 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x792938 | if ((register, 0x100, 1)) goto (ram, 0x792970, 1) |  | (ram, 0x792970, 1), (register, 0x100, 1) | inferred |
| 487 | 0x792944 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 488 | 0x792944 | if ((unique, 0x2b00, 1)) goto (ram, 0x792970, 1) |  | (ram, 0x792970, 1), (unique, 0x2b00, 1) | inferred |
| 489 | 0x792948 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | inferred |
| 490 | 0x79294c | if ((register, 0x100, 1)) goto (ram, 0x792970, 1) |  | (ram, 0x792970, 1), (register, 0x100, 1) | inferred |
| 491 | 0x79296c | (ram, 0x7922ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x100007f9, 12), (const, 0x0, 1)) |  | (ram, 0x7922ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 492 | 0x79296c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 493 | 0x79296c | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 494 | 0x79296c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x29b, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x29b, 4) | inferred |
| 495 | 0x79296c | (unique, 0x1000032c, 12) = int_zext((const, 0xbf80000000000000, 8)) | (unique, 0x1000032c, 12) | (const, 0xbf80000000000000, 8) | inferred |
| 496 | 0x79296c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x29b, 4) | inferred |
| 497 | 0x79296c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x29b, 4) | inferred |
| 498 | 0x79296c | (stack, 0xffffffffffffff0c, 8) = indirect((stack, 0xffffffffffffff0c, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff0c, 8) | (stack, 0xffffffffffffff0c, 8), (const, 0x29b, 4) | inferred |
| 499 | 0x79296c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x29b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1[12] | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 49 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x792734\n0x792784"]
    BB1["Block 1\n0x792788\n0x79278c"]
    BB2["Block 2\n0x792790\n0x7927f0"]
    BB3["Block 3\n0x7927fc\n0x792804"]
    BB4["Block 4\n0x792808\n0x792814"]
    BB5["Block 5\n0x792818\n0x792838"]
    BB6["Block 6\n0x79283c\n0x79284c"]
    BB7["Block 7\n0x792850\n0x792864"]
    BB8["Block 8\n0x792868\n0x792898"]
    BB9["Block 9\n0x79289c\n0x7928a0"]
    BB10["Block 10\n0x7928a4\n0x7928ac"]
    BB11["Block 11\n0x7928b0\n0x7928b4"]
    BB12["Block 12\n0x7928b8\n0x7928d4"]
    BB13["Block 13\n0x7928d8\n0x7928e0"]
    BB14["Block 14\n0x7928e4\n0x7928ec"]
    BB15["Block 15\n0x7928f0\n0x7928f8"]
    BB16["Block 16\n0x7928fc\n0x792900"]
    BB17["Block 17\n0x792904\n0x792920"]
    BB18["Block 18\n0x792924\n0x79292c"]
    BB19["Block 19\n0x792930\n0x792938"]
    BB20["Block 20\n0x79293c\n0x792944"]
    BB21["Block 21\n0x792948\n0x79294c"]
    BB22["Block 22\n0x792950\n0x79296c"]
    BB23["Block 23\n0x792970\n0x792978"]
    BB24["Block 24\n0x79297c\n0x792984"]
    BB25["Block 25\n0x792988\n0x792990"]
    BB26["Block 26\n0x792994\n0x792998"]
    BB27["Block 27\n0x79299c\n0x7929b8"]
    BB28["Block 28\n0x7929bc\n0x7929c4"]
    BB29["Block 29\n0x7929c8\n0x7929d0"]
    BB30["Block 30\n0x7929d4\n0x7929dc"]
    BB31["Block 31\n0x7929e0\n0x7929e4"]
    BB32["Block 32\n0x7929e8\n0x792a04"]
    BB33["Block 33\n0x792a08\n0x792a10"]
    BB34["Block 34\n0x792a14\n0x792a1c"]
    BB35["Block 35\n0x792a20\n0x792a28"]
    BB36["Block 36\n0x792a2c\n0x792a30"]
    BB37["Block 37\n0x792a34\n0x792a50"]
    BB38["Block 38\n0x792a54\n0x792a5c"]
    BB39["Block 39\n0x792a60\n0x792a68"]
    BB40["Block 40\n0x792a6c\n0x792a74"]
    BB41["Block 41\n0x792a78\n0x792a7c"]
    BB42["Block 42\n0x792a80\n0x792a9c"]
    BB43["Block 43\n0x792aa0\n0x792aa8"]
    BB44["Block 44\n0x792aac\n0x792ab4"]
    BB45["Block 45\n0x792ab8\n0x792ac0"]
    BB46["Block 46\n0x792ac4\n0x792ac8"]
    BB47["Block 47\n0x792acc\n0x792ae8"]
    BB48["Block 48\n0x792aec\n0x792b10"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792734 | 0x792784 | 0 | 1 |
| 1 | 0x792788 | 0x79278c | 2 | 1 |
| 2 | 0x792790 | 0x7927f0 | 2 | 2 |
| 3 | 0x7927fc | 0x792804 | 1 | 2 |
| 4 | 0x792808 | 0x792814 | 1 | 1 |
| 5 | 0x792818 | 0x792838 | 2 | 1 |
| 6 | 0x79283c | 0x79284c | 2 | 2 |
| 7 | 0x792850 | 0x792864 | 1 | 2 |
| 8 | 0x792868 | 0x792898 | 1 | 2 |
| 9 | 0x79289c | 0x7928a0 | 1 | 2 |
| 10 | 0x7928a4 | 0x7928ac | 1 | 2 |
| 11 | 0x7928b0 | 0x7928b4 | 1 | 2 |
| 12 | 0x7928b8 | 0x7928d4 | 1 | 1 |
| 13 | 0x7928d8 | 0x7928e0 | 5 | 2 |
| 14 | 0x7928e4 | 0x7928ec | 1 | 2 |
| 15 | 0x7928f0 | 0x7928f8 | 1 | 2 |
| 16 | 0x7928fc | 0x792900 | 1 | 2 |
| 17 | 0x792904 | 0x792920 | 1 | 1 |
| 18 | 0x792924 | 0x79292c | 5 | 2 |
| 19 | 0x792930 | 0x792938 | 1 | 2 |
| 20 | 0x79293c | 0x792944 | 1 | 2 |
| 21 | 0x792948 | 0x79294c | 1 | 2 |
| 22 | 0x792950 | 0x79296c | 1 | 1 |
| 23 | 0x792970 | 0x792978 | 5 | 2 |
| 24 | 0x79297c | 0x792984 | 1 | 2 |
| 25 | 0x792988 | 0x792990 | 1 | 2 |
| 26 | 0x792994 | 0x792998 | 1 | 2 |
| 27 | 0x79299c | 0x7929b8 | 1 | 1 |
| 28 | 0x7929bc | 0x7929c4 | 5 | 2 |
| 29 | 0x7929c8 | 0x7929d0 | 1 | 2 |
| 30 | 0x7929d4 | 0x7929dc | 1 | 2 |
| 31 | 0x7929e0 | 0x7929e4 | 1 | 2 |
| 32 | 0x7929e8 | 0x792a04 | 1 | 1 |
| 33 | 0x792a08 | 0x792a10 | 5 | 2 |
| 34 | 0x792a14 | 0x792a1c | 1 | 2 |
| 35 | 0x792a20 | 0x792a28 | 1 | 2 |
| 36 | 0x792a2c | 0x792a30 | 1 | 2 |
| 37 | 0x792a34 | 0x792a50 | 1 | 1 |
| 38 | 0x792a54 | 0x792a5c | 5 | 2 |
| 39 | 0x792a60 | 0x792a68 | 1 | 2 |
| 40 | 0x792a6c | 0x792a74 | 1 | 2 |
| 41 | 0x792a78 | 0x792a7c | 1 | 2 |
| 42 | 0x792a80 | 0x792a9c | 1 | 1 |
| 43 | 0x792aa0 | 0x792aa8 | 5 | 2 |
| 44 | 0x792aac | 0x792ab4 | 1 | 2 |
| 45 | 0x792ab8 | 0x792ac0 | 1 | 2 |
| 46 | 0x792ac4 | 0x792ac8 | 1 | 2 |
| 47 | 0x792acc | 0x792ae8 | 1 | 1 |
| 48 | 0x792aec | 0x792b10 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x792734\n0x792787"]
    BB1["Block 1\n0x792788\n0x79278f"]
    BB2["Block 2\n0x792790\n0x7927f3"]
    BB3["Block 3\n0x7927f4\n0x7927fb"]
    BB4["Block 4\n0x7927fc\n0x792807"]
    BB5["Block 5\n0x792808\n0x792817"]
    BB6["Block 6\n0x792818\n0x79283b"]
    BB7["Block 7\n0x79283c\n0x79284f"]
    BB8["Block 8\n0x792850\n0x792867"]
    BB9["Block 9\n0x792868\n0x79289b"]
    BB10["Block 10\n0x79289c\n0x7928a3"]
    BB11["Block 11\n0x7928a4\n0x7928af"]
    BB12["Block 12\n0x7928b0\n0x7928b7"]
    BB13["Block 13\n0x7928b8\n0x7928d7"]
    BB14["Block 14\n0x7928d8\n0x7928e3"]
    BB15["Block 15\n0x7928e4\n0x7928ef"]
    BB16["Block 16\n0x7928f0\n0x7928fb"]
    BB17["Block 17\n0x7928fc\n0x792903"]
    BB18["Block 18\n0x792904\n0x792923"]
    BB19["Block 19\n0x792924\n0x79292f"]
    BB20["Block 20\n0x792930\n0x79293b"]
    BB21["Block 21\n0x79293c\n0x792947"]
    BB22["Block 22\n0x792948\n0x79294f"]
    BB23["Block 23\n0x792950\n0x79296f"]
    BB24["Block 24\n0x792970\n0x79297b"]
    BB25["Block 25\n0x79297c\n0x792987"]
    BB26["Block 26\n0x792988\n0x792993"]
    BB27["Block 27\n0x792994\n0x79299b"]
    BB28["Block 28\n0x79299c\n0x7929bb"]
    BB29["Block 29\n0x7929bc\n0x7929c7"]
    BB30["Block 30\n0x7929c8\n0x7929d3"]
    BB31["Block 31\n0x7929d4\n0x7929df"]
    BB32["Block 32\n0x7929e0\n0x7929e7"]
    BB33["Block 33\n0x7929e8\n0x792a07"]
    BB34["Block 34\n0x792a08\n0x792a13"]
    BB35["Block 35\n0x792a14\n0x792a1f"]
    BB36["Block 36\n0x792a20\n0x792a2b"]
    BB37["Block 37\n0x792a2c\n0x792a33"]
    BB38["Block 38\n0x792a34\n0x792a53"]
    BB39["Block 39\n0x792a54\n0x792a5f"]
    BB40["Block 40\n0x792a60\n0x792a6b"]
    BB41["Block 41\n0x792a6c\n0x792a77"]
    BB42["Block 42\n0x792a78\n0x792a7f"]
    BB43["Block 43\n0x792a80\n0x792a9f"]
    BB44["Block 44\n0x792aa0\n0x792aab"]
    BB45["Block 45\n0x792aac\n0x792ab7"]
    BB46["Block 46\n0x792ab8\n0x792ac3"]
    BB47["Block 47\n0x792ac4\n0x792acb"]
    BB48["Block 48\n0x792acc\n0x792aeb"]
    BB49["Block 49\n0x792aec\n0x792b13"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x792734 | 0x792787 | 21 |
| 1 | 0x792788 | 0x79278f | 2 |
| 2 | 0x792790 | 0x7927f3 | 25 |
| 3 | 0x7927f4 | 0x7927fb | 2 |
| 4 | 0x7927fc | 0x792807 | 3 |
| 5 | 0x792808 | 0x792817 | 4 |
| 6 | 0x792818 | 0x79283b | 9 |
| 7 | 0x79283c | 0x79284f | 5 |
| 8 | 0x792850 | 0x792867 | 6 |
| 9 | 0x792868 | 0x79289b | 13 |
| 10 | 0x79289c | 0x7928a3 | 2 |
| 11 | 0x7928a4 | 0x7928af | 3 |
| 12 | 0x7928b0 | 0x7928b7 | 2 |
| 13 | 0x7928b8 | 0x7928d7 | 8 |
| 14 | 0x7928d8 | 0x7928e3 | 3 |
| 15 | 0x7928e4 | 0x7928ef | 3 |
| 16 | 0x7928f0 | 0x7928fb | 3 |
| 17 | 0x7928fc | 0x792903 | 2 |
| 18 | 0x792904 | 0x792923 | 8 |
| 19 | 0x792924 | 0x79292f | 3 |
| 20 | 0x792930 | 0x79293b | 3 |
| 21 | 0x79293c | 0x792947 | 3 |
| 22 | 0x792948 | 0x79294f | 2 |
| 23 | 0x792950 | 0x79296f | 8 |
| 24 | 0x792970 | 0x79297b | 3 |
| 25 | 0x79297c | 0x792987 | 3 |
| 26 | 0x792988 | 0x792993 | 3 |
| 27 | 0x792994 | 0x79299b | 2 |
| 28 | 0x79299c | 0x7929bb | 8 |
| 29 | 0x7929bc | 0x7929c7 | 3 |
| 30 | 0x7929c8 | 0x7929d3 | 3 |
| 31 | 0x7929d4 | 0x7929df | 3 |
| 32 | 0x7929e0 | 0x7929e7 | 2 |
| 33 | 0x7929e8 | 0x792a07 | 8 |
| 34 | 0x792a08 | 0x792a13 | 3 |
| 35 | 0x792a14 | 0x792a1f | 3 |
| 36 | 0x792a20 | 0x792a2b | 3 |
| 37 | 0x792a2c | 0x792a33 | 2 |
| 38 | 0x792a34 | 0x792a53 | 8 |
| 39 | 0x792a54 | 0x792a5f | 3 |
| 40 | 0x792a60 | 0x792a6b | 3 |
| 41 | 0x792a6c | 0x792a77 | 3 |
| 42 | 0x792a78 | 0x792a7f | 2 |
| 43 | 0x792a80 | 0x792a9f | 8 |
| 44 | 0x792aa0 | 0x792aab | 3 |
| 45 | 0x792aac | 0x792ab7 | 3 |
| 46 | 0x792ab8 | 0x792ac3 | 3 |
| 47 | 0x792ac4 | 0x792acb | 2 |
| 48 | 0x792acc | 0x792aeb | 8 |
| 49 | 0x792aec | 0x792b13 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 28 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 43 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | this | cBuoyancy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000779, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x792d38, 8) |
| global_write | addr: (unique, 0x10000799, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| call_arg | callee: (ram, 0x7922ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SimpleCalcBuoyancy["SimpleCalcBuoyancy"]
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> SimpleCalcBuoyancy
    Multiply3x3_callee["Multiply3x3"]
    SimpleCalcBuoyancy -->|"call"| Multiply3x3_callee
    GetWaterLevel_callee["GetWaterLevel"]
    SimpleCalcBuoyancy -->|"call"| GetWaterLevel_callee
    SimpleSumBuoyancyData_callee["SimpleSumBuoyancyData"]
    SimpleCalcBuoyancy -->|"call"| SimpleSumBuoyancyData_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
    AddSplashParticles_callee["AddSplashParticles"]
    SimpleCalcBuoyancy -->|"call"| AddSplashParticles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x7927ac` | No | Yes | Multiply3x3 |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x7927d0` | No | Yes | GetWaterLevel |
| `SimpleSumBuoyancyData` | `cBuoyancy` | `0x792d38` | `0x792824` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x7928d4` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x792920` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x79296c` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x7929b8` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x792a04` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x792a50` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x792a9c` | No | No |  |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` | `0x792ae8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885208` | — | — | INDIRECTION | No | Yes |
| `0x904e98` | — | — | DATA | No | Yes |
| `0x791da4` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

