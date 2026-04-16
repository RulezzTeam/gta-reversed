# Function: `VehicleVisibilityCB`

> **Qualified Name:** `CVisibilityPlugins::VehicleVisibilityCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb7f0` |
| **Signature** | `RwBool VehicleVisibilityCB(RpClump * pClump)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x7fb7f0` .. `0x7fb8bf` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1607
DWARF DIE: 12ef662
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb7f0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RwBool VehicleVisibilityCB(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwCameraFrustumTestSphere @ 0x331780 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrustumTestResult | RwFrustumTestResult
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal | /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal   4   radius   ""
}
Length: 16 Alignment: 4
 */

/* VisibilityPlugins.cpp:1607
   DWARF DIE: 12ef662
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CVisibilityPlugins::VehicleVisibilityCB(RpClump *pClump)

{
  RwFrustumTestResult RVar1;
  uint uVar2;
  RwMatrix *pRVar3;
  RwFrame *frame;
  long lVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  RwSphere local_30;
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: float len@[???] */
                    /* Begin: inline float GetDistanceSquaredFromCamera(RwFrame * pFrame)
                       Unresolved local var: RwV3d * pAtomPosn@[???]
                       Unresolved local var: RwV3d result@[???] */
  pRVar3 = RwFrameGetLTM((pClump->object).parent);
  uVar6 = (pRVar3->pos).y;
  uVar7 = (pRVar3->pos).z;
  uVar8 = ms_pCameraPosn->y;
  uVar9 = ms_pCameraPosn->z;
  fVar5 = (pRVar3->pos).x - ms_pCameraPosn->x;
  if (((float)uVar6 - (float)uVar8) * ((float)uVar6 - (float)uVar8) + fVar5 * fVar5 +
      ((float)uVar7 - (float)uVar9) * ((float)uVar7 - (float)uVar9) <= ms_vehicleLod1Dist) {
                    /* Begin: inline RwBool FrustumSphereCB(RpClump * pClump)
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CClumpModelInfo * pModel@[???]
                       Unresolved local var: RwSphere sphere@[???]
                       Begin: inline u_native GetFrameHierarchyId(RwFrame * pFrame) */
    frame = (pClump->object).parent;
    lVar4 = *(long *)(*(long *)(&(frame->object).type + ms_framePluginOffset) + 0x30);
    local_30._8_8_ = *(undefined8 *)(lVar4 + 0x20);
    local_30.center._0_8_ = *(undefined8 *)(lVar4 + 0x18);
    pRVar3 = RwFrameGetLTM(frame);
    RwV3dTransformPoints(&local_30.center,&local_30.center,1,pRVar3);
    RVar1 = RwCameraFrustumTestSphere(ms_pCamera,&local_30);
    uVar2 = (uint)(RVar1 != rwSPHEREOUTSIDE);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb7f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7fb7f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb7f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb804` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7fb804` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fb808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x7fb808` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fb808` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7fb808` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7fb808` | **INDIRECT** | `(ram, 0xe28978, 4)` | `(ram, 0xe28978, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7fb814` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 12 | `0x7fb814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fb814` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fb818` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fb818` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fb818` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fb818` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fb818` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 19 | `0x7fb818` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 20 | `0x7fb820` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 21 | `0x7fb820` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fb824` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fb824` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fb824` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 25 | `0x7fb824` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 26 | `0x7fb830` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 27 | `0x7fb834` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000119, 4), (unique, 0x1000011d, 4)` | Floating-point subtraction |
| 28 | `0x7fb834` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4)` | Floating-point subtraction |
| 29 | `0x7fb834` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 30 | `0x7fb834` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 31 | `0x7fb834` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 32 | `0x7fb834` | **CAST** | `(unique, 0x10000125, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 33 | `0x7fb838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x7fb838` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 35 | `0x7fb840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x7fb840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x7fb848` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 38 | `0x7fb850` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (ram, 0xe28978, 4)` | Floating-point less-than-or-equal |
| 39 | `0x7fb850` | **CBRANCH** | `` | `(ram, 0x7fb85c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7fb854` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7fb858` | **BRANCH** | `` | `(ram, 0x7fb8b0, 1)` | Unconditional jump to target address |
| 42 | `0x7fb860` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7fb860` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fb860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7fb868` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f628, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x7fb86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 47 | `0x7fb86c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fb86c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fb86c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7fb86c` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 51 | `0x7fb870` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 52 | `0x7fb870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7fb870` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 54 | `0x7fb874` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 55 | `0x7fb874` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 56 | `0x7fb874` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 57 | `0x7fb874` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 58 | `0x7fb874` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 59 | `0x7fb874` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 60 | `0x7fb87c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x7fb87c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x5000, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7fb87c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x5008, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fb87c` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7fb87c` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fb87c` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7fb87c` | **INDIRECT** | `(ram, 0xe28978, 4)` | `(ram, 0xe28978, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7fb890` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8),...` | Direct function call |
| 68 | `0x7fb890` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fb890` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7fb890` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7fb890` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7fb890` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fb890` | **INDIRECT** | `(ram, 0xe28978, 4)` | `(ram, 0xe28978, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fb890` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7fb890` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x7fb8a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8)` | Direct function call |
| 77 | `0x7fb8a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7fb8a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7fb8a4` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7fb8a4` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7fb8a4` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7fb8a4` | **INDIRECT** | `(ram, 0xe28978, 4)` | `(ram, 0xe28978, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7fb8a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x7fb8ac` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x7fb8b0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7fb8b0` | **MULTIEQUAL** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (ram, 0x98f628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7fb8b0` | **MULTIEQUAL** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (ram, 0xe28618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7fb8b0` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7fb8b0` | **MULTIEQUAL** | `(ram, 0xe28978, 4)` | `(ram, 0xe28978, 4), (ram, 0xe28978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7fb8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x7fb8bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 92 | `0x7fb8bc` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |
| 93 | `0x7fb8bc` | **COPY** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8)` | Direct copy/assignment of a value |
| 94 | `0x7fb8bc` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 95 | `0x7fb8bc` | **COPY** | `(ram, 0xe28978, 4)` | `(ram, 0xe28978, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (register, 0x5044, 4) | ? | — | 502 | 510 | 8 |
| uVar8 | (register, 0x5060, 4) | ? | — | 506 | 509 | 3 |
| uVar9 | (register, 0x5064, 4) | ? | — | 507 | 511 | 4 |
| pClump | (register, 0x4000, 8) | ? | — | 479 | 487 | 8 |
| RVar1 | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 248 | 417 | 169 |
| uVar2 | (register, 0x4000, 4) | ? | — | 416 | 417 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 167 | 417 | 250 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 20 | 498 | 478 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 141 | 147 | 6 |
| frame | (register, 0x4000, 8) | ? | — | 121 | 489 | 368 |
| lVar4 | (register, 0x4040, 8) | ? | — | 133 | 179 | 46 |
| fVar5 | (register, 0x5000, 4) | ? | — | 51 | 72 | 21 |
| local_30 | (register, 0x5000, 8) | ? | — | 178 | 422 | 244 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 422 | 423 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 423 | 424 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 424 | 424 | 0 |
| uVar6 | (register, 0x5040, 4) | ? | — | 501 | 508 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | RwFrustumTestResult | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x7fb8b0 | COPY@0x7fb8bc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 40

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb7f0 | — |
| block_1 | BlockNode | B1 | 0x7fb85c | — |
| block_2 | BlockNode | B2 | 0x7fb854 | — |
| block_3 | BlockNode | B3 | 0x7fb8b0 | — |
| stmt_0 | StmtNode | assignment | 0x7fb7f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb7f0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb7f0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7fb804 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb804 | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb804 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7fb808 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb808 | 7 |
| expr_15 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb808 | 8 |
| expr_17 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb808 | 9 |
| expr_19 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb808 | 10 |
| expr_21 | ExprNode | (ram, 0xe28978, 4) (ram, 0xe28978, 4), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7fb814 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb814 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fb814 | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb818 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb818 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb818 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fb818 | 17 |
| expr_35 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7fb818 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7fb818 | 19 |
| expr_39 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7fb820 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb820 | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb824 | 22 |
| expr_45 | ExprNode | (unique, 0x10000109, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb824 | 23 |
| expr_47 | ExprNode | (unique, 0x10000111, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7fb824 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7fb824 | 25 |
| expr_51 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb830 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb834 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (unique, 0x10000119, 4), (unique, 0x1000011d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb834 | 28 |
| expr_57 | ExprNode | (register, 0x5024, 4) (unique, 0x10000121, 4), (unique, 0x10000125, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb834 | 29 |
| expr_59 | ExprNode | (unique, 0x10000119, 4) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb834 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011d, 4) (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb834 | 31 |
| expr_63 | ExprNode | (unique, 0x10000121, 4) (register, 0x5044, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb834 | 32 |
| expr_65 | ExprNode | (unique, 0x10000125, 4) (register, 0x5064, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb838 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb838 | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb840 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb840 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fb848 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb850 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (ram, 0xe28978, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7fb850 | 39 |
| expr_79 | ExprNode | None (ram, 0x7fb85c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb854 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7fb858 | 41 |
| expr_83 | ExprNode | None (ram, 0x7fb8b0, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7fb860 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb860 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb860 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fb868 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (ram, 0x98f628, 4) | — | — |
| stmt_92 | StmtNode | load | 0x7fb86c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fb86c | 47 |
| expr_95 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fb86c | 48 |
| expr_97 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fb86c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x7fb86c | 50 |
| expr_101 | ExprNode | (unique, 0x10000129, 8) (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fb870 | 51 |
| expr_103 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7fb870 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fb870 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fb874 | 54 |
| expr_109 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7fb874 | 55 |
| expr_111 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7fb874 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fb874 | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fb874 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000139, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fb874 | 59 |
| expr_119 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000141, 8) | — | — |
| stmt_120 | StmtNode | call | 0x7fb87c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fb87c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x5000, 8), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fb87c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x5008, 8), (const, 0x8d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fb87c | 63 |
| expr_127 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x8d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fb87c | 64 |
| expr_129 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x8d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fb87c | 65 |
| expr_131 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x8d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fb87c | 66 |
| expr_133 | ExprNode | (ram, 0xe28978, 4) (ram, 0xe28978, 4), (const, 0x8d, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7fb890 | 67 |
| expr_135 | ExprNode | None (ram, 0x331990, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8), (c... | — | — |
| stmt_136 | StmtNode | assignment | 0x7fb890 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x93, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fb890 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x93, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fb890 | 70 |
| expr_141 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x93, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fb890 | 71 |
| expr_143 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fb890 | 72 |
| expr_145 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fb890 | 73 |
| expr_147 | ExprNode | (ram, 0xe28978, 4) (ram, 0xe28978, 4), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fb890 | 74 |
| expr_149 | ExprNode | (unique, 0x10000149, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fb890 | 75 |
| expr_151 | ExprNode | (unique, 0x10000151, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x7fb8a4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fb8a4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fb8a4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fb8a4 | 79 |
| expr_159 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x9b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fb8a4 | 80 |
| expr_161 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x9b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fb8a4 | 81 |
| expr_163 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x9b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fb8a4 | 82 |
| expr_165 | ExprNode | (ram, 0xe28978, 4) (ram, 0xe28978, 4), (const, 0x9b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fb8a8 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fb8ac | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fb8b0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fb8b0 | 86 |
| expr_173 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (ram, 0x98f628, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fb8b0 | 87 |
| expr_175 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (ram, 0xe28618, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fb8b0 | 88 |
| expr_177 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fb8b0 | 89 |
| expr_179 | ExprNode | (ram, 0xe28978, 4) (ram, 0xe28978, 4), (ram, 0xe28978, 4) | — | — |
| stmt_180 | StmtNode | return | 0x7fb8bc | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fb8bc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fb8bc | 92 |
| expr_185 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fb8bc | 93 |
| expr_187 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fb8bc | 94 |
| expr_189 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fb8bc | 95 |
| expr_191 | ExprNode | (ram, 0xe28978, 4) (ram, 0xe28978, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb7f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7fb7f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x7fb7f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x7fb804 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7fb804 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7fb804 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7fb808 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7fb808 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x14, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x14, 4) | inferred |
| 8 | 0x7fb808 | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x14, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x14, 4) | inferred |
| 9 | 0x7fb808 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x14, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x14, 4) | inferred |
| 10 | 0x7fb808 | (ram, 0xe28978, 4) = indirect((ram, 0xe28978, 4), (const, 0x14, 4)) | (ram, 0xe28978, 4) | (ram, 0xe28978, 4), (const, 0x14, 4) | inferred |
| 11 | 0x7fb814 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 12 | 0x7fb814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7fb814 | (unique, 0x10000079, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7fb818 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7fb818 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7fb818 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7fb818 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7fb818 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 19 | 0x7fb818 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 20 | 0x7fb820 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 21 | 0x7fb820 | (unique, 0x10000091, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7fb824 | (unique, 0x10000109, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x10000109, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7fb824 | (unique, 0x10000111, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0x10000111, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7fb824 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 25 | 0x7fb824 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 26 | 0x7fb830 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x7fb834 | (register, 0x5020, 4) = float_sub((unique, 0x10000119, 4), (unique, 0x1000011d, 4)) | (register, 0x5020, 4) | (unique, 0x10000119, 4), (unique, 0x1000011d, 4) | inferred |
| 28 | 0x7fb834 | (register, 0x5024, 4) = float_sub((unique, 0x10000121, 4), (unique, 0x10000125, 4)) | (register, 0x5024, 4) | (unique, 0x10000121, 4), (unique, 0x10000125, 4) | inferred |
| 29 | 0x7fb834 | (unique, 0x10000119, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000119, 4) | (register, 0x5040, 4) | inferred |
| 30 | 0x7fb834 | (unique, 0x1000011d, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000011d, 4) | (register, 0x5060, 4) | inferred |
| 31 | 0x7fb834 | (unique, 0x10000121, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000121, 4) | (register, 0x5044, 4) | inferred |
| 32 | 0x7fb834 | (unique, 0x10000125, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000125, 4) | (register, 0x5064, 4) | inferred |
| 33 | 0x7fb838 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x7fb838 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 35 | 0x7fb840 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x7fb840 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x7fb848 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 38 | 0x7fb850 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (ram, 0xe28978, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (ram, 0xe28978, 4) | inferred |
| 39 | 0x7fb850 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fb85c, 1) |  | (ram, 0x7fb85c, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x7fb854 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7fb858 | branch((ram, 0x7fb8b0, 1)) |  | (ram, 0x7fb8b0, 1) | inferred |
| 42 | 0x7fb860 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7fb860 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7fb860 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7fb868 | (register, 0x4040, 8) = int_sext((ram, 0x98f628, 4)) | (register, 0x4040, 8) | (ram, 0x98f628, 4) | inferred |
| 46 | 0x7fb86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 47 | 0x7fb86c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7fb86c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7fb86c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 50 | 0x7fb86c | (unique, 0x10000129, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000129, 8) | (unique, 0xe300, 8) | inferred |
| 51 | 0x7fb870 | (unique, 0x10000131, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 52 | 0x7fb870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7fb870 | (unique, 0xc200, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8) | inferred |
| 54 | 0x7fb874 | (unique, 0x10000139, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 55 | 0x7fb874 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 56 | 0x7fb874 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 57 | 0x7fb874 | (unique, 0x10000141, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 58 | 0x7fb874 | (unique, 0xcb00, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000139, 8) | inferred |
| 59 | 0x7fb874 | (unique, 0x10000024, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000141, 8) | inferred |
| 60 | 0x7fb87c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x7fb87c | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x5000, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x5000, 8), (const, 0x8d, 4) | inferred |
| 62 | 0x7fb87c | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x5008, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x5008, 8), (const, 0x8d, 4) | inferred |
| 63 | 0x7fb87c | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x8d, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x8d, 4) | inferred |
| 64 | 0x7fb87c | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x8d, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x8d, 4) | inferred |
| 65 | 0x7fb87c | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x8d, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x8d, 4) | inferred |
| 66 | 0x7fb87c | (ram, 0xe28978, 4) = indirect((ram, 0xe28978, 4), (const, 0x8d, 4)) | (ram, 0xe28978, 4) | (ram, 0xe28978, 4), (const, 0x8d, 4) | inferred |
| 67 | 0x7fb890 | (ram, 0x331990, 8)((unique, 0x10000149, 8), (unique, 0x10000151, 8), (const, 0x1, 4), (register, 0x4000, 8)) |  | (ram, 0x331990, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8... | inferred |
| 68 | 0x7fb890 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x93, 4) | inferred |
| 69 | 0x7fb890 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x93, 4) | inferred |
| 70 | 0x7fb890 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x93, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x93, 4) | inferred |
| 71 | 0x7fb890 | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x93, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x93, 4) | inferred |
| 72 | 0x7fb890 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x93, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x93, 4) | inferred |
| 73 | 0x7fb890 | (ram, 0xe28978, 4) = indirect((ram, 0xe28978, 4), (const, 0x93, 4)) | (ram, 0xe28978, 4) | (ram, 0xe28978, 4), (const, 0x93, 4) | inferred |
| 74 | 0x7fb890 | (unique, 0x10000149, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000149, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7fb890 | (unique, 0x10000151, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000151, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 76 | 0x7fb8a4 | (register, 0x4000, 4) = (ram, 0x331780, 8)((ram, 0xe28618, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8) | inferred |
| 77 | 0x7fb8a4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | inferred |
| 78 | 0x7fb8a4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | inferred |
| 79 | 0x7fb8a4 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x9b, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x9b, 4) | inferred |
| 80 | 0x7fb8a4 | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x9b, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x9b, 4) | inferred |
| 81 | 0x7fb8a4 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x9b, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x9b, 4) | inferred |
| 82 | 0x7fb8a4 | (ram, 0xe28978, 4) = indirect((ram, 0xe28978, 4), (const, 0x9b, 4)) | (ram, 0xe28978, 4) | (ram, 0xe28978, 4), (const, 0x9b, 4) | inferred |
| 83 | 0x7fb8a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 84 | 0x7fb8ac | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 85 | 0x7fb8b0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 86 | 0x7fb8b0 | (ram, 0x98f628, 4) = phi((ram, 0x98f628, 4), (ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (ram, 0x98f628, 4) | inferred |
| 87 | 0x7fb8b0 | (ram, 0xe28618, 8) = phi((ram, 0xe28618, 8), (ram, 0xe28618, 8)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (ram, 0xe28618, 8) | inferred |
| 88 | 0x7fb8b0 | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 89 | 0x7fb8b0 | (ram, 0xe28978, 4) = phi((ram, 0xe28978, 4), (ram, 0xe28978, 4)) | (ram, 0xe28978, 4) | (ram, 0xe28978, 4), (ram, 0xe28978, 4) | inferred |
| 90 | 0x7fb8bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x7fb8bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 92 | 0x7fb8bc | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |
| 93 | 0x7fb8bc | (ram, 0xe28618, 8) = copy((ram, 0xe28618, 8)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8) | inferred |
| 94 | 0x7fb8bc | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 95 | 0x7fb8bc | (ram, 0xe28978, 4) = copy((ram, 0xe28978, 4)) | (ram, 0xe28978, 4) | (ram, 0xe28978, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb7f0\n0x7fb850"]
    BB1["Block 1\n0x7fb85c\n0x7fb8ac"]
    BB2["Block 2\n0x7fb854\n0x7fb858"]
    BB3["Block 3\n0x7fb8b0\n0x7fb8bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb7f0 | 0x7fb850 | 0 | 2 |
| 1 | 0x7fb85c | 0x7fb8ac | 1 | 1 |
| 2 | 0x7fb854 | 0x7fb858 | 1 | 1 |
| 3 | 0x7fb8b0 | 0x7fb8bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb7f0\n0x7fb853"]
    BB1["Block 1\n0x7fb854\n0x7fb85b"]
    BB2["Block 2\n0x7fb85c\n0x7fb8af"]
    BB3["Block 3\n0x7fb8b0\n0x7fb8bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb7f0 | 0x7fb853 | 25 |
| 1 | 0x7fb854 | 0x7fb85b | 2 |
| 2 | 0x7fb85c | 0x7fb8af | 21 |
| 3 | 0x7fb8b0 | 0x7fb8bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x331780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    VehicleVisibilityCB["VehicleVisibilityCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    VehicleVisibilityCB -->|"call"| RwFrameGetLTM_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    VehicleVisibilityCB -->|"call"| RwFrameGetLTM_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    VehicleVisibilityCB -->|"call"| RwV3dTransformPoints_callee
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    VehicleVisibilityCB -->|"call"| RwCameraFrustumTestSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fb808` | No | Yes | RwFrameGetLTM |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fb87c` | No | Yes | RwFrameGetLTM |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7fb890` | No | Yes | RwV3dTransformPoints |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` | `0x7fb8a4` | No | Yes | RwCameraFrustumTestSphere |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f4f8` | — | — | DATA | No | Yes |
| `0x8878e8` | — | — | INDIRECTION | No | Yes |
| `0x90f758` | — | — | DATA | No | Yes |
| `0x7fb99c` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | DATA | No | Yes |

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

