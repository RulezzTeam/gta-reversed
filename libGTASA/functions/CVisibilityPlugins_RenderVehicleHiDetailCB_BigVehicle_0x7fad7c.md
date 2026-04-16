# Function: `RenderVehicleHiDetailCB_BigVehicle`

> **Qualified Name:** `CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fad7c` |
| **Signature** | `RpAtomic * RenderVehicleHiDetailCB_BigVehicle(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7fad7c` .. `0x7fae7f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1259
DWARF DIE: 12ee8ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fad7c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderVehicleHiDetailCB_BigVehicle(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: GetDotProductWithCameraVector @ 0x7fa2a8 | CVisibilityPlugins
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: ushort | ushort
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 */

/* VisibilityPlugins.cpp:1259
   DWARF DIE: 12ee8ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle(RpAtomic *pAtomic)

{
  ushort uVar1;
  ushort uVar2;
  RwMatrix *pMatrix;
  RwMatrix *pCarMatrix;
  RwFrame *frame;
  float fVar3;
  
  if (gVehicleDistanceFromCamera < ms_bigVehicleLod0Dist) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * pCarFrame@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Begin: inline void RenderVehicleCB_ControlRenderMultiPassLOD(RpAtomic *
                       pAtomic, float vehicleDistanceFromCamera) */
                    /* Begin: inline void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
    uVar2 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
    uVar1 = uVar2 & 0xdfff;
    if (ms_vehicleLod0RenderMultiPassDist <= gVehicleDistanceFromCamera) {
      uVar1 = uVar2 | 0x2000;
    }
    *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = uVar1;
                    /* Begin: inline int32 GetAtomicId(RpAtomic * pAtomic) */
    if (((ms_cullBigCompsDist < gVehicleDistanceFromCamera) &&
        ((*(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) >> 10 & 1) == 0)) &&
       (gAngleWithHorizontal < 0.2)) {
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: RwMatrix * pMatrix@[???] */
      frame = (pAtomic->clump->object).parent;
      pMatrix = RwFrameGetLTM((pAtomic->object).object.parent);
      pCarMatrix = RwFrameGetLTM(frame);
                    /* Begin: inline int32 GetAtomicId(RpAtomic * pAtomic) */
      fVar3 = GetDotProductWithCameraVector
                        (pMatrix,pCarMatrix,
                         (uint)*(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset))
      ;
      if (0.0 < fVar3) {
        return pAtomic;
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
| 0 | `0x7fada8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (ram, 0xe2897c, 4)` | Floating-point less-than |
| 1 | `0x7fadac` | **CBRANCH** | `` | `(ram, 0x7fae6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fadc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fadc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fadd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 5 | `0x7fadd4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fadd4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fadd4` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000de, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fadd4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013e, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7fadd4` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x7fade0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 11 | `0x7fade4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 12 | `0x7fade8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xe28970, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7fade8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7fade8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000019e, 2), (unique, 0x100001a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fade8` | **COPY** | `(unique, 0x1000019e, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 16 | `0x7fade8` | **COPY** | `(unique, 0x100001a0, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 17 | `0x7fadec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 18 | `0x7fadec` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fadec` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fadec` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fadec` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fadec` | **INDIRECT** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fadec` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fadec` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fadec` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fadec` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000ee, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fadec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000156, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7fadec` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x7fadfc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xe2898c, 4), (ram, 0xe289f8, 4)` | Floating-point less-than |
| 30 | `0x7fadfc` | **CBRANCH** | `` | `(ram, 0x7fae64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7fae00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x7fae08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 33 | `0x7fae08` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fae08` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fae08` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000fe, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fae08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7fae08` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 38 | `0x7fae0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 39 | `0x7fae0c` | **CBRANCH** | `` | `(ram, 0x7fae64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7fae0c` | **INT_RIGHT** | `(unique, 0x10000040, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x7fae0c` | **INT_AND** | `(unique, 0x10000042, 2)` | `(unique, 0x10000040, 2), (const, 0x1, 2)` | Bitwise AND |
| 42 | `0x7fae20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 43 | `0x7fae24` | **CBRANCH** | `` | `(ram, 0x7fae64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7fae28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x7fae28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fae2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x7fae2c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fae2c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fae2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fae30` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x7fae30` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7fae30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fae34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x7fae34` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fae34` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fae34` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7fae34` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fae34` | **INDIRECT** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fae34` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fae40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 61 | `0x7fae40` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7fae40` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fae40` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7fae40` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fae40` | **INDIRECT** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7fae40` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7fae44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7fae54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 69 | `0x7fae54` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7fae54` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fae54` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000126, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7fae54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7fae54` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 74 | `0x7fae58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 75 | `0x7fae58` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x7fae58` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7fae58` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7fae58` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7fae58` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7fae58` | **INDIRECT** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7fae58` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7fae60` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 83 | `0x7fae60` | **CBRANCH** | `` | `(ram, 0x7fae6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7fae64` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7fae64` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7fae64` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7fae64` | **MULTIEQUAL** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7fae64` | **MULTIEQUAL** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4), (ram, 0xe2898c, 4), (ram, 0xe2898c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7fae64` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7fae68` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x7fae68` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7fae68` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7fae68` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7fae68` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fae68` | **INDIRECT** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fae68` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7fae6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x7fae6c` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (ram, 0xe28a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7fae6c` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7fae6c` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7fae6c` | **MULTIEQUAL** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (ram, 0xe2897c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7fae6c` | **MULTIEQUAL** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4), (ram, 0xe2898c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7fae6c` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7fae6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x7fae7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 106 | `0x7fae7c` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 107 | `0x7fae7c` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 108 | `0x7fae7c` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 109 | `0x7fae7c` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 110 | `0x7fae7c` | **COPY** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4)` | Direct copy/assignment of a value |
| 111 | `0x7fae7c` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 112 | `0x7fae7c` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 113 | `0x7fae7c` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 114 | `0x7fae7c` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 115 | `0x7fae7c` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 116 | `0x7fae7c` | **COPY** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4)` | Direct copy/assignment of a value |
| 117 | `0x7fae7c` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 118 | `0x7fae7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 112 | 520 | 408 |
| uVar1 | (unique, 0x1000019e, 2) | ? | — | 520 | 726 | 206 |
| uVar1 | (unique, 0x100001a0, 2) | ? | — | 520 | 727 | 207 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 83 | 527 | 444 |
| pAtomic | (register, 0x4000, 8) | ? | — | 234 | 718 | 484 |
| pMatrix | (register, 0x4000, 8) | ? | — | 193 | 214 | 21 |
| pCarMatrix | (register, 0x4000, 8) | ? | — | 197 | 214 | 17 |
| frame | (register, 0x40a0, 8) | ? | — | 191 | 197 | 6 |
| fVar3 | (register, 0x5000, 4) | ? | — | 214 | 230 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pMatrix | RwMatrix * | (register, 0x4000, 8) |
| pCarMatrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x7fade8 | STORE@0x7fadec |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 249 | Edges: 248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fad7c | — |
| block_1 | BlockNode | B1 | 0x7fadb0 | — |
| block_2 | BlockNode | B2 | 0x7fade8 | — |
| block_3 | BlockNode | B3 | 0x7fade8 | — |
| block_4 | BlockNode | B4 | 0x7fae00 | — |
| block_5 | BlockNode | B5 | 0x7fae10 | — |
| block_6 | BlockNode | B6 | 0x7fae28 | — |
| block_7 | BlockNode | B7 | 0x7fae6c | — |
| block_8 | BlockNode | B8 | 0x7fae64 | — |
| block_9 | BlockNode | B9 | 0x7fae6c | — |
| stmt_0 | StmtNode | assignment | 0x7fada8 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (ram, 0xe2897c, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fadac | 1 |
| expr_3 | ExprNode | None (ram, 0x7fae6c, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fadc4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x98f624, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fadc4 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x98f624, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7fadd4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fadd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fadd4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fadd4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000de, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fadd4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fadd4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fade0 | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xdfff, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fade4 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fade8 | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7fade8 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fade8 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000019e, 2), (unique, 0x100001a0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fade8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000019e, 2) (unique, 0x24900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fade8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a0, 2) (unique, 0x59b00, 2) | — | — |
| stmt_34 | StmtNode | store | 0x7fadec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x3b200, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fadec | 18 |
| expr_37 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x70, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fadec | 19 |
| expr_39 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x70, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fadec | 20 |
| expr_41 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x70, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fadec | 21 |
| expr_43 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x70, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fadec | 22 |
| expr_45 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4), (const, 0x70, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fadec | 23 |
| expr_47 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x70, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fadec | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fadec | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fadec | 26 |
| expr_53 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000ee, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fadec | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000156, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7fadec | 28 |
| expr_57 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fadfc | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe2898c, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7fadfc | 30 |
| expr_61 | ExprNode | None (ram, 0x7fae64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fae00 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7fae08 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fae08 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fae08 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fae08 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000fe, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fae08 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x7fae08 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fae0c | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x7fae0c | 39 |
| expr_79 | ExprNode | None (ram, 0x7fae64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fae0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000040, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fae0c | 41 |
| expr_83 | ExprNode | (unique, 0x10000042, 2) (unique, 0x10000040, 2), (const, 0x1, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fae20 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7fae24 | 43 |
| expr_87 | ExprNode | None (ram, 0x7fae64, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7fae28 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fae28 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7fae2c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fae2c | 47 |
| expr_95 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fae2c | 48 |
| expr_97 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fae2c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7fae30 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fae30 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fae30 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7fae34 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fae34 | 54 |
| expr_109 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0xc1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fae34 | 55 |
| expr_111 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xc1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fae34 | 56 |
| expr_113 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xc1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fae34 | 57 |
| expr_115 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0xc1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fae34 | 58 |
| expr_117 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4), (const, 0xc1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fae34 | 59 |
| expr_119 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xc1, 4) | — | — |
| stmt_120 | StmtNode | call | 0x7fae40 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fae40 | 61 |
| expr_123 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0xc5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fae40 | 62 |
| expr_125 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xc5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fae40 | 63 |
| expr_127 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xc5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fae40 | 64 |
| expr_129 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0xc5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fae40 | 65 |
| expr_131 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4), (const, 0xc5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fae40 | 66 |
| expr_133 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xc5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fae44 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_136 | StmtNode | load | 0x7fae54 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fae54 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fae54 | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fae54 | 71 |
| expr_143 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000126, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fae54 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x7fae54 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | call | 0x7fae58 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x7fae58 | 75 |
| expr_151 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fae58 | 76 |
| expr_153 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0xd6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fae58 | 77 |
| expr_155 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xd6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fae58 | 78 |
| expr_157 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xd6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fae58 | 79 |
| expr_159 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0xd6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fae58 | 80 |
| expr_161 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4), (const, 0xd6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fae58 | 81 |
| expr_163 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xd6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fae60 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x7fae60 | 83 |
| expr_167 | ExprNode | None (ram, 0x7fae6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fae64 | 84 |
| expr_169 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x7fae64 | 85 |
| expr_171 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x7fae64 | 86 |
| expr_173 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x7fae64 | 87 |
| expr_175 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4)... | — | — |
| stmt_176 | StmtNode | assignment | 0x7fae64 | 88 |
| expr_177 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4), (ram, 0xe2898c, 4), (ram, 0xe2898c, 4)... | — | — |
| stmt_178 | StmtNode | assignment | 0x7fae64 | 89 |
| expr_179 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)... | — | — |
| stmt_180 | StmtNode | call | 0x7fae68 | 90 |
| expr_181 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fae68 | 91 |
| expr_183 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0xea, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fae68 | 92 |
| expr_185 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xea, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fae68 | 93 |
| expr_187 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0xea, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fae68 | 94 |
| expr_189 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0xea, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fae68 | 95 |
| expr_191 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4), (const, 0xea, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fae68 | 96 |
| expr_193 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xea, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fae6c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fae6c | 98 |
| expr_197 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fae6c | 99 |
| expr_199 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fae6c | 100 |
| expr_201 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fae6c | 101 |
| expr_203 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fae6c | 102 |
| expr_205 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4), (ram, 0xe2898c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fae6c | 103 |
| expr_207 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fae6c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | return | 0x7fae7c | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fae7c | 106 |
| expr_213 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fae7c | 107 |
| expr_215 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fae7c | 108 |
| expr_217 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fae7c | 109 |
| expr_219 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fae7c | 110 |
| expr_221 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fae7c | 111 |
| expr_223 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fae7c | 112 |
| expr_225 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fae7c | 113 |
| expr_227 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fae7c | 114 |
| expr_229 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fae7c | 115 |
| expr_231 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fae7c | 116 |
| expr_233 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fae7c | 117 |
| expr_235 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_236 | StmtNode | return | 0x7fae7c | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fada8 | (register, 0x100, 1) = float_less((ram, 0xe289f8, 4), (ram, 0xe2897c, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (ram, 0xe2897c, 4) | inferred |
| 1 | 0x7fadac | if ((register, 0x100, 1)) goto (ram, 0x7fae6c, 1) |  | (ram, 0x7fae6c, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fadc4 | (register, 0x4048, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4048, 8) | (ram, 0x98f624, 4) | inferred |
| 3 | 0x7fadc4 | (register, 0x4048, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4048, 8) | (ram, 0x98f624, 4) | inferred |
| 4 | 0x7fadd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 5 | 0x7fadd4 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fadd4 | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fadd4 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x2, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000de, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7fadd4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000013e, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013e, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7fadd4 | (unique, 0x100001a2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001a2, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x7fade0 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xdfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xdfff, 2) | inferred |
| 11 | 0x7fade4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 12 | 0x7fade8 | (unique, 0x4100, 1) = float_lessequal((ram, 0xe28970, 4), (ram, 0xe289f8, 4)) | (unique, 0x4100, 1) | (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | inferred |
| 13 | 0x7fade8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x7fade8 | (unique, 0x3b200, 2) = phi((unique, 0x1000019e, 2), (unique, 0x100001a0, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000019e, 2), (unique, 0x100001a0, 2) | inferred |
| 15 | 0x7fade8 | (unique, 0x1000019e, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000019e, 2) | (unique, 0x24900, 2) | inferred |
| 16 | 0x7fade8 | (unique, 0x100001a0, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100001a0, 2) | (unique, 0x59b00, 2) | inferred |
| 17 | 0x7fadec | *((unique, 0x100001aa, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x3b200, 2) | exact |
| 18 | 0x7fadec | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x70, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x70, 4) | inferred |
| 19 | 0x7fadec | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x70, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x70, 4) | inferred |
| 20 | 0x7fadec | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x70, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x70, 4) | inferred |
| 21 | 0x7fadec | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x70, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x70, 4) | inferred |
| 22 | 0x7fadec | (ram, 0xe2898c, 4) = indirect((ram, 0xe2898c, 4), (const, 0x70, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4), (const, 0x70, 4) | inferred |
| 23 | 0x7fadec | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x70, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x70, 4) | inferred |
| 24 | 0x7fadec | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fadec | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7fadec | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x2, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000ee, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7fadec | (unique, 0xbe00, 8) = ptradd((unique, 0x10000156, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000156, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7fadec | (unique, 0x100001aa, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001aa, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x7fadfc | (unique, 0x2b00, 1) = float_less((ram, 0xe2898c, 4), (ram, 0xe289f8, 4)) | (unique, 0x2b00, 1) | (ram, 0xe2898c, 4), (ram, 0xe289f8, 4) | inferred |
| 30 | 0x7fadfc | if ((unique, 0x2b00, 1)) goto (ram, 0x7fae64, 1) |  | (ram, 0x7fae64, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x7fae00 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 32 | 0x7fae08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 33 | 0x7fae08 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fae08 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7fae08 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x2, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000fe, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7fae08 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000016e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x7fae08 | (unique, 0x100001b2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b2, 8) | (unique, 0xbe00, 8) | inferred |
| 38 | 0x7fae0c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000042, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 2), (const, 0x0, 2) | inferred |
| 39 | 0x7fae0c | if ((unique, 0x30c00, 1)) goto (ram, 0x7fae64, 1) |  | (ram, 0x7fae64, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x7fae0c | (unique, 0x10000040, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000040, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 41 | 0x7fae0c | (unique, 0x10000042, 2) = int_and((unique, 0x10000040, 2), (const, 0x1, 2)) | (unique, 0x10000042, 2) | (unique, 0x10000040, 2), (const, 0x1, 2) | inferred |
| 42 | 0x7fae20 | (register, 0x100, 1) = float_less((ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | inferred |
| 43 | 0x7fae24 | if ((register, 0x100, 1)) goto (ram, 0x7fae64, 1) |  | (ram, 0x7fae64, 1), (register, 0x100, 1) | inferred |
| 44 | 0x7fae28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x7fae28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 46 | 0x7fae2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x7fae2c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7fae2c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7fae2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7fae30 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x7fae30 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7fae30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7fae34 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x7fae34 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0xc1, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0xc1, 4) | inferred |
| 55 | 0x7fae34 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xc1, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xc1, 4) | inferred |
| 56 | 0x7fae34 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xc1, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xc1, 4) | inferred |
| 57 | 0x7fae34 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0xc1, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0xc1, 4) | inferred |
| 58 | 0x7fae34 | (ram, 0xe2898c, 4) = indirect((ram, 0xe2898c, 4), (const, 0xc1, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4), (const, 0xc1, 4) | inferred |
| 59 | 0x7fae34 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xc1, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xc1, 4) | inferred |
| 60 | 0x7fae40 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | inferred |
| 61 | 0x7fae40 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0xc5, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0xc5, 4) | inferred |
| 62 | 0x7fae40 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xc5, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xc5, 4) | inferred |
| 63 | 0x7fae40 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xc5, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xc5, 4) | inferred |
| 64 | 0x7fae40 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0xc5, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0xc5, 4) | inferred |
| 65 | 0x7fae40 | (ram, 0xe2898c, 4) = indirect((ram, 0xe2898c, 4), (const, 0xc5, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4), (const, 0xc5, 4) | inferred |
| 66 | 0x7fae40 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xc5, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xc5, 4) | inferred |
| 67 | 0x7fae44 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 68 | 0x7fae54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 69 | 0x7fae54 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7fae54 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7fae54 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x2, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000126, 8), (const, 0x2, 8) | inferred |
| 72 | 0x7fae54 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 73 | 0x7fae54 | (unique, 0x100001ba, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ba, 8) | (unique, 0xbe00, 8) | inferred |
| 74 | 0x7fae58 | (register, 0x5000, 4) = (ram, 0x7fa2a8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x5000, 4) | (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 75 | 0x7fae58 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x7fae58 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0xd6, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0xd6, 4) | inferred |
| 77 | 0x7fae58 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xd6, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xd6, 4) | inferred |
| 78 | 0x7fae58 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xd6, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xd6, 4) | inferred |
| 79 | 0x7fae58 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0xd6, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0xd6, 4) | inferred |
| 80 | 0x7fae58 | (ram, 0xe2898c, 4) = indirect((ram, 0xe2898c, 4), (const, 0xd6, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4), (const, 0xd6, 4) | inferred |
| 81 | 0x7fae58 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xd6, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xd6, 4) | inferred |
| 82 | 0x7fae60 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x7fae60 | if ((unique, 0x2800, 1)) goto (ram, 0x7fae6c, 1) |  | (ram, 0x7fae6c, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x7fae64 | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0... | inferred |
| 85 | 0x7fae64 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0... | inferred |
| 86 | 0x7fae64 | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0... | inferred |
| 87 | 0x7fae64 | (ram, 0xe2897c, 4) = phi((ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0... | inferred |
| 88 | 0x7fae64 | (ram, 0xe2898c, 4) = phi((ram, 0xe2898c, 4), (ram, 0xe2898c, 4), (ram, 0xe2898c, 4), (ram, 0xe2898c, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4), (ram, 0xe2898c, 4), (ram, 0xe2898c, 4), (ram, 0... | inferred |
| 89 | 0x7fae64 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0... | inferred |
| 90 | 0x7fae68 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x7fae68 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0xea, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0xea, 4) | inferred |
| 92 | 0x7fae68 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xea, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xea, 4) | inferred |
| 93 | 0x7fae68 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0xea, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0xea, 4) | inferred |
| 94 | 0x7fae68 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0xea, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0xea, 4) | inferred |
| 95 | 0x7fae68 | (ram, 0xe2898c, 4) = indirect((ram, 0xe2898c, 4), (const, 0xea, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4), (const, 0xea, 4) | inferred |
| 96 | 0x7fae68 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xea, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xea, 4) | inferred |
| 97 | 0x7fae6c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x7fae6c | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | inferred |
| 99 | 0x7fae6c | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 100 | 0x7fae6c | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 101 | 0x7fae6c | (ram, 0xe2897c, 4) = phi((ram, 0xe2897c, 4), (ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | inferred |
| 102 | 0x7fae6c | (ram, 0xe2898c, 4) = phi((ram, 0xe2898c, 4), (ram, 0xe2898c, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4), (ram, 0xe2898c, 4) | inferred |
| 103 | 0x7fae6c | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 104 | 0x7fae6c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x7fae7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x7fae7c | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 107 | 0x7fae7c | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 108 | 0x7fae7c | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 109 | 0x7fae7c | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 110 | 0x7fae7c | (ram, 0xe2898c, 4) = copy((ram, 0xe2898c, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4) | inferred |
| 111 | 0x7fae7c | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 112 | 0x7fae7c | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 113 | 0x7fae7c | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 114 | 0x7fae7c | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 115 | 0x7fae7c | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 116 | 0x7fae7c | (ram, 0xe2898c, 4) = copy((ram, 0xe2898c, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4) | inferred |
| 117 | 0x7fae7c | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 118 | 0x7fae7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7fad7c\n0x7fadac"]
    BB1["Block 1\n0x7fadb0\n0x7fade8"]
    BB2["Block 2\n0x7fade8\n0x7fade8"]
    BB3["Block 3\n0x7fade8\n0x7fadfc"]
    BB4["Block 4\n0x7fae00\n0x7fae0c"]
    BB5["Block 5\n0x7fae10\n0x7fae24"]
    BB6["Block 6\n0x7fae28\n0x7fae60"]
    BB7["Block 7\n0x7fae6c\n0x7fae7c"]
    BB8["Block 8\n0x7fae64\n0x7fae68"]
    BB9["Block 9\n0x7fae6c\n0x7fae7c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fad7c | 0x7fadac | 0 | 2 |
| 1 | 0x7fadb0 | 0x7fade8 | 1 | 2 |
| 2 | 0x7fade8 | 0x7fade8 | 1 | 1 |
| 3 | 0x7fade8 | 0x7fadfc | 2 | 2 |
| 4 | 0x7fae00 | 0x7fae0c | 1 | 2 |
| 5 | 0x7fae10 | 0x7fae24 | 1 | 2 |
| 6 | 0x7fae28 | 0x7fae60 | 1 | 2 |
| 7 | 0x7fae6c | 0x7fae7c | 1 | 0 |
| 8 | 0x7fae64 | 0x7fae68 | 4 | 1 |
| 9 | 0x7fae6c | 0x7fae7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7fad7c\n0x7fadaf"]
    BB1["Block 1\n0x7fadb0\n0x7fadff"]
    BB2["Block 2\n0x7fae00\n0x7fae0f"]
    BB3["Block 3\n0x7fae10\n0x7fae27"]
    BB4["Block 4\n0x7fae28\n0x7fae63"]
    BB5["Block 5\n0x7fae64\n0x7fae6b"]
    BB6["Block 6\n0x7fae6c\n0x7fae7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fad7c | 0x7fadaf | 13 |
| 1 | 0x7fadb0 | 0x7fadff | 20 |
| 2 | 0x7fae00 | 0x7fae0f | 4 |
| 3 | 0x7fae10 | 0x7fae27 | 6 |
| 4 | 0x7fae28 | 0x7fae63 | 15 |
| 5 | 0x7fae64 | 0x7fae6b | 2 |
| 6 | 0x7fae6c | 0x7fae7f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001aa, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x7fa2a8, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderVehicleHiDetailCB_BigVehicle["RenderVehicleHiDetailCB_BigVehicle"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderVehicleHiDetailCB_BigVehicle -->|"call"| RwFrameGetLTM_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderVehicleHiDetailCB_BigVehicle -->|"call"| RwFrameGetLTM_callee
    GetDotProductWithCameraVector_callee["GetDotProductWithCameraVector"]
    RenderVehicleHiDetailCB_BigVehicle -->|"call"| GetDotProductWithCameraVector_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleHiDetailCB_BigVehicle -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fae34` | No | Yes | RwFrameGetLTM |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fae40` | No | Yes | RwFrameGetLTM |
| `GetDotProductWithCameraVector` | `CVisibilityPlugins` | `0x7fa2a8` | `0x7fae58` | No | No |  |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fae68` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951940` | — | — | DATA | No | Yes |
| `0x887858` | — | — | INDIRECTION | No | Yes |
| `0x90f538` | — | — | DATA | No | Yes |
| `0x55f6a4` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | WRITE | Yes | Yes |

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

