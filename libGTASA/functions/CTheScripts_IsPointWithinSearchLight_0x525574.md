# Function: `IsPointWithinSearchLight`

> **Qualified Name:** `CTheScripts::IsPointWithinSearchLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525574` |
| **Signature** | `Bool8 IsPointWithinSearchLight(CVector * Position, Int32 ActualSearchlightIndex)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x525574` .. `0x525647` |

## Function Metadata

**Comment:**

script9.cpp:341
DWARF DIE: 726668
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525574
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 IsPointWithinSearchLight(CVector * Position, Int32 ActualSearchlightIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:341
   DWARF DIE: 726668
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CTheScripts::IsPointWithinSearchLight(CVector *Position,Int32 ActualSearchlightIndex)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  CVector local_50;
  CVector local_40;
  
                    /* Unresolved local var: Bool8 ReturnValue@[???]
                       Unresolved local var: CVector ForwardEllipseUnitVector@[???]
                       Unresolved local var: float fLengthOfForwardVector@[???]
                       Unresolved local var: CVector SideEllipseUnitVector@[???]
                       Unresolved local var: float fLengthOfSideVector@[???]
                       Unresolved local var: float ComponentOfVectorAlongSide@[???]
                       Unresolved local var: float ComponentOfVectorAlongForward@[???]
                       Unresolved local var: CVector vecCentreOfEllipseToPoint@[???] */
  local_40.super_RwV3d.z =
       ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseForward.super_RwV3d.z;
  uVar1 = ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseForward.super_RwV3d.x;
  uVar2 = ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseForward.super_RwV3d.y;
  local_50.super_RwV3d.z =
       ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseSide.super_RwV3d.z;
  uVar3 = ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseSide.super_RwV3d.x;
  uVar4 = ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseSide.super_RwV3d.y;
  local_50.super_RwV3d.x = (RwReal)uVar3;
  local_50.super_RwV3d.y = (RwReal)uVar4;
  local_40.super_RwV3d.x = (RwReal)uVar1;
  local_40.super_RwV3d.y = (RwReal)uVar2;
  fVar5 = CVector::NormaliseAndMag(&local_40);
  fVar6 = CVector::NormaliseAndMag(&local_50);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar8 = (Position->super_RwV3d).y;
  uVar9 = (Position->super_RwV3d).z;
  uVar10 = ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseCentre.super_RwV3d.y;
  uVar11 = ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseCentre.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar7 = (Position->super_RwV3d).x -
          ScriptSearchLightArray[ActualSearchlightIndex].vecEllipseCentre.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = (((float)uVar8 - (float)uVar10) * local_50.super_RwV3d.y + local_50.super_RwV3d.x * fVar7
          + ((float)uVar9 - (float)uVar11) * local_50.super_RwV3d.z) / fVar6;
  fVar5 = (((float)uVar8 - (float)uVar10) * local_40.super_RwV3d.y + local_40.super_RwV3d.x * fVar7
          + ((float)uVar9 - (float)uVar11) * local_40.super_RwV3d.z) / fVar5;
  return fVar6 * fVar6 + fVar5 * fVar5 <= 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525574` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x525598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x52559c` | **INT_SEXT** | `(unique, 0x100001f1, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x52559c` | **INT_SEXT** | `(unique, 0x100001f9, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x52559c` | **INT_SEXT** | `(unique, 0x10000201, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x52559c` | **INT_SEXT** | `(unique, 0x10000209, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x52559c` | **INT_SEXT** | `(unique, 0x10000211, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x52559c` | **INT_SEXT** | `(unique, 0x10000219, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5255a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5255a0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5255a0` | **PTRADD** | `(unique, 0x10000101, 8)` | `(unique, 0x10000079, 8), (unique, 0x100001f1, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5255a0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5255a0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5255a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5255a4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5255a4` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000069, 8), (unique, 0x100001f9, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5255a4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000119, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5255a4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5255a4` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5255a4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000119, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5255a4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5255a4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5255a4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 23 | `0x5255a4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 24 | `0x5255a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5255a8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5255a8` | **PTRADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000099, 8), (unique, 0x10000201, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5255a8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5255a8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5255a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5255ac` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5255ac` | **PTRADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000089, 8), (unique, 0x10000209, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5255ac` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000141, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5255ac` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5255ac` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5255ac` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000141, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5255ac` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5255ac` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5255ac` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 39 | `0x5255ac` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 40 | `0x5255c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x5255c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002d1, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5255c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100002d5, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5255c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5255c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100002d9, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5255c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002dd, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5255c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5255c0` | **COPY** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002e1, 4)` | Direct copy/assignment of a value |
| 48 | `0x5255c0` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002e5, 4)` | Direct copy/assignment of a value |
| 49 | `0x5255c0` | **COPY** | `(unique, 0x100002d9, 4)` | `(unique, 0x100002e9, 4)` | Direct copy/assignment of a value |
| 50 | `0x5255c0` | **COPY** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002ed, 4)` | Direct copy/assignment of a value |
| 51 | `0x5255c0` | **CAST** | `(unique, 0x100002e1, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 52 | `0x5255c0` | **CAST** | `(unique, 0x100002e5, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 53 | `0x5255c0` | **CAST** | `(unique, 0x100002e9, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 54 | `0x5255c0` | **CAST** | `(unique, 0x100002ed, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 55 | `0x5255cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (register, 0x8, 8)` | Direct function call |
| 56 | `0x5255cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5255cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5255cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5255cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5255cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5255cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5255d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 63 | `0x5255d0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5255d0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5255d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 66 | `0x5255d4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5255d4` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000211, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5255d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5255d4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5255d4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5255d8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5255d8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5255d8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5255d8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5255d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 76 | `0x5255d8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 77 | `0x5255dc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5255dc` | **PTRADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000059, 8), (unique, 0x10000219, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5255dc` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000161, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5255dc` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5255dc` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5255dc` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000161, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5255dc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5255dc` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5255dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 86 | `0x5255dc` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 87 | `0x5255e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 88 | `0x5255f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x100002f1, 4), (unique, 0x100002f5, 4)` | Floating-point subtraction |
| 89 | `0x5255f0` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002fd, 4)` | Floating-point subtraction |
| 90 | `0x5255f0` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 91 | `0x5255f0` | **CAST** | `(unique, 0x100002f5, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 92 | `0x5255f0` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 93 | `0x5255f0` | **CAST** | `(unique, 0x100002fd, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 94 | `0x5255f8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 95 | `0x5255f8` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 96 | `0x5255fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 97 | `0x5255fc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 98 | `0x525600` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x525600` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x525604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 101 | `0x525604` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x525610` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 103 | `0x525614` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 104 | `0x525618` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 105 | `0x52561c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 106 | `0x525620` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x525630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x525630` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x52563c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x525644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 111 | `0x525644` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 152 | 162 | 10 |
| fVar6 | (register, 0x5000, 4) | ? | — | 63 | 152 | 89 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 44 | 420 | 376 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 420 | 421 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 124 | 421 | 297 |
| fVar7 | (register, 0x5020, 4) | ? | — | 91 | 130 | 39 |
| uVar4 | (register, 0x405c, 4) | ? | — | 518 | 540 | 22 |
| fVar5 | (register, 0x5000, 4) | ? | — | 57 | 157 | 100 |
| fVar5 | (register, 0x5040, 4) | ? | — | 157 | 184 | 27 |
| uVar10 | (register, 0x5080, 4) | ? | — | 533 | 544 | 11 |
| uVar11 | (register, 0x5084, 4) | ? | — | 534 | 546 | 12 |
| local_40 | (unique, 0x48f00, 4) | ? | — | 39 | 429 | 390 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 429 | 430 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 119 | 430 | 311 |
| uVar8 | (register, 0x5060, 4) | ? | — | 524 | 543 | 19 |
| uVar9 | (register, 0x5064, 4) | ? | — | 525 | 545 | 20 |
| ActualSearchlightIndex | (register, 0x4008, 4) | ? | — | 495 | 500 | 5 |
| Position | (register, 0x4000, 8) | ? | — | 460 | 521 | 61 |
| uVar2 | (register, 0x404c, 4) | ? | — | 509 | 542 | 33 |
| uVar3 | (register, 0x4058, 4) | ? | — | 517 | 539 | 22 |
| uVar1 | (register, 0x4048, 4) | ? | — | 508 | 541 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ActualSearchlightIndex | typedef Int32 sdword | 1 |
| Position | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 50

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525574 | — |
| stmt_0 | StmtNode | assignment | 0x525574 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x525598 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52559c | 2 |
| expr_5 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52559c | 3 |
| expr_7 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52559c | 4 |
| expr_9 | ExprNode | (unique, 0x10000201, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52559c | 5 |
| expr_11 | ExprNode | (unique, 0x10000209, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52559c | 6 |
| expr_13 | ExprNode | (unique, 0x10000211, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52559c | 7 |
| expr_15 | ExprNode | (unique, 0x10000219, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5255a0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5255a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5255a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000079, 8), (unique, 0x100001f1, 8), (co... | — | — |
| stmt_22 | StmtNode | assignment | 0x5255a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x7c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5255a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5255a0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5255a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5255a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000069, 8), (unique, 0x100001f9, 8), (co... | — | — |
| stmt_32 | StmtNode | assignment | 0x5255a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000119, 8), (const, 0x7c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5255a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5255a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5255a4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000119, 8), (const, 0x7c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5255a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5255a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5255a4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5255a4 | 23 |
| expr_47 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5255a8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5255a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5255a8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000099, 8), (unique, 0x10000201, 8), (co... | — | — |
| stmt_54 | StmtNode | assignment | 0x5255a8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x88, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5255a8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5255a8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5255ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5255ac | 31 |
| expr_63 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000089, 8), (unique, 0x10000209, 8), (co... | — | — |
| stmt_64 | StmtNode | assignment | 0x5255ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000141, 8), (const, 0x88, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5255ac | 33 |
| expr_67 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5255ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5255ac | 35 |
| expr_71 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000141, 8), (const, 0x88, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5255ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5255ac | 37 |
| expr_75 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5255ac | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5255ac | 39 |
| expr_79 | ExprNode | (register, 0x405c, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_80 | StmtNode | call | 0x5255c0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5255c0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100002d1, 4), (const, 0x39, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5255c0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x100002d5, 4), (const, 0x39, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5255c0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x39, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5255c0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x100002d9, 4), (const, 0x39, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5255c0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100002dd, 4), (const, 0x39, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5255c0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x39, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5255c0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002d1, 4) (unique, 0x100002e1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5255c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002d5, 4) (unique, 0x100002e5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5255c0 | 49 |
| expr_99 | ExprNode | (unique, 0x100002d9, 4) (unique, 0x100002e9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5255c0 | 50 |
| expr_101 | ExprNode | (unique, 0x100002dd, 4) (unique, 0x100002ed, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5255c0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002e1, 4) (register, 0x4058, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5255c0 | 52 |
| expr_105 | ExprNode | (unique, 0x100002e5, 4) (register, 0x405c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5255c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100002e9, 4) (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5255c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ed, 4) (register, 0x404c, 4) | — | — |
| stmt_110 | StmtNode | call | 0x5255cc | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (register, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5255cc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5255cc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5255cc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5255cc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5255cc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5255cc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | — | — |
| stmt_124 | StmtNode | load | 0x5255d0 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5255d0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5255d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5255d4 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5255d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5255d4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000049, 8), (unique, 0x10000211, 8), (co... | — | — |
| stmt_136 | StmtNode | assignment | 0x5255d4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x70, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5255d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5255d4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5255d8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5255d8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5255d8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5255d8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5255d8 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5255d8 | 76 |
| expr_153 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5255dc | 77 |
| expr_155 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5255dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000059, 8), (unique, 0x10000219, 8), (co... | — | — |
| stmt_158 | StmtNode | assignment | 0x5255dc | 79 |
| expr_159 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000161, 8), (const, 0x70, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5255dc | 80 |
| expr_161 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5255dc | 81 |
| expr_163 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5255dc | 82 |
| expr_165 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000161, 8), (const, 0x70, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5255dc | 83 |
| expr_167 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5255dc | 84 |
| expr_169 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5255dc | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5255dc | 86 |
| expr_173 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5255e4 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5255f0 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (unique, 0x100002f1, 4), (unique, 0x100002f5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5255f0 | 89 |
| expr_179 | ExprNode | (register, 0x5064, 4) (unique, 0x100002f9, 4), (unique, 0x100002fd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5255f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f1, 4) (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5255f0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002f5, 4) (register, 0x5080, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5255f0 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f9, 4) (register, 0x5064, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5255f0 | 93 |
| expr_187 | ExprNode | (unique, 0x100002fd, 4) (register, 0x5084, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5255f8 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5255f8 | 95 |
| expr_191 | ExprNode | (register, 0x50c4, 4) (register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5255fc | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5255fc | 97 |
| expr_195 | ExprNode | (register, 0x5044, 4) (register, 0x5064, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x525600 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x525600 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x525604 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x525604 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x525610 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x525614 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x525618 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x52561c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x525620 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x525630 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x525630 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52563c | 109 |
| expr_219 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | return | 0x525644 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x525644 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525574 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x525598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x52559c | (unique, 0x100001f1, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100001f1, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x52559c | (unique, 0x100001f9, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100001f9, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x52559c | (unique, 0x10000201, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000201, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x52559c | (unique, 0x10000209, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000209, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x52559c | (unique, 0x10000211, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000211, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x52559c | (unique, 0x10000219, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000219, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x5255a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5255a0 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 10 | 0x5255a0 | (unique, 0x10000101, 8) = ptradd((unique, 0x10000079, 8), (unique, 0x100001f1, 8), (const, 0x98, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000079, 8), (unique, 0x100001f1, 8), (const, 0x98, 8) | inferred |
| 11 | 0x5255a0 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x7c, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x7c, 8) | inferred |
| 12 | 0x5255a0 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5255a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5255a4 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 15 | 0x5255a4 | (unique, 0x10000119, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x100001f9, 8), (const, 0x98, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000069, 8), (unique, 0x100001f9, 8), (const, 0x98, 8) | inferred |
| 16 | 0x5255a4 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x7c, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000119, 8), (const, 0x7c, 8) | inferred |
| 17 | 0x5255a4 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5255a4 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5255a4 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x7c, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000119, 8), (const, 0x7c, 8) | inferred |
| 20 | 0x5255a4 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5255a4 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x4, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5255a4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 23 | 0x5255a4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 24 | 0x5255a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5255a8 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 26 | 0x5255a8 | (unique, 0x10000129, 8) = ptradd((unique, 0x10000099, 8), (unique, 0x10000201, 8), (const, 0x98, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000099, 8), (unique, 0x10000201, 8), (const, 0x98, 8) | inferred |
| 27 | 0x5255a8 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x88, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x88, 8) | inferred |
| 28 | 0x5255a8 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5255a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5255ac | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 31 | 0x5255ac | (unique, 0x10000141, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x10000209, 8), (const, 0x98, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000089, 8), (unique, 0x10000209, 8), (const, 0x98, 8) | inferred |
| 32 | 0x5255ac | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x88, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000141, 8), (const, 0x88, 8) | inferred |
| 33 | 0x5255ac | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5255ac | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5255ac | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x88, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000141, 8), (const, 0x88, 8) | inferred |
| 36 | 0x5255ac | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5255ac | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5255ac | (register, 0x4058, 4) = *((const, 0x1b1, 4)) | (register, 0x4058, 4) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 39 | 0x5255ac | (register, 0x405c, 4) = *((const, 0x1b1, 4)) | (register, 0x405c, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 40 | 0x5255c0 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x5255c0 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100002d1, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100002d1, 4), (const, 0x39, 4) | inferred |
| 42 | 0x5255c0 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x100002d5, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100002d5, 4), (const, 0x39, 4) | inferred |
| 43 | 0x5255c0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x39, 4) | inferred |
| 44 | 0x5255c0 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x100002d9, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100002d9, 4), (const, 0x39, 4) | inferred |
| 45 | 0x5255c0 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x100002dd, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100002dd, 4), (const, 0x39, 4) | inferred |
| 46 | 0x5255c0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x39, 4) | inferred |
| 47 | 0x5255c0 | (unique, 0x100002d1, 4) = copy((unique, 0x100002e1, 4)) | (unique, 0x100002d1, 4) | (unique, 0x100002e1, 4) | inferred |
| 48 | 0x5255c0 | (unique, 0x100002d5, 4) = copy((unique, 0x100002e5, 4)) | (unique, 0x100002d5, 4) | (unique, 0x100002e5, 4) | inferred |
| 49 | 0x5255c0 | (unique, 0x100002d9, 4) = copy((unique, 0x100002e9, 4)) | (unique, 0x100002d9, 4) | (unique, 0x100002e9, 4) | inferred |
| 50 | 0x5255c0 | (unique, 0x100002dd, 4) = copy((unique, 0x100002ed, 4)) | (unique, 0x100002dd, 4) | (unique, 0x100002ed, 4) | inferred |
| 51 | 0x5255c0 | (unique, 0x100002e1, 4) = cast((register, 0x4058, 4)) | (unique, 0x100002e1, 4) | (register, 0x4058, 4) | inferred |
| 52 | 0x5255c0 | (unique, 0x100002e5, 4) = cast((register, 0x405c, 4)) | (unique, 0x100002e5, 4) | (register, 0x405c, 4) | inferred |
| 53 | 0x5255c0 | (unique, 0x100002e9, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002e9, 4) | (register, 0x4048, 4) | inferred |
| 54 | 0x5255c0 | (unique, 0x100002ed, 4) = cast((register, 0x404c, 4)) | (unique, 0x100002ed, 4) | (register, 0x404c, 4) | inferred |
| 55 | 0x5255cc | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (register, 0x8, 8) | inferred |
| 56 | 0x5255cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4) | inferred |
| 57 | 0x5255cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4) | inferred |
| 58 | 0x5255cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | inferred |
| 59 | 0x5255cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3f, 4) | inferred |
| 60 | 0x5255cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4) | inferred |
| 61 | 0x5255cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | inferred |
| 62 | 0x5255d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 63 | 0x5255d0 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5255d0 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5255d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 66 | 0x5255d4 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 67 | 0x5255d4 | (unique, 0x10000151, 8) = ptradd((unique, 0x10000049, 8), (unique, 0x10000211, 8), (const, 0x98, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000049, 8), (unique, 0x10000211, 8), (const, 0x98, 8) | inferred |
| 68 | 0x5255d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x70, 8) | inferred |
| 69 | 0x5255d4 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5255d4 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5255d8 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5255d8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 73 | 0x5255d8 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5255d8 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5255d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 76 | 0x5255d8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 77 | 0x5255dc | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 78 | 0x5255dc | (unique, 0x10000161, 8) = ptradd((unique, 0x10000059, 8), (unique, 0x10000219, 8), (const, 0x98, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000059, 8), (unique, 0x10000219, 8), (const, 0x98, 8) | inferred |
| 79 | 0x5255dc | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x70, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000161, 8), (const, 0x70, 8) | inferred |
| 80 | 0x5255dc | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5255dc | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x4, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5255dc | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x70, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000161, 8), (const, 0x70, 8) | inferred |
| 83 | 0x5255dc | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5255dc | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5255dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 86 | 0x5255dc | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 87 | 0x5255e4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x5255f0 | (register, 0x5060, 4) = float_sub((unique, 0x100002f1, 4), (unique, 0x100002f5, 4)) | (register, 0x5060, 4) | (unique, 0x100002f1, 4), (unique, 0x100002f5, 4) | inferred |
| 89 | 0x5255f0 | (register, 0x5064, 4) = float_sub((unique, 0x100002f9, 4), (unique, 0x100002fd, 4)) | (register, 0x5064, 4) | (unique, 0x100002f9, 4), (unique, 0x100002fd, 4) | inferred |
| 90 | 0x5255f0 | (unique, 0x100002f1, 4) = cast((register, 0x5060, 4)) | (unique, 0x100002f1, 4) | (register, 0x5060, 4) | inferred |
| 91 | 0x5255f0 | (unique, 0x100002f5, 4) = cast((register, 0x5080, 4)) | (unique, 0x100002f5, 4) | (register, 0x5080, 4) | inferred |
| 92 | 0x5255f0 | (unique, 0x100002f9, 4) = cast((register, 0x5064, 4)) | (unique, 0x100002f9, 4) | (register, 0x5064, 4) | inferred |
| 93 | 0x5255f0 | (unique, 0x100002fd, 4) = cast((register, 0x5084, 4)) | (unique, 0x100002fd, 4) | (register, 0x5084, 4) | inferred |
| 94 | 0x5255f8 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 95 | 0x5255f8 | (register, 0x50c4, 4) = float_mult((register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x50c4, 4) | (register, 0x5064, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 96 | 0x5255fc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 97 | 0x5255fc | (register, 0x5044, 4) = float_mult((register, 0x5064, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 98 | 0x525600 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x525600 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x525604 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x525604 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x525610 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 103 | 0x525614 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50c4, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c4, 4) | inferred |
| 104 | 0x525618 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x52561c | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x525620 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x525630 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x525630 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x52563c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 110 | 0x525644 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 111 | 0x525644 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x525574\n0x525644"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525574 | 0x525644 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x525574\n0x525647"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525574 | 0x525647 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ActualSearchlightIndex | typedef Int32 sdword |
| parameter | Position | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointWithinSearchLight["IsPointWithinSearchLight"]
    NormaliseAndMag_callee["NormaliseAndMag"]
    IsPointWithinSearchLight -->|"call"| NormaliseAndMag_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    IsPointWithinSearchLight -->|"call"| NormaliseAndMag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x5255c0` | No | Yes | NormaliseAndMag |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x5255cc` | No | Yes | NormaliseAndMag |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730c8` | — | — | INDIRECTION | No | Yes |
| `0x8ba928` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

