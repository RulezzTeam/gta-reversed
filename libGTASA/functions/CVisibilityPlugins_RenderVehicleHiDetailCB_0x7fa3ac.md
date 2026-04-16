# Function: `RenderVehicleHiDetailCB`

> **Qualified Name:** `CVisibilityPlugins::RenderVehicleHiDetailCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa3ac` |
| **Signature** | `RpAtomic * RenderVehicleHiDetailCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7fa3ac` .. `0x7fa4cf` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1039
DWARF DIE: 12edefe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa3ac
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderVehicleHiDetailCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: GetDotProductWithCameraVector @ 0x7fa2a8 | CVisibilityPlugins
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: ushort | ushort
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:1039
   DWARF DIE: 12edefe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderVehicleHiDetailCB(RpAtomic *pAtomic)

{
  ushort uVar1;
  ushort uVar2;
  RwMatrix *pMatrix;
  RwMatrix *pCarMatrix;
  RwFrame *frame;
  float fVar3;
  
  if (gVehicleDistanceFromCamera < ms_vehicleLod0Dist) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 atomicId@[???]
                       Unresolved local var: RwFrame * pCarFrame@[???]
                       Begin: inline void RenderVehicleCB_ControlRenderMultiPassLOD(RpAtomic *
                       pAtomic, float vehicleDistanceFromCamera) */
                    /* Begin: inline void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
    uVar1 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
    uVar2 = uVar1 & 0xdfff;
    if (ms_vehicleLod0RenderMultiPassDist <= gVehicleDistanceFromCamera) {
      uVar2 = uVar1 | 0x2000;
    }
    *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = uVar2;
    if (ms_cullCompsDist < gVehicleDistanceFromCamera) {
                    /* Begin: inline int32 GetAtomicId(RpAtomic * pAtomic) */
      uVar2 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
      if (((uVar2 >> 10 & 1) == 0) && (gAngleWithHorizontal < 0.2)) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: float dotProduct@[???] */
        frame = (pAtomic->clump->object).parent;
        pMatrix = RwFrameGetLTM((pAtomic->object).object.parent);
        pCarMatrix = RwFrameGetLTM(frame);
        fVar3 = GetDotProductWithCameraVector(pMatrix,pCarMatrix,(uint)uVar2);
        if (0.0 < fVar3) {
          if ((uVar2 >> 7 & 1) != 0) {
            return pAtomic;
          }
          if (gVehicleDistanceFromCamera * 0.1 < fVar3 * fVar3) {
            return pAtomic;
          }
        }
      }
    }
    AtomicDefaultRenderCallBack(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa3dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (ram, 0xe28974, 4)` | Floating-point less-than |
| 1 | `0x7fa3e0` | **CBRANCH** | `` | `(ram, 0x7fa4b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fa3f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fa3f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fa408` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 5 | `0x7fa408` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fa408` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fa408` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000d3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fa408` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7fa408` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x7fa414` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 11 | `0x7fa418` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 12 | `0x7fa41c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xe28970, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7fa41c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7fa41c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000016c, 2), (unique, 0x1000016e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fa41c` | **COPY** | `(unique, 0x1000016c, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 16 | `0x7fa41c` | **COPY** | `(unique, 0x1000016e, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 17 | `0x7fa420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 18 | `0x7fa420` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fa420` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fa420` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fa420` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fa420` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fa420` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fa420` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fa420` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fa420` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000e3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fa420` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7fa420` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x7fa430` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xe28988, 4), (ram, 0xe289f8, 4)` | Floating-point less-than |
| 30 | `0x7fa430` | **CBRANCH** | `` | `(ram, 0x7fa4b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7fa434` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x7fa43c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 33 | `0x7fa43c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fa43c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fa43c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000f3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fa43c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7fa43c` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 38 | `0x7fa440` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 39 | `0x7fa440` | **CBRANCH** | `` | `(ram, 0x7fa4b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7fa440` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7fa440` | **INT_RIGHT** | `(unique, 0x10000046, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x7fa440` | **INT_AND** | `(unique, 0x10000048, 2)` | `(unique, 0x10000046, 2), (const, 0x1, 2)` | Bitwise AND |
| 43 | `0x7fa454` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 44 | `0x7fa458` | **CBRANCH** | `` | `(ram, 0x7fa4b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7fa45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7fa45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7fa460` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7fa460` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fa460` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fa460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7fa464` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7fa464` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fa464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fa468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x7fa468` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fa468` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7fa468` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fa468` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fa468` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fa468` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7fa474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 62 | `0x7fa474` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fa474` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7fa474` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fa474` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7fa474` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7fa474` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fa484` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 69 | `0x7fa484` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7fa484` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7fa484` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7fa484` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fa484` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fa484` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7fa48c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 76 | `0x7fa48c` | **CBRANCH** | `` | `(ram, 0x7fa4b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7fa490` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 78 | `0x7fa490` | **CBRANCH** | `` | `(ram, 0x7fa4b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7fa490` | **INT_RIGHT** | `(unique, 0x1000004a, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x7fa490` | **INT_AND** | `(unique, 0x1000004c, 2)` | `(unique, 0x1000004a, 2), (const, 0x1, 2)` | Bitwise AND |
| 81 | `0x7fa4a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x7fa4a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe289f8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 83 | `0x7fa4ac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 84 | `0x7fa4ac` | **CBRANCH** | `` | `(ram, 0x7fa4b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7fa4b0` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7fa4b0` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7fa4b0` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7fa4b0` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7fa4b0` | **MULTIEQUAL** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7fa4b0` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7fa4b4` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x7fa4b4` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7fa4b4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fa4b4` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fa4b4` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fa4b4` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7fa4b4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7fa4b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x7fa4b8` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (ram, 0xe28a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7fa4b8` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7fa4b8` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7fa4b8` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7fa4b8` | **MULTIEQUAL** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (ram, 0xe28988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7fa4b8` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7fa4b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x7fa4b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x7fa4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x7fa4cc` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 109 | `0x7fa4cc` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 110 | `0x7fa4cc` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 111 | `0x7fa4cc` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 112 | `0x7fa4cc` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 113 | `0x7fa4cc` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 114 | `0x7fa4cc` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x7fa4cc` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 116 | `0x7fa4cc` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 117 | `0x7fa4cc` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 118 | `0x7fa4cc` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 119 | `0x7fa4cc` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 120 | `0x7fa4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x7fa4cc` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 122 | `0x7fa4cc` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 123 | `0x7fa4cc` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 124 | `0x7fa4cc` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 125 | `0x7fa4cc` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 126 | `0x7fa4cc` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 127 | `0x7fa4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 86 | 602 | 516 |
| pCarMatrix | (register, 0x4000, 8) | ? | — | 200 | 205 | 5 |
| frame | (register, 0x40a8, 8) | ? | — | 194 | 200 | 6 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 115 | 595 | 480 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 154 | 651 | 497 |
| uVar2 | (unique, 0x1000016c, 2) | ? | — | 595 | 828 | 233 |
| uVar2 | (unique, 0x1000016e, 2) | ? | — | 595 | 829 | 234 |
| pMatrix | (register, 0x4000, 8) | ? | — | 196 | 205 | 9 |
| fVar3 | (register, 0x5000, 4) | ? | — | 205 | 240 | 35 |
| pAtomic | (register, 0x4000, 8) | ? | — | 268 | 820 | 552 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCarMatrix | RwMatrix * | (register, 0x4000, 8) |
| pMatrix | RwMatrix * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | 0x7fa41c | STORE@0x7fa420 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa3ac | — |
| block_1 | BlockNode | B1 | 0x7fa3e4 | — |
| block_2 | BlockNode | B2 | 0x7fa41c | — |
| block_3 | BlockNode | B3 | 0x7fa41c | — |
| block_4 | BlockNode | B4 | 0x7fa434 | — |
| block_5 | BlockNode | B5 | 0x7fa444 | — |
| block_6 | BlockNode | B6 | 0x7fa45c | — |
| block_7 | BlockNode | B7 | 0x7fa490 | — |
| block_8 | BlockNode | B8 | 0x7fa4b8 | — |
| block_9 | BlockNode | B9 | 0x7fa494 | — |
| block_10 | BlockNode | B10 | 0x7fa4b8 | — |
| block_11 | BlockNode | B11 | 0x7fa4b0 | — |
| block_12 | BlockNode | B12 | 0x7fa4b8 | — |
| stmt_0 | StmtNode | assignment | 0x7fa3dc | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fa3e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fa4b8, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa3f8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x98f624, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa3f8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x98f624, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7fa408 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa408 | 5 |
| expr_11 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa408 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa408 | 7 |
| expr_15 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000d3, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fa408 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa408 | 9 |
| expr_19 | ExprNode | (unique, 0x10000170, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa414 | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xdfff, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fa418 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fa41c | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7fa41c | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa41c | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000016c, 2), (unique, 0x1000016e, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa41c | 15 |
| expr_31 | ExprNode | (unique, 0x1000016c, 2) (unique, 0x24900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa41c | 16 |
| expr_33 | ExprNode | (unique, 0x1000016e, 2) (unique, 0x59b00, 2) | — | — |
| stmt_34 | StmtNode | store | 0x7fa420 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x3b200, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa420 | 18 |
| expr_37 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x73, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa420 | 19 |
| expr_39 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x73, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa420 | 20 |
| expr_41 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x73, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fa420 | 21 |
| expr_43 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fa420 | 22 |
| expr_45 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x73, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa420 | 23 |
| expr_47 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x73, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fa420 | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fa420 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fa420 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000e3, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fa420 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7fa420 | 28 |
| expr_57 | ExprNode | (unique, 0x10000178, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fa430 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe28988, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7fa430 | 30 |
| expr_61 | ExprNode | None (ram, 0x7fa4b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fa434 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7fa43c | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fa43c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fa43c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fa43c | 35 |
| expr_71 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000f3, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fa43c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x7fa43c | 37 |
| expr_75 | ExprNode | (unique, 0x10000180, 8) (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fa440 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x7fa440 | 39 |
| expr_79 | ExprNode | None (ram, 0x7fa4b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fa440 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a500, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fa440 | 41 |
| expr_83 | ExprNode | (unique, 0x10000046, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fa440 | 42 |
| expr_85 | ExprNode | (unique, 0x10000048, 2) (unique, 0x10000046, 2), (const, 0x1, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fa454 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7fa458 | 44 |
| expr_89 | ExprNode | None (ram, 0x7fa4b0, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7fa45c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fa45c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7fa460 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fa460 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fa460 | 49 |
| expr_99 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fa460 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7fa464 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fa464 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fa464 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7fa468 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fa468 | 55 |
| expr_111 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0xc4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fa468 | 56 |
| expr_113 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xc4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fa468 | 57 |
| expr_115 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xc4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fa468 | 58 |
| expr_117 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xc4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fa468 | 59 |
| expr_119 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0xc4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fa468 | 60 |
| expr_121 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xc4, 4) | — | — |
| stmt_122 | StmtNode | call | 0x7fa474 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fa474 | 62 |
| expr_125 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0xc8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fa474 | 63 |
| expr_127 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xc8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fa474 | 64 |
| expr_129 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xc8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fa474 | 65 |
| expr_131 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xc8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fa474 | 66 |
| expr_133 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0xc8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fa474 | 67 |
| expr_135 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xc8, 4) | — | — |
| stmt_136 | StmtNode | call | 0x7fa484 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x7fa484 | 69 |
| expr_139 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0xcd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fa484 | 70 |
| expr_141 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xcd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fa484 | 71 |
| expr_143 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xcd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fa484 | 72 |
| expr_145 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0xcd, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fa484 | 73 |
| expr_147 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0xcd, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fa484 | 74 |
| expr_149 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xcd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fa48c | 75 |
| expr_151 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7fa48c | 76 |
| expr_153 | ExprNode | None (ram, 0x7fa4b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fa490 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004c, 2), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x7fa490 | 78 |
| expr_157 | ExprNode | None (ram, 0x7fa4b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fa490 | 79 |
| expr_159 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x4a500, 2), (const, 0x7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fa490 | 80 |
| expr_161 | ExprNode | (unique, 0x1000004c, 2) (unique, 0x1000004a, 2), (const, 0x1, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fa4a0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fa4a4 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (ram, 0xe289f8, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fa4ac | 83 |
| expr_167 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7fa4ac | 84 |
| expr_169 | ExprNode | None (ram, 0x7fa4b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fa4b0 | 85 |
| expr_171 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x7fa4b0 | 86 |
| expr_173 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x7fa4b0 | 87 |
| expr_175 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)... | — | — |
| stmt_176 | StmtNode | assignment | 0x7fa4b0 | 88 |
| expr_177 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4)... | — | — |
| stmt_178 | StmtNode | assignment | 0x7fa4b0 | 89 |
| expr_179 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4)... | — | — |
| stmt_180 | StmtNode | assignment | 0x7fa4b0 | 90 |
| expr_181 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)... | — | — |
| stmt_182 | StmtNode | call | 0x7fa4b4 | 91 |
| expr_183 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fa4b4 | 92 |
| expr_185 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x10c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fa4b4 | 93 |
| expr_187 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x10c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fa4b4 | 94 |
| expr_189 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x10c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fa4b4 | 95 |
| expr_191 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x10c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fa4b4 | 96 |
| expr_193 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x10c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fa4b4 | 97 |
| expr_195 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x10c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fa4b8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fa4b8 | 99 |
| expr_199 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fa4b8 | 100 |
| expr_201 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fa4b8 | 101 |
| expr_203 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fa4b8 | 102 |
| expr_205 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fa4b8 | 103 |
| expr_207 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (ram, 0xe28988, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fa4b8 | 104 |
| expr_209 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fa4b8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fa4b8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | return | 0x7fa4cc | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fa4cc | 108 |
| expr_217 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fa4cc | 109 |
| expr_219 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fa4cc | 110 |
| expr_221 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fa4cc | 111 |
| expr_223 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fa4cc | 112 |
| expr_225 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fa4cc | 113 |
| expr_227 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fa4cc | 114 |
| expr_229 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fa4cc | 115 |
| expr_231 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fa4cc | 116 |
| expr_233 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fa4cc | 117 |
| expr_235 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fa4cc | 118 |
| expr_237 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fa4cc | 119 |
| expr_239 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_240 | StmtNode | return | 0x7fa4cc | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fa4cc | 121 |
| expr_243 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fa4cc | 122 |
| expr_245 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fa4cc | 123 |
| expr_247 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fa4cc | 124 |
| expr_249 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fa4cc | 125 |
| expr_251 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fa4cc | 126 |
| expr_253 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_254 | StmtNode | return | 0x7fa4cc | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa3dc | (register, 0x100, 1) = float_less((ram, 0xe289f8, 4), (ram, 0xe28974, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | inferred |
| 1 | 0x7fa3e0 | if ((register, 0x100, 1)) goto (ram, 0x7fa4b8, 1) |  | (ram, 0x7fa4b8, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fa3f8 | (register, 0x4048, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4048, 8) | (ram, 0x98f624, 4) | inferred |
| 3 | 0x7fa3f8 | (register, 0x4048, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4048, 8) | (ram, 0x98f624, 4) | inferred |
| 4 | 0x7fa408 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 5 | 0x7fa408 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fa408 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fa408 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x2, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000d3, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7fa408 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7fa408 | (unique, 0x10000170, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000170, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x7fa414 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xdfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xdfff, 2) | inferred |
| 11 | 0x7fa418 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 12 | 0x7fa41c | (unique, 0x4100, 1) = float_lessequal((ram, 0xe28970, 4), (ram, 0xe289f8, 4)) | (unique, 0x4100, 1) | (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | inferred |
| 13 | 0x7fa41c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x7fa41c | (unique, 0x3b200, 2) = phi((unique, 0x1000016c, 2), (unique, 0x1000016e, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000016c, 2), (unique, 0x1000016e, 2) | inferred |
| 15 | 0x7fa41c | (unique, 0x1000016c, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000016c, 2) | (unique, 0x24900, 2) | inferred |
| 16 | 0x7fa41c | (unique, 0x1000016e, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000016e, 2) | (unique, 0x59b00, 2) | inferred |
| 17 | 0x7fa420 | *((unique, 0x10000178, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x3b200, 2) | exact |
| 18 | 0x7fa420 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x73, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x73, 4) | inferred |
| 19 | 0x7fa420 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x73, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x73, 4) | inferred |
| 20 | 0x7fa420 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x73, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x73, 4) | inferred |
| 21 | 0x7fa420 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x73, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x73, 4) | inferred |
| 22 | 0x7fa420 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x73, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x73, 4) | inferred |
| 23 | 0x7fa420 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x73, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x73, 4) | inferred |
| 24 | 0x7fa420 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fa420 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7fa420 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x2, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000e3, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7fa420 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7fa420 | (unique, 0x10000178, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000178, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x7fa430 | (unique, 0x2b00, 1) = float_less((ram, 0xe28988, 4), (ram, 0xe289f8, 4)) | (unique, 0x2b00, 1) | (ram, 0xe28988, 4), (ram, 0xe289f8, 4) | inferred |
| 30 | 0x7fa430 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fa4b0, 1) |  | (ram, 0x7fa4b0, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x7fa434 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 32 | 0x7fa43c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 33 | 0x7fa43c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fa43c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7fa43c | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x2, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000f3, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7fa43c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x7fa43c | (unique, 0x10000180, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000180, 8) | (unique, 0xbe00, 8) | inferred |
| 38 | 0x7fa440 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 2), (const, 0x0, 2) | inferred |
| 39 | 0x7fa440 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa4b0, 1) |  | (ram, 0x7fa4b0, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x7fa440 | (register, 0x40a0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a0, 4) | (unique, 0x4a500, 2) | inferred |
| 41 | 0x7fa440 | (unique, 0x10000046, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000046, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 42 | 0x7fa440 | (unique, 0x10000048, 2) = int_and((unique, 0x10000046, 2), (const, 0x1, 2)) | (unique, 0x10000048, 2) | (unique, 0x10000046, 2), (const, 0x1, 2) | inferred |
| 43 | 0x7fa454 | (register, 0x100, 1) = float_less((ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | inferred |
| 44 | 0x7fa458 | if ((register, 0x100, 1)) goto (ram, 0x7fa4b0, 1) |  | (ram, 0x7fa4b0, 1), (register, 0x100, 1) | inferred |
| 45 | 0x7fa45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7fa45c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 47 | 0x7fa460 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7fa460 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7fa460 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7fa460 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7fa464 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7fa464 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7fa464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7fa468 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x7fa468 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0xc4, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0xc4, 4) | inferred |
| 56 | 0x7fa468 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xc4, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xc4, 4) | inferred |
| 57 | 0x7fa468 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xc4, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xc4, 4) | inferred |
| 58 | 0x7fa468 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xc4, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xc4, 4) | inferred |
| 59 | 0x7fa468 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0xc4, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0xc4, 4) | inferred |
| 60 | 0x7fa468 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xc4, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xc4, 4) | inferred |
| 61 | 0x7fa474 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a8, 8) | inferred |
| 62 | 0x7fa474 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0xc8, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0xc8, 4) | inferred |
| 63 | 0x7fa474 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xc8, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xc8, 4) | inferred |
| 64 | 0x7fa474 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xc8, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xc8, 4) | inferred |
| 65 | 0x7fa474 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xc8, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xc8, 4) | inferred |
| 66 | 0x7fa474 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0xc8, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0xc8, 4) | inferred |
| 67 | 0x7fa474 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xc8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xc8, 4) | inferred |
| 68 | 0x7fa484 | (register, 0x5000, 4) = (ram, 0x7fa2a8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 4)) | (register, 0x5000, 4) | (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 69 | 0x7fa484 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0xcd, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0xcd, 4) | inferred |
| 70 | 0x7fa484 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xcd, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xcd, 4) | inferred |
| 71 | 0x7fa484 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xcd, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xcd, 4) | inferred |
| 72 | 0x7fa484 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0xcd, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0xcd, 4) | inferred |
| 73 | 0x7fa484 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0xcd, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0xcd, 4) | inferred |
| 74 | 0x7fa484 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xcd, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xcd, 4) | inferred |
| 75 | 0x7fa48c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7fa48c | if ((unique, 0x2b00, 1)) goto (ram, 0x7fa4b0, 1) |  | (ram, 0x7fa4b0, 1), (unique, 0x2b00, 1) | inferred |
| 77 | 0x7fa490 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000004c, 2), (const, 0x0, 2) | inferred |
| 78 | 0x7fa490 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa4b8, 1) |  | (ram, 0x7fa4b8, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x7fa490 | (unique, 0x1000004a, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x1000004a, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 80 | 0x7fa490 | (unique, 0x1000004c, 2) = int_and((unique, 0x1000004a, 2), (const, 0x1, 2)) | (unique, 0x1000004c, 2) | (unique, 0x1000004a, 2), (const, 0x1, 2) | inferred |
| 81 | 0x7fa4a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x7fa4a4 | (register, 0x5020, 4) = float_mult((ram, 0xe289f8, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (ram, 0xe289f8, 4), (const, 0x3dcccccd, 4) | inferred |
| 83 | 0x7fa4ac | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x7fa4ac | if ((unique, 0x2800, 1)) goto (ram, 0x7fa4b8, 1) |  | (ram, 0x7fa4b8, 1), (unique, 0x2800, 1) | inferred |
| 85 | 0x7fa4b0 | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0... | inferred |
| 86 | 0x7fa4b0 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0... | inferred |
| 87 | 0x7fa4b0 | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0... | inferred |
| 88 | 0x7fa4b0 | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0... | inferred |
| 89 | 0x7fa4b0 | (ram, 0xe28988, 4) = phi((ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0... | inferred |
| 90 | 0x7fa4b0 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0... | inferred |
| 91 | 0x7fa4b4 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x7fa4b4 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x10c, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x10c, 4) | inferred |
| 93 | 0x7fa4b4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x10c, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x10c, 4) | inferred |
| 94 | 0x7fa4b4 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x10c, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x10c, 4) | inferred |
| 95 | 0x7fa4b4 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x10c, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x10c, 4) | inferred |
| 96 | 0x7fa4b4 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x10c, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x10c, 4) | inferred |
| 97 | 0x7fa4b4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x10c, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x10c, 4) | inferred |
| 98 | 0x7fa4b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x7fa4b8 | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | inferred |
| 100 | 0x7fa4b8 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 101 | 0x7fa4b8 | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 102 | 0x7fa4b8 | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 103 | 0x7fa4b8 | (ram, 0xe28988, 4) = phi((ram, 0xe28988, 4), (ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (ram, 0xe28988, 4) | inferred |
| 104 | 0x7fa4b8 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 105 | 0x7fa4b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x7fa4b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x7fa4cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x7fa4cc | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 109 | 0x7fa4cc | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 110 | 0x7fa4cc | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 111 | 0x7fa4cc | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 112 | 0x7fa4cc | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 113 | 0x7fa4cc | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 114 | 0x7fa4cc | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 115 | 0x7fa4cc | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 116 | 0x7fa4cc | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 117 | 0x7fa4cc | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 118 | 0x7fa4cc | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 119 | 0x7fa4cc | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 120 | 0x7fa4cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x7fa4cc | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 122 | 0x7fa4cc | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 123 | 0x7fa4cc | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 124 | 0x7fa4cc | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 125 | 0x7fa4cc | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 126 | 0x7fa4cc | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 127 | 0x7fa4cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa3ac\n0x7fa3e0"]
    BB1["Block 1\n0x7fa3e4\n0x7fa41c"]
    BB2["Block 2\n0x7fa41c\n0x7fa41c"]
    BB3["Block 3\n0x7fa41c\n0x7fa430"]
    BB4["Block 4\n0x7fa434\n0x7fa440"]
    BB5["Block 5\n0x7fa444\n0x7fa458"]
    BB6["Block 6\n0x7fa45c\n0x7fa48c"]
    BB7["Block 7\n0x7fa490\n0x7fa490"]
    BB8["Block 8\n0x7fa4b8\n0x7fa4cc"]
    BB9["Block 9\n0x7fa494\n0x7fa4ac"]
    BB10["Block 10\n0x7fa4b8\n0x7fa4cc"]
    BB11["Block 11\n0x7fa4b0\n0x7fa4b4"]
    BB12["Block 12\n0x7fa4b8\n0x7fa4cc"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa3ac | 0x7fa3e0 | 0 | 2 |
| 1 | 0x7fa3e4 | 0x7fa41c | 1 | 2 |
| 2 | 0x7fa41c | 0x7fa41c | 1 | 1 |
| 3 | 0x7fa41c | 0x7fa430 | 2 | 2 |
| 4 | 0x7fa434 | 0x7fa440 | 1 | 2 |
| 5 | 0x7fa444 | 0x7fa458 | 1 | 2 |
| 6 | 0x7fa45c | 0x7fa48c | 1 | 2 |
| 7 | 0x7fa490 | 0x7fa490 | 1 | 2 |
| 8 | 0x7fa4b8 | 0x7fa4cc | 1 | 0 |
| 9 | 0x7fa494 | 0x7fa4ac | 1 | 2 |
| 10 | 0x7fa4b8 | 0x7fa4cc | 1 | 0 |
| 11 | 0x7fa4b0 | 0x7fa4b4 | 5 | 1 |
| 12 | 0x7fa4b8 | 0x7fa4cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa3ac\n0x7fa3e3"]
    BB1["Block 1\n0x7fa3e4\n0x7fa433"]
    BB2["Block 2\n0x7fa434\n0x7fa443"]
    BB3["Block 3\n0x7fa444\n0x7fa45b"]
    BB4["Block 4\n0x7fa45c\n0x7fa48f"]
    BB5["Block 5\n0x7fa490\n0x7fa493"]
    BB6["Block 6\n0x7fa494\n0x7fa4af"]
    BB7["Block 7\n0x7fa4b0\n0x7fa4b7"]
    BB8["Block 8\n0x7fa4b8\n0x7fa4cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa3ac | 0x7fa3e3 | 14 |
| 1 | 0x7fa3e4 | 0x7fa433 | 20 |
| 2 | 0x7fa434 | 0x7fa443 | 4 |
| 3 | 0x7fa444 | 0x7fa45b | 6 |
| 4 | 0x7fa45c | 0x7fa48f | 13 |
| 5 | 0x7fa490 | 0x7fa493 | 1 |
| 6 | 0x7fa494 | 0x7fa4af | 7 |
| 7 | 0x7fa4b0 | 0x7fa4b7 | 2 |
| 8 | 0x7fa4b8 | 0x7fa4cf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000178, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x7fa2a8, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderVehicleHiDetailCB["RenderVehicleHiDetailCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderVehicleHiDetailCB -->|"call"| RwFrameGetLTM_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderVehicleHiDetailCB -->|"call"| RwFrameGetLTM_callee
    GetDotProductWithCameraVector_callee["GetDotProductWithCameraVector"]
    RenderVehicleHiDetailCB -->|"call"| GetDotProductWithCameraVector_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleHiDetailCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa468` | No | Yes | RwFrameGetLTM |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa474` | No | Yes | RwFrameGetLTM |
| `GetDotProductWithCameraVector` | `CVisibilityPlugins` | `0x7fa2a8` | `0x7fa484` | No | No |  |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa4b4` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951788` | — | — | DATA | No | Yes |
| `0x887818` | — | — | INDIRECTION | No | Yes |
| `0x90f410` | — | — | DATA | No | Yes |
| `0x7b1210` | CVehicle::CreateReplacementAtomic | CVehicle | PARAM | No | Yes |
| `0x7b1094` | CVehicle::CreateUpgradeAtomic | CVehicle | PARAM | No | Yes |
| `0x55f4a0` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f5d0` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

