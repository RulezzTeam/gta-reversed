# Function: `RemoveCarsIfThePoolGetsFull`

> **Qualified Name:** `CCarCtrl::RemoveCarsIfThePoolGetsFull`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0920` |
| **Signature** | `void RemoveCarsIfThePoolGetsFull(CCarCtrl * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x4b0920` .. `0x4b0b63` |

## Function Metadata

**Comment:**

carctrl.cpp:2609
DWARF DIE: 4f199b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b0920
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void RemoveCarsIfThePoolGetsFull(CCarCtrl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: IsThisCarBeingTargettedByAnyCrane @ 0x322de0 | CCranes
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: uint8 * | uint8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: CCarCtrl * | CCarCtrl
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:2609
   DWARF DIE: 4f199b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CCarCtrl::RemoveCarsIfThePoolGetsFull(CCarCtrl *this)

{
  CVehicle *this_00;
  CSimpleTransform *pCVar1;
  uint8 *puVar2;
  CVehiclePool *pCVar3;
  Bool8 BVar4;
  bool bVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  CVehicle *pEntity;
  int iVar13;
  StorageType *pauVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  
  pCVar3 = CPools::ms_pVehiclePool;
  if ((CTimer::m_FrameCounter & 7) != 3) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehiclePool * pool@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetNoOfFreeSpaces(CPool<CVehicle,_CPlane> * this) */
  iVar13 = CPools::ms_pVehiclePool->m_nSize;
                    /* Begin: inline int32 GetNoOfUsedSpaces(CPool<CVehicle,_CPlane> * this)
                       Unresolved local var: int32 nNoOfUsedSpaces@[???]
                       Begin: lexical_block_0_1_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  uVar6 = (ulong)iVar13;
  if (iVar13 < 1) {
    iVar9 = 0;
  }
  else {
    if (iVar13 == 1) {
      uVar8 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      uVar8 = uVar6 & 0xfffffffffffffffe;
      if (uVar8 != 0) {
        iVar10 = 0;
        pbVar7 = CPools::ms_pVehiclePool->m_aFlags + 1;
        uVar12 = uVar8;
        do {
                    /* Begin: inline bool GetIsFree(CPool<CVehicle,_CPlane> * this, int32 index) */
          uVar12 = uVar12 - 2;
          iVar9 = iVar9 + (pbVar7[-1] >> 7 ^ 1);
          iVar10 = iVar10 + (*pbVar7 >> 7 ^ 1);
          pbVar7 = pbVar7 + 2;
        } while (uVar12 != 0);
        iVar9 = iVar10 + iVar9;
        if (uVar8 == uVar6) goto LAB_004b0a00;
      }
    }
    lVar11 = uVar6 - uVar8;
    pbVar7 = CPools::ms_pVehiclePool->m_aFlags + uVar8;
    do {
      lVar11 = lVar11 + -1;
      iVar9 = iVar9 + (*pbVar7 >> 7 ^ 1);
      pbVar7 = pbVar7 + 1;
    } while (lVar11 != 0);
  }
LAB_004b0a00:
  if ((iVar13 - iVar9 < 8) && (iVar13 != 0)) {
    fVar20 = 1e+07;
    pEntity = (CVehicle *)0x0;
    lVar11 = uVar6 * 0xc68;
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float NearestDist@[???]
                       Unresolved local var: CVehicle * pNearestVehicle@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
    do {
      uVar6 = uVar6 - 1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar3->m_aFlags[uVar6]) {
        pauVar14 = pCVar3->m_aStorage;
        this_00 = (CVehicle *)(pauVar14[-1] + lVar11);
                    /* Begin: inline UInt8 IsThisVehicleInteresting(CVehicle * pVeh)
                       Unresolved local var: Int16 C@[???] */
        if ((((this_00 != (CVehicle *)0x0) && (this_00 != apCarsToKeep[0])) &&
            (this_00 != apCarsToKeep[1])) &&
           ((((pauVar14[-1][lVar11 + 0x568] >> 3 & 1) == 0 &&
             (BVar4 = CVehicle::CanBeDeleted(this_00), BVar4 != '\0')) &&
            (bVar5 = CCranes::IsThisCarBeingTargettedByAnyCrane(this_00), !bVar5)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar1 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
          puVar2 = pauVar14[-1] + lVar11 + 8;
          if (*(long *)(pauVar14[-1] + lVar11 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar14[-1] + lVar11 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar16 = (pCVar1->m_translate).super_RwV3d.y;
          uVar18 = (pCVar1->m_translate).super_RwV3d.z;
          fVar17 = (float)uVar16 - (float)*(undefined8 *)(puVar2 + 4);
          fVar19 = (float)uVar18 - (float)((ulong)*(undefined8 *)(puVar2 + 4) >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar15 = (pCVar1->m_translate).super_RwV3d.x - *(float *)puVar2;
          fVar15 = SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar19 * fVar19);
          if (fVar15 < fVar20) {
            pEntity = this_00;
            fVar20 = fVar15;
          }
        }
      }
      iVar13 = iVar13 + -1;
      lVar11 = lVar11 + -0xc68;
    } while (iVar13 != 0);
    if (pEntity != (CVehicle *)0x0) {
      CWorld::Remove((CEntity *)pEntity);
                    /* WARNING: Could not recover jumptable at 0x004b0b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pEntity->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pEntity);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0920` | **COPY** | `(unique, 0x10000289, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4b094c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 2 | `0x4b0950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4b0954` | **CBRANCH** | `` | `(ram, 0x4b0b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b0964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4b0964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b096c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4b0970` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x4b0970` | **CBRANCH** | `` | `(ram, 0x4b098c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4b0974` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4b0974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b0978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x4b097c` | **CBRANCH** | `` | `(ram, 0x4b0994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4b0980` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4b0984` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x4b0988` | **BRANCH** | `` | `(ram, 0x4b09e0, 1)` | Unconditional jump to target address |
| 16 | `0x4b098c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x4b0990` | **BRANCH** | `` | `(ram, 0x4b0a00, 1)` | Unconditional jump to target address |
| 18 | `0x4b0994` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x4b0998` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 20 | `0x4b099c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4b099c` | **CBRANCH** | `` | `(ram, 0x4b09e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4b09a0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x4b09a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4b09a8` | **COPY** | `(unique, 0x100002c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x4b09a8` | **COPY** | `(unique, 0x100002d1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 26 | `0x4b09ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4b09ac` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 28 | `0x4b09ac` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100002c1, 8), (unique, 0x100002c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4b09ac` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100002d1, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4b09ac` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4b09ac` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4b09b0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4b09b0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 34 | `0x4b09b4` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 35 | `0x4b09b8` | **INT_RIGHT** | `(unique, 0x100000d7, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x4b09bc` | **INT_RIGHT** | `(unique, 0x100000d8, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x4b09c0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000050, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 38 | `0x4b09c0` | **INT_ZEXT** | `(unique, 0x10000050, 4)` | `(unique, 0x100000d7, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4b09c4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000058, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 40 | `0x4b09c4` | **INT_ZEXT** | `(unique, 0x10000058, 4)` | `(unique, 0x100000d8, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4b09c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x3f800, 4)` | Integer addition |
| 42 | `0x4b09cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x3f800, 4)` | Integer addition |
| 43 | `0x4b09d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4b09d0` | **CBRANCH** | `` | `(ram, 0x4b09ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4b09d0` | **COPY** | `(unique, 0x100002c9, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 46 | `0x4b09d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 47 | `0x4b09d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 48 | `0x4b09dc` | **CBRANCH** | `` | `(ram, 0x4b0a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4b09e0` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 50 | `0x4b09e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4b09e0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4b09e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4b09e4` | **COPY** | `(unique, 0x100002b1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 54 | `0x4b09e8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4b09e8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 56 | `0x4b09e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002b1, 8), (unique, 0x100002b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4b09e8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4b09e8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4b09ec` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 60 | `0x4b09f0` | **INT_RIGHT** | `(unique, 0x100000d9, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x4b09f4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000080, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 62 | `0x4b09f4` | **INT_ZEXT** | `(unique, 0x10000080, 4)` | `(unique, 0x100000d9, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4b09f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x3f800, 4)` | Integer addition |
| 64 | `0x4b09fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x4b09fc` | **CBRANCH** | `` | `(ram, 0x4b09e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4b09fc` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 67 | `0x4b0a00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 68 | `0x4b0a00` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4b0a08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 70 | `0x4b0a08` | **CBRANCH** | `` | `(ram, 0x4b0b44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4b0a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x4b0a0c` | **CBRANCH** | `` | `(ram, 0x4b0b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4b0a1c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 74 | `0x4b0a2c` | **INT_SUB** | `(register, 0x40b8, 8)` | `(unique, 0x100000e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 75 | `0x4b0a30` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 76 | `0x4b0a34` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x4b0a38` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000e8, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 78 | `0x4b0a38` | **COPY** | `(unique, 0x10000345, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 79 | `0x4b0a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4b0a3c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4b0a3c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4b0a3c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4b0a3c` | **MULTIEQUAL** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4b0a3c` | **MULTIEQUAL** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000345, 8), (unique, 0x1000034d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4b0a3c` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4b0a3c` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4b0a3c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4b0a3c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4b0a3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4b0a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b0a40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4b0a40` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x4b0a44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000355, 1)` | Signed integer less-than (<) |
| 94 | `0x4b0a44` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4b0a44` | **COPY** | `(unique, 0x100002d9, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 96 | `0x4b0a44` | **COPY** | `(unique, 0x10000321, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 97 | `0x4b0a44` | **CAST** | `(unique, 0x10000355, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 98 | `0x4b0a48` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 99 | `0x4b0a48` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b0a4c` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4b0a4c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b0a4c` | **PTRADD** | `(unique, 0x10000356, 8)` | `(unique, 0x10000161, 8), (unique, 0x100000e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4b0a4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 104 | `0x4b0a50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4b0a50` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4b0a50` | **COPY** | `(unique, 0x100002e1, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 107 | `0x4b0a50` | **COPY** | `(unique, 0x10000325, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 108 | `0x4b0a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (ram, 0xa76860, 8)` | Integer inequality comparison (!=) |
| 109 | `0x4b0a5c` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4b0a5c` | **COPY** | `(unique, 0x100002e9, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 111 | `0x4b0a5c` | **COPY** | `(unique, 0x10000329, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 112 | `0x4b0a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (ram, 0xa76868, 8)` | Integer inequality comparison (!=) |
| 113 | `0x4b0a68` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4b0a68` | **COPY** | `(unique, 0x100002f1, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 115 | `0x4b0a68` | **COPY** | `(unique, 0x1000032d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 116 | `0x4b0a70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x4b0a70` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x100000e8, 8), (const, 0x568, 8)` | Integer addition |
| 118 | `0x4b0a70` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4b0a70` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b0a70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000189, 8), (unique, 0x10000179, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4b0a74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x4b0a74` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4b0a74` | **INT_RIGHT** | `(unique, 0x100000de, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x4b0a74` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1), (const, 0x1, 1)` | Bitwise AND |
| 125 | `0x4b0a74` | **COPY** | `(unique, 0x100002f9, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 126 | `0x4b0a74` | **COPY** | `(unique, 0x10000331, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 127 | `0x4b0a7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (unique, 0x24100, 8)` | Direct function call |
| 128 | `0x4b0a7c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4b0a7c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4b0a7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4b0a7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4b0a7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4b0a84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x4b0a84` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4b0a84` | **COPY** | `(unique, 0x10000301, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 136 | `0x4b0a84` | **COPY** | `(unique, 0x10000335, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 137 | `0x4b0a8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322de0, 8), (unique, 0x24100, 8)` | Direct function call |
| 138 | `0x4b0a8c` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4b0a8c` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4b0a8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4b0a8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4b0a8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4b0a90` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (unique, 0x100000f9, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4b0a90` | **BOOL_NEGATE** | `(unique, 0x100000f9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 145 | `0x4b0a90` | **COPY** | `(unique, 0x10000309, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 146 | `0x4b0a90` | **COPY** | `(unique, 0x10000339, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 147 | `0x4b0a9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 148 | `0x4b0a9c` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000e8, 8), (const, 0x18, 8)` | Integer addition |
| 149 | `0x4b0a9c` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4b0a9c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4b0a9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4b0a9c` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 153 | `0x4b0aa0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4b0aa0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4b0aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4b0aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x4b0aa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4b0aac` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Integer addition |
| 159 | `0x4b0aac` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x4b0aac` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4b0aac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4b0ab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4b0ab0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a1, 8), (unique, 0x100002a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4b0ab0` | **COPY** | `(unique, 0x100002a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x4b0ab0` | **COPY** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000366, 8)` | Direct copy/assignment of a value |
| 166 | `0x4b0ab0` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x4b0ab4` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 168 | `0x4b0ab4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 169 | `0x4b0ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x4b0abc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4b0abc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4b0abc` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x4b0abc` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 174 | `0x4b0ac0` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4b0ac0` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4b0ac0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4b0ac0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b0ac0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b0ac0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4b0ac0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 181 | `0x4b0ac0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 182 | `0x4b0ac4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 183 | `0x4b0ac4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4b0ac4` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 185 | `0x4b0ac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 186 | `0x4b0ac8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4b0ac8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4b0ac8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4b0acc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 190 | `0x4b0acc` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 191 | `0x4b0ad0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000386, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 192 | `0x4b0ad0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000392, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 193 | `0x4b0ad0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x4b0ad0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x4b0ad0` | **INT_RIGHT** | `(unique, 0x10000281, 8)` | `(unique, 0x1000038a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x4b0ad0` | **CAST** | `(unique, 0x10000386, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 197 | `0x4b0ad0` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 198 | `0x4b0ad0` | **CAST** | `(unique, 0x10000392, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 199 | `0x4b0ad4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 200 | `0x4b0ad4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 201 | `0x4b0ad8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 202 | `0x4b0adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 203 | `0x4b0adc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x4b0ae4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 205 | `0x4b0ae8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 206 | `0x4b0aec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 207 | `0x4b0af0` | **CBRANCH** | `` | `(ram, 0x4b0afc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4b0af0` | **COPY** | `(unique, 0x10000311, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 209 | `0x4b0af0` | **COPY** | `(unique, 0x1000033d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 210 | `0x4b0af8` | **COPY** | `(unique, 0x10000319, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 211 | `0x4b0af8` | **COPY** | `(unique, 0x10000341, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 212 | `0x4b0afc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002d9, 8), (unique, 0x100002e1, 8), (unique, 0x100002e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4b0afc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000321, 4), (unique, 0x10000325, 4), (unique, 0x10000329...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4b0afc` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4b0afc` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4b0afc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4b0afc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4b0afc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4b0b00` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 220 | `0x4b0b08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x4b0b08` | **CBRANCH** | `` | `(ram, 0x4b0a3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4b0b08` | **COPY** | `(unique, 0x1000034d, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 223 | `0x4b0b0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x4b0b0c` | **CBRANCH** | `` | `(ram, 0x4b0b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4b0b14` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000396, 8)` | Direct function call |
| 226 | `0x4b0b14` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4b0b14` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4b0b14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4b0b14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4b0b14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4b0b14` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 232 | `0x4b0b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 233 | `0x4b0b18` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4b0b18` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4b0b18` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4b0b18` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4b0b28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x4b0b28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x4b0b40` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 240 | `0x4b0b40` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 241 | `0x4b0b40` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4b0b40` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 243 | `0x4b0b40` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4b0b40` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 245 | `0x4b0b40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4b0b40` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 247 | `0x4b0b40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4b0b40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 249 | `0x4b0b40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4b0b40` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 251 | `0x4b0b44` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4b0b44` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4b0b44` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4b0b44` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4b0b44` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4b0b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x4b0b60` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 258 | `0x4b0b60` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 259 | `0x4b0b60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 260 | `0x4b0b60` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 261 | `0x4b0b60` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 262 | `0x4b0b60` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 263 | `0x4b0b60` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 264 | `0x4b0b60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 265 | `0x4b0b60` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 266 | `0x4b0b60` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 267 | `0x4b0b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 678 | 1481 | 803 |
| puVar2 | (unique, 0x10000291, 8) | ? | — | 678 | 1446 | 768 |
| puVar2 | (unique, 0x10000299, 8) | ? | — | 678 | 1447 | 769 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 680 | 1438 | 758 |
| pCVar1 | (unique, 0x100002a1, 8) | ? | — | 680 | 1448 | 768 |
| pCVar1 | (unique, 0x100002a9, 8) | ? | — | 680 | 1449 | 769 |
| BVar4 | (register, 0x4000, 1) | ? | — | 227 | 230 | 3 |
| pCVar3 | (unique, 0x10000289, 8) | ? | — | 1385 | 1445 | 60 |
| uVar6 | (unique, 0x100000e0, 8) | ? | — | 158 | 1232 | 1074 |
| uVar6 | (register, 0x4040, 8) | ? | — | 79 | 1232 | 1153 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 158 | 1232 | 1074 |
| bVar5 | (register, 0x4000, 1) | ? | — | 234 | 1329 | 1095 |
| uVar8 | (register, 0x4050, 8) | ? | — | 100 | 871 | 771 |
| uVar8 | (register, 0x4050, 8) | ? | — | 96 | 871 | 775 |
| uVar8 | (register, 0x4050, 8) | ? | — | 477 | 1454 | 977 |
| pbVar7 | (unique, 0x100002b1, 8) | ? | — | 858 | 1450 | 592 |
| pbVar7 | (unique, 0x100002b9, 8) | ? | — | 858 | 1451 | 593 |
| pbVar7 | (unique, 0x100002c1, 8) | ? | — | 915 | 1452 | 537 |
| pbVar7 | (unique, 0x100002c9, 8) | ? | — | 915 | 1453 | 538 |
| pbVar7 | (register, 0x4048, 8) | ? | — | 109 | 858 | 749 |
| pbVar7 | (register, 0x4068, 8) | ? | — | 490 | 915 | 425 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 516 | 1187 | 671 |
| iVar10 | (register, 0x4060, 4) | ? | — | 516 | 1187 | 671 |
| iVar10 | (register, 0x4060, 4) | ? | — | 1186 | 1187 | 1 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 534 | 1180 | 646 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 120 | 1180 | 1060 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 509 | 1184 | 675 |
| iVar9 | (register, 0x4058, 4) | ? | — | 509 | 1184 | 675 |
| iVar9 | (register, 0x4058, 4) | ? | — | 126 | 1180 | 1054 |
| iVar9 | (register, 0x4058, 4) | ? | — | 120 | 1178 | 1058 |
| iVar9 | (register, 0x4058, 4) | ? | — | 1177 | 1178 | 1 |
| iVar9 | (register, 0x4058, 4) | ? | — | 1176 | 1177 | 1 |
| iVar9 | (register, 0x4058, 4) | ? | — | 1177 | 1184 | 7 |
| iVar9 | (register, 0x4058, 4) | ? | — | 1180 | 1181 | 1 |
| uVar12 | (unique, 0x100002d1, 8) | ? | — | 925 | 1454 | 529 |
| uVar12 | (register, 0x4070, 8) | ? | — | 497 | 925 | 428 |
| uVar12 | (register, 0x4070, 8) | ? | — | 497 | 925 | 428 |
| lVar11 | (unique, 0x100000e8, 8) | ? | — | 161 | 1408 | 1247 |
| lVar11 | (unique, 0x10000345, 8) | ? | — | 1233 | 1473 | 240 |
| lVar11 | (unique, 0x1000034d, 8) | ? | — | 1233 | 1474 | 241 |
| lVar11 | (register, 0x4060, 8) | ? | — | 112 | 907 | 795 |
| lVar11 | (register, 0x4060, 8) | ? | — | 100 | 907 | 807 |
| lVar11 | (register, 0x4060, 8) | ? | — | 112 | 907 | 795 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 67 | 1172 | 1105 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 380 | 1172 | 792 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 380 | 1172 | 792 |
| pEntity | (unique, 0x100002d9, 8) | ? | — | 954 | 1455 | 501 |
| pEntity | (unique, 0x100002e1, 8) | ? | — | 954 | 1456 | 502 |
| pEntity | (unique, 0x100002e9, 8) | ? | — | 954 | 1457 | 503 |
| pEntity | (unique, 0x100002f1, 8) | ? | — | 954 | 1458 | 504 |
| pEntity | (unique, 0x100002f9, 8) | ? | — | 954 | 1459 | 505 |
| pEntity | (unique, 0x10000301, 8) | ? | — | 954 | 1460 | 506 |
| pEntity | (unique, 0x10000309, 8) | ? | — | 954 | 1461 | 507 |
| pEntity | (unique, 0x10000311, 8) | ? | — | 954 | 1462 | 508 |
| pEntity | (unique, 0x10000319, 8) | ? | — | 954 | 1463 | 509 |
| pEntity | (register, 0x4098, 8) | ? | — | 955 | 1462 | 507 |
| pEntity | (register, 0x4098, 8) | ? | — | 160 | 955 | 795 |
| pEntity | (register, 0x4098, 8) | ? | — | 385 | 1485 | 1100 |
| fVar15 | (register, 0x5000, 4) | ? | — | 339 | 344 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 356 | 1472 | 1116 |
| pauVar14 | (register, 0x40d8, 8) | ? | — | 176 | 1409 | 1233 |
| fVar17 | (register, 0x5020, 4) | ? | — | 329 | 334 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar16 | (register, 0x5020, 4) | ? | — | 1442 | 1482 | 40 |
| fVar19 | (register, 0x5024, 4) | ? | — | 330 | 335 | 5 |
| uVar18 | (register, 0x5024, 4) | ? | — | 1443 | 1484 | 41 |
| fVar20 | (unique, 0x10000321, 4) | ? | — | 1208 | 1464 | 256 |
| fVar20 | (unique, 0x10000325, 4) | ? | — | 1208 | 1465 | 257 |
| fVar20 | (unique, 0x10000329, 4) | ? | — | 1208 | 1466 | 258 |
| fVar20 | (unique, 0x1000032d, 4) | ? | — | 1208 | 1467 | 259 |
| fVar20 | (unique, 0x10000331, 4) | ? | — | 1208 | 1468 | 260 |
| fVar20 | (unique, 0x10000335, 4) | ? | — | 1208 | 1469 | 261 |
| fVar20 | (unique, 0x10000339, 4) | ? | — | 1208 | 1470 | 262 |
| fVar20 | (unique, 0x1000033d, 4) | ? | — | 1208 | 1471 | 263 |
| fVar20 | (unique, 0x10000341, 4) | ? | — | 1208 | 1472 | 264 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1207 | 1471 | 264 |
| fVar20 | (register, 0x5100, 4) | ? | — | 148 | 1207 | 1059 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1207 | 1208 | 1 |
| this_00 | (unique, 0x24100, 8) | ? | — | 184 | 1476 | 1292 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarCtrl * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x3b500, 8) | 0x4b0abc | PTRADD@0x4b0ac4, CAST@0x4b0acc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b0ab0 | PTRSUB@0x4b0ac0, PTRSUB@0x4b0ac0, PTRSUB@0x4b0ac8 |
| uVar6 | (unique, 0x100000e0, 8) | 0x4b0a3c | INT_SUB@0x4b0a2c |
| uVar8 | (register, 0x4050, 8) | 0x4b09e0 | INT_SUB@0x4b09e0, PTRADD@0x4b09e4 |
| pbVar7 | (register, 0x4048, 8) | 0x4b09e8 | PTRADD@0x4b09e8, LOAD@0x4b09e8 |
| pbVar7 | (register, 0x4068, 8) | 0x4b09ac | PTRADD@0x4b09ac, PTRADD@0x4b09b0, LOAD@0x4b09b0 |
| iVar10 | (register, 0x4060, 4) | 0x4b09ac | INT_ADD@0x4b09cc |
| iVar9 | (register, 0x4058, 4) | 0x4b09ac | INT_ADD@0x4b09c8 |
| iVar9 | (register, 0x4058, 4) | 0x4b0a00 | INT_SUB@0x4b0a00 |
| iVar9 | (register, 0x4058, 4) | 0x4b09e8 | INT_ADD@0x4b09f8 |
| iVar9 | (register, 0x4058, 4) | 0x4b09e0 | MULTIEQUAL@0x4b09e8 |
| uVar12 | (register, 0x4070, 8) | 0x4b09ac | INT_SUB@0x4b09b4 |
| lVar11 | (unique, 0x100000e8, 8) | 0x4b0a3c | INT_ADD@0x4b0a38, PTRADD@0x4b0a4c, INT_ADD@0x4b0a70, INT_ADD@0x4b0a9c, INT_ADD@0x4b0aac |
| lVar11 | (register, 0x4060, 8) | 0x4b09e8 | INT_ADD@0x4b09ec |
| iVar13 | (register, 0x40b0, 4) | 0x4b0a3c | INT_ADD@0x4b0b00 |
| pEntity | (register, 0x4098, 8) | 0x4b0a3c | COPY@0x4b0a44, COPY@0x4b0a50, COPY@0x4b0a5c, COPY@0x4b0a68, COPY@0x4b0a74, COPY@0x4b0a8... |
| pEntity | (register, 0x4098, 8) | 0x4b0afc | MULTIEQUAL@0x4b0a3c, INT_NOTEQUAL@0x4b0b0c, CAST@0x4b0b14, PTRSUB@0x4b0b18, CALLIND@0x4... |
| fVar20 | (register, 0x5100, 4) | 0x4b0a3c | COPY@0x4b0a44, COPY@0x4b0a50, COPY@0x4b0a5c, COPY@0x4b0a68, COPY@0x4b0a74, COPY@0x4b0a8... |
| fVar20 | (register, 0x5100, 4) | 0x4b0afc | MULTIEQUAL@0x4b0a3c |

### SSA Def-Use Graph

Nodes: 79 | Edges: 221

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b0920 | — |
| block_1 | BlockNode | B1 | 0x4b0b44 | — |
| block_2 | BlockNode | B2 | 0x4b0958 | — |
| block_3 | BlockNode | B3 | 0x4b098c | — |
| block_4 | BlockNode | B4 | 0x4b0974 | — |
| block_5 | BlockNode | B5 | 0x4b0994 | — |
| block_6 | BlockNode | B6 | 0x4b09a0 | — |
| block_7 | BlockNode | B7 | 0x4b09ac | — |
| block_8 | BlockNode | B8 | 0x4b09d4 | — |
| block_9 | BlockNode | B9 | 0x4b0980 | — |
| block_10 | BlockNode | B10 | 0x4b09e0 | — |
| block_11 | BlockNode | B11 | 0x4b09e8 | — |
| block_12 | BlockNode | B12 | 0x4b0a00 | — |
| block_13 | BlockNode | B13 | 0x4b0a0c | — |
| block_14 | BlockNode | B14 | 0x4b0a10 | — |
| block_15 | BlockNode | B15 | 0x4b0a3c | — |
| block_16 | BlockNode | B16 | 0x4b0a48 | — |
| block_17 | BlockNode | B17 | 0x4b0a54 | — |
| block_18 | BlockNode | B18 | 0x4b0a60 | — |
| block_19 | BlockNode | B19 | 0x4b0a6c | — |
| block_20 | BlockNode | B20 | 0x4b0a78 | — |
| block_21 | BlockNode | B21 | 0x4b0a88 | — |
| block_22 | BlockNode | B22 | 0x4b0a94 | — |
| block_23 | BlockNode | B23 | 0x4b0ab0 | — |
| block_24 | BlockNode | B24 | 0x4b0ab0 | — |
| block_25 | BlockNode | B25 | 0x4b0abc | — |
| block_26 | BlockNode | B26 | 0x4b0abc | — |
| block_27 | BlockNode | B27 | 0x4b0af4 | — |
| block_28 | BlockNode | B28 | 0x4b0afc | — |
| block_29 | BlockNode | B29 | 0x4b0b0c | — |
| block_30 | BlockNode | B30 | 0x4b0b10 | — |
| block_31 | BlockNode | B31 | 0x4b0b44 | — |
| stmt_0 | StmtNode | assignment | 0x4b0920 | 0 |
| expr_1 | ExprNode | (unique, 0x10000289, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b094c | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b0950 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4b0954 | 3 |
| expr_7 | ExprNode | None (ram, 0x4b0b44, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4b0964 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b0964 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b096c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b0970 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4b0970 | 8 |
| expr_17 | ExprNode | None (ram, 0x4b098c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4b0974 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b0974 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b0978 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4b097c | 12 |
| expr_25 | ExprNode | None (ram, 0x4b0994, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b0980 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b0984 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4b0988 | 15 |
| expr_31 | ExprNode | None (ram, 0x4b09e0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b098c | 16 |
| expr_33 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4b0990 | 17 |
| expr_35 | ExprNode | None (ram, 0x4b0a00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b0994 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b0998 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b099c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4b099c | 21 |
| expr_43 | ExprNode | None (ram, 0x4b09e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b09a0 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b09a4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b09a8 | 24 |
| expr_49 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b09a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b09ac | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_54 | StmtNode | load | 0x4b09ac | 27 |
| expr_55 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b09ac | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b09ac | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (unique, 0x100002d1, 8), (register, 0x4070, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b09ac | 30 |
| expr_61 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b09ac | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b09b0 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4b09b0 | 33 |
| expr_67 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b09b4 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b09b8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x4d400, 1), (const, 0x7, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b09bc | 36 |
| expr_73 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b09c0 | 37 |
| expr_75 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000050, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b09c0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000050, 4) (unique, 0x100000d7, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b09c4 | 39 |
| expr_79 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000058, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b09c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000058, 4) (unique, 0x100000d8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b09c8 | 41 |
| expr_83 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x3f800, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b09cc | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x3f800, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b09d0 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4b09d0 | 44 |
| expr_89 | ExprNode | None (ram, 0x4b09ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b09d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4068, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b09d4 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b09d8 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4b09dc | 48 |
| expr_97 | ExprNode | None (ram, 0x4b0a00, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b09e0 | 49 |
| expr_99 | ExprNode | (register, 0x4060, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b09e0 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x4b09e0 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_104 | StmtNode | assignment | 0x4b09e4 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x4b09e4 | 53 |
| expr_107 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b09e8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4b09e8 | 55 |
| expr_111 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b09e8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b09e8 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b09e8 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b09ec | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b09f0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b09f4 | 61 |
| expr_123 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000080, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b09f4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000080, 4) (unique, 0x100000d9, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b09f8 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x3f800, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b09fc | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4b09fc | 65 |
| expr_131 | ExprNode | None (ram, 0x4b09e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b09fc | 66 |
| expr_133 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b0a00 | 67 |
| expr_135 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b0a00 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x4b0a08 | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (unique, 0x79a00, 4), (const, 0x8, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4b0a08 | 70 |
| expr_141 | ExprNode | None (ram, 0x4b0b44, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b0a0c | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4b0a0c | 72 |
| expr_145 | ExprNode | None (ram, 0x4b0b44, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b0a1c | 73 |
| expr_147 | ExprNode | (register, 0x5100, 4) (const, 0x4b189680, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b0a2c | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000e0, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b0a30 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b0a34 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b0a38 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000e8, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b0a38 | 78 |
| expr_157 | ExprNode | (unique, 0x10000345, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4b0a3c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b0a3c | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b0a3c | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b0a3c | 82 |
| expr_165 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b0a3c | 83 |
| expr_167 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b0a3c | 84 |
| expr_169 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000345, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b0a3c | 85 |
| expr_171 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (ram, 0xa76860, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b0a3c | 86 |
| expr_173 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (ram, 0xa76868, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b0a3c | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b0a3c | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b0a3c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b0a3c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b0a40 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | load | 0x4b0a40 | 92 |
| expr_185 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b0a44 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000355, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x4b0a44 | 94 |
| expr_189 | ExprNode | None (ram, 0x4b0afc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b0a44 | 95 |
| expr_191 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4098, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b0a44 | 96 |
| expr_193 | ExprNode | (unique, 0x10000321, 4) (register, 0x5100, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b0a44 | 97 |
| expr_195 | ExprNode | (unique, 0x10000355, 1) (unique, 0x4b700, 1) | — | — |
| stmt_196 | StmtNode | load | 0x4b0a48 | 98 |
| expr_197 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b0a48 | 99 |
| expr_199 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b0a4c | 100 |
| expr_201 | ExprNode | (unique, 0x10000159, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_202 | StmtNode | assignment | 0x4b0a4c | 101 |
| expr_203 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b0a4c | 102 |
| expr_205 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000161, 8), (unique, 0x100000e8, 8), (co... | — | — |
| stmt_206 | StmtNode | assignment | 0x4b0a4c | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000356, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b0a50 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4b0a50 | 105 |
| expr_211 | ExprNode | None (ram, 0x4b0afc, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b0a50 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4098, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b0a50 | 107 |
| expr_215 | ExprNode | (unique, 0x10000325, 4) (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b0a58 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (ram, 0xa76860, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4b0a5c | 109 |
| expr_219 | ExprNode | None (ram, 0x4b0afc, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b0a5c | 110 |
| expr_221 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4098, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b0a5c | 111 |
| expr_223 | ExprNode | (unique, 0x10000329, 4) (register, 0x5100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b0a64 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (ram, 0xa76868, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x4b0a68 | 113 |
| expr_227 | ExprNode | None (ram, 0x4b0afc, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b0a68 | 114 |
| expr_229 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4098, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b0a68 | 115 |
| expr_231 | ExprNode | (unique, 0x1000032d, 4) (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | load | 0x4b0a70 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b0a70 | 117 |
| expr_235 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000e8, 8), (const, 0x568, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b0a70 | 118 |
| expr_237 | ExprNode | (unique, 0x10000181, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x4b0a70 | 119 |
| expr_239 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b0a70 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000189, 8), (unique, 0x10000179, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x4b0a74 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x4b0a74 | 122 |
| expr_245 | ExprNode | None (ram, 0x4b0afc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b0a74 | 123 |
| expr_247 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b0a74 | 124 |
| expr_249 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000de, 1), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b0a74 | 125 |
| expr_251 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b0a74 | 126 |
| expr_253 | ExprNode | (unique, 0x10000331, 4) (register, 0x5100, 4) | — | — |
| stmt_254 | StmtNode | call | 0x4b0a7c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (ram, 0x32ccb0, 8), (unique, 0x24100, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b0a7c | 128 |
| expr_257 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xe3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b0a7c | 129 |
| expr_259 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b0a7c | 130 |
| expr_261 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b0a7c | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b0a7c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xe3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b0a84 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x4b0a84 | 134 |
| expr_269 | ExprNode | None (ram, 0x4b0afc, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b0a84 | 135 |
| expr_271 | ExprNode | (unique, 0x10000301, 8) (register, 0x4098, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b0a84 | 136 |
| expr_273 | ExprNode | (unique, 0x10000335, 4) (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | call | 0x4b0a8c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (ram, 0x322de0, 8), (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b0a8c | 138 |
| expr_277 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0xea, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b0a8c | 139 |
| expr_279 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0xea, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b0a8c | 140 |
| expr_281 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xea, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b0a8c | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xea, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b0a8c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xea, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x4b0a90 | 143 |
| expr_287 | ExprNode | None (ram, 0x4b0afc, 1), (unique, 0x100000f9, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b0a90 | 144 |
| expr_289 | ExprNode | (unique, 0x100000f9, 1) (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b0a90 | 145 |
| expr_291 | ExprNode | (unique, 0x10000309, 8) (register, 0x4098, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b0a90 | 146 |
| expr_293 | ExprNode | (unique, 0x10000339, 4) (register, 0x5100, 4) | — | — |
| stmt_294 | StmtNode | load | 0x4b0a9c | 147 |
| expr_295 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b0a9c | 148 |
| expr_297 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000e8, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b0a9c | 149 |
| expr_299 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x4b0a9c | 150 |
| expr_301 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b0a9c | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const,... | — | — |
| stmt_304 | StmtNode | assignment | 0x4b0a9c | 152 |
| expr_305 | ExprNode | (unique, 0x1000035e, 8) (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b0aa0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b0aa0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b0aa0 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b0aa4 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b0aa8 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b0aac | 158 |
| expr_317 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b0aac | 159 |
| expr_319 | ExprNode | (unique, 0x100001d9, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_320 | StmtNode | assignment | 0x4b0aac | 160 |
| expr_321 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b0aac | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const... | — | — |
| stmt_324 | StmtNode | branch | 0x4b0ab0 | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b0ab0 | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b0ab0 | 164 |
| expr_329 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b0ab0 | 165 |
| expr_331 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000366, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b0ab0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000366, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b0ab4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b0ab4 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b0ab8 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x4b0abc | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b0abc | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b0abc | 172 |
| expr_345 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b0abc | 173 |
| expr_347 | ExprNode | (unique, 0x10000299, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b0ac0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000251, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b0ac0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b0ac0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b0ac0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000269, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b0ac0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b0ac0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4b0ac0 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_362 | StmtNode | load | 0x4b0ac0 | 181 |
| expr_363 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_364 | StmtNode | load | 0x4b0ac4 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b0ac4 | 183 |
| expr_367 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b0ac4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000376, 8) (unique, 0xcb00, 8) | — | — |
| stmt_370 | StmtNode | load | 0x4b0ac8 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b0ac8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000201, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b0ac8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b0ac8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x4b0acc | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000037e, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b0acc | 190 |
| expr_381 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b0ad0 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (unique, 0x10000386, 4), (register, 0x5060, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b0ad0 | 192 |
| expr_385 | ExprNode | (register, 0x5024, 4) (unique, 0x10000392, 4), (register, 0x5064, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b0ad0 | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b0ad0 | 194 |
| expr_389 | ExprNode | (register, 0x5064, 4) (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b0ad0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000281, 8) (unique, 0x1000038a, 8), (const, 0x20, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b0ad0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000386, 4) (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b0ad0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000038a, 8) (register, 0x5060, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b0ad0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000392, 4) (register, 0x5024, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b0ad4 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b0ad4 | 200 |
| expr_401 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b0ad8 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b0adc | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b0adc | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b0ae4 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b0ae8 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b0aec | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4b0af0 | 207 |
| expr_415 | ExprNode | None (ram, 0x4b0afc, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b0af0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000311, 8) (register, 0x4098, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b0af0 | 209 |
| expr_419 | ExprNode | (unique, 0x1000033d, 4) (register, 0x5100, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b0af8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000319, 8) (unique, 0x24100, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b0af8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000341, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b0afc | 212 |
| expr_425 | ExprNode | (register, 0x4098, 8) (unique, 0x100002d9, 8), (unique, 0x100002e1, 8), (uniq... | — | — |
| stmt_426 | StmtNode | assignment | 0x4b0afc | 213 |
| expr_427 | ExprNode | (register, 0x5100, 4) (unique, 0x10000321, 4), (unique, 0x10000325, 4), (uniq... | — | — |
| stmt_428 | StmtNode | assignment | 0x4b0afc | 214 |
| expr_429 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)... | — | — |
| stmt_430 | StmtNode | assignment | 0x4b0afc | 215 |
| expr_431 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)... | — | — |
| stmt_432 | StmtNode | assignment | 0x4b0afc | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_434 | StmtNode | assignment | 0x4b0afc | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_436 | StmtNode | assignment | 0x4b0afc | 218 |
| expr_437 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_438 | StmtNode | assignment | 0x4b0b00 | 219 |
| expr_439 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4b0b08 | 220 |
| expr_441 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4b0b08 | 221 |
| expr_443 | ExprNode | None (ram, 0x4b0a3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b0b08 | 222 |
| expr_445 | ExprNode | (unique, 0x1000034d, 8) (register, 0x40c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b0b0c | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x4b0b0c | 224 |
| expr_449 | ExprNode | None (ram, 0x4b0b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_450 | StmtNode | call | 0x4b0b14 | 225 |
| expr_451 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000396, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4b0b14 | 226 |
| expr_453 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x185, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4b0b14 | 227 |
| expr_455 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x185, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4b0b14 | 228 |
| expr_457 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x185, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4b0b14 | 229 |
| expr_459 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x185, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4b0b14 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x185, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4b0b14 | 231 |
| expr_463 | ExprNode | (unique, 0x10000396, 8) (register, 0x4098, 8) | — | — |
| stmt_464 | StmtNode | load | 0x4b0b18 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4b0b18 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b0920 | (unique, 0x10000289, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000289, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4b094c | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x7, 4) | inferred |
| 2 | 0x4b0950 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 3 | 0x4b0954 | if ((register, 0x108, 1)) goto (ram, 0x4b0b44, 1) |  | (ram, 0x4b0b44, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4b0964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4b0964 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 6 | 0x4b096c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x4b0970 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x4b0970 | if ((unique, 0x2400, 1)) goto (ram, 0x4b098c, 1) |  | (ram, 0x4b098c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x4b0974 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4b0974 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4b0978 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 12 | 0x4b097c | if ((register, 0x108, 1)) goto (ram, 0x4b0994, 1) |  | (ram, 0x4b0994, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4b0980 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x4b0984 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x4b0988 | branch((ram, 0x4b09e0, 1)) |  | (ram, 0x4b09e0, 1) | inferred |
| 16 | 0x4b098c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x4b0990 | branch((ram, 0x4b0a00, 1)) |  | (ram, 0x4b0a00, 1) | inferred |
| 18 | 0x4b0994 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x4b0998 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 20 | 0x4b099c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b099c | if ((unique, 0x31600, 1)) goto (ram, 0x4b09e0, 1) |  | (ram, 0x4b09e0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4b09a0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x4b09a4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4b09a8 | (unique, 0x100002c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c1, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x4b09a8 | (unique, 0x100002d1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002d1, 8) | (register, 0x4050, 8) | inferred |
| 26 | 0x4b09ac | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4b09ac | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 28 | 0x4b09ac | (register, 0x4068, 8) = phi((unique, 0x100002c1, 8), (unique, 0x100002c9, 8)) | (register, 0x4068, 8) | (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | inferred |
| 29 | 0x4b09ac | (register, 0x4070, 8) = phi((unique, 0x100002d1, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x100002d1, 8), (register, 0x4070, 8) | inferred |
| 30 | 0x4b09ac | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 31 | 0x4b09ac | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 32 | 0x4b09b0 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4b09b0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 34 | 0x4b09b4 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 35 | 0x4b09b8 | (unique, 0x100000d7, 1) = int_right((unique, 0x4d400, 1), (const, 0x7, 4)) | (unique, 0x100000d7, 1) | (unique, 0x4d400, 1), (const, 0x7, 4) | inferred |
| 36 | 0x4b09bc | (unique, 0x100000d8, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x100000d8, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 37 | 0x4b09c0 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000050, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000050, 4), (const, 0x1, 4) | inferred |
| 38 | 0x4b09c0 | (unique, 0x10000050, 4) = int_zext((unique, 0x100000d7, 1)) | (unique, 0x10000050, 4) | (unique, 0x100000d7, 1) | inferred |
| 39 | 0x4b09c4 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000058, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000058, 4), (const, 0x1, 4) | inferred |
| 40 | 0x4b09c4 | (unique, 0x10000058, 4) = int_zext((unique, 0x100000d8, 1)) | (unique, 0x10000058, 4) | (unique, 0x100000d8, 1) | inferred |
| 41 | 0x4b09c8 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x3f800, 4) | exact |
| 42 | 0x4b09cc | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x3f800, 4) | exact |
| 43 | 0x4b09d0 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b09d0 | if ((unique, 0x31400, 1)) goto (ram, 0x4b09ac, 1) |  | (ram, 0x4b09ac, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x4b09d0 | (unique, 0x100002c9, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002c9, 8) | (register, 0x4068, 8) | inferred |
| 46 | 0x4b09d4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x4b09d8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 48 | 0x4b09dc | if ((register, 0x108, 1)) goto (ram, 0x4b0a00, 1) |  | (ram, 0x4b0a00, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4b09e0 | (register, 0x4060, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4060, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 50 | 0x4b09e0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 51 | 0x4b09e0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 52 | 0x4b09e4 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4b09e4 | (unique, 0x100002b1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002b1, 8) | (unique, 0x24100, 8) | inferred |
| 54 | 0x4b09e8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4b09e8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 56 | 0x4b09e8 | (register, 0x4048, 8) = phi((unique, 0x100002b1, 8), (unique, 0x100002b9, 8)) | (register, 0x4048, 8) | (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | inferred |
| 57 | 0x4b09e8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 58 | 0x4b09e8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x4b09ec | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 60 | 0x4b09f0 | (unique, 0x100000d9, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x100000d9, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 61 | 0x4b09f4 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000080, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000080, 4), (const, 0x1, 4) | inferred |
| 62 | 0x4b09f4 | (unique, 0x10000080, 4) = int_zext((unique, 0x100000d9, 1)) | (unique, 0x10000080, 4) | (unique, 0x100000d9, 1) | inferred |
| 63 | 0x4b09f8 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x3f800, 4) | exact |
| 64 | 0x4b09fc | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b09fc | if ((unique, 0x31400, 1)) goto (ram, 0x4b09e8, 1) |  | (ram, 0x4b09e8, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x4b09fc | (unique, 0x100002b9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002b9, 8) | (register, 0x4048, 8) | inferred |
| 67 | 0x4b0a00 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 68 | 0x4b0a00 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4) | inferred |
| 69 | 0x4b0a08 | (unique, 0x2800, 1) = int_sless((unique, 0x79a00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 70 | 0x4b0a08 | if ((unique, 0x2800, 1)) goto (ram, 0x4b0b44, 1) |  | (ram, 0x4b0b44, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x4b0a0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x4b0a0c | if ((unique, 0x31500, 1)) goto (ram, 0x4b0b44, 1) |  | (ram, 0x4b0b44, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x4b0a1c | (register, 0x5100, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5100, 4) | (const, 0x4b189680, 4) | inferred |
| 74 | 0x4b0a2c | (register, 0x40b8, 8) = (unique, 0x100000e0, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (unique, 0x100000e0, 8), (const, 0x1, 8) | exact |
| 75 | 0x4b0a30 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 76 | 0x4b0a34 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x4b0a38 | (register, 0x40c0, 8) = (unique, 0x100000e8, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40c0, 8) | (unique, 0x100000e8, 8), (const, 0xfffffffffffff398, 8) | exact |
| 78 | 0x4b0a38 | (unique, 0x10000345, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000345, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x4b0a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4b0a3c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 81 | 0x4b0a3c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 82 | 0x4b0a3c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 83 | 0x4b0a3c | (unique, 0x100000e0, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 84 | 0x4b0a3c | (unique, 0x100000e8, 8) = phi((unique, 0x10000345, 8), (unique, 0x1000034d, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000345, 8), (unique, 0x1000034d, 8) | inferred |
| 85 | 0x4b0a3c | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8) | inferred |
| 86 | 0x4b0a3c | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8) | inferred |
| 87 | 0x4b0a3c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 88 | 0x4b0a3c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 89 | 0x4b0a3c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 90 | 0x4b0a3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4b0a40 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 92 | 0x4b0a40 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x4b0a44 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000355, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000355, 1) | inferred |
| 94 | 0x4b0a44 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x4b0a44 | (unique, 0x100002d9, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002d9, 8) | (register, 0x4098, 8) | inferred |
| 96 | 0x4b0a44 | (unique, 0x10000321, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000321, 4) | (register, 0x5100, 4) | inferred |
| 97 | 0x4b0a44 | (unique, 0x10000355, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000355, 1) | (unique, 0x4b700, 1) | inferred |
| 98 | 0x4b0a48 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 99 | 0x4b0a48 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b0a4c | (unique, 0x10000159, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000159, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 101 | 0x4b0a4c | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4b0a4c | (unique, 0x10000356, 8) = ptradd((unique, 0x10000161, 8), (unique, 0x100000e8, 8), (const, 0x1, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000161, 8), (unique, 0x100000e8, 8), (const, 0x1, 8) | inferred |
| 103 | 0x4b0a4c | (unique, 0x24100, 8) = cast((unique, 0x10000356, 8)) | (unique, 0x24100, 8) | (unique, 0x10000356, 8) | inferred |
| 104 | 0x4b0a50 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4b0a50 | if ((unique, 0x31600, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x4b0a50 | (unique, 0x100002e1, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002e1, 8) | (register, 0x4098, 8) | inferred |
| 107 | 0x4b0a50 | (unique, 0x10000325, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000325, 4) | (register, 0x5100, 4) | inferred |
| 108 | 0x4b0a58 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (ram, 0xa76860, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (ram, 0xa76860, 8) | inferred |
| 109 | 0x4b0a5c | if ((register, 0x108, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (register, 0x108, 1) | inferred |
| 110 | 0x4b0a5c | (unique, 0x100002e9, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002e9, 8) | (register, 0x4098, 8) | inferred |
| 111 | 0x4b0a5c | (unique, 0x10000329, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000329, 4) | (register, 0x5100, 4) | inferred |
| 112 | 0x4b0a64 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (ram, 0xa76868, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (ram, 0xa76868, 8) | inferred |
| 113 | 0x4b0a68 | if ((register, 0x108, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (register, 0x108, 1) | inferred |
| 114 | 0x4b0a68 | (unique, 0x100002f1, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002f1, 8) | (register, 0x4098, 8) | inferred |
| 115 | 0x4b0a68 | (unique, 0x1000032d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000032d, 4) | (register, 0x5100, 4) | inferred |
| 116 | 0x4b0a70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x4b0a70 | (unique, 0x10000179, 8) = (unique, 0x100000e8, 8) + (const, 0x568, 8) | (unique, 0x10000179, 8) | (unique, 0x100000e8, 8), (const, 0x568, 8) | exact |
| 118 | 0x4b0a70 | (unique, 0x10000181, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000181, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 119 | 0x4b0a70 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4b0a70 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000189, 8), (unique, 0x10000179, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000189, 8), (unique, 0x10000179, 8), (const, 0x1, 8) | inferred |
| 121 | 0x4b0a74 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 122 | 0x4b0a74 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x4b0a74 | (unique, 0x100000de, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000de, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 124 | 0x4b0a74 | (unique, 0x100000df, 1) = int_and((unique, 0x100000de, 1), (const, 0x1, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000de, 1), (const, 0x1, 1) | inferred |
| 125 | 0x4b0a74 | (unique, 0x100002f9, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002f9, 8) | (register, 0x4098, 8) | inferred |
| 126 | 0x4b0a74 | (unique, 0x10000331, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000331, 4) | (register, 0x5100, 4) | inferred |
| 127 | 0x4b0a7c | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (unique, 0x24100, 8) | inferred |
| 128 | 0x4b0a7c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xe3, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xe3, 4) | inferred |
| 129 | 0x4b0a7c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xe3, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xe3, 4) | inferred |
| 130 | 0x4b0a7c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe3, 4) | inferred |
| 131 | 0x4b0a7c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe3, 4) | inferred |
| 132 | 0x4b0a7c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe3, 4) | inferred |
| 133 | 0x4b0a84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 134 | 0x4b0a84 | if ((unique, 0x31500, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x4b0a84 | (unique, 0x10000301, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000301, 8) | (register, 0x4098, 8) | inferred |
| 136 | 0x4b0a84 | (unique, 0x10000335, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000335, 4) | (register, 0x5100, 4) | inferred |
| 137 | 0x4b0a8c | (register, 0x4000, 1) = (ram, 0x322de0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x322de0, 8), (unique, 0x24100, 8) | inferred |
| 138 | 0x4b0a8c | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0xea, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0xea, 4) | inferred |
| 139 | 0x4b0a8c | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0xea, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0xea, 4) | inferred |
| 140 | 0x4b0a8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xea, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xea, 4) | inferred |
| 141 | 0x4b0a8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xea, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xea, 4) | inferred |
| 142 | 0x4b0a8c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xea, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xea, 4) | inferred |
| 143 | 0x4b0a90 | if ((unique, 0x100000f9, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (unique, 0x100000f9, 1) | inferred |
| 144 | 0x4b0a90 | (unique, 0x100000f9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000f9, 1) | (register, 0x4000, 1) | inferred |
| 145 | 0x4b0a90 | (unique, 0x10000309, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000309, 8) | (register, 0x4098, 8) | inferred |
| 146 | 0x4b0a90 | (unique, 0x10000339, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000339, 4) | (register, 0x5100, 4) | inferred |
| 147 | 0x4b0a9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 148 | 0x4b0a9c | (unique, 0x100001a9, 8) = (unique, 0x100000e8, 8) + (const, 0x18, 8) | (unique, 0x100001a9, 8) | (unique, 0x100000e8, 8), (const, 0x18, 8) | exact |
| 149 | 0x4b0a9c | (unique, 0x100001b1, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001b1, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 150 | 0x4b0a9c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4b0a9c | (unique, 0xc200, 8) = ptradd((unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 152 | 0x4b0a9c | (unique, 0x1000035e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000035e, 8) | (unique, 0xc200, 8) | inferred |
| 153 | 0x4b0aa0 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 154 | 0x4b0aa0 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4b0aa0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4b0aa4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4b0aa8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 158 | 0x4b0aac | (unique, 0x100001d1, 8) = (unique, 0x100000e8, 8) + (const, 0x8, 8) | (unique, 0x100001d1, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | exact |
| 159 | 0x4b0aac | (unique, 0x100001d9, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001d9, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 160 | 0x4b0aac | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4b0aac | (unique, 0x23700, 8) = ptradd((unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 162 | 0x4b0ab0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 163 | 0x4b0ab0 | (unique, 0x3b500, 8) = phi((unique, 0x100002a1, 8), (unique, 0x100002a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | inferred |
| 164 | 0x4b0ab0 | (unique, 0x100002a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a1, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x4b0ab0 | (unique, 0x100002a9, 8) = copy((unique, 0x10000366, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000366, 8) | inferred |
| 166 | 0x4b0ab0 | (unique, 0x10000366, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000366, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x4b0ab4 | (unique, 0x1000036e, 8) = (register, 0x4058, 8) + (const, 0x30, 8) | (unique, 0x1000036e, 8) | (register, 0x4058, 8), (const, 0x30, 8) | exact |
| 168 | 0x4b0ab4 | (unique, 0x23700, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036e, 8) | inferred |
| 169 | 0x4b0ab8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4b0abc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x4b0abc | (unique, 0x3b500, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 172 | 0x4b0abc | (unique, 0x10000291, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x4b0abc | (unique, 0x10000299, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000299, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x4b0ac0 | (unique, 0x10000251, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4b0ac0 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4b0ac0 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x4, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x4, 8) | inferred |
| 177 | 0x4b0ac0 | (unique, 0x10000269, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b0ac0 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4b0ac0 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 180 | 0x4b0ac0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 181 | 0x4b0ac0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 182 | 0x4b0ac4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 183 | 0x4b0ac4 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 184 | 0x4b0ac4 | (unique, 0x10000376, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000376, 8) | (unique, 0xcb00, 8) | inferred |
| 185 | 0x4b0ac8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 186 | 0x4b0ac8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4b0ac8 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4b0ac8 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4b0acc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 190 | 0x4b0acc | (unique, 0x1000037e, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000037e, 8) | (unique, 0x3b500, 8) | inferred |
| 191 | 0x4b0ad0 | (register, 0x5020, 4) = float_sub((unique, 0x10000386, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000386, 4), (register, 0x5060, 4) | inferred |
| 192 | 0x4b0ad0 | (register, 0x5024, 4) = float_sub((unique, 0x10000392, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000392, 4), (register, 0x5064, 4) | inferred |
| 193 | 0x4b0ad0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 194 | 0x4b0ad0 | (register, 0x5064, 4) = subpiece((unique, 0x10000281, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 195 | 0x4b0ad0 | (unique, 0x10000281, 8) = int_right((unique, 0x1000038a, 8), (const, 0x20, 4)) | (unique, 0x10000281, 8) | (unique, 0x1000038a, 8), (const, 0x20, 4) | inferred |
| 196 | 0x4b0ad0 | (unique, 0x10000386, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000386, 4) | (register, 0x5020, 4) | inferred |
| 197 | 0x4b0ad0 | (unique, 0x1000038a, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000038a, 8) | (register, 0x5060, 8) | inferred |
| 198 | 0x4b0ad0 | (unique, 0x10000392, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000392, 4) | (register, 0x5024, 4) | inferred |
| 199 | 0x4b0ad4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x4b0ad4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 201 | 0x4b0ad8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x4b0adc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x4b0adc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x4b0ae4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 205 | 0x4b0ae8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x4b0aec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 207 | 0x4b0af0 | if ((register, 0x100, 1)) goto (ram, 0x4b0afc, 1) |  | (ram, 0x4b0afc, 1), (register, 0x100, 1) | inferred |
| 208 | 0x4b0af0 | (unique, 0x10000311, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000311, 8) | (register, 0x4098, 8) | inferred |
| 209 | 0x4b0af0 | (unique, 0x1000033d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000033d, 4) | (register, 0x5100, 4) | inferred |
| 210 | 0x4b0af8 | (unique, 0x10000319, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000319, 8) | (unique, 0x24100, 8) | inferred |
| 211 | 0x4b0af8 | (unique, 0x10000341, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000341, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x4b0afc | (register, 0x4098, 8) = phi((unique, 0x100002d9, 8), (unique, 0x100002e1, 8), (unique, 0x100002e9, 8), (unique, 0x100002f1, 8), (unique, 0x100002f9, 8), (unique, 0x10000301, 8), (unique, 0x10000309, 8), (unique, 0x10000311, 8), (unique, 0x10000319, 8)) | (register, 0x4098, 8) | (unique, 0x100002d9, 8), (unique, 0x100002e1, 8), (unique, 0x100002... | inferred |
| 213 | 0x4b0afc | (register, 0x5100, 4) = phi((unique, 0x10000321, 4), (unique, 0x10000325, 4), (unique, 0x10000329, 4), (unique, 0x1000032d, 4), (unique, 0x10000331, 4), (unique, 0x10000335, 4), (unique, 0x10000339, 4), (unique, 0x1000033d, 4), (unique, 0x10000341, 4)) | (register, 0x5100, 4) | (unique, 0x10000321, 4), (unique, 0x10000325, 4), (unique, 0x100003... | inferred |
| 214 | 0x4b0afc | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0... | inferred |
| 215 | 0x4b0afc | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0... | inferred |
| 216 | 0x4b0afc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 217 | 0x4b0afc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 218 | 0x4b0afc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 219 | 0x4b0b00 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 220 | 0x4b0b08 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x4b0b08 | if ((unique, 0x31300, 1)) goto (ram, 0x4b0a3c, 1) |  | (ram, 0x4b0a3c, 1), (unique, 0x31300, 1) | inferred |
| 222 | 0x4b0b08 | (unique, 0x1000034d, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000034d, 8) | (register, 0x40c0, 8) | inferred |
| 223 | 0x4b0b0c | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4b0b0c | if ((unique, 0x31600, 1)) goto (ram, 0x4b0b44, 1) |  | (ram, 0x4b0b44, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x4b0b14 | (ram, 0x32e6a0, 8)((unique, 0x10000396, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000396, 8) | inferred |
| 226 | 0x4b0b14 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x185, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x185, 4) | inferred |
| 227 | 0x4b0b14 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x185, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x185, 4) | inferred |
| 228 | 0x4b0b14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x185, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x185, 4) | inferred |
| 229 | 0x4b0b14 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x185, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x185, 4) | inferred |
| 230 | 0x4b0b14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x185, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x185, 4) | inferred |
| 231 | 0x4b0b14 | (unique, 0x10000396, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000396, 8) | (register, 0x4098, 8) | inferred |
| 232 | 0x4b0b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 233 | 0x4b0b18 | (unique, 0x10000151, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4b0b18 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4b0b18 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4b0b18 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4b0b28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x4b0b28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 239 | 0x4b0b40 | (register, 0x4008, 8)((register, 0x4098, 8)) |  | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 240 | 0x4b0b40 | return  |  | (const, 0x1, 4) | inferred |
| 241 | 0x4b0b40 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x1b2, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x1b2, 4) | inferred |
| 242 | 0x4b0b40 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 243 | 0x4b0b40 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x1b2, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x1b2, 4) | inferred |
| 244 | 0x4b0b40 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 245 | 0x4b0b40 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b2, 4) | inferred |
| 246 | 0x4b0b40 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 247 | 0x4b0b40 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1b2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1b2, 4) | inferred |
| 248 | 0x4b0b40 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 249 | 0x4b0b40 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b2, 4) | inferred |
| 250 | 0x4b0b40 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 251 | 0x4b0b44 | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8) | inferred |
| 252 | 0x4b0b44 | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8) | inferred |
| 253 | 0x4b0b44 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 254 | 0x4b0b44 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 255 | 0x4b0b44 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 256 | 0x4b0b60 | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x4b0b60 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 258 | 0x4b0b60 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 259 | 0x4b0b60 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 260 | 0x4b0b60 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 261 | 0x4b0b60 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 262 | 0x4b0b60 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 263 | 0x4b0b60 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 264 | 0x4b0b60 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 265 | 0x4b0b60 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 266 | 0x4b0b60 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 267 | 0x4b0b60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0920\n0x4b0954"]
    BB1["Block 1\n0x4b0b44\n0x4b0b60"]
    BB2["Block 2\n0x4b0958\n0x4b0970"]
    BB3["Block 3\n0x4b098c\n0x4b0990"]
    BB4["Block 4\n0x4b0974\n0x4b097c"]
    BB5["Block 5\n0x4b0994\n0x4b099c"]
    BB6["Block 6\n0x4b09a0\n0x4b09a8"]
    BB7["Block 7\n0x4b09ac\n0x4b09d0"]
    BB8["Block 8\n0x4b09d4\n0x4b09dc"]
    BB9["Block 9\n0x4b0980\n0x4b0988"]
    BB10["Block 10\n0x4b09e0\n0x4b09e4"]
    BB11["Block 11\n0x4b09e8\n0x4b09fc"]
    BB12["Block 12\n0x4b0a00\n0x4b0a08"]
    BB13["Block 13\n0x4b0a0c\n0x4b0a0c"]
    BB14["Block 14\n0x4b0a10\n0x4b0a38"]
    BB15["Block 15\n0x4b0a3c\n0x4b0a44"]
    BB16["Block 16\n0x4b0a48\n0x4b0a50"]
    BB17["Block 17\n0x4b0a54\n0x4b0a5c"]
    BB18["Block 18\n0x4b0a60\n0x4b0a68"]
    BB19["Block 19\n0x4b0a6c\n0x4b0a74"]
    BB20["Block 20\n0x4b0a78\n0x4b0a84"]
    BB21["Block 21\n0x4b0a88\n0x4b0a90"]
    BB22["Block 22\n0x4b0a94\n0x4b0ab0"]
    BB23["Block 23\n0x4b0ab0\n0x4b0ab0"]
    BB24["Block 24\n0x4b0ab0\n0x4b0abc"]
    BB25["Block 25\n0x4b0abc\n0x4b0abc"]
    BB26["Block 26\n0x4b0abc\n0x4b0af0"]
    BB27["Block 27\n0x4b0af4\n0x4b0af8"]
    BB28["Block 28\n0x4b0afc\n0x4b0b08"]
    BB29["Block 29\n0x4b0b0c\n0x4b0b0c"]
    BB30["Block 30\n0x4b0b10\n0x4b0b40"]
    BB31["Block 31\n0x4b0b44\n0x4b0b60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB15
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0920 | 0x4b0954 | 0 | 2 |
| 1 | 0x4b0b44 | 0x4b0b60 | 1 | 0 |
| 2 | 0x4b0958 | 0x4b0970 | 1 | 2 |
| 3 | 0x4b098c | 0x4b0990 | 1 | 1 |
| 4 | 0x4b0974 | 0x4b097c | 1 | 2 |
| 5 | 0x4b0994 | 0x4b099c | 1 | 2 |
| 6 | 0x4b09a0 | 0x4b09a8 | 1 | 1 |
| 7 | 0x4b09ac | 0x4b09d0 | 2 | 2 |
| 8 | 0x4b09d4 | 0x4b09dc | 1 | 2 |
| 9 | 0x4b0980 | 0x4b0988 | 1 | 1 |
| 10 | 0x4b09e0 | 0x4b09e4 | 3 | 1 |
| 11 | 0x4b09e8 | 0x4b09fc | 2 | 2 |
| 12 | 0x4b0a00 | 0x4b0a08 | 3 | 2 |
| 13 | 0x4b0a0c | 0x4b0a0c | 1 | 2 |
| 14 | 0x4b0a10 | 0x4b0a38 | 1 | 1 |
| 15 | 0x4b0a3c | 0x4b0a44 | 2 | 2 |
| 16 | 0x4b0a48 | 0x4b0a50 | 1 | 2 |
| 17 | 0x4b0a54 | 0x4b0a5c | 1 | 2 |
| 18 | 0x4b0a60 | 0x4b0a68 | 1 | 2 |
| 19 | 0x4b0a6c | 0x4b0a74 | 1 | 2 |
| 20 | 0x4b0a78 | 0x4b0a84 | 1 | 2 |
| 21 | 0x4b0a88 | 0x4b0a90 | 1 | 2 |
| 22 | 0x4b0a94 | 0x4b0ab0 | 1 | 2 |
| 23 | 0x4b0ab0 | 0x4b0ab0 | 1 | 1 |
| 24 | 0x4b0ab0 | 0x4b0abc | 2 | 2 |
| 25 | 0x4b0abc | 0x4b0abc | 1 | 1 |
| 26 | 0x4b0abc | 0x4b0af0 | 2 | 2 |
| 27 | 0x4b0af4 | 0x4b0af8 | 1 | 1 |
| 28 | 0x4b0afc | 0x4b0b08 | 9 | 2 |
| 29 | 0x4b0b0c | 0x4b0b0c | 1 | 2 |
| 30 | 0x4b0b10 | 0x4b0b40 | 1 | 0 |
| 31 | 0x4b0b44 | 0x4b0b60 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0920\n0x4b0957"]
    BB1["Block 1\n0x4b0958\n0x4b0973"]
    BB2["Block 2\n0x4b0974\n0x4b097f"]
    BB3["Block 3\n0x4b0980\n0x4b098b"]
    BB4["Block 4\n0x4b098c\n0x4b0993"]
    BB5["Block 5\n0x4b0994\n0x4b099f"]
    BB6["Block 6\n0x4b09a0\n0x4b09ab"]
    BB7["Block 7\n0x4b09ac\n0x4b09d3"]
    BB8["Block 8\n0x4b09d4\n0x4b09df"]
    BB9["Block 9\n0x4b09e0\n0x4b09e7"]
    BB10["Block 10\n0x4b09e8\n0x4b09ff"]
    BB11["Block 11\n0x4b0a00\n0x4b0a0b"]
    BB12["Block 12\n0x4b0a0c\n0x4b0a0f"]
    BB13["Block 13\n0x4b0a10\n0x4b0a3b"]
    BB14["Block 14\n0x4b0a3c\n0x4b0a47"]
    BB15["Block 15\n0x4b0a48\n0x4b0a53"]
    BB16["Block 16\n0x4b0a54\n0x4b0a5f"]
    BB17["Block 17\n0x4b0a60\n0x4b0a6b"]
    BB18["Block 18\n0x4b0a6c\n0x4b0a77"]
    BB19["Block 19\n0x4b0a78\n0x4b0a87"]
    BB20["Block 20\n0x4b0a88\n0x4b0a93"]
    BB21["Block 21\n0x4b0a94\n0x4b0af3"]
    BB22["Block 22\n0x4b0af4\n0x4b0afb"]
    BB23["Block 23\n0x4b0afc\n0x4b0b0b"]
    BB24["Block 24\n0x4b0b0c\n0x4b0b0f"]
    BB25["Block 25\n0x4b0b10\n0x4b0b43"]
    BB26["Block 26\n0x4b0b44\n0x4b0b63"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB14
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b0920 | 0x4b0957 | 14 |
| 1 | 0x4b0958 | 0x4b0973 | 7 |
| 2 | 0x4b0974 | 0x4b097f | 3 |
| 3 | 0x4b0980 | 0x4b098b | 3 |
| 4 | 0x4b098c | 0x4b0993 | 2 |
| 5 | 0x4b0994 | 0x4b099f | 3 |
| 6 | 0x4b09a0 | 0x4b09ab | 3 |
| 7 | 0x4b09ac | 0x4b09d3 | 10 |
| 8 | 0x4b09d4 | 0x4b09df | 3 |
| 9 | 0x4b09e0 | 0x4b09e7 | 2 |
| 10 | 0x4b09e8 | 0x4b09ff | 6 |
| 11 | 0x4b0a00 | 0x4b0a0b | 3 |
| 12 | 0x4b0a0c | 0x4b0a0f | 1 |
| 13 | 0x4b0a10 | 0x4b0a3b | 11 |
| 14 | 0x4b0a3c | 0x4b0a47 | 3 |
| 15 | 0x4b0a48 | 0x4b0a53 | 3 |
| 16 | 0x4b0a54 | 0x4b0a5f | 3 |
| 17 | 0x4b0a60 | 0x4b0a6b | 3 |
| 18 | 0x4b0a6c | 0x4b0a77 | 3 |
| 19 | 0x4b0a78 | 0x4b0a87 | 4 |
| 20 | 0x4b0a88 | 0x4b0a93 | 3 |
| 21 | 0x4b0a94 | 0x4b0af3 | 24 |
| 22 | 0x4b0af4 | 0x4b0afb | 2 |
| 23 | 0x4b0afc | 0x4b0b0b | 4 |
| 24 | 0x4b0b0c | 0x4b0b0f | 1 |
| 25 | 0x4b0b10 | 0x4b0b43 | 13 |
| 26 | 0x4b0b44 | 0x4b0b63 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 26 | 27 |
| 28 | 29 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarCtrl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x322de0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarsIfThePoolGetsFull["RemoveCarsIfThePoolGetsFull"]
    RemoveCarsIfThePoolGetsFull_caller["RemoveCarsIfThePoolGetsFull"]
    RemoveCarsIfThePoolGetsFull_caller --> RemoveCarsIfThePoolGetsFull
    CanBeDeleted_callee["CanBeDeleted"]
    RemoveCarsIfThePoolGetsFull -->|"call"| CanBeDeleted_callee
    IsThisCarBeingTargettedByAnyCrane_callee["IsThisCarBeingTargettedByAnyCrane"]
    RemoveCarsIfThePoolGetsFull -->|"call"| IsThisCarBeingTargettedByAnyCrane_callee
    Remove_callee["Remove"]
    RemoveCarsIfThePoolGetsFull -->|"call"| Remove_callee
    None_callee[""]
    RemoveCarsIfThePoolGetsFull --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarsIfThePoolGetsFull` | `CCarCtrl` | `0x325c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x4b0a7c` | No | Yes | CanBeDeleted |
| `IsThisCarBeingTargettedByAnyCrane` | `CCranes` | `0x322de0` | `0x4b0a8c` | No | Yes | IsThisCarBeingTargettedByAnyCrane |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4b0b14` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4b0b40` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ef8` | — | — | DATA | No | Yes |
| `0x325c9c` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871318` | — | — | INDIRECTION | No | Yes |
| `0x8b26f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

