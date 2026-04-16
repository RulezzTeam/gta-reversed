# Function: `PickTargetForHeatSeekingMissile`

> **Qualified Name:** `CWeapon::PickTargetForHeatSeekingMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806c08` |
| **Signature** | `CEntity * PickTargetForHeatSeekingMissile(CVector Origin, CVector AimingVector, float Tolerance, CEntity * pException, bool bPlanesPriority, CEntity * pPreferredExistingTarget)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x806c08` .. `0x806d5b` |

## Function Metadata

**Comment:**

Weapon.cpp:4261
DWARF DIE: 132d232
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x806c08
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: CEntity * PickTargetForHeatSeekingMissile(CVector Origin, CVector AimingVector, float Tolerance, CEntity * pException, bool bPlanesPriority, CEntity * pPreferredExistingTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EvaluateTargetForHeatSeekingMissile @ 0x808aa8 | CWeapon
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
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
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: bool | bool
 * TYPE: StorageType * | StorageType
 */

/* Weapon.cpp:4261
   DWARF DIE: 132d232
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CWeapon::PickTargetForHeatSeekingMissile
                    (CVector Origin,CVector AimingVector,float Tolerance,CEntity *pException,
                    bool bPlanesPriority,CEntity *pPreferredExistingTarget)

{
  long lVar1;
  CVehiclePool *pCVar2;
  uint8 *puVar3;
  StorageType *pauVar4;
  CEntity *pCVar5;
  CEntity *pCVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  CVector local_90;
  CVector local_80;
  
  pCVar2 = CPools::ms_pVehiclePool;
  local_90.super_RwV3d.z = AimingVector.super_RwV3d.z;
  local_90.super_RwV3d.y = AimingVector.super_RwV3d.y;
  local_90.super_RwV3d.x = AimingVector.super_RwV3d.x;
                    /* Unresolved local var: float BestValSoFar@[???]
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float TestVal@[???]
                       Unresolved local var: CEntity * pResult@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_80.super_RwV3d.x = Origin.super_RwV3d.x + local_90.super_RwV3d.x * 5.0;
  local_80.super_RwV3d.y = Origin.super_RwV3d.y + local_90.super_RwV3d.y * 5.0;
  local_80.super_RwV3d.z = Origin.super_RwV3d.z + local_90.super_RwV3d.z * 5.0;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar7 = CPools::ms_pVehiclePool->m_nSize;
  pCVar5 = (CEntity *)0x0;
  if (iVar7 != 0) {
    fVar10 = 99999.9;
    pCVar6 = pCVar5;
    do {
      iVar8 = 1 - iVar7;
      puVar3 = pCVar2->m_aFlags + iVar7;
      lVar1 = (long)iVar7 * 0xc68;
      while( true ) {
        puVar3 = puVar3 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if ((((-1 < (char)*puVar3) &&
             (pauVar4 = pCVar2->m_aStorage, pauVar4[-1] + lVar1 != (uint8 *)0x0)) &&
            ((long)pauVar4 + ((lVar1 + -0xc68) - (long)pException) != 0)) &&
           (((pauVar4[-1][lVar1 + 0x56d] >> 6 & 1) != 0 &&
            (0.0 < *(float *)(pauVar4[-1] + lVar1 + 0x634))))) break;
        iVar8 = iVar8 + 1;
        lVar1 = lVar1 + -0xc68;
        if (iVar8 == 1) {
          return pCVar6;
        }
      }
      iVar7 = -iVar8;
      fVar9 = EvaluateTargetForHeatSeekingMissile
                        ((CEntity *)(pauVar4[-1] + lVar1),&local_80,&local_90,Tolerance,
                         bPlanesPriority,pPreferredExistingTarget);
      pCVar5 = (CEntity *)(pauVar4[-1] + lVar1);
      if (fVar9 < 0.0 || fVar10 <= fVar9) {
        pCVar5 = pCVar6;
        fVar9 = fVar10;
      }
      fVar10 = fVar9;
      pCVar6 = pCVar5;
    } while (iVar8 != 0);
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x806c08` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x806c08` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x806c08` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x806c08` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x806c08` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x806c08` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x806c08` | **COPY** | `(unique, 0x10000142, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 7 | `0x806c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 8 | `0x806c40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 9 | `0x806c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 10 | `0x806c44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x806c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 12 | `0x806c50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x806c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x806c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x806c64` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x806c68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x806c68` | **CBRANCH** | `` | `(ram, 0x806d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x806c70` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 19 | `0x806c84` | **COPY** | `(unique, 0x1000015a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 20 | `0x806c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x806c88` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000015a, 8), (unique, 0x10000162, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x806c88` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x806c88` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x806c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x806c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x806c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x806c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x806c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x806c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x806c88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x806c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x806c8c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 33 | `0x806c90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x806c90` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x806c94` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000006d, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x806c98` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x806c98` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 38 | `0x806c98` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000065, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 39 | `0x806c98` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 40 | `0x806c9c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 41 | `0x806c9c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x806c9c` | **MULTIEQUAL** | `(unique, 0x10000065, 8)` | `(unique, 0x1000016a, 8), (unique, 0x10000172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x806c9c` | **MULTIEQUAL** | `(unique, 0x1000006d, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x806ca0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000186, 1)` | Signed integer less-than (<) |
| 45 | `0x806ca0` | **CBRANCH** | `` | `(ram, 0x806cd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x806ca0` | **CAST** | `(unique, 0x10000186, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 47 | `0x806ca4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 48 | `0x806ca4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x806ca8` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x806ca8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x806ca8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000c0, 8), (unique, 0x10000065, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x806cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x806cac` | **CBRANCH** | `` | `(ram, 0x806cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x806cb4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018f, 8), (unique, 0x100000d0, 8)` | Integer addition |
| 55 | `0x806cb4` | **INT_SUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (unique, 0x10000187, 8)` | Integer subtraction |
| 56 | `0x806cb4` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x806cb4` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 58 | `0x806cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x806cb8` | **CBRANCH** | `` | `(ram, 0x806cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x806cc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x806cc0` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000065, 8), (const, 0x56d, 8)` | Integer addition |
| 62 | `0x806cc0` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x806cc0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x806cc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (unique, 0x100000e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x806cc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x806cc4` | **CBRANCH** | `` | `(ram, 0x806cd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x806cc4` | **INT_RIGHT** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x806cc4` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x1000005f, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x806cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 70 | `0x806cc8` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000065, 8), (const, 0x634, 8)` | Integer addition |
| 71 | `0x806cc8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x806cc8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x806cc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000108, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x806cc8` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 75 | `0x806cd0` | **CBRANCH** | `` | `(ram, 0x806cec, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 76 | `0x806cd0` | **FLOAT_LESS** | `(unique, 0x1000007d, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 77 | `0x806cd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x806cdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 79 | `0x806ce4` | **CBRANCH** | `` | `(ram, 0x806c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x806ce4` | **COPY** | `(unique, 0x10000172, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 81 | `0x806cec` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x806cec` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x806cec` | **PTRADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000130, 8), (unique, 0x10000065, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x806cec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 85 | `0x806cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x806cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x806d04` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40e0, 4)` | Two's complement negation (unary minus) |
| 88 | `0x806d0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x808aa8, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 89 | `0x806d0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x806d0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x806d0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x806d0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x806d0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x806d0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x806d0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x806d10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 97 | `0x806d18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 98 | `0x806d28` | **CBRANCH** | `` | `(ram, 0x806d2c, 1), (unique, 0x1000008c, 1)` | Conditional branch based on boolean condition |
| 99 | `0x806d28` | **BOOL_OR** | `(unique, 0x1000008c, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 100 | `0x806d28` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 101 | `0x806d28` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 102 | `0x806d2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014a, 8), (unique, 0x10000152, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x806d2c` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x806d2c` | **COPY** | `(unique, 0x10000152, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 105 | `0x806d2c` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 106 | `0x806d2c` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000182, 4)` | Direct copy/assignment of a value |
| 107 | `0x806d30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x806d30` | **CBRANCH** | `` | `(ram, 0x806c88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x806d30` | **COPY** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 110 | `0x806d34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 111 | `0x806d34` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x806d34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x806d34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 114 | `0x806d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x806d58` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 116 | `0x806d58` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 117 | `0x806d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 77 | 777 | 700 |
| iVar7 | (unique, 0x56900, 4) | ? | — | 295 | 777 | 482 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 101 | 777 | 676 |
| pCVar6 | (unique, 0x1000015a, 8) | ? | — | 608 | 955 | 347 |
| pCVar6 | (unique, 0x10000162, 8) | ? | — | 608 | 956 | 348 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 608 | 954 | 346 |
| fVar9 | (unique, 0x1000017a, 4) | ? | — | 841 | 959 | 118 |
| fVar9 | (unique, 0x1000017e, 4) | ? | — | 841 | 960 | 119 |
| fVar9 | (unique, 0x10000182, 4) | ? | — | 841 | 961 | 120 |
| fVar9 | (register, 0x5000, 4) | ? | — | 300 | 959 | 659 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 194 | 788 | 594 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 101 | 788 | 687 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 194 | 788 | 594 |
| fVar10 | (unique, 0x1000007e, 4) | ? | — | 781 | 961 | 180 |
| fVar10 | (register, 0x5120, 4) | ? | — | 781 | 960 | 179 |
| fVar10 | (register, 0x5120, 4) | ? | — | 88 | 781 | 693 |
| AimingVector | (VARIABLE, 0x0, 12) | ? | — | 366 | 369 | 3 |
| lVar1 | (unique, 0x10000065, 8) | ? | — | 117 | 944 | 827 |
| lVar1 | (unique, 0x1000016a, 8) | ? | — | 828 | 957 | 129 |
| lVar1 | (unique, 0x10000172, 8) | ? | — | 828 | 958 | 130 |
| Origin | (VARIABLE, 0x10, 12) | ? | — | 362 | 365 | 3 |
| pException | (register, 0x4000, 8) | ? | — | 963 | 963 | 0 |
| puVar3 | (unique, 0x22800, 8) | ? | — | 109 | 829 | 720 |
| puVar3 | (unique, 0x1000006d, 8) | ? | — | 113 | 829 | 716 |
| puVar3 | (register, 0x4048, 8) | ? | — | 113 | 829 | 716 |
| Tolerance | (register, 0x50c0, 4) | ? | — | 300 | 300 | 0 |
| pCVar2 | (unique, 0x10000142, 8) | ? | — | 924 | 952 | 28 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 479 | 956 | 477 |
| pCVar5 | (unique, 0x1000014a, 8) | ? | — | 479 | 953 | 474 |
| pCVar5 | (unique, 0x10000152, 8) | ? | — | 479 | 954 | 475 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 213 | 607 | 394 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 83 | 955 | 872 |
| pPreferredExistingTarget | (register, 0x4010, 8) | ? | — | 300 | 300 | 0 |
| bPlanesPriority | (register, 0x4008, 1) | ? | — | 300 | 300 | 0 |
| pauVar4 | (register, 0x4050, 8) | ? | — | 127 | 964 | 837 |
| local_80 | (register, 0x5000, 4) | ? | — | 63 | 856 | 793 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 854 | 856 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 854 | 856 | 2 |
| local_90 | (register, 0x5060, 4) | ? | — | 62 | 847 | 785 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 845 | 847 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 845 | 847 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AimingVector | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Origin | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pException | CEntity * | 1 |
| Tolerance | float | 1 |
| pPreferredExistingTarget | CEntity * | 1 |
| bPlanesPriority | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pException | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x40b0, 4) | 0x806c88 | INT_SUB@0x806c8c, INT_SEXT@0x806c90, INT_SEXT@0x806c98 |
| pCVar6 | (register, 0x40a0, 8) | 0x806c88 | COPY@0x806d2c, COPY@0x806d34 |
| fVar9 | (unique, 0x10000182, 4) | 0x806d2c | COPY@0x806d2c |
| iVar8 | (register, 0x40e0, 4) | 0x806c9c | INT_2COMP@0x806d04, INT_NOTEQUAL@0x806d30, INT_ADD@0x806cd4 |
| fVar10 | (register, 0x5120, 4) | 0x806c88 | FLOAT_LESSEQUAL@0x806d18, COPY@0x806d2c |
| lVar1 | (unique, 0x10000065, 8) | 0x806c9c | INT_ADD@0x806c98, PTRADD@0x806ca8, INT_ADD@0x806cc0, INT_ADD@0x806cc8, PTRADD@0x806cec |
| puVar3 | (unique, 0x1000006d, 8) | 0x806c9c | PTRADD@0x806c94 |
| pCVar5 | (unique, 0x3b500, 8) | 0x806d2c | COPY@0x806d30, MULTIEQUAL@0x806d34 |
| pCVar5 | (register, 0x40a0, 8) | 0x806d34 | COPY@0x806d34 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x806c88 | INDIRECT@0x806d0c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x806c88 | INDIRECT@0x806d0c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 103

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x806c08 | — |
| block_1 | BlockNode | B1 | 0x806c6c | — |
| block_2 | BlockNode | B2 | 0x806c88 | — |
| block_3 | BlockNode | B3 | 0x806c9c | — |
| block_4 | BlockNode | B4 | 0x806ca4 | — |
| block_5 | BlockNode | B5 | 0x806cb0 | — |
| block_6 | BlockNode | B6 | 0x806cbc | — |
| block_7 | BlockNode | B7 | 0x806cc8 | — |
| block_8 | BlockNode | B8 | 0x806cec | — |
| block_9 | BlockNode | B9 | 0x806d28 | — |
| block_10 | BlockNode | B10 | 0x806d2c | — |
| block_11 | BlockNode | B11 | 0x806cd4 | — |
| block_12 | BlockNode | B12 | 0x806d34 | — |
| block_13 | BlockNode | B13 | 0x806d34 | — |
| stmt_0 | StmtNode | assignment | 0x806c08 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x806c08 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x806c08 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x806c08 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x806c08 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x806c08 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x806c08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x806c40 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x40a00000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x806c40 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x806c44 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x40a00000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x806c44 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x806c50 | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x40a00000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x806c50 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | load | 0x806c58 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x806c58 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x806c64 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x806c68 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x806c68 | 17 |
| expr_35 | ExprNode | None (ram, 0x806d34, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x806c70 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x806c84 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x806c88 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x806c88 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000015a, 8), (unique, 0x10000162, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x806c88 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x806c88 | 23 |
| expr_47 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x806c88 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5060, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x806c88 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5080, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x806c88 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x50a0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x806c88 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x806c88 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x806c88 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x806c88 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x806c88 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x806c8c | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x40b0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x806c90 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (register, 0x40b0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x806c90 | 34 |
| expr_69 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x806c94 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006d, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x806c98 | 36 |
| expr_73 | ExprNode | (unique, 0x6db00, 8) (register, 0x40b0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x806c98 | 37 |
| expr_75 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x806c98 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x10000065, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x806c98 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x6df00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x806c9c | 40 |
| expr_81 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x806c9c | 41 |
| expr_83 | ExprNode | (register, 0x40e0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x806c9c | 42 |
| expr_85 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x806c9c | 43 |
| expr_87 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x22800, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x806ca0 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000186, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x806ca0 | 45 |
| expr_91 | ExprNode | None (ram, 0x806cd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x806ca0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000186, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x806ca4 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x806ca4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x806ca8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_100 | StmtNode | assignment | 0x806ca8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x806ca8 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c0, 8), (unique, 0x10000065, 8), (const... | — | — |
| stmt_104 | StmtNode | assignment | 0x806cac | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x806cac | 53 |
| expr_107 | ExprNode | None (ram, 0x806cd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x806cb4 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018f, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x806cb4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (unique, 0x10000187, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x806cb4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x806cb4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x806cb8 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x806cb8 | 59 |
| expr_119 | ExprNode | None (ram, 0x806cd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x806cc0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x806cc0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000065, 8), (const, 0x56d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x806cc0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_126 | StmtNode | assignment | 0x806cc0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x806cc0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (unique, 0x100000e8, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x806cc4 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x806cc4 | 66 |
| expr_133 | ExprNode | None (ram, 0x806cd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x806cc4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x806cc4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000060, 1) (unique, 0x1000005f, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | load | 0x806cc8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x806cc8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000065, 8), (const, 0x634, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x806cc8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000110, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_144 | StmtNode | assignment | 0x806cc8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x806cc8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (unique, 0x10000108, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x806cc8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000197, 8) (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x806cd0 | 75 |
| expr_151 | ExprNode | None (ram, 0x806cec, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x806cd0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000007d, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x806cd4 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x806cdc | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x806ce4 | 79 |
| expr_159 | ExprNode | None (ram, 0x806c9c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x806ce4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000172, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x806cec | 81 |
| expr_163 | ExprNode | (unique, 0x10000128, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_164 | StmtNode | assignment | 0x806cec | 82 |
| expr_165 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x806cec | 83 |
| expr_167 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000130, 8), (unique, 0x10000065, 8), (co... | — | — |
| stmt_168 | StmtNode | assignment | 0x806cec | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x806cf0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x806cf4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x806d04 | 87 |
| expr_175 | ExprNode | (unique, 0x56900, 4) (register, 0x40e0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x806d0c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0x808aa8, 8), (unique, 0x24100, 8), (unique, 0x23... | — | — |
| stmt_178 | StmtNode | assignment | 0x806d0c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x12c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x806d0c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x806d0c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x806d0c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x806d0c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x12c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x806d0c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x12c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x806d0c | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x12c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x806d10 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x806d18 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x806d28 | 98 |
| expr_197 | ExprNode | None (ram, 0x806d2c, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x806d28 | 99 |
| expr_199 | ExprNode | (unique, 0x1000008c, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x806d28 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x24100, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x806d28 | 101 |
| expr_203 | ExprNode | (unique, 0x1000017a, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x806d2c | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x806d2c | 103 |
| expr_207 | ExprNode | (unique, 0x10000182, 4) (unique, 0x1000017a, 4), (unique, 0x1000017e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x806d2c | 104 |
| expr_209 | ExprNode | (unique, 0x10000152, 8) (register, 0x40a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x806d2c | 105 |
| expr_211 | ExprNode | (unique, 0x1000017e, 4) (register, 0x5120, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x806d2c | 106 |
| expr_213 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x10000182, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x806d30 | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x806d30 | 108 |
| expr_217 | ExprNode | None (ram, 0x806c88, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x806d30 | 109 |
| expr_219 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x806d34 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x806d34 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x806d34 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x806d34 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x806d58 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x806d58 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x806d58 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_234 | StmtNode | return | 0x806d58 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x806c08 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 1 | 0x806c08 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x806c08 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x806c08 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x806c08 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 5 | 0x806c08 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 6 | 0x806c08 | (unique, 0x10000142, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000142, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 7 | 0x806c40 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40a00000, 4) | inferred |
| 8 | 0x806c40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 9 | 0x806c44 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40a00000, 4) | inferred |
| 10 | 0x806c44 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x806c50 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x40a00000, 4) | inferred |
| 12 | 0x806c50 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x806c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x806c58 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 15 | 0x806c64 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x806c68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x806c68 | if ((unique, 0x31500, 1)) goto (ram, 0x806d34, 1) |  | (ram, 0x806d34, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x806c70 | (register, 0x5120, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5120, 4) | (const, 0x47c34ff3, 4) | inferred |
| 19 | 0x806c84 | (unique, 0x1000015a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000015a, 8) | (register, 0x40a0, 8) | inferred |
| 20 | 0x806c88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x806c88 | (register, 0x40a0, 8) = phi((unique, 0x1000015a, 8), (unique, 0x10000162, 8)) | (register, 0x40a0, 8) | (unique, 0x1000015a, 8), (unique, 0x10000162, 8) | inferred |
| 22 | 0x806c88 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 23 | 0x806c88 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x1000007e, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x1000007e, 4) | inferred |
| 24 | 0x806c88 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 25 | 0x806c88 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5080, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 26 | 0x806c88 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 27 | 0x806c88 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 28 | 0x806c88 | (stack, 0xffffffffffffff84, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 29 | 0x806c88 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 30 | 0x806c88 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 31 | 0x806c88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 32 | 0x806c8c | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x40b0, 4) | exact |
| 33 | 0x806c90 | (unique, 0xb700, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0xb700, 8) | (register, 0x40b0, 4) | inferred |
| 34 | 0x806c90 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 35 | 0x806c94 | (register, 0x4048, 8) = ptradd((unique, 0x1000006d, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x1000006d, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 36 | 0x806c98 | (unique, 0x6db00, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0x6db00, 8) | (register, 0x40b0, 4) | inferred |
| 37 | 0x806c98 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 38 | 0x806c98 | (register, 0x4040, 8) = (unique, 0x10000065, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4040, 8) | (unique, 0x10000065, 8), (const, 0xfffffffffffff398, 8) | exact |
| 39 | 0x806c98 | (unique, 0x1000016a, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x1000016a, 8) | (unique, 0x6df00, 8) | inferred |
| 40 | 0x806c9c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 41 | 0x806c9c | (register, 0x40e0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 42 | 0x806c9c | (unique, 0x10000065, 8) = phi((unique, 0x1000016a, 8), (unique, 0x10000172, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | inferred |
| 43 | 0x806c9c | (unique, 0x1000006d, 8) = phi((unique, 0x22800, 8), (register, 0x4048, 8)) | (unique, 0x1000006d, 8) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 44 | 0x806ca0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000186, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000186, 1) | inferred |
| 45 | 0x806ca0 | if ((unique, 0x30c00, 1)) goto (ram, 0x806cd4, 1) |  | (ram, 0x806cd4, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x806ca0 | (unique, 0x10000186, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000186, 1) | (unique, 0x4ab00, 1) | inferred |
| 47 | 0x806ca4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 48 | 0x806ca4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 49 | 0x806ca8 | (unique, 0x100000b8, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000b8, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 50 | 0x806ca8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x806ca8 | (unique, 0x24100, 8) = ptradd((unique, 0x100000c0, 8), (unique, 0x10000065, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c0, 8), (unique, 0x10000065, 8), (const, 0x1, 8) | inferred |
| 52 | 0x806cac | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x806cac | if ((unique, 0x31600, 1)) goto (ram, 0x806cd4, 1) |  | (ram, 0x806cd4, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x806cb4 | (unique, 0x24100, 8) = (unique, 0x1000018f, 8) + (unique, 0x100000d0, 8) | (unique, 0x24100, 8) | (unique, 0x1000018f, 8), (unique, 0x100000d0, 8) | exact |
| 55 | 0x806cb4 | (unique, 0x100000d0, 8) = (register, 0x4040, 8) - (unique, 0x10000187, 8) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (unique, 0x10000187, 8) | exact |
| 56 | 0x806cb4 | (unique, 0x10000187, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x806cb4 | (unique, 0x1000018f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000018f, 8) | (register, 0x4050, 8) | inferred |
| 58 | 0x806cb8 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 59 | 0x806cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x806cd4, 1) |  | (ram, 0x806cd4, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x806cc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x806cc0 | (unique, 0x100000e8, 8) = (unique, 0x10000065, 8) + (const, 0x56d, 8) | (unique, 0x100000e8, 8) | (unique, 0x10000065, 8), (const, 0x56d, 8) | exact |
| 62 | 0x806cc0 | (unique, 0x100000f0, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000f0, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 63 | 0x806cc0 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x806cc0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f8, 8), (unique, 0x100000e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (unique, 0x100000e8, 8), (const, 0x1, 8) | inferred |
| 65 | 0x806cc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 66 | 0x806cc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x806cd4, 1) |  | (ram, 0x806cd4, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x806cc4 | (unique, 0x1000005f, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 68 | 0x806cc4 | (unique, 0x10000060, 1) = int_and((unique, 0x1000005f, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x1000005f, 1), (const, 0x1, 1) | inferred |
| 69 | 0x806cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 70 | 0x806cc8 | (unique, 0x10000108, 8) = (unique, 0x10000065, 8) + (const, 0x634, 8) | (unique, 0x10000108, 8) | (unique, 0x10000065, 8), (const, 0x634, 8) | exact |
| 71 | 0x806cc8 | (unique, 0x10000110, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000110, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 72 | 0x806cc8 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 73 | 0x806cc8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000118, 8), (unique, 0x10000108, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (unique, 0x10000108, 8), (const, 0x1, 8) | inferred |
| 74 | 0x806cc8 | (unique, 0x10000197, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000197, 8) | (unique, 0xc000, 8) | inferred |
| 75 | 0x806cd0 | if ((unique, 0x1000007d, 1)) goto (ram, 0x806cec, 1) |  | (ram, 0x806cec, 1), (unique, 0x1000007d, 1) | inferred |
| 76 | 0x806cd0 | (unique, 0x1000007d, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x1000007d, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x806cd4 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 78 | 0x806cdc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 79 | 0x806ce4 | if ((register, 0x108, 1)) goto (ram, 0x806c9c, 1) |  | (ram, 0x806c9c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x806ce4 | (unique, 0x10000172, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000172, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x806cec | (unique, 0x10000128, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000128, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 82 | 0x806cec | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 83 | 0x806cec | (unique, 0x1000019f, 8) = ptradd((unique, 0x10000130, 8), (unique, 0x10000065, 8), (const, 0x1, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000130, 8), (unique, 0x10000065, 8), (const, 0x1, 8) | inferred |
| 84 | 0x806cec | (unique, 0x24100, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019f, 8) | inferred |
| 85 | 0x806cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 86 | 0x806cf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 87 | 0x806d04 | (unique, 0x56900, 4) = int_2comp((register, 0x40e0, 4)) | (unique, 0x56900, 4) | (register, 0x40e0, 4) | inferred |
| 88 | 0x806d0c | (register, 0x5000, 4) = (ram, 0x808aa8, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x50c0, 4), (register, 0x4008, 1), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x808aa8, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (un... | inferred |
| 89 | 0x806d0c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12c, 4) | inferred |
| 90 | 0x806d0c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12c, 4) | inferred |
| 91 | 0x806d0c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12c, 4) | inferred |
| 92 | 0x806d0c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | inferred |
| 93 | 0x806d0c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x12c, 4) | inferred |
| 94 | 0x806d0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12c, 4) | inferred |
| 95 | 0x806d0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12c, 4) | inferred |
| 96 | 0x806d10 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 97 | 0x806d18 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x806d28 | if ((unique, 0x1000008c, 1)) goto (ram, 0x806d2c, 1) |  | (ram, 0x806d2c, 1), (unique, 0x1000008c, 1) | inferred |
| 99 | 0x806d28 | (unique, 0x1000008c, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000008c, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 100 | 0x806d28 | (unique, 0x1000014a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000014a, 8) | (unique, 0x24100, 8) | inferred |
| 101 | 0x806d28 | (unique, 0x1000017a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000017a, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x806d2c | (unique, 0x3b500, 8) = phi((unique, 0x1000014a, 8), (unique, 0x10000152, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | inferred |
| 103 | 0x806d2c | (unique, 0x10000182, 4) = phi((unique, 0x1000017a, 4), (unique, 0x1000017e, 4)) | (unique, 0x10000182, 4) | (unique, 0x1000017a, 4), (unique, 0x1000017e, 4) | inferred |
| 104 | 0x806d2c | (unique, 0x10000152, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000152, 8) | (register, 0x40a0, 8) | inferred |
| 105 | 0x806d2c | (unique, 0x1000017e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000017e, 4) | (register, 0x5120, 4) | inferred |
| 106 | 0x806d2c | (unique, 0x1000007e, 4) = copy((unique, 0x10000182, 4)) | (unique, 0x1000007e, 4) | (unique, 0x10000182, 4) | inferred |
| 107 | 0x806d30 | (unique, 0x31300, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 108 | 0x806d30 | if ((unique, 0x31300, 1)) goto (ram, 0x806c88, 1) |  | (ram, 0x806c88, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x806d30 | (unique, 0x10000162, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8) | inferred |
| 110 | 0x806d34 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 111 | 0x806d34 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x3b500, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x3b500, 8) | inferred |
| 112 | 0x806d34 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 113 | 0x806d34 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 114 | 0x806d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x806d58 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 116 | 0x806d58 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 117 | 0x806d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x806c08\n0x806c68"]
    BB1["Block 1\n0x806c6c\n0x806c84"]
    BB2["Block 2\n0x806c88\n0x806c98"]
    BB3["Block 3\n0x806c9c\n0x806ca0"]
    BB4["Block 4\n0x806ca4\n0x806cac"]
    BB5["Block 5\n0x806cb0\n0x806cb8"]
    BB6["Block 6\n0x806cbc\n0x806cc4"]
    BB7["Block 7\n0x806cc8\n0x806cd0"]
    BB8["Block 8\n0x806cec\n0x806d28"]
    BB9["Block 9\n0x806d28\n0x806d2c"]
    BB10["Block 10\n0x806d2c\n0x806d30"]
    BB11["Block 11\n0x806cd4\n0x806ce4"]
    BB12["Block 12\n0x806d34\n0x806d58"]
    BB13["Block 13\n0x806d34\n0x806d58"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB3
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806c08 | 0x806c68 | 0 | 2 |
| 1 | 0x806c6c | 0x806c84 | 1 | 1 |
| 2 | 0x806c88 | 0x806c98 | 2 | 1 |
| 3 | 0x806c9c | 0x806ca0 | 2 | 2 |
| 4 | 0x806ca4 | 0x806cac | 1 | 2 |
| 5 | 0x806cb0 | 0x806cb8 | 1 | 2 |
| 6 | 0x806cbc | 0x806cc4 | 1 | 2 |
| 7 | 0x806cc8 | 0x806cd0 | 1 | 2 |
| 8 | 0x806cec | 0x806d28 | 1 | 2 |
| 9 | 0x806d28 | 0x806d2c | 1 | 1 |
| 10 | 0x806d2c | 0x806d30 | 2 | 2 |
| 11 | 0x806cd4 | 0x806ce4 | 5 | 2 |
| 12 | 0x806d34 | 0x806d58 | 1 | 0 |
| 13 | 0x806d34 | 0x806d58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x806c08\n0x806c6b"]
    BB1["Block 1\n0x806c6c\n0x806c87"]
    BB2["Block 2\n0x806c88\n0x806c9b"]
    BB3["Block 3\n0x806c9c\n0x806ca3"]
    BB4["Block 4\n0x806ca4\n0x806caf"]
    BB5["Block 5\n0x806cb0\n0x806cbb"]
    BB6["Block 6\n0x806cbc\n0x806cc7"]
    BB7["Block 7\n0x806cc8\n0x806cd3"]
    BB8["Block 8\n0x806cd4\n0x806ce7"]
    BB9["Block 9\n0x806ce8\n0x806ceb"]
    BB10["Block 10\n0x806cec\n0x806d33"]
    BB11["Block 11\n0x806d34\n0x806d5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x806c08 | 0x806c6b | 25 |
| 1 | 0x806c6c | 0x806c87 | 7 |
| 2 | 0x806c88 | 0x806c9b | 5 |
| 3 | 0x806c9c | 0x806ca3 | 2 |
| 4 | 0x806ca4 | 0x806caf | 3 |
| 5 | 0x806cb0 | 0x806cbb | 3 |
| 6 | 0x806cbc | 0x806cc7 | 3 |
| 7 | 0x806cc8 | 0x806cd3 | 3 |
| 8 | 0x806cd4 | 0x806ce7 | 5 |
| 9 | 0x806ce8 | 0x806ceb | 1 |
| 10 | 0x806cec | 0x806d33 | 18 |
| 11 | 0x806d34 | 0x806d5b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 3 | 11 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AimingVector | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Origin | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pException | CEntity * |
| parameter | Tolerance | float |
| parameter | pPreferredExistingTarget | CEntity * |
| parameter | bPlanesPriority | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808aa8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickTargetForHeatSeekingMissile["PickTargetForHeatSeekingMissile"]
    PickTargetForHeatSeekingMissile_caller["PickTargetForHeatSeekingMissile"]
    PickTargetForHeatSeekingMissile_caller --> PickTargetForHeatSeekingMissile
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> PickTargetForHeatSeekingMissile
    EvaluateTargetForHeatSeekingMissile_callee["EvaluateTargetForHeatSeekingMissile"]
    PickTargetForHeatSeekingMissile -->|"call"| EvaluateTargetForHeatSeekingMissile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickTargetForHeatSeekingMissile` | `CWeapon` | `0x31f7f0` |
| `FireProjectile` | `CWeapon` | `0x803274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EvaluateTargetForHeatSeekingMissile` | `CWeapon` | `0x808aa8` | `0x806d0c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ca8` | — | — | DATA | No | Yes |
| `0x31f7fc` | CWeapon::PickTargetForHeatSeekingMissile | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b60` | — | — | INDIRECTION | No | Yes |
| `0x910370` | — | — | DATA | No | Yes |
| `0x8034c4` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

