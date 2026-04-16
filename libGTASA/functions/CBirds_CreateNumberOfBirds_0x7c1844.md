# Function: `CreateNumberOfBirds`

> **Qualified Name:** `CBirds::CreateNumberOfBirds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1844` |
| **Signature** | `void CreateNumberOfBirds(CVector CreationCoors, CVector TargetCoors, Int32 NumBirdsToBeCreated, Int32 Type, bool bLineTest)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 330 |
| **Body Range** | `0x7c1844` .. `0x7c1d6b` |

## Function Metadata

**Comment:**

birds.cpp:954
DWARF DIE: 11f770c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c1844
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void CreateNumberOfBirds(CVector CreationCoors, CVector TargetCoors, Int32 NumBirdsToBeCreated, Int32 Type, bool bLineTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 * TYPE: ulong | ulong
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
 * TYPE: CBird * | CBird
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: UInt32 * | UInt32
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: byte | byte
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* birds.cpp:954
   DWARF DIE: 11f770c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBirds::CreateNumberOfBirds
               (CVector CreationCoors,CVector TargetCoors,Int32 NumBirdsToBeCreated,Int32 Type,
               bool bLineTest)

{
  RwReal RVar1;
  UInt8 UVar2;
  byte bVar3;
  UInt32 UVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  UInt32 *pUVar11;
  bool *pbVar12;
  RwReal *pRVar13;
  CBird *pCVar14;
  ulong uVar15;
  float *pfVar16;
  float *pfVar17;
  RwReal *pRVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float *local_c8;
  CVector local_c0;
  CVector local_b0;
  
  local_b0.super_RwV3d.z = TargetCoors.super_RwV3d.z;
  local_b0.super_RwV3d.y = TargetCoors.super_RwV3d.y;
  local_b0.super_RwV3d.x = TargetCoors.super_RwV3d.x;
                    /* Unresolved local var: float Range@[???]
                       Unresolved local var: Int32 FreeSlot@[???] */
  fVar21 = 45.0;
  if (Type != 0) {
    fVar21 = *(float *)(&DAT_00862f68 + (ulong)(Type == 1) * 4);
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 NumBird@[???] */
  if (0 < NumBirdsToBeCreated) {
    local_c8 = BirdOffsetInFlockY;
    uVar15 = (ulong)(uint)NumBirdsToBeCreated;
    pfVar16 = BirdOffsetInFlockX;
    pfVar17 = BirdOffsetInFlockZ;
    do {
      pbVar12 = &aBirds[0].bActive;
      if (aBirds[0].bActive == false) {
        lVar19 = 0;
LAB_007c1998:
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector FlightDir@[???]
                       Unresolved local var: CBird * pBird@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar14 = aBirds + lVar19;
        local_c0.super_RwV3d.x = local_b0.super_RwV3d.x - CreationCoors.super_RwV3d.x;
        local_c0.super_RwV3d.y = local_b0.super_RwV3d.y - CreationCoors.super_RwV3d.y;
        local_c0.super_RwV3d.z = local_b0.super_RwV3d.z - CreationCoors.super_RwV3d.z;
        (pCVar14->Coors).super_RwV3d.x = CreationCoors.super_RwV3d.x;
        pRVar13 = &aBirds[lVar19].Coors.super_RwV3d.y;
        *pRVar13 = CreationCoors.super_RwV3d.y;
        pRVar18 = &aBirds[lVar19].Coors.super_RwV3d.z;
        *pRVar18 = CreationCoors.super_RwV3d.z;
        CVector::Normalise(&local_c0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_b0.super_RwV3d.x =
             (pCVar14->Coors).super_RwV3d.x + fVar21 * local_c0.super_RwV3d.x * 2.4;
        local_b0.super_RwV3d.y = *pRVar13 + fVar21 * local_c0.super_RwV3d.y * 2.4;
        local_b0.super_RwV3d.z = *pRVar18 + fVar21 * local_c0.super_RwV3d.z * 2.4;
        if (bLineTest) {
          bVar7 = CWorld::GetIsLineOfSightClear
                            (&pCVar14->Coors,&local_b0,true,false,false,false,false,false,false);
          if (!bVar7) goto LAB_007c1d20;
        }
                    /* Begin: lexical_block_0_0_3
                       Unresolved local var: Int32 RandomSpeed@[???] */
        iVar8 = rand();
        RVar5 = local_c0.super_RwV3d.y;
        RVar1 = local_c0.super_RwV3d.x;
        *pbVar12 = true;
                    /* Begin: inline float ATan2(float y, float x) */
        iVar8 = iVar8 % 0x1f;
        aBirds[lVar19].Activity = '\x01';
        fVar20 = atan2f(local_c0.super_RwV3d.x,local_c0.super_RwV3d.y);
        aBirds[lVar19].Orientation = fVar20;
        fVar20 = *pfVar16;
        UVar4 = iVar8 * -0xc + 1000;
        pUVar11 = &aBirds[lVar19].FlapTime;
        *pUVar11 = UVar4;
        aBirds[lVar19].StartMovementTime = 0;
        (pCVar14->Coors).super_RwV3d.x = fVar20 + (pCVar14->Coors).super_RwV3d.x;
        *pRVar13 = *local_c8 + *pRVar13;
        *pRVar18 = *pfVar17 + *pRVar18;
        aBirds[lVar19].bCircle = false;
        aBirds[lVar19].Range = fVar21;
        if (Type == 2) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar20 = (float)iVar8 * 0.02 + 5.0;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.x = fVar20 * RVar1;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.y = fVar20 * RVar5;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.z = fVar20 * local_c0.super_RwV3d.z;
          RVar1 = aBirds[lVar19].DesiredSpeed.super_RwV3d.x;
          RVar5 = aBirds[lVar19].DesiredSpeed.super_RwV3d.y;
          aBirds[lVar19].Speed.super_RwV3d.z = aBirds[lVar19].DesiredSpeed.super_RwV3d.z;
          aBirds[lVar19].Speed.super_RwV3d.x = RVar1;
          aBirds[lVar19].Speed.super_RwV3d.y = RVar5;
          iVar9 = rand();
          bVar3 = (byte)iVar9 | 0x80;
          aBirds[lVar19].B = bVar3;
          aBirds[lVar19].G = bVar3;
          aBirds[lVar19].R = bVar3;
          iVar9 = rand();
          bVar3 = (byte)iVar9 | 0x80;
          aBirds[lVar19].WingB = bVar3;
          aBirds[lVar19].WingG = bVar3;
          aBirds[lVar19].WingR = bVar3;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar9 = rand();
          aBirds[lVar19].Scale = (float)iVar9 * 4.656613e-10 * 0.100000024 + 0.5;
          *pUVar11 = iVar8 * -6 + 500;
        }
        else if (Type == 1) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar20 = (float)iVar8 * 0.02 + 3.0;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.x = fVar20 * RVar1;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.y = fVar20 * RVar5;
          RVar5 = aBirds[lVar19].DesiredSpeed.super_RwV3d.x;
          RVar6 = aBirds[lVar19].DesiredSpeed.super_RwV3d.y;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.z = fVar20 * local_c0.super_RwV3d.z;
          RVar1 = aBirds[lVar19].DesiredSpeed.super_RwV3d.z;
          aBirds[lVar19].Speed.super_RwV3d.x = RVar5;
          aBirds[lVar19].Speed.super_RwV3d.y = RVar6;
          pCVar14 = aBirds + lVar19;
          pCVar14->R = '\x1e';
          pCVar14->G = '\x0f';
          pCVar14->B = '\n';
          pCVar14->WingR = 'P';
          aBirds[lVar19].Speed.super_RwV3d.z = RVar1;
          aBirds[lVar19].WingG = '\x0f';
          aBirds[lVar19].WingB = '\n';
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar9 = rand();
          aBirds[lVar19].Scale = (float)iVar9 * 4.656613e-10 * 0.5 + 2.0;
          *pUVar11 = iVar8 * -0xc + 0x5dc;
          uVar10 = rand();
          if ((uVar10 >> 2 & 1) != 0) {
            *pUVar11 = 1000000;
          }
                    /* Begin: inline int32 GetRandomNumber(void) */
          uVar10 = rand();
          if ((uVar10 >> 3 & 1) != 0) {
            aBirds[lVar19].bCircle = true;
          }
        }
        else if (Type == 0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar20 = (float)iVar8 * 0.02 + 4.0;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.x = fVar20 * RVar1;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.y = fVar20 * RVar5;
          aBirds[lVar19].DesiredSpeed.super_RwV3d.z = fVar20 * local_c0.super_RwV3d.z;
          RVar1 = aBirds[lVar19].DesiredSpeed.super_RwV3d.x;
          RVar5 = aBirds[lVar19].DesiredSpeed.super_RwV3d.y;
          aBirds[lVar19].Speed.super_RwV3d.z = aBirds[lVar19].DesiredSpeed.super_RwV3d.z;
          aBirds[lVar19].Speed.super_RwV3d.x = RVar1;
          aBirds[lVar19].Speed.super_RwV3d.y = RVar5;
          iVar8 = rand();
          UVar2 = ((byte)iVar8 & 0x3f) + 0x50;
          aBirds[lVar19].B = UVar2;
          aBirds[lVar19].G = UVar2;
          aBirds[lVar19].R = UVar2;
          iVar8 = rand();
          UVar2 = ((byte)iVar8 & 0x3f) + 0xb4;
          aBirds[lVar19].WingB = UVar2;
          aBirds[lVar19].WingG = UVar2;
          aBirds[lVar19].WingR = UVar2;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar8 = rand();
          aBirds[lVar19].Scale = (float)iVar8 * 4.656613e-10 * 0.40000004 + 0.8;
          *pUVar11 = UVar4;
        }
        NumberOfBirds = NumberOfBirds + 1;
      }
      else {
        pbVar12 = &aBirds[1].bActive;
        if (aBirds[1].bActive == false) {
          lVar19 = 1;
          goto LAB_007c1998;
        }
        pbVar12 = &aBirds[2].bActive;
        if (aBirds[2].bActive == false) {
          lVar19 = 2;
          goto LAB_007c1998;
        }
        if (aBirds[3].bActive == false) {
          pbVar12 = &aBirds[3].bActive;
          lVar19 = 3;
          goto LAB_007c1998;
        }
        if (aBirds[4].bActive == false) {
          pbVar12 = &aBirds[4].bActive;
          lVar19 = 4;
          goto LAB_007c1998;
        }
        if (aBirds[5].bActive == false) {
          pbVar12 = &aBirds[5].bActive;
          lVar19 = 5;
          goto LAB_007c1998;
        }
      }
LAB_007c1d20:
      pfVar16 = pfVar16 + 1;
      uVar15 = uVar15 - 1;
      pfVar17 = pfVar17 + 1;
      local_c8 = local_c8 + 1;
    } while (uVar15 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c1844` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7c1844` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7c1844` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7c1844` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7c1844` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7c1844` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7c1874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x7c1888` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7c188c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7c1894` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 10 | `0x7c1894` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000f9, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7c1894` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce9, 8)` | Load value from memory address |
| 12 | `0x7c1894` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x862f68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c1894` | **CAST** | `(unique, 0x10000ce9, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 14 | `0x7c1898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7c18a4` | **CBRANCH** | `` | `(ram, 0x7c18a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7c18a4` | **COPY** | `(unique, 0x10000ce1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 17 | `0x7c18a4` | **COPY** | `(unique, 0x10000ce5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 18 | `0x7c18a8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000ce1, 4), (unique, 0x10000ce5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7c18b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 20 | `0x7c18b8` | **CBRANCH** | `` | `(ram, 0x7c1d3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7c18cc` | **PTRSUB** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8), (const, 0x862fa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c1914` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000cf1, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7c1914` | **CAST** | `(unique, 0x10000cf1, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 24 | `0x7c1918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x862f90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7c191c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x862fc0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7c1924` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7c1924` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7c1924` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7c1924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7c1924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7c1924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7c1924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7c1924` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c1924` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c1924` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c1924` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7c1924` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7c1924` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7c1924` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7c1928` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7c1928` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100003d9, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7c192c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4b57, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x7c192c` | **CBRANCH** | `` | `(ram, 0x7c196c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7c1934` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7c1934` | **PTRADD** | `(unique, 0x10000421, 8)` | `(unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7c1934` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000421, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7c1938` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x7c1938` | **CBRANCH** | `` | `(ram, 0x7c1974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7c1940` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7c1940` | **PTRADD** | `(unique, 0x10000431, 8)` | `(unique, 0x100003f9, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7c1940` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000431, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7c1944` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x7c1944` | **CBRANCH** | `` | `(ram, 0x7c197c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7c194c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4c23, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x7c194c` | **CBRANCH** | `` | `(ram, 0x7c1984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7c1954` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4c67, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x7c1954` | **CBRANCH** | `` | `(ram, 0x7c1990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7c195c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdc4cab, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x7c195c` | **CBRANCH** | `` | `(ram, 0x7c1d20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7c1960` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7c1960` | **PTRADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000411, 8), (const, 0x5, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7c1960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000441, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7c1964` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 64 | `0x7c1968` | **BRANCH** | `` | `(ram, 0x7c1998, 1)` | Unconditional jump to target address |
| 65 | `0x7c196c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x7c1970` | **BRANCH** | `` | `(ram, 0x7c1998, 1)` | Unconditional jump to target address |
| 67 | `0x7c1974` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 68 | `0x7c1978` | **BRANCH** | `` | `(ram, 0x7c1998, 1)` | Unconditional jump to target address |
| 69 | `0x7c197c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 70 | `0x7c1980` | **BRANCH** | `` | `(ram, 0x7c1998, 1)` | Unconditional jump to target address |
| 71 | `0x7c1984` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c1984` | **PTRADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000401, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7c1984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000451, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7c1988` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 75 | `0x7c198c` | **BRANCH** | `` | `(ram, 0x7c1998, 1)` | Unconditional jump to target address |
| 76 | `0x7c1990` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7c1990` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7c1990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000461, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7c1994` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 80 | `0x7c1998` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c1998` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c19a4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c19a4` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000101, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7c19b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 85 | `0x7c19b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x7c19b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 87 | `0x7c19bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7c19c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x7c19c0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c19c0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c19c0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c19c0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c19c0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c19c0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c19c0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c19c0` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c19c0` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c19c0` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7c19c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 100 | `0x7c19c4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c19c4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c19c4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c19c4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c19c4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c19c4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c19c4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c19c4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7c19c4` | **PTRADD** | `(unique, 0x10000631, 8)` | `(unique, 0x10000109, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7c19c4` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7c19c4` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7c19c4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000989, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7c19c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5040, 4)` | Store value to memory address |
| 113 | `0x7c19c8` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c19c8` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c19c8` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c19c8` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c19c8` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c19c8` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c19c8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c19c8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7c19c8` | **PTRADD** | `(unique, 0x10000649, 8)` | `(unique, 0x10000119, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7c19c8` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7c19c8` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7c19c8` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x10000999, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7c19d4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x7c19d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c19d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c19d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c19d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c19d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c19d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c19d4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c19d4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c19d4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c19d4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c19d4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c19d4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c19d4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c19e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae1, 8)` | Load value from memory address |
| 140 | `0x7c19e0` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7c19e0` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7c19e0` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7c19e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 144 | `0x7c19e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 145 | `0x7c19f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 146 | `0x7c19f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 147 | `0x7c19f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 148 | `0x7c19fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| 149 | `0x7c19fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x7c1a00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| 151 | `0x7c1a00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x7c1a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| 153 | `0x7c1a04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x7c1a10` | **CBRANCH** | `` | `(ram, 0x7c1a40, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7c1a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7c1a38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000cf5, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 157 | `0x7c1a38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c1a38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c1a38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c1a38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c1a38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c1a38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c1a38` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c1a38` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c1a38` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c1a38` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c1a38` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c1a38` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c1a38` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c1a38` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x7c1a3c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 172 | `0x7c1a3c` | **CBRANCH** | `` | `(ram, 0x7c1d20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7c1a40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 174 | `0x7c1a40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c1a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7c1a40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c1a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7c1a40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c1a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7c1a40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c1a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7c1a40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c1a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7c1a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c1a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7c1a40` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c1a40` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7c1a40` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c1a40` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7c1a40` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c1a40` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7c1a40` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c1a40` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7c1a40` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c1a40` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7c1a40` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c1a40` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7c1a40` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c1a40` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7c1a40` | **COPY** | `(unique, 0x10000cd9, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 201 | `0x7c1a40` | **COPY** | `(unique, 0x10000cdd, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 202 | `0x7c1a64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1)` | Store value to memory address |
| 203 | `0x7c1a64` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c1a64` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c1a64` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c1a64` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c1a64` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c1a64` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c1a64` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c1a88` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed integer remainder / modulo |
| 211 | `0x7c1a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 212 | `0x7c1a8c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c1a8c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c1a8c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c1a8c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c1a8c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c1a8c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c1a8c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c1a8c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7c1a8c` | **PTRADD** | `(unique, 0x10000661, 8)` | `(unique, 0x100002e9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7c1a8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000661, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7c1a90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffffff...` | Direct function call |
| 223 | `0x7c1a90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c1a90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c1a90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c1a90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c1a90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c1a90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c1a90` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c1a90` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c1a90` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c1a90` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c1a90` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c1a90` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c1a90` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c1aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 237 | `0x7c1aa0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c1aa0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c1aa0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c1aa0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c1aa0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c1aa0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c1aa0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c1aa0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7c1aa0` | **PTRADD** | `(unique, 0x10000671, 8)` | `(unique, 0x10000279, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7c1aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000671, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7c1aac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 248 | `0x7c1ab0` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x100000a9, 4), (const, 0x3e8, 4)` | Integer addition |
| 249 | `0x7c1ab0` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff4, 4)` | Integer multiplication |
| 250 | `0x7c1ab4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 251 | `0x7c1ab4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c1ab4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c1ab4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c1ab4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c1ab4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c1ab4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c1ab4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c1ab4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7c1ab4` | **PTRADD** | `(unique, 0x10000681, 8)` | `(unique, 0x10000299, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7c1ab4` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000681, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7c1ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 262 | `0x7c1ab8` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c1ab8` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7c1ab8` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c1ab8` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c1ab8` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c1ab8` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7c1ab8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7c1ab8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7c1ab8` | **PTRADD** | `(unique, 0x10000691, 8)` | `(unique, 0x10000289, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7c1ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000691, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7c1abc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae9, 8)` | Load value from memory address |
| 273 | `0x7c1abc` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7c1abc` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7c1abc` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7c1ac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 277 | `0x7c1acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 278 | `0x7c1acc` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7c1acc` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7c1acc` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7c1acc` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7c1acc` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7c1acc` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7c1acc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7c1acc` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7c1acc` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7c1acc` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7c1ad0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff38, 8)` | Load value from memory address |
| 289 | `0x7c1ad4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 290 | `0x7c1adc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 291 | `0x7c1ae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 292 | `0x7c1ae0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c1ae0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c1ae0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c1ae0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c1ae0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7c1ae0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7c1ae0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7c1ae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 300 | `0x7c1ae8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 301 | `0x7c1aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 302 | `0x7c1af0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 303 | `0x7c1af4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 304 | `0x7c1af4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c1af4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7c1af4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7c1af4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c1af4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7c1af4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c1af4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c1af8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 1)` | Store value to memory address |
| 312 | `0x7c1af8` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c1af8` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c1af8` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c1af8` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c1af8` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c1af8` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c1af8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c1af8` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7c1af8` | **PTRADD** | `(unique, 0x100006a1, 8)` | `(unique, 0x100003e1, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x7c1af8` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100006a1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7c1afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 323 | `0x7c1afc` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7c1afc` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7c1afc` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7c1afc` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7c1afc` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c1afc` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7c1afc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7c1afc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7c1afc` | **PTRADD** | `(unique, 0x100006b1, 8)` | `(unique, 0x100002d9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x7c1afc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006b1, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7c1b00` | **CBRANCH** | `` | `(ram, 0x7c1bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x7c1b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 335 | `0x7c1b08` | **CBRANCH** | `` | `(ram, 0x7c1c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7c1b14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 337 | `0x7c1b14` | **CBRANCH** | `` | `(ram, 0x7c1d04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7c1b20` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 339 | `0x7c1b2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 340 | `0x7c1b2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 341 | `0x7c1b34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10000cd9, 4)` | Floating-point multiplication |
| 342 | `0x7c1b38` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x10000cdd, 4)` | Floating-point multiplication |
| 343 | `0x7c1b3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 344 | `0x7c1b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af9, 8), (register, 0x5040, 4)` | Store value to memory address |
| 345 | `0x7c1b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 346 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c1b40` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c1b40` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7c1b40` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7c1b40` | **PTRADD** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000189, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7c1b40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7c1b40` | **PTRADD** | `(unique, 0x100006d1, 8)` | `(unique, 0x100001e9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7c1b40` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x100006d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7c1b40` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7c1b40` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7c1b40` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x100009c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7c1b40` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100009c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7c1b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 371 | `0x7c1b44` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c1b44` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c1b44` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c1b44` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c1b44` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c1b44` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c1b44` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c1b44` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7c1b44` | **PTRADD** | `(unique, 0x100006e9, 8)` | `(unique, 0x10000219, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x7c1b44` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7c1b44` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7c1b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7c1b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x7c1b48` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7c1b48` | **PTRADD** | `(unique, 0x10000701, 8)` | `(unique, 0x10000229, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x7c1b48` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7c1b48` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7c1b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7c1b4c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7c1b4c` | **PTRADD** | `(unique, 0x10000719, 8)` | `(unique, 0x10000199, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x7c1b4c` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000719, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7c1b4c` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7c1b4c` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(unique, 0x10000b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7c1b4c` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000719, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7c1b4c` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000b89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7c1b4c` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000b91, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7c1b4c` | **LOAD** | `(unique, 0x10000ba1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b81, 8)` | Load value from memory address |
| 398 | `0x7c1b4c` | **LOAD** | `(unique, 0x10000ba5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b99, 8)` | Load value from memory address |
| 399 | `0x7c1b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 400 | `0x7c1b50` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c1b50` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c1b50` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c1b50` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c1b50` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c1b50` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c1b50` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c1b50` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7c1b50` | **PTRADD** | `(unique, 0x10000729, 8)` | `(unique, 0x10000159, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7c1b50` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7c1b50` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7c1b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7c1b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb9, 8), (unique, 0x10000ba1, 4)` | Store value to memory address |
| 413 | `0x7c1b54` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c1b54` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c1b54` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c1b54` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c1b54` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c1b54` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c1b54` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c1b54` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7c1b54` | **PTRADD** | `(unique, 0x10000741, 8)` | `(unique, 0x10000129, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x7c1b54` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000741, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7c1b54` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7c1b54` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000bb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7c1b54` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000741, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7c1b54` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x10000bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7c1b54` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000bc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7c1b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd1, 8), (unique, 0x10000ba5, 4)` | Store value to memory address |
| 429 | `0x7c1b58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 430 | `0x7c1b58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c1b58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c1b58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c1b58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c1b58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c1b58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c1b58` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c1b58` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c1b58` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c1b58` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c1b58` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c1b58` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c1b58` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c1b5c` | **INT_AND** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c7, 1), (const, 0x3f, 1)` | Bitwise AND |
| 444 | `0x7c1b60` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000c5, 1), (const, 0x50, 1)` | Integer addition |
| 445 | `0x7c1b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 446 | `0x7c1b64` | **SUBPIECE** | `(unique, 0x100000c7, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x7c1b64` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c1b64` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c1b64` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c1b64` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c1b64` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c1b64` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c1b64` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c1b64` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7c1b64` | **PTRADD** | `(unique, 0x10000751, 8)` | `(unique, 0x10000349, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x7c1b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000751, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7c1b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 458 | `0x7c1b68` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7c1b68` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7c1b68` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7c1b68` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7c1b68` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7c1b68` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7c1b68` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7c1b68` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7c1b68` | **PTRADD** | `(unique, 0x10000761, 8)` | `(unique, 0x10000329, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x7c1b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000761, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7c1b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 469 | `0x7c1b6c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c1b6c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c1b6c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c1b6c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c1b6c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c1b6c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c1b6c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c1b6c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7c1b6c` | **PTRADD** | `(unique, 0x10000771, 8)` | `(unique, 0x100002f9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x7c1b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000771, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7c1b70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 480 | `0x7c1b70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c1b70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c1b70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c1b70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c1b70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c1b70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c1b70` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c1b70` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c1b70` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c1b70` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c1b70` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c1b70` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c1b70` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c1b74` | **INT_AND** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000cb, 1), (const, 0x3f, 1)` | Bitwise AND |
| 494 | `0x7c1b78` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000c9, 1), (const, 0xb4, 1)` | Integer addition |
| 495 | `0x7c1b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 496 | `0x7c1b7c` | **SUBPIECE** | `(unique, 0x100000cb, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x7c1b7c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c1b7c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c1b7c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c1b7c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c1b7c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c1b7c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c1b7c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c1b7c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7c1b7c` | **PTRADD** | `(unique, 0x10000781, 8)` | `(unique, 0x100003b9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x7c1b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000781, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7c1b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 508 | `0x7c1b80` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c1b80` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c1b80` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c1b80` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c1b80` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c1b80` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c1b80` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c1b80` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7c1b80` | **PTRADD** | `(unique, 0x10000791, 8)` | `(unique, 0x10000389, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x7c1b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000791, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7c1b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 519 | `0x7c1b84` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c1b84` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c1b84` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c1b84` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c1b84` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c1b84` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c1b84` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c1b84` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7c1b84` | **PTRADD** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000369, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x7c1b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a1, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7c1b88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 530 | `0x7c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c1b88` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c1b88` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c1b88` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c1b88` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c1b88` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7c1b88` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7c1b88` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c1b94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 544 | `0x7c1b98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 545 | `0x7c1b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 546 | `0x7c1b9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 547 | `0x7c1ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 548 | `0x7c1ba0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c1ba0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c1ba0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c1ba0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c1ba0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c1ba0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c1ba0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c1ba0` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7c1ba0` | **PTRADD** | `(unique, 0x100007b1, 8)` | `(unique, 0x100002a9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x7c1ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7c1ba4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 559 | `0x7c1ba4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c1ba4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c1ba4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c1ba4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c1ba4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c1ba4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c1ba4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c1ba8` | **BRANCH** | `` | `(ram, 0x7c1d04, 1)` | Unconditional jump to target address |
| 567 | `0x7c1bbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 568 | `0x7c1bc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 569 | `0x7c1bc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 570 | `0x7c1bd0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10000cd9, 4)` | Floating-point multiplication |
| 571 | `0x7c1bd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x10000cdd, 4)` | Floating-point multiplication |
| 572 | `0x7c1bd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 573 | `0x7c1bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b21, 8), (register, 0x5040, 4)` | Store value to memory address |
| 574 | `0x7c1bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 575 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7c1bdc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7c1bdc` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7c1bdc` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7c1bdc` | **PTRADD** | `(unique, 0x100007c1, 8)` | `(unique, 0x100001a9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x7c1bdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7c1bdc` | **PTRADD** | `(unique, 0x100007d1, 8)` | `(unique, 0x100001f9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x7c1bdc` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7c1bdc` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7c1bdc` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7c1bdc` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7c1bdc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a21, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7c1be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 600 | `0x7c1be0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7c1be0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7c1be0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c1be0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c1be0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c1be0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c1be0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c1be0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7c1be0` | **PTRADD** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000239, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x7c1be0` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x100007e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7c1be0` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7c1be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a31, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7c1be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x7c1be4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7c1be4` | **PTRADD** | `(unique, 0x10000801, 8)` | `(unique, 0x10000249, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x7c1be4` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7c1be4` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7c1be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a41, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7c1be8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7c1be8` | **PTRADD** | `(unique, 0x10000819, 8)` | `(unique, 0x100001b9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x7c1be8` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000819, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7c1be8` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7c1be8` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000be1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7c1be8` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(unique, 0x10000819, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7c1be8` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0x10000bf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7c1be8` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000bf9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7c1be8` | **LOAD** | `(unique, 0x10000c09, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be9, 8)` | Load value from memory address |
| 627 | `0x7c1be8` | **LOAD** | `(unique, 0x10000c0d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c01, 8)` | Load value from memory address |
| 628 | `0x7c1bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 629 | `0x7c1bec` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c1bec` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c1bec` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c1bec` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c1bec` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c1bec` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c1bec` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c1bec` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x7c1bec` | **PTRADD** | `(unique, 0x10000829, 8)` | `(unique, 0x10000169, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x7c1bec` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7c1bec` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7c1bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a59, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7c1bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c21, 8), (unique, 0x10000c09, 4)` | Store value to memory address |
| 642 | `0x7c1bf0` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c1bf0` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c1bf0` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c1bf0` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c1bf0` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c1bf0` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c1bf0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c1bf0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7c1bf0` | **PTRADD** | `(unique, 0x10000841, 8)` | `(unique, 0x10000139, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x7c1bf0` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x10000841, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7c1bf0` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(unique, 0x10000c11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7c1bf0` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000c19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7c1bf0` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(unique, 0x10000841, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7c1bf0` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x10000c29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7c1bf0` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000c31, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x7c1bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c39, 8), (unique, 0x10000c0d, 4)` | Store value to memory address |
| 658 | `0x7c1bf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 659 | `0x7c1bf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c1bf4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c1bf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c1bf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c1bf4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c1bf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c1bf4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c1bf4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c1bf4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c1bf4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c1bf4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c1bf4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c1bf4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c1bf8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000cd, 1), (const, 0x80, 1)` | Bitwise OR |
| 673 | `0x7c1bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 674 | `0x7c1bfc` | **SUBPIECE** | `(unique, 0x100000cd, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x7c1bfc` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c1bfc` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c1bfc` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c1bfc` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c1bfc` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c1bfc` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c1bfc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c1bfc` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7c1bfc` | **PTRADD** | `(unique, 0x10000851, 8)` | `(unique, 0x10000359, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x7c1bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000851, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7c1c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 686 | `0x7c1c00` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c1c00` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c1c00` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7c1c00` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c1c00` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c1c00` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7c1c00` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c1c00` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7c1c00` | **PTRADD** | `(unique, 0x10000861, 8)` | `(unique, 0x10000339, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x7c1c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000861, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7c1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 697 | `0x7c1c04` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c1c04` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c1c04` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c1c04` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c1c04` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c1c04` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c1c04` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c1c04` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7c1c04` | **PTRADD** | `(unique, 0x10000871, 8)` | `(unique, 0x10000309, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x7c1c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000871, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7c1c08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 708 | `0x7c1c08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c1c08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c1c08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c1c08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c1c08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c1c08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c1c08` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c1c08` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c1c08` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c1c08` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7c1c08` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c1c08` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7c1c08` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c1c0c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000cf, 1), (const, 0x80, 1)` | Bitwise OR |
| 722 | `0x7c1c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 723 | `0x7c1c10` | **SUBPIECE** | `(unique, 0x100000cf, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x7c1c10` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c1c10` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7c1c10` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7c1c10` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7c1c10` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7c1c10` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c1c10` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c1c10` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7c1c10` | **PTRADD** | `(unique, 0x10000881, 8)` | `(unique, 0x100003c9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x7c1c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000881, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7c1c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 735 | `0x7c1c14` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c1c14` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c1c14` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c1c14` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c1c14` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c1c14` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c1c14` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c1c14` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7c1c14` | **PTRADD** | `(unique, 0x10000891, 8)` | `(unique, 0x10000399, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x7c1c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000891, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7c1c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 746 | `0x7c1c18` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c1c18` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c1c18` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c1c18` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c1c18` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c1c18` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c1c18` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c1c18` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7c1c18` | **PTRADD** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000379, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x7c1c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a1, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7c1c1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 757 | `0x7c1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c1c1c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c1c1c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c1c1c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c1c1c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c1c1c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c1c1c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7c1c1c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7c1c28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 771 | `0x7c1c30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffffa, 4)` | Integer multiplication |
| 772 | `0x7c1c34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 773 | `0x7c1c3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1f4, 4)` | Integer addition |
| 774 | `0x7c1c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dccccd0, 4)` | Floating-point multiplication |
| 775 | `0x7c1c40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 776 | `0x7c1c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 777 | `0x7c1c44` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7c1c44` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7c1c44` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7c1c44` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c1c44` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c1c44` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c1c44` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c1c44` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x7c1c44` | **PTRADD** | `(unique, 0x100008b1, 8)` | `(unique, 0x100002b9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x7c1c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x7c1c48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 788 | `0x7c1c48` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7c1c48` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c1c48` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c1c48` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c1c48` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7c1c48` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c1c48` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c1c4c` | **BRANCH** | `` | `(ram, 0x7c1d04, 1)` | Unconditional jump to target address |
| 796 | `0x7c1c60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 797 | `0x7c1c6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 798 | `0x7c1c6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 799 | `0x7c1c74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10000cd9, 4)` | Floating-point multiplication |
| 800 | `0x7c1c78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x10000cdd, 4)` | Floating-point multiplication |
| 801 | `0x7c1c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b49, 8), (register, 0x5040, 4)` | Store value to memory address |
| 802 | `0x7c1c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 803 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7c1c7c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7c1c7c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x7c1c7c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x7c1c7c` | **PTRADD** | `(unique, 0x100008c1, 8)` | `(unique, 0x100001c9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x7c1c7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7c1c7c` | **PTRADD** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000209, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x7c1c7c` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x100008d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x7c1c7c` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x7c1c7c` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x7c1c7c` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x7c1c7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a79, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x7c1c80` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7c1c80` | **PTRADD** | `(unique, 0x100008e9, 8)` | `(unique, 0x100001d9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x7c1c80` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(unique, 0x100008e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7c1c80` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7c1c80` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0x10000c49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7c1c80` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(unique, 0x100008e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x7c1c80` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(unique, 0x10000c59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x7c1c80` | **PTRSUB** | `(unique, 0x10000c69, 8)` | `(unique, 0x10000c61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7c1c80` | **LOAD** | `(unique, 0x10000c71, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c51, 8)` | Load value from memory address |
| 836 | `0x7c1c80` | **LOAD** | `(unique, 0x10000c75, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c69, 8)` | Load value from memory address |
| 837 | `0x7c1c84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 838 | `0x7c1c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 839 | `0x7c1c88` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c1c88` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c1c88` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c1c88` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c1c88` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c1c88` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c1c88` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c1c88` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7c1c88` | **PTRADD** | `(unique, 0x100008f9, 8)` | `(unique, 0x10000259, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x7c1c88` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x100008f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7c1c88` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x7c1c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x7c1c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 852 | `0x7c1c8c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7c1c8c` | **PTRADD** | `(unique, 0x10000911, 8)` | `(unique, 0x10000269, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x7c1c8c` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000911, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7c1c8c` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x7c1c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7c1c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c89, 8), (unique, 0x10000c71, 4)` | Store value to memory address |
| 858 | `0x7c1c90` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7c1c90` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7c1c90` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7c1c90` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7c1c90` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7c1c90` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7c1c90` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7c1c90` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7c1c90` | **PTRADD** | `(unique, 0x10000929, 8)` | `(unique, 0x10000149, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x7c1c90` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(unique, 0x10000929, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x7c1c90` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000c79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x7c1c90` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x7c1c90` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000929, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x7c1c90` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x10000c91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x7c1c90` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000c99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x7c1c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca1, 8), (unique, 0x10000c75, 4)` | Store value to memory address |
| 874 | `0x7c1c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca9, 8), (const, 0x1e, 1)` | Store value to memory address |
| 875 | `0x7c1c9c` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7c1c9c` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7c1c9c` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7c1c9c` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7c1c9c` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7c1c9c` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7c1c9c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7c1c9c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x7c1c9c` | **PTRADD** | `(unique, 0x10000939, 8)` | `(unique, 0x10000319, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x7c1c9c` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000939, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x7c1c9c` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x10000939, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x7c1c9c` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(unique, 0x10000939, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7c1c9c` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000939, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x7c1c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb1, 8), (const, 0xf, 1)` | Store value to memory address |
| 889 | `0x7c1c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb9, 8), (const, 0xa, 1)` | Store value to memory address |
| 890 | `0x7c1c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc1, 8), (const, 0x50, 1)` | Store value to memory address |
| 891 | `0x7c1ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 892 | `0x7c1ca4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7c1ca4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7c1ca4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7c1ca4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7c1ca4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7c1ca4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7c1ca4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7c1ca4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7c1ca4` | **PTRADD** | `(unique, 0x10000949, 8)` | `(unique, 0x10000179, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x7c1ca4` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x7c1ca4` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x10000951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x7c1ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x7c1ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc9, 8), (const, 0xf, 1)` | Store value to memory address |
| 905 | `0x7c1ca8` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c1ca8` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c1ca8` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c1ca8` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c1ca8` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7c1ca8` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7c1ca8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7c1ca8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x7c1ca8` | **PTRADD** | `(unique, 0x10000961, 8)` | `(unique, 0x100003a9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x7c1ca8` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000961, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x7c1ca8` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000961, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x7c1ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd1, 8), (const, 0xa, 1)` | Store value to memory address |
| 917 | `0x7c1cac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 918 | `0x7c1cac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7c1cac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7c1cac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c1cac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7c1cac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7c1cac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7c1cac` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7c1cac` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c1cac` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7c1cac` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c1cac` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c1cac` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c1cac` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c1cb0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 932 | `0x7c1cb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 933 | `0x7c1cc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 934 | `0x7c1cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 935 | `0x7c1cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 936 | `0x7c1cc4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c1cc4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c1cc4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c1cc4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c1cc4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c1cc4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c1cc4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7c1cc4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x7c1cc4` | **PTRADD** | `(unique, 0x10000971, 8)` | `(unique, 0x100002c9, 8), (register, 0x40e0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x7c1cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000971, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x7c1cd0` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x100000b5, 4), (const, 0x5dc, 4)` | Integer addition |
| 947 | `0x7c1cd0` | **INT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff4, 4)` | Integer multiplication |
| 948 | `0x7c1cd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 949 | `0x7c1cd4` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c1cd4` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7c1cd4` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7c1cd4` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7c1cd4` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7c1cd4` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c1cd4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7c1cd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 957 | `0x7c1cd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7c1cd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7c1cd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7c1cd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7c1cd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7c1cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7c1cd8` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7c1cd8` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7c1cd8` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7c1cd8` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c1cd8` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7c1cd8` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c1cd8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7c1cdc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 971 | `0x7c1cdc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 972 | `0x7c1cdc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 973 | `0x7c1cdc` | **CBRANCH** | `` | `(ram, 0x7c1cec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 974 | `0x7c1ce8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xf4240, 4)` | Store value to memory address |
| 975 | `0x7c1ce8` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7c1ce8` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c1ce8` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7c1ce8` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c1ce8` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7c1ce8` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c1ce8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7c1cec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 983 | `0x7c1cec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7c1cec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7c1cec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7c1cec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c1cec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7c1cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7c1cec` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7c1cec` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7c1cec` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7c1cec` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7c1cec` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7c1cec` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7c1cec` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7c1cec` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7c1cec` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7c1cec` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7c1cec` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c1cec` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7c1cec` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7c1cec` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7c1cf8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1004 | `0x7c1cf8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1005 | `0x7c1cf8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1006 | `0x7c1cf8` | **CBRANCH** | `` | `(ram, 0x7c1d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x7c1d00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1)` | Store value to memory address |
| 1008 | `0x7c1d00` | **INDIRECT** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7c1d00` | **INDIRECT** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7c1d00` | **INDIRECT** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7c1d00` | **INDIRECT** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7c1d00` | **INDIRECT** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7c1d00` | **INDIRECT** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7c1d00` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7c1d04` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7c1d04` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7c1d04` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7c1d04` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7c1d04` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7c1d04` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7c1d04` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7c1d18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1, 4)` | Integer addition |
| 1026 | `0x7c1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7c1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7c1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x7c1d20` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x7c1d20` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7c1d20` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x7c1d20` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7c1d20` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7c1d20` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7c1d20` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7c1d24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x7c1d28` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1038 | `0x7c1d2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x7c1d30` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x7c1d38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1041 | `0x7c1d38` | **CBRANCH** | `` | `(ram, 0x7c1924, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1042 | `0x7c1d3c` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x7c1d3c` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x7c1d3c` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x7c1d3c` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7c1d3c` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x7c1d3c` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x7c1d3c` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x7c1d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1050 | `0x7c1d68` | **COPY** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1)` | Direct copy/assignment of a value |
| 1051 | `0x7c1d68` | **COPY** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1)` | Direct copy/assignment of a value |
| 1052 | `0x7c1d68` | **COPY** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1)` | Direct copy/assignment of a value |
| 1053 | `0x7c1d68` | **COPY** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1)` | Direct copy/assignment of a value |
| 1054 | `0x7c1d68` | **COPY** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1)` | Direct copy/assignment of a value |
| 1055 | `0x7c1d68` | **COPY** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1)` | Direct copy/assignment of a value |
| 1056 | `0x7c1d68` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SREM | Signed integer remainder / modulo |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar21 | (unique, 0x10000ce1, 4) | ? | — | 3261 | 4987 | 1726 |
| fVar21 | (unique, 0x10000ce5, 4) | ? | — | 3261 | 4988 | 1727 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 367 | 3261 | 2894 |
| fVar20 | (register, 0x5000, 4) | ? | — | 491 | 504 | 13 |
| fVar20 | (register, 0x5000, 4) | ? | — | 509 | 532 | 23 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1034 | 1047 | 13 |
| fVar20 | (register, 0x5000, 4) | ? | — | 902 | 921 | 19 |
| fVar20 | (register, 0x5000, 4) | ? | — | 637 | 650 | 13 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1997 | 4866 | 2869 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 267 | 1997 | 1730 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1143 | 1997 | 854 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1153 | 1997 | 844 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1155 | 1997 | 842 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1157 | 1997 | 840 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1159 | 1997 | 838 |
| pRVar18 | (register, 0x40d8, 8) | ? | — | 319 | 4911 | 4592 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 221 | 1982 | 1761 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 1982 | 4760 | 2778 |
| pfVar17 | (register, 0x40c8, 8) | ? | — | 562 | 4760 | 4198 |
| pfVar16 | (unique, 0x23700, 8) | ? | — | 214 | 1974 | 1760 |
| pfVar16 | (unique, 0x23700, 8) | ? | — | 1974 | 4759 | 2785 |
| pfVar16 | (register, 0x40b8, 8) | ? | — | 509 | 4759 | 4250 |
| uVar15 | (register, 0x40b0, 8) | ? | — | 771 | 1969 | 1198 |
| uVar15 | (register, 0x40b0, 8) | ? | — | 210 | 1969 | 1759 |
| uVar15 | (register, 0x40b0, 8) | ? | — | 771 | 1969 | 1198 |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 1205 | 1208 | 3 |
| pCVar14 | (unique, 0x10000939, 8) | ? | — | 4859 | 4978 | 119 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 4706 | 4991 | 285 |
| CreationCoors | (VARIABLE, 0x0, 12) | ? | — | 1201 | 1204 | 3 |
| pRVar13 | (register, 0x40a0, 8) | ? | — | 317 | 4910 | 4593 |
| Type | (register, 0x4008, 4) | ? | — | 65 | 611 | 546 |
| NumBirdsToBeCreated | (register, 0x4000, 4) | ? | — | 145 | 4990 | 4845 |
| bLineTest | (register, 0x4010, 1) | ? | — | 398 | 398 | 0 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 1956 | 4701 | 2745 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 1956 | 4705 | 2749 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 1956 | 4703 | 2747 |
| pbVar12 | (register, 0x4098, 8) | ? | — | 462 | 1956 | 1494 |
| pbVar12 | (register, 0x4098, 8) | ? | — | 1956 | 4699 | 2743 |
| pbVar12 | (register, 0x4098, 8) | ? | — | 1956 | 4697 | 2741 |
| pbVar12 | (register, 0x4098, 8) | ? | — | 1956 | 4695 | 2739 |
| pUVar11 | (register, 0x4048, 8) | ? | — | 518 | 4773 | 4255 |
| uVar10 | (register, 0x4000, 4) | ? | — | 981 | 982 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 994 | 998 | 4 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1069 | 3439 | 2370 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1082 | 3441 | 2359 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1095 | 1104 | 9 |
| iVar9 | (register, 0x4000, 4) | ? | — | 948 | 949 | 1 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 485 | 3417 | 2932 |
| iVar8 | (register, 0x4000, 4) | ? | — | 430 | 485 | 55 |
| iVar8 | (register, 0x4000, 4) | ? | — | 672 | 3433 | 2761 |
| iVar8 | (register, 0x4000, 4) | ? | — | 692 | 3437 | 2745 |
| iVar8 | (register, 0x4000, 4) | ? | — | 712 | 727 | 15 |
| local_c8 | (unique, 0x23700, 8) | ? | — | 3628 | 4761 | 1133 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 163 | 3628 | 3465 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 540 | 4761 | 4221 |
| bVar7 | (register, 0x4000, 1) | ? | — | 423 | 426 | 3 |
| local_c0 | (register, 0x5000, 4) | ? | — | 292 | 3629 | 3337 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 367 | 3644 | 3277 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3630 | 3644 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 491 | 4985 | 4494 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3631 | 3644 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3632 | 3639 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3639 | 3640 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3640 | 3641 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3641 | 3641 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3633 | 3634 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3634 | 3635 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3635 | 3635 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3636 | 3637 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3637 | 3638 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3638 | 3638 | 0 |
| RVar6 | (unique, 0x10000c75, 4) | ? | — | 4967 | 4974 | 7 |
| RVar5 | (unique, 0x10000ba5, 4) | ? | — | 4937 | 4944 | 7 |
| RVar5 | (unique, 0x10000c0d, 4) | ? | — | 4952 | 4959 | 7 |
| RVar5 | (unique, 0x10000c71, 4) | ? | — | 933 | 4966 | 4033 |
| RVar5 | (unique, 0x10000cdd, 4) | ? | — | 645 | 4986 | 4341 |
| UVar4 | (unique, 0x79a00, 4) | ? | — | 514 | 742 | 228 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 1070 | 1080 | 10 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 1083 | 1093 | 10 |
| UVar2 | (unique, 0x74700, 1) | ? | — | 678 | 690 | 12 |
| UVar2 | (unique, 0x74700, 1) | ? | — | 698 | 710 | 12 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 929 | 943 | 14 |
| RVar1 | (unique, 0x10000ba1, 4) | ? | — | 670 | 4936 | 4266 |
| RVar1 | (unique, 0x10000c09, 4) | ? | — | 1067 | 4951 | 3884 |
| RVar1 | (unique, 0x10000cd9, 4) | ? | — | 640 | 4985 | 4345 |
| local_b0 | (register, 0x5000, 4) | ? | — | 383 | 3698 | 3315 |
| local_b0 | (register, 0x5060, 4) | ? | — | 1208 | 3700 | 2492 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 292 | 3700 | 3408 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3683 | 3683 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3684 | 3698 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3685 | 3686 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3685 | 3698 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3686 | 3696 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3693 | 3694 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3694 | 3695 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3695 | 3696 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3687 | 3688 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3688 | 3689 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3689 | 3696 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3690 | 3691 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3691 | 3692 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3692 | 3696 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3696 | 3697 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3697 | 3700 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| CreationCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Type | typedef Int32 sdword | 1 |
| NumBirdsToBeCreated | typedef Int32 sdword | 1 |
| bLineTest | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x51a0, 4) | 0x7c18a8 | FLOAT_MULT@0x7c19f0, FLOAT_MULT@0x7c19f4, FLOAT_MULT@0x7c19f8, STORE@0x7c1afc |
| lVar19 | (register, 0x40e0, 8) | 0x7c1998 | PTRADD@0x7c19a4, PTRADD@0x7c19c4, PTRADD@0x7c19c8, PTRADD@0x7c1a8c, PTRADD@0x7c1aa0, PT... |
| pfVar17 | (register, 0x40c8, 8) | 0x7c1924 | LOAD@0x7c1ae4, PTRADD@0x7c1d2c |
| pfVar16 | (register, 0x40b8, 8) | 0x7c1924 | LOAD@0x7c1aac, PTRADD@0x7c1d24 |
| uVar15 | (register, 0x40b0, 8) | 0x7c1924 | INT_SUB@0x7c1d28 |
| pbVar12 | (register, 0x4098, 8) | 0x7c1998 | STORE@0x7c1a64 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c1924 | LOAD@0x7c1ad0, PTRADD@0x7c1d30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c1a40 | INDIRECT@0x7c1a40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c1924 | FLOAT_SUB@0x7c19b0, INDIRECT@0x7c19d4, MULTIEQUAL@0x7c1d20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c1a40 | INDIRECT@0x7c1a40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c1d04 | MULTIEQUAL@0x7c1d20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c1d20 | MULTIEQUAL@0x7c1924 |

### SSA Def-Use Graph

Nodes: 104 | Edges: 316

## Decompiler AST

Nodes: 2145 | Edges: 2144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c1844 | — |
| block_1 | BlockNode | B1 | 0x7c18a4 | — |
| block_2 | BlockNode | B2 | 0x7c18a8 | — |
| block_3 | BlockNode | B3 | 0x7c18bc | — |
| block_4 | BlockNode | B4 | 0x7c1924 | — |
| block_5 | BlockNode | B5 | 0x7c196c | — |
| block_6 | BlockNode | B6 | 0x7c1930 | — |
| block_7 | BlockNode | B7 | 0x7c1974 | — |
| block_8 | BlockNode | B8 | 0x7c193c | — |
| block_9 | BlockNode | B9 | 0x7c197c | — |
| block_10 | BlockNode | B10 | 0x7c1948 | — |
| block_11 | BlockNode | B11 | 0x7c1984 | — |
| block_12 | BlockNode | B12 | 0x7c1950 | — |
| block_13 | BlockNode | B13 | 0x7c1990 | — |
| block_14 | BlockNode | B14 | 0x7c1958 | — |
| block_15 | BlockNode | B15 | 0x7c1960 | — |
| block_16 | BlockNode | B16 | 0x7c1998 | — |
| block_17 | BlockNode | B17 | 0x7c1a14 | — |
| block_18 | BlockNode | B18 | 0x7c1a40 | — |
| block_19 | BlockNode | B19 | 0x7c1bac | — |
| block_20 | BlockNode | B20 | 0x7c1b04 | — |
| block_21 | BlockNode | B21 | 0x7c1c50 | — |
| block_22 | BlockNode | B22 | 0x7c1ce0 | — |
| block_23 | BlockNode | B23 | 0x7c1cec | — |
| block_24 | BlockNode | B24 | 0x7c1cfc | — |
| block_25 | BlockNode | B25 | 0x7c1b0c | — |
| block_26 | BlockNode | B26 | 0x7c1b18 | — |
| block_27 | BlockNode | B27 | 0x7c1d04 | — |
| block_28 | BlockNode | B28 | 0x7c1d20 | — |
| block_29 | BlockNode | B29 | 0x7c1d3c | — |
| stmt_0 | StmtNode | assignment | 0x7c1844 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c1844 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c1844 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c1844 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c1844 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c1844 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c1874 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c1888 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x42340000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c188c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c1894 | 9 |
| expr_19 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c1894 | 10 |
| expr_21 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000f9, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_22 | StmtNode | load | 0x7c1894 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000ce9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c1894 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x862f68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c1894 | 13 |
| expr_27 | ExprNode | (unique, 0x10000ce9, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c1898 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7c18a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7c18a8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c18a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000ce1, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c18a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000ce5, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c18a8 | 18 |
| expr_37 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000ce1, 4), (unique, 0x10000ce5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c18b8 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7c18b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x7c1d3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c18cc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x0, 8), (const, 0x862fa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c1914 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000cf1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c1914 | 23 |
| expr_47 | ExprNode | (unique, 0x10000cf1, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c1918 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x862f90, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c191c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x862fc0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c1924 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c1924 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c1924 | 28 |
| expr_57 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c1924 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (unique, 0x237... | — | — |
| stmt_60 | StmtNode | assignment | 0x7c1924 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5060, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x7c1924 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5080, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x7c1924 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x50a0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x7c1924 | 33 |
| expr_67 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c1924 | 34 |
| expr_69 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c1924 | 35 |
| expr_71 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c1924 | 36 |
| expr_73 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c1924 | 37 |
| expr_75 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c1924 | 38 |
| expr_77 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c1924 | 39 |
| expr_79 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c1928 | 40 |
| expr_81 | ExprNode | (unique, 0x100003d9, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c1928 | 41 |
| expr_83 | ExprNode | (register, 0x4098, 8) (unique, 0x100003d9, 8), (const, 0x3f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c192c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4b57, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7c192c | 43 |
| expr_87 | ExprNode | None (ram, 0x7c196c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c1934 | 44 |
| expr_89 | ExprNode | (unique, 0x100003f1, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c1934 | 45 |
| expr_91 | ExprNode | (unique, 0x10000421, 8) (unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_92 | StmtNode | assignment | 0x7c1934 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 8) (unique, 0x10000421, 8), (const, 0x3f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c1938 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4b9b, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x7c1938 | 48 |
| expr_97 | ExprNode | None (ram, 0x7c1974, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c1940 | 49 |
| expr_99 | ExprNode | (unique, 0x100003f9, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c1940 | 50 |
| expr_101 | ExprNode | (unique, 0x10000431, 8) (unique, 0x100003f9, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_102 | StmtNode | assignment | 0x7c1940 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 8) (unique, 0x10000431, 8), (const, 0x3f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c1944 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4bdf, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x7c1944 | 53 |
| expr_107 | ExprNode | None (ram, 0x7c197c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c194c | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4c23, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x7c194c | 55 |
| expr_111 | ExprNode | None (ram, 0x7c1984, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c1954 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4c67, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x7c1954 | 57 |
| expr_115 | ExprNode | None (ram, 0x7c1990, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c195c | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (ram, 0xdc4cab, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x7c195c | 59 |
| expr_119 | ExprNode | None (ram, 0x7c1d20, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c1960 | 60 |
| expr_121 | ExprNode | (unique, 0x10000411, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c1960 | 61 |
| expr_123 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000411, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_124 | StmtNode | assignment | 0x7c1960 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000441, 8), (const, 0x3f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c1964 | 63 |
| expr_127 | ExprNode | (register, 0x40e0, 8) (const, 0x5, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7c1968 | 64 |
| expr_129 | ExprNode | None (ram, 0x7c1998, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c196c | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7c1970 | 66 |
| expr_133 | ExprNode | None (ram, 0x7c1998, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c1974 | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7c1978 | 68 |
| expr_137 | ExprNode | None (ram, 0x7c1998, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c197c | 69 |
| expr_139 | ExprNode | (register, 0x40e0, 8) (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7c1980 | 70 |
| expr_141 | ExprNode | None (ram, 0x7c1998, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c1984 | 71 |
| expr_143 | ExprNode | (unique, 0x10000401, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c1984 | 72 |
| expr_145 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000401, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_146 | StmtNode | assignment | 0x7c1984 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000451, 8), (const, 0x3f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c1988 | 74 |
| expr_149 | ExprNode | (register, 0x40e0, 8) (const, 0x3, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7c198c | 75 |
| expr_151 | ExprNode | None (ram, 0x7c1998, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c1990 | 76 |
| expr_153 | ExprNode | (unique, 0x10000409, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c1990 | 77 |
| expr_155 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_156 | StmtNode | assignment | 0x7c1990 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000461, 8), (const, 0x3f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c1994 | 79 |
| expr_159 | ExprNode | (register, 0x40e0, 8) (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c1998 | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x7c1998 | 81 |
| expr_163 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x7c19a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c19a4 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000101, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x7c19b0 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c19b4 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c19b8 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c19bc | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_176 | StmtNode | store | 0x7c19c0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac9, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c19c0 | 89 |
| expr_179 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x13b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c19c0 | 90 |
| expr_181 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x13b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c19c0 | 91 |
| expr_183 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x13b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c19c0 | 92 |
| expr_185 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x13b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c19c0 | 93 |
| expr_187 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x13b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c19c0 | 94 |
| expr_189 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x13b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c19c0 | 95 |
| expr_191 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x13b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c19c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000481, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c19c0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000981, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c19c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000ac9, 8) (unique, 0x10000981, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7c19c4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c19c4 | 100 |
| expr_201 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x13d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c19c4 | 101 |
| expr_203 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x13d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c19c4 | 102 |
| expr_205 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x13d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c19c4 | 103 |
| expr_207 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x13d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c19c4 | 104 |
| expr_209 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x13d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c19c4 | 105 |
| expr_211 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x13d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c19c4 | 106 |
| expr_213 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x13d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c19c4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c19c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000109, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c19c4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000631, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c19c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000989, 8) (unique, 0x10000639, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c19c4 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000989, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7c19c8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c19c8 | 113 |
| expr_227 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x13f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c19c8 | 114 |
| expr_229 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x13f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c19c8 | 115 |
| expr_231 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x13f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c19c8 | 116 |
| expr_233 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x13f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c19c8 | 117 |
| expr_235 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x13f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c19c8 | 118 |
| expr_237 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x13f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c19c8 | 119 |
| expr_239 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x13f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c19c8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c19c8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000649, 8) (unique, 0x10000119, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x7c19c8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000649, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c19c8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000999, 8) (unique, 0x10000651, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c19c8 | 124 |
| expr_249 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000999, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x7c19d4 | 125 |
| expr_251 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c19d4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0x147, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c19d4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (const, 0x147, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c19d4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0x147, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c19d4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c19d4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x147, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c19d4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x147, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c19d4 | 132 |
| expr_265 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x147, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c19d4 | 133 |
| expr_267 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x147, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c19d4 | 134 |
| expr_269 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x147, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c19d4 | 135 |
| expr_271 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x147, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c19d4 | 136 |
| expr_273 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x147, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c19d4 | 137 |
| expr_275 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x147, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c19d4 | 138 |
| expr_277 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x147, 4) | — | — |
| stmt_278 | StmtNode | load | 0x7c19e0 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000ae1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c19e0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000499, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c19e0 | 141 |
| expr_283 | ExprNode | (unique, 0x100009a9, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c19e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000ae1, 8) (unique, 0x100009a9, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x7c19e4 | 143 |
| expr_287 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7c19e8 | 144 |
| expr_289 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c19f0 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c19f4 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c19f8 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c19fc | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x4019999a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c19fc | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c1a00 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x4019999a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c1a00 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c1a04 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x4019999a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c1a04 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7c1a10 | 154 |
| expr_309 | ExprNode | None (ram, 0x7c1a40, 1), (register, 0x4010, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c1a14 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_312 | StmtNode | call | 0x7c1a38 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x10000cf5, 8), (unique, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x7c1a38 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1a7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c1a38 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1a7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c1a38 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c1a38 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x1a7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c1a38 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x1a7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c1a38 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x1a7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c1a38 | 163 |
| expr_327 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x1a7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c1a38 | 164 |
| expr_329 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x1a7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c1a38 | 165 |
| expr_331 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x1a7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c1a38 | 166 |
| expr_333 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x1a7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c1a38 | 167 |
| expr_335 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x1a7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c1a38 | 168 |
| expr_337 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x1a7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c1a38 | 169 |
| expr_339 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x1a7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c1a38 | 170 |
| expr_341 | ExprNode | (unique, 0x10000cf5, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c1a3c | 171 |
| expr_343 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x7c1a3c | 172 |
| expr_345 | ExprNode | None (ram, 0x7c1d20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_346 | StmtNode | call | 0x7c1a40 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c1a40 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1ae, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c1a40 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7c1a40 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1ae, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c1a40 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7c1a40 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c1a40 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7c1a40 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1ae, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c1a40 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7c1a40 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1ae, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c1a40 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7c1a40 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1ae, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c1a40 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x7c1a40 | 186 |
| expr_373 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x1ae, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c1a40 | 187 |
| expr_375 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c1a40 | 188 |
| expr_377 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x1ae, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c1a40 | 189 |
| expr_379 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c1a40 | 190 |
| expr_381 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x1ae, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c1a40 | 191 |
| expr_383 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c1a40 | 192 |
| expr_385 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x1ae, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c1a40 | 193 |
| expr_387 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c1a40 | 194 |
| expr_389 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x1ae, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c1a40 | 195 |
| expr_391 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c1a40 | 196 |
| expr_393 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x1ae, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c1a40 | 197 |
| expr_395 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c1a40 | 198 |
| expr_397 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x1ae, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c1a40 | 199 |
| expr_399 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c1a40 | 200 |
| expr_401 | ExprNode | (unique, 0x10000cd9, 4) (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c1a40 | 201 |
| expr_403 | ExprNode | (unique, 0x10000cdd, 4) (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_404 | StmtNode | store | 0x7c1a64 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c1a64 | 203 |
| expr_407 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x1ce, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c1a64 | 204 |
| expr_409 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x1ce, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c1a64 | 205 |
| expr_411 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x1ce, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c1a64 | 206 |
| expr_413 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x1ce, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c1a64 | 207 |
| expr_415 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x1ce, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c1a64 | 208 |
| expr_417 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x1ce, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c1a64 | 209 |
| expr_419 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x1ce, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c1a88 | 210 |
| expr_421 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_422 | StmtNode | store | 0x7c1a8c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c1a8c | 212 |
| expr_425 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x1e9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c1a8c | 213 |
| expr_427 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x1e9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c1a8c | 214 |
| expr_429 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x1e9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c1a8c | 215 |
| expr_431 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x1e9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c1a8c | 216 |
| expr_433 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x1e9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c1a8c | 217 |
| expr_435 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (const, 0x1e9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c1a8c | 218 |
| expr_437 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x1e9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c1a8c | 219 |
| expr_439 | ExprNode | (unique, 0x100002e9, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c1a8c | 220 |
| expr_441 | ExprNode | (unique, 0x10000661, 8) (unique, 0x100002e9, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_442 | StmtNode | assignment | 0x7c1a8c | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000661, 8), (const, 0x38, 8) | — | — |
| stmt_444 | StmtNode | call | 0x7c1a90 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (stack, 0xffffffffffffff40, 4), (st... | — | — |
| stmt_446 | StmtNode | assignment | 0x7c1a90 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c1a90 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c1a90 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c1a90 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c1a90 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c1a90 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c1a90 | 229 |
| expr_459 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (const, 0x1eb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c1a90 | 230 |
| expr_461 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (const, 0x1eb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c1a90 | 231 |
| expr_463 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (const, 0x1eb, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c1a90 | 232 |
| expr_465 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (const, 0x1eb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c1a90 | 233 |
| expr_467 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (const, 0x1eb, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c1a90 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c1844 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7c1844 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7c1844 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7c1844 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7c1844 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7c1844 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7c1874 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 7 | 0x7c1888 | (register, 0x5000, 4) = copy((const, 0x42340000, 4)) | (register, 0x5000, 4) | (const, 0x42340000, 4) | inferred |
| 8 | 0x7c188c | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 9 | 0x7c1894 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 10 | 0x7c1894 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000f9, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000f9, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7c1894 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ce9, 8) | exact |
| 12 | 0x7c1894 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x862f68, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x862f68, 8) | inferred |
| 13 | 0x7c1894 | (unique, 0x10000ce9, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000ce9, 8) | (unique, 0x1a5600, 8) | inferred |
| 14 | 0x7c1898 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7c18a4 | if ((register, 0x108, 1)) goto (ram, 0x7c18a8, 1) |  | (ram, 0x7c18a8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7c18a4 | (unique, 0x10000ce1, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ce1, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x7c18a4 | (unique, 0x10000ce5, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ce5, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x7c18a8 | (register, 0x51a0, 4) = phi((unique, 0x10000ce1, 4), (unique, 0x10000ce5, 4)) | (register, 0x51a0, 4) | (unique, 0x10000ce1, 4), (unique, 0x10000ce5, 4) | inferred |
| 19 | 0x7c18b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x7c18b8 | if ((unique, 0x2400, 1)) goto (ram, 0x7c1d3c, 1) |  | (ram, 0x7c1d3c, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x7c18cc | (stack, 0xffffffffffffff38, 8) = ptrsub((const, 0x0, 8), (const, 0x862fa8, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8), (const, 0x862fa8, 8) | inferred |
| 22 | 0x7c1914 | (register, 0x40b0, 8) = int_zext((unique, 0x10000cf1, 4)) | (register, 0x40b0, 8) | (unique, 0x10000cf1, 4) | inferred |
| 23 | 0x7c1914 | (unique, 0x10000cf1, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000cf1, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x7c1918 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x862f90, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x862f90, 8) | inferred |
| 25 | 0x7c191c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x862fc0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x862fc0, 8) | inferred |
| 26 | 0x7c1924 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 27 | 0x7c1924 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x7c1924 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x7c1924 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7c1924 | (stack, 0xffffffffffffff50, 4) = phi((register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 31 | 0x7c1924 | (stack, 0xffffffffffffff54, 4) = phi((register, 0x5080, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 32 | 0x7c1924 | (stack, 0xffffffffffffff58, 4) = phi((register, 0x50a0, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 33 | 0x7c1924 | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 34 | 0x7c1924 | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 35 | 0x7c1924 | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 36 | 0x7c1924 | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 37 | 0x7c1924 | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 38 | 0x7c1924 | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 39 | 0x7c1924 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | inferred |
| 40 | 0x7c1928 | (unique, 0x100003d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100003d9, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 41 | 0x7c1928 | (register, 0x4098, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x3f, 8)) | (register, 0x4098, 8) | (unique, 0x100003d9, 8), (const, 0x3f, 8) | inferred |
| 42 | 0x7c192c | (unique, 0x31500, 1) = int_equal((ram, 0xdc4b57, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4b57, 1), (const, 0x0, 1) | inferred |
| 43 | 0x7c192c | if ((unique, 0x31500, 1)) goto (ram, 0x7c196c, 1) |  | (ram, 0x7c196c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x7c1934 | (unique, 0x100003f1, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100003f1, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 45 | 0x7c1934 | (unique, 0x10000421, 8) = ptradd((unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000421, 8) | (unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 46 | 0x7c1934 | (register, 0x4098, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x3f, 8)) | (register, 0x4098, 8) | (unique, 0x10000421, 8), (const, 0x3f, 8) | inferred |
| 47 | 0x7c1938 | (unique, 0x31500, 1) = int_equal((ram, 0xdc4b9b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4b9b, 1), (const, 0x0, 1) | inferred |
| 48 | 0x7c1938 | if ((unique, 0x31500, 1)) goto (ram, 0x7c1974, 1) |  | (ram, 0x7c1974, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x7c1940 | (unique, 0x100003f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100003f9, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 50 | 0x7c1940 | (unique, 0x10000431, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000431, 8) | (unique, 0x100003f9, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 51 | 0x7c1940 | (register, 0x4098, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x3f, 8)) | (register, 0x4098, 8) | (unique, 0x10000431, 8), (const, 0x3f, 8) | inferred |
| 52 | 0x7c1944 | (unique, 0x31500, 1) = int_equal((ram, 0xdc4bdf, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4bdf, 1), (const, 0x0, 1) | inferred |
| 53 | 0x7c1944 | if ((unique, 0x31500, 1)) goto (ram, 0x7c197c, 1) |  | (ram, 0x7c197c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x7c194c | (unique, 0x31500, 1) = int_equal((ram, 0xdc4c23, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4c23, 1), (const, 0x0, 1) | inferred |
| 55 | 0x7c194c | if ((unique, 0x31500, 1)) goto (ram, 0x7c1984, 1) |  | (ram, 0x7c1984, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x7c1954 | (unique, 0x31500, 1) = int_equal((ram, 0xdc4c67, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc4c67, 1), (const, 0x0, 1) | inferred |
| 57 | 0x7c1954 | if ((unique, 0x31500, 1)) goto (ram, 0x7c1990, 1) |  | (ram, 0x7c1990, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x7c195c | (unique, 0x31300, 1) = int_equal((ram, 0xdc4cab, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdc4cab, 1), (const, 0x0, 1) | inferred |
| 59 | 0x7c195c | if ((unique, 0x31300, 1)) goto (ram, 0x7c1d20, 1) |  | (ram, 0x7c1d20, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x7c1960 | (unique, 0x10000411, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000411, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 61 | 0x7c1960 | (unique, 0x10000441, 8) = ptradd((unique, 0x10000411, 8), (const, 0x5, 8), (const, 0x44, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000411, 8), (const, 0x5, 8), (const, 0x44, 8) | inferred |
| 62 | 0x7c1960 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x3f, 8)) | (unique, 0x23700, 8) | (unique, 0x10000441, 8), (const, 0x3f, 8) | inferred |
| 63 | 0x7c1964 | (register, 0x40e0, 8) = copy((const, 0x5, 8)) | (register, 0x40e0, 8) | (const, 0x5, 8) | inferred |
| 64 | 0x7c1968 | branch((ram, 0x7c1998, 1)) |  | (ram, 0x7c1998, 1) | inferred |
| 65 | 0x7c196c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x7c1970 | branch((ram, 0x7c1998, 1)) |  | (ram, 0x7c1998, 1) | inferred |
| 67 | 0x7c1974 | (register, 0x40e0, 8) = copy((const, 0x1, 8)) | (register, 0x40e0, 8) | (const, 0x1, 8) | inferred |
| 68 | 0x7c1978 | branch((ram, 0x7c1998, 1)) |  | (ram, 0x7c1998, 1) | inferred |
| 69 | 0x7c197c | (register, 0x40e0, 8) = copy((const, 0x2, 8)) | (register, 0x40e0, 8) | (const, 0x2, 8) | inferred |
| 70 | 0x7c1980 | branch((ram, 0x7c1998, 1)) |  | (ram, 0x7c1998, 1) | inferred |
| 71 | 0x7c1984 | (unique, 0x10000401, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000401, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 72 | 0x7c1984 | (unique, 0x10000451, 8) = ptradd((unique, 0x10000401, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000401, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 73 | 0x7c1984 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x3f, 8)) | (unique, 0x23700, 8) | (unique, 0x10000451, 8), (const, 0x3f, 8) | inferred |
| 74 | 0x7c1988 | (register, 0x40e0, 8) = copy((const, 0x3, 8)) | (register, 0x40e0, 8) | (const, 0x3, 8) | inferred |
| 75 | 0x7c198c | branch((ram, 0x7c1998, 1)) |  | (ram, 0x7c1998, 1) | inferred |
| 76 | 0x7c1990 | (unique, 0x10000409, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000409, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 77 | 0x7c1990 | (unique, 0x10000461, 8) = ptradd((unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x44, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x44, 8) | inferred |
| 78 | 0x7c1990 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x3f, 8)) | (unique, 0x23700, 8) | (unique, 0x10000461, 8), (const, 0x3f, 8) | inferred |
| 79 | 0x7c1994 | (register, 0x40e0, 8) = copy((const, 0x4, 8)) | (register, 0x40e0, 8) | (const, 0x4, 8) | inferred |
| 80 | 0x7c1998 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 81 | 0x7c1998 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)... | inferred |
| 82 | 0x7c19a4 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 83 | 0x7c19a4 | (register, 0x40a8, 8) = ptradd((unique, 0x10000101, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (register, 0x40a8, 8) | (unique, 0x10000101, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 84 | 0x7c19b0 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x7c19b4 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x7c19b8 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5040, 4) | inferred |
| 87 | 0x7c19bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 88 | 0x7c19c0 | *((unique, 0x10000ac9, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ac9, 8), (register, 0x5000, 4) | exact |
| 89 | 0x7c19c0 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x13b, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x13b, 4) | inferred |
| 90 | 0x7c19c0 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x13b, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x13b, 4) | inferred |
| 91 | 0x7c19c0 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x13b, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x13b, 4) | inferred |
| 92 | 0x7c19c0 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x13b, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x13b, 4) | inferred |
| 93 | 0x7c19c0 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x13b, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x13b, 4) | inferred |
| 94 | 0x7c19c0 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x13b, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x13b, 4) | inferred |
| 95 | 0x7c19c0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x13b, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x13b, 4) | inferred |
| 96 | 0x7c19c0 | (unique, 0x10000481, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7c19c0 | (unique, 0x10000981, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7c19c0 | (unique, 0x10000ac9, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x0, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x10000981, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7c19c4 | *((register, 0x40a0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4) | exact |
| 100 | 0x7c19c4 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x13d, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x13d, 4) | inferred |
| 101 | 0x7c19c4 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x13d, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x13d, 4) | inferred |
| 102 | 0x7c19c4 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x13d, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x13d, 4) | inferred |
| 103 | 0x7c19c4 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x13d, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x13d, 4) | inferred |
| 104 | 0x7c19c4 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x13d, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x13d, 4) | inferred |
| 105 | 0x7c19c4 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x13d, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x13d, 4) | inferred |
| 106 | 0x7c19c4 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x13d, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x13d, 4) | inferred |
| 107 | 0x7c19c4 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 108 | 0x7c19c4 | (unique, 0x10000631, 8) = ptradd((unique, 0x10000109, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000109, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 109 | 0x7c19c4 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7c19c4 | (unique, 0x10000989, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x10000989, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7c19c4 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000989, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (unique, 0x10000989, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7c19c8 | *((register, 0x40d8, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5040, 4) | exact |
| 113 | 0x7c19c8 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x13f, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x13f, 4) | inferred |
| 114 | 0x7c19c8 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x13f, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x13f, 4) | inferred |
| 115 | 0x7c19c8 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x13f, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x13f, 4) | inferred |
| 116 | 0x7c19c8 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x13f, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x13f, 4) | inferred |
| 117 | 0x7c19c8 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x13f, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x13f, 4) | inferred |
| 118 | 0x7c19c8 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x13f, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x13f, 4) | inferred |
| 119 | 0x7c19c8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x13f, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x13f, 4) | inferred |
| 120 | 0x7c19c8 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 121 | 0x7c19c8 | (unique, 0x10000649, 8) = ptradd((unique, 0x10000119, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000119, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 122 | 0x7c19c8 | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7c19c8 | (unique, 0x10000999, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000999, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7c19c8 | (register, 0x40d8, 8) = ptrsub((unique, 0x10000999, 8), (const, 0x8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000999, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7c19d4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x7c19d4 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x147, 4) | inferred |
| 127 | 0x7c19d4 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x147, 4) | inferred |
| 128 | 0x7c19d4 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x147, 4) | inferred |
| 129 | 0x7c19d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | inferred |
| 130 | 0x7c19d4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x147, 4) | inferred |
| 131 | 0x7c19d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x147, 4) | inferred |
| 132 | 0x7c19d4 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x147, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x147, 4) | inferred |
| 133 | 0x7c19d4 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x147, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x147, 4) | inferred |
| 134 | 0x7c19d4 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x147, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x147, 4) | inferred |
| 135 | 0x7c19d4 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x147, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x147, 4) | inferred |
| 136 | 0x7c19d4 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x147, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x147, 4) | inferred |
| 137 | 0x7c19d4 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x147, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x147, 4) | inferred |
| 138 | 0x7c19d4 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x147, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x147, 4) | inferred |
| 139 | 0x7c19e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000ae1, 8) | exact |
| 140 | 0x7c19e0 | (unique, 0x10000499, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7c19e0 | (unique, 0x100009a9, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100009a9, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7c19e0 | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x100009a9, 8), (const, 0x0, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x100009a9, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7c19e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 144 | 0x7c19e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 145 | 0x7c19f0 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 146 | 0x7c19f4 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 147 | 0x7c19f8 | (register, 0x5040, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 148 | 0x7c19fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x4019999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x4019999a, 4) | inferred |
| 149 | 0x7c19fc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x7c1a00 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x4019999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x4019999a, 4) | inferred |
| 151 | 0x7c1a00 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x7c1a04 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x4019999a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x4019999a, 4) | inferred |
| 153 | 0x7c1a04 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x7c1a10 | if ((register, 0x4010, 1)) goto (ram, 0x7c1a40, 1) |  | (ram, 0x7c1a40, 1), (register, 0x4010, 1) | inferred |
| 155 | 0x7c1a14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 156 | 0x7c1a38 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000cf5, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000cf5, 8), (unique, 0x23700, 8), ... | inferred |
| 157 | 0x7c1a38 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a7, 4) | inferred |
| 158 | 0x7c1a38 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1a7, 4) | inferred |
| 159 | 0x7c1a38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4) | inferred |
| 160 | 0x7c1a38 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x1a7, 4) | inferred |
| 161 | 0x7c1a38 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x1a7, 4) | inferred |
| 162 | 0x7c1a38 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x1a7, 4) | inferred |
| 163 | 0x7c1a38 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x1a7, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x1a7, 4) | inferred |
| 164 | 0x7c1a38 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x1a7, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x1a7, 4) | inferred |
| 165 | 0x7c1a38 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x1a7, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x1a7, 4) | inferred |
| 166 | 0x7c1a38 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x1a7, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x1a7, 4) | inferred |
| 167 | 0x7c1a38 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x1a7, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x1a7, 4) | inferred |
| 168 | 0x7c1a38 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x1a7, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x1a7, 4) | inferred |
| 169 | 0x7c1a38 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1a7, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1a7, 4) | inferred |
| 170 | 0x7c1a38 | (unique, 0x10000cf5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000cf5, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 171 | 0x7c1a3c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 172 | 0x7c1a3c | if ((unique, 0x30c00, 1)) goto (ram, 0x7c1d20, 1) |  | (ram, 0x7c1d20, 1), (unique, 0x30c00, 1) | inferred |
| 173 | 0x7c1a40 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 174 | 0x7c1a40 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ae, 4) | inferred |
| 175 | 0x7c1a40 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 176 | 0x7c1a40 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1ae, 4) | inferred |
| 177 | 0x7c1a40 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 178 | 0x7c1a40 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ae, 4) | inferred |
| 179 | 0x7c1a40 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 180 | 0x7c1a40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ae, 4) | inferred |
| 181 | 0x7c1a40 | (stack, 0xffffffffffffff50, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 182 | 0x7c1a40 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ae, 4) | inferred |
| 183 | 0x7c1a40 | (stack, 0xffffffffffffff54, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 184 | 0x7c1a40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ae, 4) | inferred |
| 185 | 0x7c1a40 | (stack, 0xffffffffffffff58, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 186 | 0x7c1a40 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x1ae, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x1ae, 4) | inferred |
| 187 | 0x7c1a40 | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 188 | 0x7c1a40 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x1ae, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x1ae, 4) | inferred |
| 189 | 0x7c1a40 | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 190 | 0x7c1a40 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x1ae, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x1ae, 4) | inferred |
| 191 | 0x7c1a40 | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 192 | 0x7c1a40 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x1ae, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x1ae, 4) | inferred |
| 193 | 0x7c1a40 | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 194 | 0x7c1a40 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x1ae, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x1ae, 4) | inferred |
| 195 | 0x7c1a40 | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 196 | 0x7c1a40 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x1ae, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x1ae, 4) | inferred |
| 197 | 0x7c1a40 | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 198 | 0x7c1a40 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1ae, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1ae, 4) | inferred |
| 199 | 0x7c1a40 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | inferred |
| 200 | 0x7c1a40 | (unique, 0x10000cd9, 4) = copy((stack, 0xffffffffffffff40, 4)) | (unique, 0x10000cd9, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 201 | 0x7c1a40 | (unique, 0x10000cdd, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x10000cdd, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 202 | 0x7c1a64 | *((register, 0x4098, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1) | exact |
| 203 | 0x7c1a64 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x1ce, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x1ce, 4) | inferred |
| 204 | 0x7c1a64 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x1ce, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x1ce, 4) | inferred |
| 205 | 0x7c1a64 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x1ce, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x1ce, 4) | inferred |
| 206 | 0x7c1a64 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x1ce, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x1ce, 4) | inferred |
| 207 | 0x7c1a64 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x1ce, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x1ce, 4) | inferred |
| 208 | 0x7c1a64 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x1ce, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x1ce, 4) | inferred |
| 209 | 0x7c1a64 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1ce, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1ce, 4) | inferred |
| 210 | 0x7c1a88 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 211 | 0x7c1a8c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 212 | 0x7c1a8c | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x1e9, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x1e9, 4) | inferred |
| 213 | 0x7c1a8c | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x1e9, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x1e9, 4) | inferred |
| 214 | 0x7c1a8c | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x1e9, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x1e9, 4) | inferred |
| 215 | 0x7c1a8c | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x1e9, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x1e9, 4) | inferred |
| 216 | 0x7c1a8c | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x1e9, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x1e9, 4) | inferred |
| 217 | 0x7c1a8c | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x1e9, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x1e9, 4) | inferred |
| 218 | 0x7c1a8c | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1e9, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1e9, 4) | inferred |
| 219 | 0x7c1a8c | (unique, 0x100002e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100002e9, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 220 | 0x7c1a8c | (unique, 0x10000661, 8) = ptradd((unique, 0x100002e9, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000661, 8) | (unique, 0x100002e9, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 221 | 0x7c1a8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000661, 8), (const, 0x38, 8) | inferred |
| 222 | 0x7c1a90 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffff... | inferred |
| 223 | 0x7c1a90 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4) | inferred |
| 224 | 0x7c1a90 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4) | inferred |
| 225 | 0x7c1a90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4) | inferred |
| 226 | 0x7c1a90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4) | inferred |
| 227 | 0x7c1a90 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4) | inferred |
| 228 | 0x7c1a90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4) | inferred |
| 229 | 0x7c1a90 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x1eb, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x1eb, 4) | inferred |
| 230 | 0x7c1a90 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x1eb, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x1eb, 4) | inferred |
| 231 | 0x7c1a90 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x1eb, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x1eb, 4) | inferred |
| 232 | 0x7c1a90 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x1eb, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x1eb, 4) | inferred |
| 233 | 0x7c1a90 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x1eb, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x1eb, 4) | inferred |
| 234 | 0x7c1a90 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x1eb, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x1eb, 4) | inferred |
| 235 | 0x7c1a90 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1eb, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1eb, 4) | inferred |
| 236 | 0x7c1aa0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 237 | 0x7c1aa0 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x1f8, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x1f8, 4) | inferred |
| 238 | 0x7c1aa0 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x1f8, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x1f8, 4) | inferred |
| 239 | 0x7c1aa0 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x1f8, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x1f8, 4) | inferred |
| 240 | 0x7c1aa0 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x1f8, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x1f8, 4) | inferred |
| 241 | 0x7c1aa0 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x1f8, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x1f8, 4) | inferred |
| 242 | 0x7c1aa0 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x1f8, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x1f8, 4) | inferred |
| 243 | 0x7c1aa0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1f8, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1f8, 4) | inferred |
| 244 | 0x7c1aa0 | (unique, 0x10000279, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000279, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 245 | 0x7c1aa0 | (unique, 0x10000671, 8) = ptradd((unique, 0x10000279, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000279, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 246 | 0x7c1aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000671, 8), (const, 0x24, 8) | inferred |
| 247 | 0x7c1aac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 248 | 0x7c1ab0 | (unique, 0x79a00, 4) = (unique, 0x100000a9, 4) + (const, 0x3e8, 4) | (unique, 0x79a00, 4) | (unique, 0x100000a9, 4), (const, 0x3e8, 4) | exact |
| 249 | 0x7c1ab0 | (unique, 0x100000a9, 4) = int_mult((unique, 0x79a00, 4), (const, 0xfffffff4, 4)) | (unique, 0x100000a9, 4) | (unique, 0x79a00, 4), (const, 0xfffffff4, 4) | inferred |
| 250 | 0x7c1ab4 | *((register, 0x4048, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x79a00, 4) | exact |
| 251 | 0x7c1ab4 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x206, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x206, 4) | inferred |
| 252 | 0x7c1ab4 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x206, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x206, 4) | inferred |
| 253 | 0x7c1ab4 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x206, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x206, 4) | inferred |
| 254 | 0x7c1ab4 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x206, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x206, 4) | inferred |
| 255 | 0x7c1ab4 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x206, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x206, 4) | inferred |
| 256 | 0x7c1ab4 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x206, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x206, 4) | inferred |
| 257 | 0x7c1ab4 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x206, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x206, 4) | inferred |
| 258 | 0x7c1ab4 | (unique, 0x10000299, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000299, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 259 | 0x7c1ab4 | (unique, 0x10000681, 8) = ptradd((unique, 0x10000299, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000299, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 260 | 0x7c1ab4 | (register, 0x4048, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x2c, 8)) | (register, 0x4048, 8) | (unique, 0x10000681, 8), (const, 0x2c, 8) | inferred |
| 261 | 0x7c1ab8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 262 | 0x7c1ab8 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x209, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x209, 4) | inferred |
| 263 | 0x7c1ab8 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x209, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x209, 4) | inferred |
| 264 | 0x7c1ab8 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x209, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x209, 4) | inferred |
| 265 | 0x7c1ab8 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x209, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x209, 4) | inferred |
| 266 | 0x7c1ab8 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x209, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x209, 4) | inferred |
| 267 | 0x7c1ab8 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x209, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x209, 4) | inferred |
| 268 | 0x7c1ab8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x209, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x209, 4) | inferred |
| 269 | 0x7c1ab8 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 270 | 0x7c1ab8 | (unique, 0x10000691, 8) = ptradd((unique, 0x10000289, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000289, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 271 | 0x7c1ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000691, 8), (const, 0x28, 8) | inferred |
| 272 | 0x7c1abc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ae9, 8) | exact |
| 273 | 0x7c1abc | (unique, 0x100004c9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7c1abc | (unique, 0x100009b1, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7c1abc | (unique, 0x10000ae9, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x0, 8)) | (unique, 0x10000ae9, 8) | (unique, 0x100009b1, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7c1ac8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x7c1acc | *((unique, 0x10000af1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000af1, 8), (register, 0x5000, 4) | exact |
| 278 | 0x7c1acc | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x21a, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x21a, 4) | inferred |
| 279 | 0x7c1acc | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x21a, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x21a, 4) | inferred |
| 280 | 0x7c1acc | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x21a, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x21a, 4) | inferred |
| 281 | 0x7c1acc | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x21a, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x21a, 4) | inferred |
| 282 | 0x7c1acc | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x21a, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x21a, 4) | inferred |
| 283 | 0x7c1acc | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x21a, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x21a, 4) | inferred |
| 284 | 0x7c1acc | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x21a, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x21a, 4) | inferred |
| 285 | 0x7c1acc | (unique, 0x100004d1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7c1acc | (unique, 0x100009b9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100009b9, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7c1acc | (unique, 0x10000af1, 8) = ptrsub((unique, 0x100009b9, 8), (const, 0x0, 8)) | (unique, 0x10000af1, 8) | (unique, 0x100009b9, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7c1ad0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (stack, 0xffffffffffffff38, 8) | exact |
| 289 | 0x7c1ad4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 290 | 0x7c1adc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x7c1ae0 | *((register, 0x40a0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4) | exact |
| 292 | 0x7c1ae0 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x230, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x230, 4) | inferred |
| 293 | 0x7c1ae0 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x230, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x230, 4) | inferred |
| 294 | 0x7c1ae0 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x230, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x230, 4) | inferred |
| 295 | 0x7c1ae0 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x230, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x230, 4) | inferred |
| 296 | 0x7c1ae0 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x230, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x230, 4) | inferred |
| 297 | 0x7c1ae0 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x230, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x230, 4) | inferred |
| 298 | 0x7c1ae0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x230, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x230, 4) | inferred |
| 299 | 0x7c1ae4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 300 | 0x7c1ae8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 301 | 0x7c1aec | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 302 | 0x7c1af0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x7c1af4 | *((register, 0x40d8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5000, 4) | exact |
| 304 | 0x7c1af4 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x24d, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x24d, 4) | inferred |
| 305 | 0x7c1af4 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x24d, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x24d, 4) | inferred |
| 306 | 0x7c1af4 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x24d, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x24d, 4) | inferred |
| 307 | 0x7c1af4 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x24d, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x24d, 4) | inferred |
| 308 | 0x7c1af4 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x24d, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x24d, 4) | inferred |
| 309 | 0x7c1af4 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x24d, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x24d, 4) | inferred |
| 310 | 0x7c1af4 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x24d, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x24d, 4) | inferred |
| 311 | 0x7c1af8 | *((register, 0x4098, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 1) | exact |
| 312 | 0x7c1af8 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x251, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x251, 4) | inferred |
| 313 | 0x7c1af8 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x251, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x251, 4) | inferred |
| 314 | 0x7c1af8 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x251, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x251, 4) | inferred |
| 315 | 0x7c1af8 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x251, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x251, 4) | inferred |
| 316 | 0x7c1af8 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x251, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x251, 4) | inferred |
| 317 | 0x7c1af8 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x251, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x251, 4) | inferred |
| 318 | 0x7c1af8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x251, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x251, 4) | inferred |
| 319 | 0x7c1af8 | (unique, 0x100003e1, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100003e1, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 320 | 0x7c1af8 | (unique, 0x100006a1, 8) = ptradd((unique, 0x100003e1, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x100006a1, 8) | (unique, 0x100003e1, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 321 | 0x7c1af8 | (register, 0x4098, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x40, 8)) | (register, 0x4098, 8) | (unique, 0x100006a1, 8), (const, 0x40, 8) | inferred |
| 322 | 0x7c1afc | *((unique, 0xcb00, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x51a0, 4) | exact |
| 323 | 0x7c1afc | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x253, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x253, 4) | inferred |
| 324 | 0x7c1afc | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x253, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x253, 4) | inferred |
| 325 | 0x7c1afc | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x253, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x253, 4) | inferred |
| 326 | 0x7c1afc | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x253, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x253, 4) | inferred |
| 327 | 0x7c1afc | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x253, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x253, 4) | inferred |
| 328 | 0x7c1afc | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x253, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x253, 4) | inferred |
| 329 | 0x7c1afc | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x253, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x253, 4) | inferred |
| 330 | 0x7c1afc | (unique, 0x100002d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100002d9, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 331 | 0x7c1afc | (unique, 0x100006b1, 8) = ptradd((unique, 0x100002d9, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100002d9, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 332 | 0x7c1afc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006b1, 8), (const, 0x34, 8) | inferred |
| 333 | 0x7c1b00 | if ((register, 0x108, 1)) goto (ram, 0x7c1bac, 1) |  | (ram, 0x7c1bac, 1), (register, 0x108, 1) | inferred |
| 334 | 0x7c1b04 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 335 | 0x7c1b08 | if ((register, 0x108, 1)) goto (ram, 0x7c1c50, 1) |  | (ram, 0x7c1c50, 1), (register, 0x108, 1) | inferred |
| 336 | 0x7c1b14 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 337 | 0x7c1b14 | if ((unique, 0x31300, 1)) goto (ram, 0x7c1d04, 1) |  | (ram, 0x7c1d04, 1), (unique, 0x31300, 1) | inferred |
| 338 | 0x7c1b20 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 339 | 0x7c1b2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 340 | 0x7c1b2c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40800000, 4) | inferred |
| 341 | 0x7c1b34 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000cd9, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x10000cd9, 4) | inferred |
| 342 | 0x7c1b38 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000cdd, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x10000cdd, 4) | inferred |
| 343 | 0x7c1b3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 344 | 0x7c1b40 | *((unique, 0x10000af9, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000af9, 8), (register, 0x5040, 4) | exact |
| 345 | 0x7c1b40 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 346 | 0x7c1b40 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x290, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x290, 4) | inferred |
| 347 | 0x7c1b40 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x292, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x292, 4) | inferred |
| 348 | 0x7c1b40 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x290, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x290, 4) | inferred |
| 349 | 0x7c1b40 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x292, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x292, 4) | inferred |
| 350 | 0x7c1b40 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x290, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x290, 4) | inferred |
| 351 | 0x7c1b40 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x292, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x292, 4) | inferred |
| 352 | 0x7c1b40 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x290, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x290, 4) | inferred |
| 353 | 0x7c1b40 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x292, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x292, 4) | inferred |
| 354 | 0x7c1b40 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x290, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x290, 4) | inferred |
| 355 | 0x7c1b40 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x292, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x292, 4) | inferred |
| 356 | 0x7c1b40 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x290, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x290, 4) | inferred |
| 357 | 0x7c1b40 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x292, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x292, 4) | inferred |
| 358 | 0x7c1b40 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x290, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x290, 4) | inferred |
| 359 | 0x7c1b40 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x292, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x292, 4) | inferred |
| 360 | 0x7c1b40 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 361 | 0x7c1b40 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 362 | 0x7c1b40 | (unique, 0x100006c1, 8) = ptradd((unique, 0x10000189, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000189, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 363 | 0x7c1b40 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100006c1, 8), (const, 0x18, 8) | inferred |
| 364 | 0x7c1b40 | (unique, 0x100006d1, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100001e9, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 365 | 0x7c1b40 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x18, 8)) | (unique, 0x100006d9, 8) | (unique, 0x100006d1, 8), (const, 0x18, 8) | inferred |
| 366 | 0x7c1b40 | (unique, 0x100009c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100009c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7c1b40 | (unique, 0x100009c9, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x0, 8)) | (unique, 0x100009c9, 8) | (unique, 0x100006d9, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7c1b40 | (unique, 0x10000af9, 8) = ptrsub((unique, 0x100009c1, 8), (const, 0x0, 8)) | (unique, 0x10000af9, 8) | (unique, 0x100009c1, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7c1b40 | (unique, 0x282500, 8) = ptrsub((unique, 0x100009c9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100009c9, 8), (const, 0x4, 8) | inferred |
| 370 | 0x7c1b44 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 371 | 0x7c1b44 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x294, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x294, 4) | inferred |
| 372 | 0x7c1b44 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x294, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x294, 4) | inferred |
| 373 | 0x7c1b44 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x294, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x294, 4) | inferred |
| 374 | 0x7c1b44 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x294, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x294, 4) | inferred |
| 375 | 0x7c1b44 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x294, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x294, 4) | inferred |
| 376 | 0x7c1b44 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x294, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x294, 4) | inferred |
| 377 | 0x7c1b44 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x294, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x294, 4) | inferred |
| 378 | 0x7c1b44 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 379 | 0x7c1b44 | (unique, 0x100006e9, 8) = ptradd((unique, 0x10000219, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x100006e9, 8) | (unique, 0x10000219, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 380 | 0x7c1b44 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x18, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100006e9, 8), (const, 0x18, 8) | inferred |
| 381 | 0x7c1b44 | (unique, 0x100009d9, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7c1b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009d9, 8), (const, 0x8, 8) | inferred |
| 383 | 0x7c1b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x7c1b48 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 385 | 0x7c1b48 | (unique, 0x10000701, 8) = ptradd((unique, 0x10000229, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000229, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 386 | 0x7c1b48 | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x18, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000701, 8), (const, 0x18, 8) | inferred |
| 387 | 0x7c1b48 | (unique, 0x100009e9, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (unique, 0x10000709, 8), (const, 0x0, 8) | inferred |
| 388 | 0x7c1b48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009e9, 8), (const, 0x8, 8) | inferred |
| 389 | 0x7c1b4c | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 390 | 0x7c1b4c | (unique, 0x10000719, 8) = ptradd((unique, 0x10000199, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000199, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 391 | 0x7c1b4c | (unique, 0x10000b71, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x18, 8)) | (unique, 0x10000b71, 8) | (unique, 0x10000719, 8), (const, 0x18, 8) | inferred |
| 392 | 0x7c1b4c | (unique, 0x10000b79, 8) = ptrsub((unique, 0x10000b71, 8), (const, 0x0, 8)) | (unique, 0x10000b79, 8) | (unique, 0x10000b71, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7c1b4c | (unique, 0x10000b81, 8) = ptrsub((unique, 0x10000b79, 8), (const, 0x0, 8)) | (unique, 0x10000b81, 8) | (unique, 0x10000b79, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7c1b4c | (unique, 0x10000b89, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x18, 8)) | (unique, 0x10000b89, 8) | (unique, 0x10000719, 8), (const, 0x18, 8) | inferred |
| 395 | 0x7c1b4c | (unique, 0x10000b91, 8) = ptrsub((unique, 0x10000b89, 8), (const, 0x0, 8)) | (unique, 0x10000b91, 8) | (unique, 0x10000b89, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7c1b4c | (unique, 0x10000b99, 8) = ptrsub((unique, 0x10000b91, 8), (const, 0x4, 8)) | (unique, 0x10000b99, 8) | (unique, 0x10000b91, 8), (const, 0x4, 8) | inferred |
| 397 | 0x7c1b4c | (unique, 0x10000ba1, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ba1, 4) | (const, 0x1b1, 4), (unique, 0x10000b81, 8) | exact |
| 398 | 0x7c1b4c | (unique, 0x10000ba5, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ba5, 4) | (const, 0x1b1, 4), (unique, 0x10000b99, 8) | exact |
| 399 | 0x7c1b50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 400 | 0x7c1b50 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x29b, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x29b, 4) | inferred |
| 401 | 0x7c1b50 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x29b, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x29b, 4) | inferred |
| 402 | 0x7c1b50 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x29b, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x29b, 4) | inferred |
| 403 | 0x7c1b50 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x29b, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x29b, 4) | inferred |
| 404 | 0x7c1b50 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x29b, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x29b, 4) | inferred |
| 405 | 0x7c1b50 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x29b, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x29b, 4) | inferred |
| 406 | 0x7c1b50 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x29b, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x29b, 4) | inferred |
| 407 | 0x7c1b50 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 408 | 0x7c1b50 | (unique, 0x10000729, 8) = ptradd((unique, 0x10000159, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000159, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 409 | 0x7c1b50 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0xc, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0xc, 8) | inferred |
| 410 | 0x7c1b50 | (unique, 0x10000a01, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x0, 8)) | (unique, 0x10000a01, 8) | (unique, 0x10000731, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7c1b50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a01, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a01, 8), (const, 0x8, 8) | inferred |
| 412 | 0x7c1b54 | *((unique, 0x10000bb9, 8)) = (unique, 0x10000ba1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bb9, 8), (unique, 0x10000ba1, 4) | exact |
| 413 | 0x7c1b54 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x29e, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x29e, 4) | inferred |
| 414 | 0x7c1b54 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x29e, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x29e, 4) | inferred |
| 415 | 0x7c1b54 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x29e, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x29e, 4) | inferred |
| 416 | 0x7c1b54 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x29e, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x29e, 4) | inferred |
| 417 | 0x7c1b54 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x29e, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x29e, 4) | inferred |
| 418 | 0x7c1b54 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x29e, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x29e, 4) | inferred |
| 419 | 0x7c1b54 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x29e, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x29e, 4) | inferred |
| 420 | 0x7c1b54 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 421 | 0x7c1b54 | (unique, 0x10000741, 8) = ptradd((unique, 0x10000129, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000129, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 422 | 0x7c1b54 | (unique, 0x10000ba9, 8) = ptrsub((unique, 0x10000741, 8), (const, 0xc, 8)) | (unique, 0x10000ba9, 8) | (unique, 0x10000741, 8), (const, 0xc, 8) | inferred |
| 423 | 0x7c1b54 | (unique, 0x10000bb1, 8) = ptrsub((unique, 0x10000ba9, 8), (const, 0x0, 8)) | (unique, 0x10000bb1, 8) | (unique, 0x10000ba9, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7c1b54 | (unique, 0x10000bb9, 8) = ptrsub((unique, 0x10000bb1, 8), (const, 0x0, 8)) | (unique, 0x10000bb9, 8) | (unique, 0x10000bb1, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7c1b54 | (unique, 0x10000bc1, 8) = ptrsub((unique, 0x10000741, 8), (const, 0xc, 8)) | (unique, 0x10000bc1, 8) | (unique, 0x10000741, 8), (const, 0xc, 8) | inferred |
| 426 | 0x7c1b54 | (unique, 0x10000bc9, 8) = ptrsub((unique, 0x10000bc1, 8), (const, 0x0, 8)) | (unique, 0x10000bc9, 8) | (unique, 0x10000bc1, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7c1b54 | (unique, 0x10000bd1, 8) = ptrsub((unique, 0x10000bc9, 8), (const, 0x4, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x10000bc9, 8), (const, 0x4, 8) | inferred |
| 428 | 0x7c1b54 | *((unique, 0x10000bd1, 8)) = (unique, 0x10000ba5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bd1, 8), (unique, 0x10000ba5, 4) | exact |
| 429 | 0x7c1b58 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 430 | 0x7c1b58 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2a0, 4) | inferred |
| 431 | 0x7c1b58 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2a0, 4) | inferred |
| 432 | 0x7c1b58 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2a0, 4) | inferred |
| 433 | 0x7c1b58 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a0, 4) | inferred |
| 434 | 0x7c1b58 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2a0, 4) | inferred |
| 435 | 0x7c1b58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a0, 4) | inferred |
| 436 | 0x7c1b58 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x2a0, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x2a0, 4) | inferred |
| 437 | 0x7c1b58 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x2a0, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x2a0, 4) | inferred |
| 438 | 0x7c1b58 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x2a0, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x2a0, 4) | inferred |
| 439 | 0x7c1b58 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x2a0, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x2a0, 4) | inferred |
| 440 | 0x7c1b58 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x2a0, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x2a0, 4) | inferred |
| 441 | 0x7c1b58 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x2a0, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x2a0, 4) | inferred |
| 442 | 0x7c1b58 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2a0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2a0, 4) | inferred |
| 443 | 0x7c1b5c | (unique, 0x100000c5, 1) = int_and((unique, 0x100000c7, 1), (const, 0x3f, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000c7, 1), (const, 0x3f, 1) | inferred |
| 444 | 0x7c1b60 | (unique, 0x74700, 1) = (unique, 0x100000c5, 1) + (const, 0x50, 1) | (unique, 0x74700, 1) | (unique, 0x100000c5, 1), (const, 0x50, 1) | exact |
| 445 | 0x7c1b64 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 446 | 0x7c1b64 | (unique, 0x100000c7, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000c7, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 447 | 0x7c1b64 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x2ac, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x2ac, 4) | inferred |
| 448 | 0x7c1b64 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x2ac, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x2ac, 4) | inferred |
| 449 | 0x7c1b64 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x2ac, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x2ac, 4) | inferred |
| 450 | 0x7c1b64 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x2ac, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x2ac, 4) | inferred |
| 451 | 0x7c1b64 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x2ac, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x2ac, 4) | inferred |
| 452 | 0x7c1b64 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x2ac, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x2ac, 4) | inferred |
| 453 | 0x7c1b64 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2ac, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2ac, 4) | inferred |
| 454 | 0x7c1b64 | (unique, 0x10000349, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000349, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 455 | 0x7c1b64 | (unique, 0x10000751, 8) = ptradd((unique, 0x10000349, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000349, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 456 | 0x7c1b64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000751, 8), (const, 0x3b, 8) | inferred |
| 457 | 0x7c1b68 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 458 | 0x7c1b68 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x2af, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x2af, 4) | inferred |
| 459 | 0x7c1b68 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x2af, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x2af, 4) | inferred |
| 460 | 0x7c1b68 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x2af, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x2af, 4) | inferred |
| 461 | 0x7c1b68 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x2af, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x2af, 4) | inferred |
| 462 | 0x7c1b68 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x2af, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x2af, 4) | inferred |
| 463 | 0x7c1b68 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x2af, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x2af, 4) | inferred |
| 464 | 0x7c1b68 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2af, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2af, 4) | inferred |
| 465 | 0x7c1b68 | (unique, 0x10000329, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000329, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 466 | 0x7c1b68 | (unique, 0x10000761, 8) = ptradd((unique, 0x10000329, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000329, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 467 | 0x7c1b68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000761, 8), (const, 0x3a, 8) | inferred |
| 468 | 0x7c1b6c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 469 | 0x7c1b6c | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x2b2, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x2b2, 4) | inferred |
| 470 | 0x7c1b6c | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x2b2, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x2b2, 4) | inferred |
| 471 | 0x7c1b6c | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x2b2, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x2b2, 4) | inferred |
| 472 | 0x7c1b6c | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x2b2, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x2b2, 4) | inferred |
| 473 | 0x7c1b6c | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x2b2, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x2b2, 4) | inferred |
| 474 | 0x7c1b6c | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x2b2, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x2b2, 4) | inferred |
| 475 | 0x7c1b6c | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2b2, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2b2, 4) | inferred |
| 476 | 0x7c1b6c | (unique, 0x100002f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100002f9, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 477 | 0x7c1b6c | (unique, 0x10000771, 8) = ptradd((unique, 0x100002f9, 8), (register, 0x40e0, 8), (const, 0x44, 8)) | (unique, 0x10000771, 8) | (unique, 0x100002f9, 8), (register, 0x40e0, 8), (const, 0x44, 8) | inferred |
| 478 | 0x7c1b6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000771, 8), (const, 0x39, 8) | inferred |
| 479 | 0x7c1b70 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 480 | 0x7c1b70 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2b4, 4) | inferred |
| 481 | 0x7c1b70 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2b4, 4) | inferred |
| 482 | 0x7c1b70 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2b4, 4) | inferred |
| 483 | 0x7c1b70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4) | inferred |
| 484 | 0x7c1b70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4) | inferred |
| 485 | 0x7c1b70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4) | inferred |
| 486 | 0x7c1b70 | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x2b4, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x2b4, 4) | inferred |
| 487 | 0x7c1b70 | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x2b4, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x2b4, 4) | inferred |
| 488 | 0x7c1b70 | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x2b4, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x2b4, 4) | inferred |
| 489 | 0x7c1b70 | (ram, 0xdc4c23, 1) = indirect((ram, 0xdc4c23, 1), (const, 0x2b4, 4)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (const, 0x2b4, 4) | inferred |
| 490 | 0x7c1b70 | (ram, 0xdc4c67, 1) = indirect((ram, 0xdc4c67, 1), (const, 0x2b4, 4)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (const, 0x2b4, 4) | inferred |
| 491 | 0x7c1b70 | (ram, 0xdc4cab, 1) = indirect((ram, 0xdc4cab, 1), (const, 0x2b4, 4)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (const, 0x2b4, 4) | inferred |
| 492 | 0x7c1b70 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2b4, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2b4, 4) | inferred |
| 493 | 0x7c1b74 | (unique, 0x100000c9, 1) = int_and((unique, 0x100000cb, 1), (const, 0x3f, 1)) | (unique, 0x100000c9, 1) | (unique, 0x100000cb, 1), (const, 0x3f, 1) | inferred |
| 494 | 0x7c1b78 | (unique, 0x74700, 1) = (unique, 0x100000c9, 1) + (const, 0xb4, 1) | (unique, 0x74700, 1) | (unique, 0x100000c9, 1), (const, 0xb4, 1) | exact |
| 495 | 0x7c1b7c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 496 | 0x7c1b7c | (unique, 0x100000cb, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000cb, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 497 | 0x7c1b7c | (ram, 0xdc4b57, 1) = indirect((ram, 0xdc4b57, 1), (const, 0x2c0, 4)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (const, 0x2c0, 4) | inferred |
| 498 | 0x7c1b7c | (ram, 0xdc4b9b, 1) = indirect((ram, 0xdc4b9b, 1), (const, 0x2c0, 4)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (const, 0x2c0, 4) | inferred |
| 499 | 0x7c1b7c | (ram, 0xdc4bdf, 1) = indirect((ram, 0xdc4bdf, 1), (const, 0x2c0, 4)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (const, 0x2c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1844\n0x7c18a4"]
    BB1["Block 1\n0x7c18a4\n0x7c18a4"]
    BB2["Block 2\n0x7c18a8\n0x7c18b8"]
    BB3["Block 3\n0x7c18bc\n0x7c1920"]
    BB4["Block 4\n0x7c1924\n0x7c192c"]
    BB5["Block 5\n0x7c196c\n0x7c1970"]
    BB6["Block 6\n0x7c1930\n0x7c1938"]
    BB7["Block 7\n0x7c1974\n0x7c1978"]
    BB8["Block 8\n0x7c193c\n0x7c1944"]
    BB9["Block 9\n0x7c197c\n0x7c1980"]
    BB10["Block 10\n0x7c1948\n0x7c194c"]
    BB11["Block 11\n0x7c1984\n0x7c198c"]
    BB12["Block 12\n0x7c1950\n0x7c1954"]
    BB13["Block 13\n0x7c1990\n0x7c1994"]
    BB14["Block 14\n0x7c1958\n0x7c195c"]
    BB15["Block 15\n0x7c1960\n0x7c1968"]
    BB16["Block 16\n0x7c1998\n0x7c1a10"]
    BB17["Block 17\n0x7c1a14\n0x7c1a3c"]
    BB18["Block 18\n0x7c1a40\n0x7c1b00"]
    BB19["Block 19\n0x7c1bac\n0x7c1c4c"]
    BB20["Block 20\n0x7c1b04\n0x7c1b08"]
    BB21["Block 21\n0x7c1c50\n0x7c1cdc"]
    BB22["Block 22\n0x7c1ce0\n0x7c1ce8"]
    BB23["Block 23\n0x7c1cec\n0x7c1cf8"]
    BB24["Block 24\n0x7c1cfc\n0x7c1d00"]
    BB25["Block 25\n0x7c1b0c\n0x7c1b14"]
    BB26["Block 26\n0x7c1b18\n0x7c1ba8"]
    BB27["Block 27\n0x7c1d04\n0x7c1d1c"]
    BB28["Block 28\n0x7c1d20\n0x7c1d38"]
    BB29["Block 29\n0x7c1d3c\n0x7c1d68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1844 | 0x7c18a4 | 0 | 2 |
| 1 | 0x7c18a4 | 0x7c18a4 | 1 | 1 |
| 2 | 0x7c18a8 | 0x7c18b8 | 2 | 2 |
| 3 | 0x7c18bc | 0x7c1920 | 1 | 1 |
| 4 | 0x7c1924 | 0x7c192c | 2 | 2 |
| 5 | 0x7c196c | 0x7c1970 | 1 | 1 |
| 6 | 0x7c1930 | 0x7c1938 | 1 | 2 |
| 7 | 0x7c1974 | 0x7c1978 | 1 | 1 |
| 8 | 0x7c193c | 0x7c1944 | 1 | 2 |
| 9 | 0x7c197c | 0x7c1980 | 1 | 1 |
| 10 | 0x7c1948 | 0x7c194c | 1 | 2 |
| 11 | 0x7c1984 | 0x7c198c | 1 | 1 |
| 12 | 0x7c1950 | 0x7c1954 | 1 | 2 |
| 13 | 0x7c1990 | 0x7c1994 | 1 | 1 |
| 14 | 0x7c1958 | 0x7c195c | 1 | 2 |
| 15 | 0x7c1960 | 0x7c1968 | 1 | 1 |
| 16 | 0x7c1998 | 0x7c1a10 | 6 | 2 |
| 17 | 0x7c1a14 | 0x7c1a3c | 1 | 2 |
| 18 | 0x7c1a40 | 0x7c1b00 | 2 | 2 |
| 19 | 0x7c1bac | 0x7c1c4c | 1 | 1 |
| 20 | 0x7c1b04 | 0x7c1b08 | 1 | 2 |
| 21 | 0x7c1c50 | 0x7c1cdc | 1 | 2 |
| 22 | 0x7c1ce0 | 0x7c1ce8 | 1 | 1 |
| 23 | 0x7c1cec | 0x7c1cf8 | 2 | 2 |
| 24 | 0x7c1cfc | 0x7c1d00 | 1 | 1 |
| 25 | 0x7c1b0c | 0x7c1b14 | 1 | 2 |
| 26 | 0x7c1b18 | 0x7c1ba8 | 1 | 1 |
| 27 | 0x7c1d04 | 0x7c1d1c | 5 | 1 |
| 28 | 0x7c1d20 | 0x7c1d38 | 3 | 2 |
| 29 | 0x7c1d3c | 0x7c1d68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1844\n0x7c18bb"]
    BB1["Block 1\n0x7c18bc\n0x7c1923"]
    BB2["Block 2\n0x7c1924\n0x7c192f"]
    BB3["Block 3\n0x7c1930\n0x7c193b"]
    BB4["Block 4\n0x7c193c\n0x7c1947"]
    BB5["Block 5\n0x7c1948\n0x7c194f"]
    BB6["Block 6\n0x7c1950\n0x7c1957"]
    BB7["Block 7\n0x7c1958\n0x7c195f"]
    BB8["Block 8\n0x7c1960\n0x7c196b"]
    BB9["Block 9\n0x7c196c\n0x7c1973"]
    BB10["Block 10\n0x7c1974\n0x7c197b"]
    BB11["Block 11\n0x7c197c\n0x7c1983"]
    BB12["Block 12\n0x7c1984\n0x7c198f"]
    BB13["Block 13\n0x7c1990\n0x7c1997"]
    BB14["Block 14\n0x7c1998\n0x7c1a13"]
    BB15["Block 15\n0x7c1a14\n0x7c1a3f"]
    BB16["Block 16\n0x7c1a40\n0x7c1b03"]
    BB17["Block 17\n0x7c1b04\n0x7c1b0b"]
    BB18["Block 18\n0x7c1b0c\n0x7c1b17"]
    BB19["Block 19\n0x7c1b18\n0x7c1bab"]
    BB20["Block 20\n0x7c1bac\n0x7c1c4f"]
    BB21["Block 21\n0x7c1c50\n0x7c1cdf"]
    BB22["Block 22\n0x7c1ce0\n0x7c1ceb"]
    BB23["Block 23\n0x7c1cec\n0x7c1cfb"]
    BB24["Block 24\n0x7c1cfc\n0x7c1d03"]
    BB25["Block 25\n0x7c1d04\n0x7c1d1f"]
    BB26["Block 26\n0x7c1d20\n0x7c1d3b"]
    BB27["Block 27\n0x7c1d3c\n0x7c1d6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c1844 | 0x7c18bb | 30 |
| 1 | 0x7c18bc | 0x7c1923 | 26 |
| 2 | 0x7c1924 | 0x7c192f | 3 |
| 3 | 0x7c1930 | 0x7c193b | 3 |
| 4 | 0x7c193c | 0x7c1947 | 3 |
| 5 | 0x7c1948 | 0x7c194f | 2 |
| 6 | 0x7c1950 | 0x7c1957 | 2 |
| 7 | 0x7c1958 | 0x7c195f | 2 |
| 8 | 0x7c1960 | 0x7c196b | 3 |
| 9 | 0x7c196c | 0x7c1973 | 2 |
| 10 | 0x7c1974 | 0x7c197b | 2 |
| 11 | 0x7c197c | 0x7c1983 | 2 |
| 12 | 0x7c1984 | 0x7c198f | 3 |
| 13 | 0x7c1990 | 0x7c1997 | 2 |
| 14 | 0x7c1998 | 0x7c1a13 | 31 |
| 15 | 0x7c1a14 | 0x7c1a3f | 11 |
| 16 | 0x7c1a40 | 0x7c1b03 | 49 |
| 17 | 0x7c1b04 | 0x7c1b0b | 2 |
| 18 | 0x7c1b0c | 0x7c1b17 | 3 |
| 19 | 0x7c1b18 | 0x7c1bab | 37 |
| 20 | 0x7c1bac | 0x7c1c4f | 41 |
| 21 | 0x7c1c50 | 0x7c1cdf | 36 |
| 22 | 0x7c1ce0 | 0x7c1ceb | 3 |
| 23 | 0x7c1cec | 0x7c1cfb | 4 |
| 24 | 0x7c1cfc | 0x7c1d03 | 2 |
| 25 | 0x7c1d04 | 0x7c1d1f | 7 |
| 26 | 0x7c1d20 | 0x7c1d3b | 7 |
| 27 | 0x7c1d3c | 0x7c1d6b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 4 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 18 | 27 |
| 4 | 28 |
| 2 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | CreationCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Type | typedef Int32 sdword |
| parameter | NumBirdsToBeCreated | typedef Int32 sdword |
| parameter | bLineTest | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000ac9, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000af1, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000af9, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bb9, 8) |
| global_write | addr: (unique, 0x10000bd1, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNumberOfBirds["CreateNumberOfBirds"]
    Update_caller["Update"]
    Update_caller --> CreateNumberOfBirds
    CreateNumberOfBirds_caller["CreateNumberOfBirds"]
    CreateNumberOfBirds_caller --> CreateNumberOfBirds
    Normalise_callee["Normalise"]
    CreateNumberOfBirds -->|"call"| Normalise_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CreateNumberOfBirds -->|"call"| GetIsLineOfSightClear_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    atan2f_callee["atan2f"]
    CreateNumberOfBirds -->|"call"| atan2f_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
    rand_callee["rand"]
    CreateNumberOfBirds -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CBirds` | `0x7c13f0` |
| `CreateNumberOfBirds` | `CBirds` | `0x320610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c19d4` | No | Yes | Normalise |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x7c1a38` | No | Yes | GetIsLineOfSightClear |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1a40` | No | Yes | rand |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7c1a90` | No | Yes | atan2f |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1b58` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1b70` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1b88` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1bf4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1c08` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1c1c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1cac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1cd8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1cec` | No | Yes | rand |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413b8` | — | — | DATA | No | Yes |
| `0x32061c` | CBirds::CreateNumberOfBirds | CBirds | COMPUTED_CALL | Yes | Yes |
| `0x886030` | — | — | INDIRECTION | No | Yes |
| `0x908d48` | — | — | DATA | No | Yes |
| `0x7c169c` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

