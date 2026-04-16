# Function: `PictureTaken`

> **Qualified Name:** `CPickups::PictureTaken`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e93bc` |
| **Signature** | `void PictureTaken(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x4e93bc` .. `0x4e965f` |

## Function Metadata

**Comment:**

pickups.cpp:4607
DWARF DIE: 5c49c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e93bc
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void PictureTaken(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: FindCamFOV @ 0x325370 | CCamera
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: TriggerMessage @ 0x32bea0 | CGarages
 * TYPE: long | long
 * TYPE: Int16 * | Int16
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CObject * * | CObject
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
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
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:4607
   DWARF DIE: 5c49c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::PictureTaken(void)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  bool bVar3;
  CObject **ppCVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  Int16 *pIVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  CVector local_80;
  
                    /* Unresolved local var: float ToBeRemovedDist@[???]
                       Unresolved local var: Int32 PickUpToBeRemoved@[???]
                       Unresolved local var: float Dist@[???] */
  fVar16 = 999999.9;
  lVar7 = 0;
  pIVar8 = &aPickUps[0].CoorsX;
  uVar5 = 0xffffffff;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Pickup@[???] */
    fVar10 = fVar16;
    uVar6 = uVar5;
    if (*(UInt8 *)(pIVar8 + 6) == '\x14') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector GetCoors(CPickup * this) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar12 = (pCVar1->m_translate).super_RwV3d.y;
      uVar14 = (pCVar1->m_translate).super_RwV3d.z;
      fVar9 = (float)(int)*pIVar8 * 0.125 - (pCVar1->m_translate).super_RwV3d.x;
      uVar11 = NEON_scvtf(CONCAT44((int)pIVar8[2],(int)pIVar8[1]),4);
      fVar13 = -(float)uVar12 + (float)uVar11 * 0.125;
      fVar15 = -(float)uVar14 + (float)((ulong)uVar11 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar13 = SQRT(fVar13 * fVar13 + fVar9 * fVar9 + fVar15 * fVar15);
      fVar9 = CCamera::FindCamFOV(&TheCamera);
      if (fVar13 < (90.0 / fVar9) * 20.0) {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
        local_80.super_RwV3d.x = (float)(int)*pIVar8 * 0.125;
        local_80.super_RwV3d.y = (float)(int)pIVar8[1] * 0.125;
        local_80.super_RwV3d.z = (float)(int)pIVar8[2] * 0.125;
        bVar3 = CCamera::IsSphereVisible(&TheCamera,&local_80,0.2);
        fVar10 = fVar13;
        uVar6 = (uint)lVar7;
        if (fVar16 <= fVar13 || !bVar3) {
          fVar10 = fVar16;
          uVar6 = uVar5;
        }
      }
    }
    fVar16 = fVar10;
    lVar7 = lVar7 + 1;
    pIVar8 = pIVar8 + 0x12;
    uVar5 = uVar6;
  } while (lVar7 != 0x26c);
  if (-1 < (int)uVar6) {
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 UniqueIndex@[???]
                       Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
    CRadar::ClearBlipForEntity
              (BLIPTYPE_PICKUP,uVar6 | (uint)aPickUps[(int)uVar6].ReferenceIndex << 0x10);
    ppCVar4 = &aPickUps[(int)uVar6].pObject;
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
    if (*ppCVar4 != (CObject *)0x0) {
      CWorld::Remove((CEntity *)*ppCVar4);
      if (*ppCVar4 != (CObject *)0x0) {
        (*((*ppCVar4)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
      }
      *ppCVar4 = (CObject *)0x0;
    }
    bVar2 = aPickUps[(int)uVar6].field_0x21;
    aPickUps[(int)uVar6].Type = '\0';
    CWorld::Players[0].Score = CWorld::Players[0].Score + 100;
    aPickUps[(int)uVar6].field_0x21 = bVar2 | 1;
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0xd,0.0,1.0);
    CStats::IncrementStat(0xe7,1.0);
    fVar16 = CStats::GetStatValue(0xe7);
    fVar10 = CStats::GetStatValue(0xe8);
    if (fVar16 == fVar10) {
      CGarages::TriggerMessage("SN_ALL",-1,5000,-1);
      CWorld::Players[CWorld::PlayerInFocus].Score =
           CWorld::Players[CWorld::PlayerInFocus].Score + 100000;
    }
    else {
      fVar16 = CStats::GetStatValue(0xe7);
      fVar10 = CStats::GetStatValue(0xe8);
      CGarages::TriggerMessage("SN_ONE",(Int16)(int)fVar16,5000,(Int16)(int)fVar10);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e93bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4e93fc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 2 | `0x4e940c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4e9410` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x4e9418` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e9418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e9420` | **COPY** | `(unique, 0x10000368, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 7 | `0x4e9424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 8 | `0x4e9424` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4e9424` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4e9424` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e9424` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000368, 4), (unique, 0x1000036c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4e9424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4e9424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4e9424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4e9424` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4e9424` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4e9424` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4e9424` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4e9424` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 20 | `0x4e9428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 21 | `0x4e942c` | **CBRANCH** | `` | `(ram, 0x4e9500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4e942c` | **COPY** | `(unique, 0x10000344, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 23 | `0x4e942c` | **COPY** | `(unique, 0x10000358, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 24 | `0x4e9434` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 25 | `0x4e9438` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e9438` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e9438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e943c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x4e943c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e9440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4e9444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e9448` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4e9448` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000334, 8), (unique, 0x1000033c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e9448` | **COPY** | `(unique, 0x10000334, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x4e9448` | **COPY** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000378, 8)` | Direct copy/assignment of a value |
| 36 | `0x4e9448` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x4e944c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 38 | `0x4e944c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e944c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e944c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e9450` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x4e9450` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4e9454` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x4e9458` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e9458` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e9458` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4e9458` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e9458` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4e9458` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4e9458` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 51 | `0x4e9458` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 52 | `0x4e945c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x4e9460` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 54 | `0x4e9460` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x4e9464` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4e9468` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4e9468` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 58 | `0x4e946c` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x4e9470` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x10000380, 4)` | Floating-point negation (unary minus) |
| 60 | `0x4e9470` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(unique, 0x10000384, 4)` | Floating-point negation (unary minus) |
| 61 | `0x4e9470` | **CAST** | `(unique, 0x10000380, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 62 | `0x4e9470` | **CAST** | `(unique, 0x10000384, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 63 | `0x4e9474` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 64 | `0x4e9474` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 65 | `0x4e9474` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 66 | `0x4e9474` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 67 | `0x4e9474` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4e9474` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000031c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x4e9474` | **INT_RIGHT** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000388, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x4e9474` | **CAST** | `(unique, 0x10000388, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 71 | `0x4e9478` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 72 | `0x4e9478` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 73 | `0x4e947c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x4e947c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x4e9484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 76 | `0x4e948c` | **FLOAT_SQRT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 77 | `0x4e9490` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325370, 8), (unique, 0x1000013c, 8)` | Direct function call |
| 78 | `0x4e9490` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e9490` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e9490` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e9490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e9490` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e9490` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e9490` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4e9494` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x42b40000, 4), (register, 0x5000, 4)` | Floating-point division |
| 86 | `0x4e9498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 87 | `0x4e949c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 88 | `0x4e94a0` | **CBRANCH** | `` | `(ram, 0x4e9500, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4e94a4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 90 | `0x4e94a8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x4e94a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4e94ac` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x4e94ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4e94b4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x4e94b8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x4e94bc` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x4e94c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 98 | `0x4e94c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 99 | `0x4e94c8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 100 | `0x4e94cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 101 | `0x4e94d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 102 | `0x4e94d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 103 | `0x4e94e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000144, 8), (register, 0x8, 8), (con...` | Direct function call |
| 104 | `0x4e94e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4e94e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e94e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4e94e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e94e8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e94e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e94e8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4e94ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point less-than-or-equal |
| 112 | `0x4e94f8` | **CBRANCH** | `` | `(ram, 0x4e94fc, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4e94f8` | **BOOL_OR** | `(unique, 0x100000bc, 1)` | `(register, 0x100, 1), (unique, 0x100000be, 1)` | Boolean OR |
| 114 | `0x4e94f8` | **BOOL_NEGATE** | `(unique, 0x100000be, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 115 | `0x4e94f8` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 116 | `0x4e94f8` | **COPY** | `(unique, 0x10000360, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 117 | `0x4e94fc` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x4e94fc` | **COPY** | `(unique, 0x10000350, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 119 | `0x4e94fc` | **COPY** | `(unique, 0x10000364, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 120 | `0x4e9500` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 121 | `0x4e9500` | **MULTIEQUAL** | `(unique, 0x10000354, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000344, 4), (unique, 0x1000034c...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4e9500` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000358, 4), (unique, 0x10000358, 4), (unique, 0x10000360...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4e9500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4e9500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4e9500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4e9500` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4e9500` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4e9500` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4e9500` | **COPY** | `(register, 0x5140, 4)` | `(unique, 0x10000354, 4)` | Direct copy/assignment of a value |
| 130 | `0x4e9504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x26c, 8)` | Integer inequality comparison (!=) |
| 131 | `0x4e9508` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4e950c` | **CBRANCH** | `` | `(ram, 0x4e9424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4e950c` | **COPY** | `(unique, 0x1000036c, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 134 | `0x4e9510` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000390, 4)` | Signed integer less-than (<) |
| 135 | `0x4e9510` | **CBRANCH** | `` | `(ram, 0x4e9638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4e9510` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 137 | `0x4e9518` | **INT_SEXT** | `(unique, 0x10000324, 8)` | `(unique, 0x10000394, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x4e9518` | **INT_SEXT** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000398, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4e9518` | **CAST** | `(unique, 0x10000394, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 140 | `0x4e9518` | **CAST** | `(unique, 0x10000398, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 141 | `0x4e951c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x4e951c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4e951c` | **PTRADD** | `(unique, 0x10000214, 8)` | `(unique, 0x100000f4, 8), (unique, 0x10000324, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4e951c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000214, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4e9524` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100003a4, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x4e9524` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100003a8, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x4e9524` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100003ac, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x4e9524` | **CAST** | `(unique, 0x100003a4, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 149 | `0x4e9524` | **CAST** | `(unique, 0x100003a8, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 150 | `0x4e9524` | **CAST** | `(unique, 0x100003ac, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 151 | `0x4e9528` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 152 | `0x4e9528` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40a8, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 153 | `0x4e9528` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 154 | `0x4e952c` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 155 | `0x4e952c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e952c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e952c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4e952c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e952c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e952c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4e9530` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 162 | `0x4e9530` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4e9530` | **PTRADD** | `(unique, 0x10000224, 8)` | `(unique, 0x100000dc, 8), (unique, 0x1000032c, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4e9530` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4e9534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x4e9534` | **CBRANCH** | `` | `(ram, 0x4e9554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4e9538` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000039c, 8)` | Direct function call |
| 168 | `0x4e9538` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e9538` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e9538` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e9538` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4e9538` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4e9538` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4e9538` | **CAST** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 175 | `0x4e953c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 176 | `0x4e9540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x4e9540` | **CBRANCH** | `` | `(ram, 0x4e9550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4e9544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8)` | Load value from memory address |
| 179 | `0x4e9544` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4e9544` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4e9544` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4e9544` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4e9548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x4e9548` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4e954c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 186 | `0x4e954c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4e954c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4e954c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4e954c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4e954c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4e954c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4e9550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 193 | `0x4e9550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4e9550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4e9550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4e9550` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4e9550` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4e9550` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4e9550` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4e9550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4e9550` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4e9554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4e9554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4e9554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4e9554` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4e9554` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4e9554` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4e9564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x4e9564` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4e9564` | **PTRADD** | `(unique, 0x10000234, 8)` | `(unique, 0x10000114, 8), (register, 0x40b0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4e9564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000234, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4e956c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 213 | `0x4e956c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4e956c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4e956c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4e956c` | **PTRADD** | `(unique, 0x10000244, 8)` | `(unique, 0x10000104, 8), (register, 0x40b0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4e956c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000244, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4e9574` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 219 | `0x4e9578` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc828, 4), (const, 0x64, 4)` | Integer addition |
| 220 | `0x4e957c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 221 | `0x4e957c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4e957c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4e957c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4e957c` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x10000124, 8), (register, 0x40b0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4e957c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000254, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4e9598` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000134, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 227 | `0x4e9598` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4e9598` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4e9598` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4e9598` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4e9598` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(unique, 0x22f00, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4e9598` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4e9598` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4e95a4` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xe7, 2), (const, 0x3f800000, 4)` | Direct function call |
| 235 | `0x4e95a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4e95a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4e95a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4e95a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4e95a4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4e95a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4e95ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xe7, 2)` | Direct function call |
| 242 | `0x4e95ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4e95ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4e95ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4e95ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4e95ac` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4e95ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4e95b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xe8, 2)` | Direct function call |
| 249 | `0x4e95b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4e95b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4e95b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4e95b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4e95b8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4e95b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4e95bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 256 | `0x4e95c0` | **CBRANCH** | `` | `(ram, 0x4e960c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4e95d8` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x100000cc, 8), (const, 0xffff, 2), (con...` | Direct function call |
| 258 | `0x4e95d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4e95d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4e95d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4e95d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4e95d8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4e95d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4e95d8` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x840dc4, 8)` | Direct copy/assignment of a value |
| 265 | `0x4e95f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x4e95fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x4e95fc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e95fc` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4e95fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4e9600` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x186a0, 4)` | Integer addition |
| 271 | `0x4e9604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 272 | `0x4e9604` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4e9604` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4e9604` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4e9604` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4e9604` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x10000164, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4e9604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4e9608` | **BRANCH** | `` | `(ram, 0x4e9638, 1)` | Unconditional jump to target address |
| 279 | `0x4e9610` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xe7, 2)` | Direct function call |
| 280 | `0x4e9610` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4e9610` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4e9610` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4e9610` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4e9610` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4e9610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4e9618` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 287 | `0x4e961c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xe8, 2)` | Direct function call |
| 288 | `0x4e961c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4e961c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4e961c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4e961c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4e961c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4e961c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4e9624` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 295 | `0x4e9634` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x100000d4, 8), (register, 0x4008, 2), (...` | Direct function call |
| 296 | `0x4e9634` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x4e9634` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x4e9634` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e9634` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e9634` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4e9634` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4e9634` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4e9634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4e9634` | **COPY** | `(unique, 0x100000d4, 8)` | `(const, 0x840dcb, 8)` | Direct copy/assignment of a value |
| 305 | `0x4e9638` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4e9638` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4e9638` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4e965c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 309 | `0x4e965c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 310 | `0x4e965c` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 311 | `0x4e965c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 372 | 1138 | 766 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 372 | 2486 | 2114 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 69 | 1138 | 1069 |
| pIVar8 | (unique, 0x23700, 8) | ? | — | 1139 | 2579 | 1440 |
| pIVar8 | (unique, 0x23700, 8) | ? | — | 1139 | 2590 | 1451 |
| pIVar8 | (register, 0x40b8, 8) | ? | — | 110 | 2590 | 2480 |
| uVar5 | (unique, 0x10000368, 4) | ? | — | 2113 | 2651 | 538 |
| uVar5 | (unique, 0x1000036c, 4) | ? | — | 2113 | 2652 | 539 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 2113 | 2650 | 537 |
| uVar6 | (unique, 0x10000358, 4) | ? | — | 2112 | 2647 | 535 |
| uVar6 | (unique, 0x10000360, 4) | ? | — | 2112 | 2649 | 537 |
| uVar6 | (unique, 0x10000364, 4) | ? | — | 2112 | 2650 | 538 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 413 | 2664 | 2251 |
| bVar3 | (register, 0x4000, 1) | ? | — | 329 | 2476 | 2147 |
| ppCVar4 | (register, 0x4098, 8) | ? | — | 418 | 2601 | 2183 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 749 | 2628 | 1879 |
| pCVar1 | (unique, 0x10000334, 8) | ? | — | 749 | 2640 | 1891 |
| pCVar1 | (unique, 0x1000033c, 8) | ? | — | 749 | 2641 | 1892 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 444 | 2121 | 1677 |
| fVar15 | (register, 0x5044, 4) | ? | — | 195 | 200 | 5 |
| fVar16 | (register, 0x5000, 4) | ? | — | 495 | 2139 | 1644 |
| fVar16 | (register, 0x5000, 4) | ? | — | 625 | 627 | 2 |
| fVar16 | (register, 0x5140, 4) | ? | — | 2032 | 2645 | 613 |
| fVar16 | (register, 0x5140, 4) | ? | — | 50 | 2032 | 1982 |
| fVar16 | (register, 0x5140, 4) | ? | — | 2032 | 2646 | 614 |
| fVar13 | (register, 0x5040, 4) | ? | — | 194 | 199 | 5 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 217 | 2644 | 2427 |
| local_80 | (register, 0x5000, 4) | ? | — | 303 | 2160 | 1857 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2176 | 2176 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2159 | 2176 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2159 | 2175 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2160 | 2175 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2161 | 2176 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2161 | 2174 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2162 | 2173 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2163 | 2173 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2173 | 2174 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2164 | 2174 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2164 | 2165 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2165 | 2166 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2166 | 2167 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2167 | 2171 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2171 | 2171 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2168 | 2169 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2169 | 2170 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2170 | 2170 | 0 |
| uVar14 | (register, 0x5044, 4) | ? | — | 2633 | 2656 | 23 |
| uVar11 | (register, 0x5020, 8) | ? | — | 186 | 2657 | 2471 |
| uVar12 | (register, 0x5040, 4) | ? | — | 2632 | 2655 | 23 |
| fVar9 | (register, 0x5000, 4) | ? | — | 173 | 204 | 31 |
| fVar9 | (register, 0x5000, 4) | ? | — | 223 | 224 | 1 |
| fVar10 | (unique, 0x10000344, 4) | ? | — | 2033 | 2642 | 609 |
| fVar10 | (unique, 0x1000034c, 4) | ? | — | 2033 | 2644 | 611 |
| fVar10 | (unique, 0x10000350, 4) | ? | — | 2033 | 2645 | 612 |
| fVar10 | (unique, 0x10000354, 4) | ? | — | 2033 | 2646 | 613 |
| fVar10 | (register, 0x5000, 4) | ? | — | 501 | 2139 | 1638 |
| fVar10 | (register, 0x5000, 4) | ? | — | 630 | 632 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b0, 8) | 0x4e9424 | SUBPIECE@0x4e94fc, INT_ADD@0x4e9500 |
| pIVar8 | (register, 0x40b8, 8) | 0x4e9424 | PTRADD@0x4e9424, LOAD@0x4e9434, PTRADD@0x4e943c, PTRADD@0x4e9450, LOAD@0x4e94a4, PTRADD... |
| uVar5 | (register, 0x40a8, 4) | 0x4e9424 | COPY@0x4e942c, COPY@0x4e94fc |
| uVar6 | (register, 0x40a8, 4) | 0x4e9500 | COPY@0x4e950c, CAST@0x4e9510, CAST@0x4e9518, INT_OR@0x4e9528, CAST@0x4e9518, CAST@0x4e9... |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e9448 | PTRSUB@0x4e944c, PTRSUB@0x4e9458, PTRSUB@0x4e9458 |
| fVar16 | (register, 0x5140, 4) | 0x4e9424 | COPY@0x4e942c, FLOAT_LESSEQUAL@0x4e94ec, COPY@0x4e94fc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e9424 | INDIRECT@0x4e9490, MULTIEQUAL@0x4e9500 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e9500 | MULTIEQUAL@0x4e9424, INDIRECT@0x4e952c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e9550 | MULTIEQUAL@0x4e9554 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4e9554 | INDIRECT@0x4e9598 |
| fVar10 | (unique, 0x10000354, 4) | 0x4e9500 | COPY@0x4e9500 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 148

## Decompiler AST

Nodes: 642 | Edges: 641

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e93bc | — |
| block_1 | BlockNode | B1 | 0x4e9424 | — |
| block_2 | BlockNode | B2 | 0x4e9430 | — |
| block_3 | BlockNode | B3 | 0x4e9448 | — |
| block_4 | BlockNode | B4 | 0x4e9448 | — |
| block_5 | BlockNode | B5 | 0x4e94a4 | — |
| block_6 | BlockNode | B6 | 0x4e94f8 | — |
| block_7 | BlockNode | B7 | 0x4e9500 | — |
| block_8 | BlockNode | B8 | 0x4e9510 | — |
| block_9 | BlockNode | B9 | 0x4e9514 | — |
| block_10 | BlockNode | B10 | 0x4e9538 | — |
| block_11 | BlockNode | B11 | 0x4e9544 | — |
| block_12 | BlockNode | B12 | 0x4e9550 | — |
| block_13 | BlockNode | B13 | 0x4e9554 | — |
| block_14 | BlockNode | B14 | 0x4e960c | — |
| block_15 | BlockNode | B15 | 0x4e95c4 | — |
| block_16 | BlockNode | B16 | 0x4e9638 | — |
| stmt_0 | StmtNode | assignment | 0x4e93bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e93fc | 1 |
| expr_3 | ExprNode | (register, 0x5140, 4) (const, 0x497423fe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e940c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e9410 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e9418 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e9418 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ec, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e9420 | 6 |
| expr_13 | ExprNode | (unique, 0x10000368, 4) (register, 0x40a8, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4e9424 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e9424 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e9424 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e9424 | 10 |
| expr_21 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e9424 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000368, 4), (unique, 0x1000036c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e9424 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x4e9424 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x4e9424 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4e9424 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e9424 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (ram, 0xcdc828, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e9424 | 17 |
| expr_35 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e9424 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e9424 | 19 |
| expr_39 | ExprNode | (unique, 0x10000370, 8) (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e9428 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4e942c | 21 |
| expr_43 | ExprNode | None (ram, 0x4e9500, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e942c | 22 |
| expr_45 | ExprNode | (unique, 0x10000344, 4) (register, 0x5140, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e942c | 23 |
| expr_47 | ExprNode | (unique, 0x10000358, 4) (register, 0x40a8, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4e9434 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e9438 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e9438 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e9438 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4e943c | 28 |
| expr_57 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e943c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e9440 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e9444 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4e9448 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e9448 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000334, 8), (unique, 0x1000033c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e9448 | 34 |
| expr_69 | ExprNode | (unique, 0x10000334, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e9448 | 35 |
| expr_71 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000378, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e9448 | 36 |
| expr_73 | ExprNode | (unique, 0x10000378, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4e944c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002cc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e944c | 38 |
| expr_77 | ExprNode | (unique, 0x10000284, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e944c | 39 |
| expr_79 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e944c | 40 |
| expr_81 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4e9450 | 41 |
| expr_83 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e9450 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e9454 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e9458 | 44 |
| expr_89 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e9458 | 45 |
| expr_91 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e9458 | 46 |
| expr_93 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e9458 | 47 |
| expr_95 | ExprNode | (unique, 0x10000304, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e9458 | 48 |
| expr_97 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e9458 | 49 |
| expr_99 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4e9458 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002fc, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4e9458 | 51 |
| expr_103 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000314, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e945c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e9460 | 53 |
| expr_107 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e9460 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e9464 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e9468 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e9468 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 8) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4e946c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 8) (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e9470 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (unique, 0x10000380, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e9470 | 60 |
| expr_121 | ExprNode | (register, 0x5044, 4) (unique, 0x10000384, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e9470 | 61 |
| expr_123 | ExprNode | (unique, 0x10000380, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e9470 | 62 |
| expr_125 | ExprNode | (unique, 0x10000384, 4) (register, 0x5044, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e9474 | 63 |
| expr_127 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e9474 | 64 |
| expr_129 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (const, 0x3e000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e9474 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e9474 | 66 |
| expr_133 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e9474 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e9474 | 68 |
| expr_137 | ExprNode | (register, 0x5024, 4) (unique, 0x1000031c, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e9474 | 69 |
| expr_139 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000388, 8), (const, 0x20, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e9474 | 70 |
| expr_141 | ExprNode | (unique, 0x10000388, 8) (register, 0x5020, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e9478 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e9478 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e947c | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e947c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e9484 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e948c | 76 |
| expr_153 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4e9490 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0x325370, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e9490 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e9490 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xdf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e9490 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e9490 | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e9490 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0xdf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e9490 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e9490 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e9494 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x42b40000, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e9498 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e949c | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4e94a0 | 88 |
| expr_177 | ExprNode | None (ram, 0x4e9500, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x4e94a4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4e94a8 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e94a8 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4e94ac | 92 |
| expr_185 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e94ac | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e94b4 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e94b8 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e94bc | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e94c0 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e94c4 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e94c8 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e94cc | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e94d0 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e94d4 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_206 | StmtNode | call | 0x4e94e8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x10000144, 8), (register,... | — | — |
| stmt_208 | StmtNode | assignment | 0x4e94e8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x149, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e94e8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x149, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e94e8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x149, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e94e8 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x149, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e94e8 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x149, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e94e8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x149, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e94e8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e94ec | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x51c0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4e94f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x4e94fc, 1), (unique, 0x100000bc, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e94f8 | 113 |
| expr_227 | ExprNode | (unique, 0x100000bc, 1) (register, 0x100, 1), (unique, 0x100000be, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e94f8 | 114 |
| expr_229 | ExprNode | (unique, 0x100000be, 1) (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e94f8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000034c, 4) (register, 0x51c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e94f8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000360, 4) (register, 0x40b0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e94fc | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e94fc | 118 |
| expr_237 | ExprNode | (unique, 0x10000350, 4) (register, 0x5140, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e94fc | 119 |
| expr_239 | ExprNode | (unique, 0x10000364, 4) (register, 0x40a8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e9500 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e9500 | 121 |
| expr_243 | ExprNode | (unique, 0x10000354, 4) (unique, 0x10000344, 4), (unique, 0x10000344, 4), (un... | — | — |
| stmt_244 | StmtNode | assignment | 0x4e9500 | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000358, 4), (unique, 0x10000358, 4), (uniq... | — | — |
| stmt_246 | StmtNode | assignment | 0x4e9500 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4e9500 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4e9500 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x4e9500 | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x4e9500 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)... | — | — |
| stmt_256 | StmtNode | assignment | 0x4e9500 | 128 |
| expr_257 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_258 | StmtNode | assignment | 0x4e9500 | 129 |
| expr_259 | ExprNode | (register, 0x5140, 4) (unique, 0x10000354, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e9504 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x26c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e9508 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x4e950c | 132 |
| expr_265 | ExprNode | None (ram, 0x4e9424, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e950c | 133 |
| expr_267 | ExprNode | (unique, 0x1000036c, 4) (register, 0x40a8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e9510 | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000390, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4e9510 | 135 |
| expr_271 | ExprNode | None (ram, 0x4e9638, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e9510 | 136 |
| expr_273 | ExprNode | (unique, 0x10000390, 4) (register, 0x40a8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e9518 | 137 |
| expr_275 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000394, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e9518 | 138 |
| expr_277 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000398, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e9518 | 139 |
| expr_279 | ExprNode | (unique, 0x10000394, 4) (register, 0x40a8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e9518 | 140 |
| expr_281 | ExprNode | (unique, 0x10000398, 4) (register, 0x40a8, 4) | — | — |
| stmt_282 | StmtNode | load | 0x4e951c | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e951c | 142 |
| expr_285 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e951c | 143 |
| expr_287 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000f4, 8), (unique, 0x10000324, 8), (co... | — | — |
| stmt_288 | StmtNode | assignment | 0x4e951c | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000214, 8), (const, 0x1e, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e9524 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003a4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e9524 | 146 |
| expr_293 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003a8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e9524 | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003ac, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e9524 | 148 |
| expr_297 | ExprNode | (unique, 0x100003a4, 4) (register, 0x40a8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e9524 | 149 |
| expr_299 | ExprNode | (unique, 0x100003a8, 4) (register, 0x40a8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e9524 | 150 |
| expr_301 | ExprNode | (unique, 0x100003ac, 4) (register, 0x40a8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e9528 | 151 |
| expr_303 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e9528 | 152 |
| expr_305 | ExprNode | (unique, 0x5a100, 4) (register, 0x40a8, 4), (unique, 0x7d00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e9528 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_308 | StmtNode | call | 0x4e952c | 154 |
| expr_309 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e952c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e952c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e952c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e952c | 158 |
| expr_317 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e952c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x1a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e952c | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1a0, 4) | — | — |
| stmt_322 | StmtNode | load | 0x4e9530 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e9530 | 162 |
| expr_325 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e9530 | 163 |
| expr_327 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100000dc, 8), (unique, 0x1000032c, 8), (co... | — | — |
| stmt_328 | StmtNode | assignment | 0x4e9530 | 164 |
| expr_329 | ExprNode | (register, 0x4098, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e9534 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x4e9534 | 166 |
| expr_333 | ExprNode | None (ram, 0x4e9554, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | call | 0x4e9538 | 167 |
| expr_335 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000039c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e9538 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e9538 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e9538 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e9538 | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e9538 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x1a6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e9538 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1a6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e9538 | 174 |
| expr_349 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4e953c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e9540 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x4e9540 | 177 |
| expr_355 | ExprNode | None (ram, 0x4e9550, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | load | 0x4e9544 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002dc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e9544 | 179 |
| expr_359 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e9544 | 180 |
| expr_361 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e9544 | 181 |
| expr_363 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e9544 | 182 |
| expr_365 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x4e9548 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e9548 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x4e954c | 185 |
| expr_371 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e954c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e954c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e954c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e954c | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e954c | 190 |
| expr_381 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x1b1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e954c | 191 |
| expr_383 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b1, 4) | — | — |
| stmt_384 | StmtNode | store | 0x4e9550 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e9550 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x4e9550 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x4e9550 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x4e9550 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e9550 | 197 |
| expr_395 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e9550 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x1b4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e9550 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (ram, 0xcdc828, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e9550 | 200 |
| expr_401 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e9550 | 201 |
| expr_403 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e9554 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x4e9554 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x4e9554 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x4e9554 | 205 |
| expr_411 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e9554 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (ram, 0xcdc828, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e9554 | 207 |
| expr_415 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_416 | StmtNode | load | 0x4e9564 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e9564 | 209 |
| expr_419 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e9564 | 210 |
| expr_421 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000114, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_422 | StmtNode | assignment | 0x4e9564 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000234, 8), (const, 0x21, 8) | — | — |
| stmt_424 | StmtNode | store | 0x4e956c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e956c | 213 |
| expr_427 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e956c | 214 |
| expr_429 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1c4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e956c | 215 |
| expr_431 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e956c | 216 |
| expr_433 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000104, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_434 | StmtNode | assignment | 0x4e956c | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000244, 8), (const, 0x20, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e9574 | 218 |
| expr_437 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e9578 | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc828, 4), (const, 0x64, 4) | — | — |
| stmt_440 | StmtNode | store | 0x4e957c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e957c | 221 |
| expr_443 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e957c | 222 |
| expr_445 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1d1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e957c | 223 |
| expr_447 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e957c | 224 |
| expr_449 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000124, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_450 | StmtNode | assignment | 0x4e957c | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000254, 8), (const, 0x21, 8) | — | — |
| stmt_452 | StmtNode | call | 0x4e9598 | 226 |
| expr_453 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000134, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_454 | StmtNode | assignment | 0x4e9598 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4e9598 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1e6, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e9598 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1e6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e9598 | 230 |
| expr_461 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1e6, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4e9598 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc828, 4) (unique, 0x22f00, 4), (const, 0x1e6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4e9598 | 232 |
| expr_465 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1e6, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4e9598 | 233 |
| expr_467 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_468 | StmtNode | call | 0x4e95a4 | 234 |
| expr_469 | ExprNode | None (ram, 0x324570, 8), (const, 0xe7, 2), (const, 0x3f800000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4e95a4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4e95a4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4e95a4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4e95a4 | 238 |
| expr_477 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ec, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4e95a4 | 239 |
| expr_479 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x1ec, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4e95a4 | 240 |
| expr_481 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e93bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x4e93fc | (register, 0x5140, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5140, 4) | (const, 0x497423fe, 4) | inferred |
| 2 | 0x4e940c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4e9410 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x4e9418 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 5 | 0x4e9418 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ec, 8), (const, 0x14, 8) | inferred |
| 6 | 0x4e9420 | (unique, 0x10000368, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000368, 4) | (register, 0x40a8, 4) | inferred |
| 7 | 0x4e9424 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 8 | 0x4e9424 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4e9424 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4e9424 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 11 | 0x4e9424 | (register, 0x40a8, 4) = phi((unique, 0x10000368, 4), (unique, 0x1000036c, 4)) | (register, 0x40a8, 4) | (unique, 0x10000368, 4), (unique, 0x1000036c, 4) | inferred |
| 12 | 0x4e9424 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 13 | 0x4e9424 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 14 | 0x4e9424 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 15 | 0x4e9424 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 16 | 0x4e9424 | (ram, 0xcdc828, 4) = phi((ram, 0xcdc828, 4), (ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (ram, 0xcdc828, 4) | inferred |
| 17 | 0x4e9424 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 18 | 0x4e9424 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 19 | 0x4e9424 | (unique, 0x10000370, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000370, 8) | (unique, 0xbc00, 8) | inferred |
| 20 | 0x4e9428 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 21 | 0x4e942c | if ((register, 0x108, 1)) goto (ram, 0x4e9500, 1) |  | (ram, 0x4e9500, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4e942c | (unique, 0x10000344, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000344, 4) | (register, 0x5140, 4) | inferred |
| 23 | 0x4e942c | (unique, 0x10000358, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000358, 4) | (register, 0x40a8, 4) | inferred |
| 24 | 0x4e9434 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 25 | 0x4e9438 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 26 | 0x4e9438 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4e9438 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4e943c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x4e943c | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 30 | 0x4e9440 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4e9444 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 32 | 0x4e9448 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4e9448 | (unique, 0x3b500, 8) = phi((unique, 0x10000334, 8), (unique, 0x1000033c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000334, 8), (unique, 0x1000033c, 8) | inferred |
| 34 | 0x4e9448 | (unique, 0x10000334, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000334, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4e9448 | (unique, 0x1000033c, 8) = copy((unique, 0x10000378, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000378, 8) | inferred |
| 36 | 0x4e9448 | (unique, 0x10000378, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4e944c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002cc, 8) | exact |
| 38 | 0x4e944c | (unique, 0x10000284, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4e944c | (unique, 0x100002bc, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4e944c | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4e9450 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x4e9450 | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 43 | 0x4e9454 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 44 | 0x4e9458 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4e9458 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4e9458 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4e9458 | (unique, 0x10000304, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4e9458 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4e9458 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x8, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4e9458 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 51 | 0x4e9458 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 52 | 0x4e945c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x4e9460 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 54 | 0x4e9460 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x4e9464 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 56 | 0x4e9468 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 57 | 0x4e9468 | (register, 0x5020, 8) = piece((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x5020, 8) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 58 | 0x4e946c | (register, 0x5020, 8) = (const, 0xc8, 4)((register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | inferred |
| 59 | 0x4e9470 | (register, 0x5040, 4) = float_neg((unique, 0x10000380, 4)) | (register, 0x5040, 4) | (unique, 0x10000380, 4) | inferred |
| 60 | 0x4e9470 | (register, 0x5044, 4) = float_neg((unique, 0x10000384, 4)) | (register, 0x5044, 4) | (unique, 0x10000384, 4) | inferred |
| 61 | 0x4e9470 | (unique, 0x10000380, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000380, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x4e9470 | (unique, 0x10000384, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000384, 4) | (register, 0x5044, 4) | inferred |
| 63 | 0x4e9474 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 64 | 0x4e9474 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (const, 0x3e000000, 4) | inferred |
| 65 | 0x4e9474 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 66 | 0x4e9474 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 67 | 0x4e9474 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 68 | 0x4e9474 | (register, 0x5024, 4) = subpiece((unique, 0x1000031c, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000031c, 8), (const, 0x0, 4) | inferred |
| 69 | 0x4e9474 | (unique, 0x1000031c, 8) = int_right((unique, 0x10000388, 8), (const, 0x20, 4)) | (unique, 0x1000031c, 8) | (unique, 0x10000388, 8), (const, 0x20, 4) | inferred |
| 70 | 0x4e9474 | (unique, 0x10000388, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000388, 8) | (register, 0x5020, 8) | inferred |
| 71 | 0x4e9478 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x4e9478 | (register, 0x5024, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 73 | 0x4e947c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x4e947c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x4e9484 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 76 | 0x4e948c | (register, 0x51c0, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x4e9490 | (register, 0x5000, 4) = (ram, 0x325370, 8)((unique, 0x1000013c, 8)) | (register, 0x5000, 4) | (ram, 0x325370, 8), (unique, 0x1000013c, 8) | inferred |
| 78 | 0x4e9490 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdf, 4) | inferred |
| 79 | 0x4e9490 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xdf, 4) | inferred |
| 80 | 0x4e9490 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdf, 4) | inferred |
| 81 | 0x4e9490 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdf, 4) | inferred |
| 82 | 0x4e9490 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0xdf, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0xdf, 4) | inferred |
| 83 | 0x4e9490 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf, 4) | inferred |
| 84 | 0x4e9490 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 85 | 0x4e9494 | (register, 0x5000, 4) = float_div((const, 0x42b40000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x42b40000, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x4e9498 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 87 | 0x4e949c | (register, 0x100, 1) = float_less((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x4e94a0 | if ((register, 0x100, 1)) goto (ram, 0x4e9500, 1) |  | (ram, 0x4e9500, 1), (register, 0x100, 1) | inferred |
| 89 | 0x4e94a4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 90 | 0x4e94a8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x4e94a8 | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 92 | 0x4e94ac | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x4e94ac | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 94 | 0x4e94b4 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 95 | 0x4e94b8 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 96 | 0x4e94bc | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 97 | 0x4e94c0 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x4e94c4 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 99 | 0x4e94c8 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 100 | 0x4e94cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 101 | 0x4e94d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 102 | 0x4e94d4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 103 | 0x4e94e8 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x10000144, 8), (register, 0x8, 8), (const, 0x3e4ccccd, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x10000144, 8), (register, 0x8, 8), (c... | inferred |
| 104 | 0x4e94e8 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x149, 4) | inferred |
| 105 | 0x4e94e8 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x149, 4) | inferred |
| 106 | 0x4e94e8 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x149, 4) | inferred |
| 107 | 0x4e94e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x149, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x149, 4) | inferred |
| 108 | 0x4e94e8 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x149, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x149, 4) | inferred |
| 109 | 0x4e94e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x149, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x149, 4) | inferred |
| 110 | 0x4e94e8 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 111 | 0x4e94ec | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x51c0, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x51c0, 4) | inferred |
| 112 | 0x4e94f8 | if ((unique, 0x100000bc, 1)) goto (ram, 0x4e94fc, 1) |  | (ram, 0x4e94fc, 1), (unique, 0x100000bc, 1) | inferred |
| 113 | 0x4e94f8 | (unique, 0x100000bc, 1) = bool_or((register, 0x100, 1), (unique, 0x100000be, 1)) | (unique, 0x100000bc, 1) | (register, 0x100, 1), (unique, 0x100000be, 1) | inferred |
| 114 | 0x4e94f8 | (unique, 0x100000be, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000be, 1) | (register, 0x4000, 1) | inferred |
| 115 | 0x4e94f8 | (unique, 0x1000034c, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000034c, 4) | (register, 0x51c0, 4) | inferred |
| 116 | 0x4e94f8 | (unique, 0x10000360, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000360, 4) | (register, 0x40b0, 4) | inferred |
| 117 | 0x4e94fc | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 118 | 0x4e94fc | (unique, 0x10000350, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000350, 4) | (register, 0x5140, 4) | inferred |
| 119 | 0x4e94fc | (unique, 0x10000364, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000364, 4) | (register, 0x40a8, 4) | inferred |
| 120 | 0x4e9500 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 121 | 0x4e9500 | (unique, 0x10000354, 4) = phi((unique, 0x10000344, 4), (unique, 0x10000344, 4), (unique, 0x1000034c, 4), (unique, 0x10000350, 4)) | (unique, 0x10000354, 4) | (unique, 0x10000344, 4), (unique, 0x10000344, 4), (unique, 0x100003... | inferred |
| 122 | 0x4e9500 | (register, 0x40a8, 4) = phi((unique, 0x10000358, 4), (unique, 0x10000358, 4), (unique, 0x10000360, 4), (unique, 0x10000364, 4)) | (register, 0x40a8, 4) | (unique, 0x10000358, 4), (unique, 0x10000358, 4), (unique, 0x100003... | inferred |
| 123 | 0x4e9500 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 124 | 0x4e9500 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 125 | 0x4e9500 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 126 | 0x4e9500 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 127 | 0x4e9500 | (ram, 0xcdc828, 4) = phi((ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0... | inferred |
| 128 | 0x4e9500 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 129 | 0x4e9500 | (register, 0x5140, 4) = copy((unique, 0x10000354, 4)) | (register, 0x5140, 4) | (unique, 0x10000354, 4) | inferred |
| 130 | 0x4e9504 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x26c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x26c, 8) | inferred |
| 131 | 0x4e9508 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 132 | 0x4e950c | if ((register, 0x108, 1)) goto (ram, 0x4e9424, 1) |  | (ram, 0x4e9424, 1), (register, 0x108, 1) | inferred |
| 133 | 0x4e950c | (unique, 0x1000036c, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000036c, 4) | (register, 0x40a8, 4) | inferred |
| 134 | 0x4e9510 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000390, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000390, 4) | inferred |
| 135 | 0x4e9510 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e9638, 1) |  | (ram, 0x4e9638, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x4e9510 | (unique, 0x10000390, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000390, 4) | (register, 0x40a8, 4) | inferred |
| 137 | 0x4e9518 | (unique, 0x10000324, 8) = int_sext((unique, 0x10000394, 4)) | (unique, 0x10000324, 8) | (unique, 0x10000394, 4) | inferred |
| 138 | 0x4e9518 | (unique, 0x1000032c, 8) = int_sext((unique, 0x10000398, 4)) | (unique, 0x1000032c, 8) | (unique, 0x10000398, 4) | inferred |
| 139 | 0x4e9518 | (unique, 0x10000394, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000394, 4) | (register, 0x40a8, 4) | inferred |
| 140 | 0x4e9518 | (unique, 0x10000398, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000398, 4) | (register, 0x40a8, 4) | inferred |
| 141 | 0x4e951c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x4e951c | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 143 | 0x4e951c | (unique, 0x10000214, 8) = ptradd((unique, 0x100000f4, 8), (unique, 0x10000324, 8), (const, 0x24, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000f4, 8), (unique, 0x10000324, 8), (const, 0x24, 8) | inferred |
| 144 | 0x4e951c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000214, 8), (const, 0x1e, 8) | inferred |
| 145 | 0x4e9524 | (register, 0x40b0, 8) = int_sext((unique, 0x100003a4, 4)) | (register, 0x40b0, 8) | (unique, 0x100003a4, 4) | inferred |
| 146 | 0x4e9524 | (register, 0x40b0, 8) = int_sext((unique, 0x100003a8, 4)) | (register, 0x40b0, 8) | (unique, 0x100003a8, 4) | inferred |
| 147 | 0x4e9524 | (register, 0x40b0, 8) = int_sext((unique, 0x100003ac, 4)) | (register, 0x40b0, 8) | (unique, 0x100003ac, 4) | inferred |
| 148 | 0x4e9524 | (unique, 0x100003a4, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100003a4, 4) | (register, 0x40a8, 4) | inferred |
| 149 | 0x4e9524 | (unique, 0x100003a8, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100003a8, 4) | (register, 0x40a8, 4) | inferred |
| 150 | 0x4e9524 | (unique, 0x100003ac, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100003ac, 4) | (register, 0x40a8, 4) | inferred |
| 151 | 0x4e9528 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 152 | 0x4e9528 | (unique, 0x5a100, 4) = int_or((register, 0x40a8, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40a8, 4), (unique, 0x7d00, 4) | inferred |
| 153 | 0x4e9528 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 154 | 0x4e952c | (ram, 0x326990, 8)((const, 0x7, 4), (unique, 0x5a100, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | inferred |
| 155 | 0x4e952c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | inferred |
| 156 | 0x4e952c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | inferred |
| 157 | 0x4e952c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4) | inferred |
| 158 | 0x4e952c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a0, 4) | inferred |
| 159 | 0x4e952c | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x1a0, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x1a0, 4) | inferred |
| 160 | 0x4e952c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a0, 4) | inferred |
| 161 | 0x4e9530 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 162 | 0x4e9530 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 163 | 0x4e9530 | (unique, 0x10000224, 8) = ptradd((unique, 0x100000dc, 8), (unique, 0x1000032c, 8), (const, 0x24, 8)) | (unique, 0x10000224, 8) | (unique, 0x100000dc, 8), (unique, 0x1000032c, 8), (const, 0x24, 8) | inferred |
| 164 | 0x4e9530 | (register, 0x4098, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 165 | 0x4e9534 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4e9534 | if ((unique, 0x31600, 1)) goto (ram, 0x4e9554, 1) |  | (ram, 0x4e9554, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x4e9538 | (ram, 0x32e6a0, 8)((unique, 0x1000039c, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000039c, 8) | inferred |
| 168 | 0x4e9538 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4) | inferred |
| 169 | 0x4e9538 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4) | inferred |
| 170 | 0x4e9538 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4) | inferred |
| 171 | 0x4e9538 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a6, 4) | inferred |
| 172 | 0x4e9538 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x1a6, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x1a6, 4) | inferred |
| 173 | 0x4e9538 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a6, 4) | inferred |
| 174 | 0x4e9538 | (unique, 0x1000039c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8) | inferred |
| 175 | 0x4e953c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 176 | 0x4e9540 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4e9540 | if ((unique, 0x31600, 1)) goto (ram, 0x4e9550, 1) |  | (ram, 0x4e9550, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x4e9544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002dc, 8) | exact |
| 179 | 0x4e9544 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4e9544 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4e9544 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4e9544 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4e9548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x4e9548 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 185 | 0x4e954c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 186 | 0x4e954c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4) | inferred |
| 187 | 0x4e954c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4) | inferred |
| 188 | 0x4e954c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4) | inferred |
| 189 | 0x4e954c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b1, 4) | inferred |
| 190 | 0x4e954c | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x1b1, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x1b1, 4) | inferred |
| 191 | 0x4e954c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b1, 4) | inferred |
| 192 | 0x4e9550 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 193 | 0x4e9550 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 194 | 0x4e9550 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 195 | 0x4e9550 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 196 | 0x4e9550 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | inferred |
| 197 | 0x4e9550 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 198 | 0x4e9550 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x1b4, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x1b4, 4) | inferred |
| 199 | 0x4e9550 | (ram, 0xcdc828, 4) = phi((ram, 0xcdc828, 4), (ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (ram, 0xcdc828, 4) | inferred |
| 200 | 0x4e9550 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b4, 4) | inferred |
| 201 | 0x4e9550 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 202 | 0x4e9554 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 203 | 0x4e9554 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 204 | 0x4e9554 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 205 | 0x4e9554 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 206 | 0x4e9554 | (ram, 0xcdc828, 4) = phi((ram, 0xcdc828, 4), (ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (ram, 0xcdc828, 4) | inferred |
| 207 | 0x4e9554 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 208 | 0x4e9564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x4e9564 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 210 | 0x4e9564 | (unique, 0x10000234, 8) = ptradd((unique, 0x10000114, 8), (register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000114, 8), (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 211 | 0x4e9564 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000234, 8), (const, 0x21, 8) | inferred |
| 212 | 0x4e956c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 213 | 0x4e956c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c4, 4) | inferred |
| 214 | 0x4e956c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c4, 4) | inferred |
| 215 | 0x4e956c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 216 | 0x4e956c | (unique, 0x10000244, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000104, 8), (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 217 | 0x4e956c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000244, 8), (const, 0x20, 8) | inferred |
| 218 | 0x4e9574 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 219 | 0x4e9578 | (unique, 0x22f00, 4) = (ram, 0xcdc828, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc828, 4), (const, 0x64, 4) | exact |
| 220 | 0x4e957c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 221 | 0x4e957c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d1, 4) | inferred |
| 222 | 0x4e957c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d1, 4) | inferred |
| 223 | 0x4e957c | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 224 | 0x4e957c | (unique, 0x10000254, 8) = ptradd((unique, 0x10000124, 8), (register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000124, 8), (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 225 | 0x4e957c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000254, 8), (const, 0x21, 8) | inferred |
| 226 | 0x4e9598 | (ram, 0x31f390, 8)((unique, 0x10000134, 8), (const, 0xd, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000134, 8), (const, 0xd, 4), (cons... | inferred |
| 227 | 0x4e9598 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4) | inferred |
| 228 | 0x4e9598 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e6, 4) | inferred |
| 229 | 0x4e9598 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e6, 4) | inferred |
| 230 | 0x4e9598 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e6, 4) | inferred |
| 231 | 0x4e9598 | (ram, 0xcdc828, 4) = indirect((unique, 0x22f00, 4), (const, 0x1e6, 4)) | (ram, 0xcdc828, 4) | (unique, 0x22f00, 4), (const, 0x1e6, 4) | inferred |
| 232 | 0x4e9598 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e6, 4) | inferred |
| 233 | 0x4e9598 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 234 | 0x4e95a4 | (ram, 0x324570, 8)((const, 0xe7, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xe7, 2), (const, 0x3f800000, 4) | inferred |
| 235 | 0x4e95a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4) | inferred |
| 236 | 0x4e95a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4) | inferred |
| 237 | 0x4e95a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4) | inferred |
| 238 | 0x4e95a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ec, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ec, 4) | inferred |
| 239 | 0x4e95a4 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x1ec, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x1ec, 4) | inferred |
| 240 | 0x4e95a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ec, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ec, 4) | inferred |
| 241 | 0x4e95ac | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xe7, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xe7, 2) | inferred |
| 242 | 0x4e95ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4) | inferred |
| 243 | 0x4e95ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4) | inferred |
| 244 | 0x4e95ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4) | inferred |
| 245 | 0x4e95ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ef, 4) | inferred |
| 246 | 0x4e95ac | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x1ef, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x1ef, 4) | inferred |
| 247 | 0x4e95ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ef, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ef, 4) | inferred |
| 248 | 0x4e95b8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xe8, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xe8, 2) | inferred |
| 249 | 0x4e95b8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4) | inferred |
| 250 | 0x4e95b8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4) | inferred |
| 251 | 0x4e95b8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4) | inferred |
| 252 | 0x4e95b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f5, 4) | inferred |
| 253 | 0x4e95b8 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x1f5, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x1f5, 4) | inferred |
| 254 | 0x4e95b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f5, 4) | inferred |
| 255 | 0x4e95bc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x4e95c0 | if ((register, 0x101, 1)) goto (ram, 0x4e960c, 1) |  | (ram, 0x4e960c, 1), (register, 0x101, 1) | inferred |
| 257 | 0x4e95d8 | (ram, 0x32bea0, 8)((unique, 0x100000cc, 8), (const, 0xffff, 2), (const, 0x1388, 2), (const, 0xffff, 2)) |  | (ram, 0x32bea0, 8), (unique, 0x100000cc, 8), (const, 0xffff, 2), (c... | inferred |
| 258 | 0x4e95d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x214, 4) | inferred |
| 259 | 0x4e95d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x214, 4) | inferred |
| 260 | 0x4e95d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x214, 4) | inferred |
| 261 | 0x4e95d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x214, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x214, 4) | inferred |
| 262 | 0x4e95d8 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x214, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x214, 4) | inferred |
| 263 | 0x4e95d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x214, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x214, 4) | inferred |
| 264 | 0x4e95d8 | (unique, 0x100000cc, 8) = copy((const, 0x840dc4, 8)) | (unique, 0x100000cc, 8) | (const, 0x840dc4, 8) | inferred |
| 265 | 0x4e95f0 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 266 | 0x4e95fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x4e95fc | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 268 | 0x4e95fc | (unique, 0x10000264, 8) = ptradd((unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 269 | 0x4e95fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0xf0, 8) | inferred |
| 270 | 0x4e9600 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x186a0, 4) | exact |
| 271 | 0x4e9604 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 272 | 0x4e9604 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22d, 4) | inferred |
| 273 | 0x4e9604 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x22d, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x22d, 4) | inferred |
| 274 | 0x4e9604 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22d, 4) | inferred |
| 275 | 0x4e9604 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 276 | 0x4e9604 | (unique, 0x10000274, 8) = ptradd((unique, 0x10000164, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000164, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 277 | 0x4e9604 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000274, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8), (const, 0xf0, 8) | inferred |
| 278 | 0x4e9608 | branch((ram, 0x4e9638, 1)) |  | (ram, 0x4e9638, 1) | inferred |
| 279 | 0x4e9610 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xe7, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xe7, 2) | inferred |
| 280 | 0x4e9610 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x271, 4) | inferred |
| 281 | 0x4e9610 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x271, 4) | inferred |
| 282 | 0x4e9610 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x271, 4) | inferred |
| 283 | 0x4e9610 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x271, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x271, 4) | inferred |
| 284 | 0x4e9610 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x271, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x271, 4) | inferred |
| 285 | 0x4e9610 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x271, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x271, 4) | inferred |
| 286 | 0x4e9618 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 287 | 0x4e961c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xe8, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xe8, 2) | inferred |
| 288 | 0x4e961c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x276, 4) | inferred |
| 289 | 0x4e961c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x276, 4) | inferred |
| 290 | 0x4e961c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x276, 4) | inferred |
| 291 | 0x4e961c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x276, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x276, 4) | inferred |
| 292 | 0x4e961c | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x276, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x276, 4) | inferred |
| 293 | 0x4e961c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x276, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x276, 4) | inferred |
| 294 | 0x4e9624 | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 295 | 0x4e9634 | (ram, 0x32bea0, 8)((unique, 0x100000d4, 8), (register, 0x4008, 2), (const, 0x1388, 2), (register, 0x4018, 2)) |  | (ram, 0x32bea0, 8), (unique, 0x100000d4, 8), (register, 0x4008, 2),... | inferred |
| 296 | 0x4e9634 | (register, 0x4008, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 297 | 0x4e9634 | (register, 0x4018, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 298 | 0x4e9634 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x284, 4) | inferred |
| 299 | 0x4e9634 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x284, 4) | inferred |
| 300 | 0x4e9634 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x284, 4) | inferred |
| 301 | 0x4e9634 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x284, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x284, 4) | inferred |
| 302 | 0x4e9634 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x284, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x284, 4) | inferred |
| 303 | 0x4e9634 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x284, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x284, 4) | inferred |
| 304 | 0x4e9634 | (unique, 0x100000d4, 8) = copy((const, 0x840dcb, 8)) | (unique, 0x100000d4, 8) | (const, 0x840dcb, 8) | inferred |
| 305 | 0x4e9638 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 306 | 0x4e9638 | (ram, 0xcdc828, 4) = phi((ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4) | inferred |
| 307 | 0x4e9638 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 308 | 0x4e965c | return  |  | (const, 0x0, 8) | inferred |
| 309 | 0x4e965c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 310 | 0x4e965c | (ram, 0xcdc828, 4) = copy((ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4) | inferred |
| 311 | 0x4e965c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4e93bc\n0x4e9420"]
    BB1["Block 1\n0x4e9424\n0x4e942c"]
    BB2["Block 2\n0x4e9430\n0x4e9448"]
    BB3["Block 3\n0x4e9448\n0x4e9448"]
    BB4["Block 4\n0x4e9448\n0x4e94a0"]
    BB5["Block 5\n0x4e94a4\n0x4e94f8"]
    BB6["Block 6\n0x4e94f8\n0x4e94fc"]
    BB7["Block 7\n0x4e9500\n0x4e950c"]
    BB8["Block 8\n0x4e9510\n0x4e9510"]
    BB9["Block 9\n0x4e9514\n0x4e9534"]
    BB10["Block 10\n0x4e9538\n0x4e9540"]
    BB11["Block 11\n0x4e9544\n0x4e954c"]
    BB12["Block 12\n0x4e9550\n0x4e9550"]
    BB13["Block 13\n0x4e9554\n0x4e95c0"]
    BB14["Block 14\n0x4e960c\n0x4e9634"]
    BB15["Block 15\n0x4e95c4\n0x4e9608"]
    BB16["Block 16\n0x4e9638\n0x4e965c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e93bc | 0x4e9420 | 0 | 1 |
| 1 | 0x4e9424 | 0x4e942c | 2 | 2 |
| 2 | 0x4e9430 | 0x4e9448 | 1 | 2 |
| 3 | 0x4e9448 | 0x4e9448 | 1 | 1 |
| 4 | 0x4e9448 | 0x4e94a0 | 2 | 2 |
| 5 | 0x4e94a4 | 0x4e94f8 | 1 | 2 |
| 6 | 0x4e94f8 | 0x4e94fc | 1 | 1 |
| 7 | 0x4e9500 | 0x4e950c | 4 | 2 |
| 8 | 0x4e9510 | 0x4e9510 | 1 | 2 |
| 9 | 0x4e9514 | 0x4e9534 | 1 | 2 |
| 10 | 0x4e9538 | 0x4e9540 | 1 | 2 |
| 11 | 0x4e9544 | 0x4e954c | 1 | 1 |
| 12 | 0x4e9550 | 0x4e9550 | 2 | 1 |
| 13 | 0x4e9554 | 0x4e95c0 | 2 | 2 |
| 14 | 0x4e960c | 0x4e9634 | 1 | 1 |
| 15 | 0x4e95c4 | 0x4e9608 | 1 | 1 |
| 16 | 0x4e9638 | 0x4e965c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4e93bc\n0x4e9423"]
    BB1["Block 1\n0x4e9424\n0x4e942f"]
    BB2["Block 2\n0x4e9430\n0x4e94a3"]
    BB3["Block 3\n0x4e94a4\n0x4e94ff"]
    BB4["Block 4\n0x4e9500\n0x4e950f"]
    BB5["Block 5\n0x4e9510\n0x4e9513"]
    BB6["Block 6\n0x4e9514\n0x4e9537"]
    BB7["Block 7\n0x4e9538\n0x4e9543"]
    BB8["Block 8\n0x4e9544\n0x4e954f"]
    BB9["Block 9\n0x4e9550\n0x4e9553"]
    BB10["Block 10\n0x4e9554\n0x4e95c3"]
    BB11["Block 11\n0x4e95c4\n0x4e960b"]
    BB12["Block 12\n0x4e960c\n0x4e9637"]
    BB13["Block 13\n0x4e9638\n0x4e965f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e93bc | 0x4e9423 | 26 |
| 1 | 0x4e9424 | 0x4e942f | 3 |
| 2 | 0x4e9430 | 0x4e94a3 | 29 |
| 3 | 0x4e94a4 | 0x4e94ff | 23 |
| 4 | 0x4e9500 | 0x4e950f | 4 |
| 5 | 0x4e9510 | 0x4e9513 | 1 |
| 6 | 0x4e9514 | 0x4e9537 | 9 |
| 7 | 0x4e9538 | 0x4e9543 | 3 |
| 8 | 0x4e9544 | 0x4e954f | 3 |
| 9 | 0x4e9550 | 0x4e9553 | 1 |
| 10 | 0x4e9554 | 0x4e95c3 | 28 |
| 11 | 0x4e95c4 | 0x4e960b | 18 |
| 12 | 0x4e960c | 0x4e9637 | 11 |
| 13 | 0x4e9638 | 0x4e965f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 8 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x325370, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32bea0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32bea0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PictureTaken["PictureTaken"]
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> PictureTaken
    None_callee[""]
    PictureTaken -->|"call"| None_callee
    FindCamFOV_callee["FindCamFOV"]
    PictureTaken -->|"call"| FindCamFOV_callee
    IsSphereVisible_callee["IsSphereVisible"]
    PictureTaken -->|"call"| IsSphereVisible_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    PictureTaken -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    PictureTaken -->|"call"| Remove_callee
    None_callee[""]
    PictureTaken --->|"indirect"| None_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PictureTaken -->|"call"| ReportFrontendAudioEvent_callee
    IncrementStat_callee["IncrementStat"]
    PictureTaken -->|"call"| IncrementStat_callee
    GetStatValue_callee["GetStatValue"]
    PictureTaken -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    PictureTaken -->|"call"| GetStatValue_callee
    TriggerMessage_callee["TriggerMessage"]
    PictureTaken -->|"call"| TriggerMessage_callee
    GetStatValue_callee["GetStatValue"]
    PictureTaken -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    PictureTaken -->|"call"| GetStatValue_callee
    TriggerMessage_callee["TriggerMessage"]
    PictureTaken -->|"call"| TriggerMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PictureTaken` | `CPickups` | `0x32bcd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4e946c` | No | No |  |
| `FindCamFOV` | `CCamera` | `0x325370` | `0x4e9490` | No | Yes | FindCamFOV |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4e94e8` | No | Yes | IsSphereVisible |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e952c` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e9538` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e954c` | Yes | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4e9598` | No | Yes | ReportFrontendAudioEvent |
| `IncrementStat` | `CStats` | `0x324570` | `0x4e95a4` | No | Yes | IncrementStat |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e95ac` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e95b8` | No | Yes | GetStatValue |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x4e95d8` | No | Yes | TriggerMessage |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e9610` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e961c` | No | Yes | GetStatValue |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x4e9634` | No | Yes | TriggerMessage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f18` | — | — | DATA | No | Yes |
| `0x32bcdc` | CPickups::PictureTaken | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872690` | — | — | INDIRECTION | No | Yes |
| `0x8b7ba0` | — | — | DATA | No | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

