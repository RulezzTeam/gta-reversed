# Function: `IsEntityWithinSearchLight`

> **Qualified Name:** `CTheScripts::IsEntityWithinSearchLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525648` |
| **Signature** | `Bool8 IsEntityWithinSearchLight(int32 ScriptSearchLightIndex, CEntity * pEntityToCheck)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x525648` .. `0x52574f` |

## Function Metadata

**Comment:**

script9.cpp:370
DWARF DIE: 7269b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525648
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 IsEntityWithinSearchLight(int32 ScriptSearchLightIndex, CEntity * pEntityToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:370
   DWARF DIE: 7269b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CTheScripts::IsEntityWithinSearchLight(int32 ScriptSearchLightIndex,CEntity *pEntityToCheck)

{
  CSimpleTransform *pCVar1;
  int32 iVar2;
  undefined4 uVar3;
  CMatrix *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  CVector local_50;
  CVector local_40;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Unresolved local var: CVector EntityPos@[???] */
  iVar2 = GetActualScriptThingIndex(ScriptSearchLightIndex,'\x02');
  if (-1 < iVar2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pEntityToCheck->super_CPlaceable).m_pMat;
                    /* Begin: inline Bool8 IsPointWithinSearchLight(CVector * Position, Int32
                       ActualSearchlightIndex)
                       Unresolved local var: Bool8 ReturnValue@[???]
                       Unresolved local var: CVector ForwardEllipseUnitVector@[???]
                       Unresolved local var: float fLengthOfForwardVector@[???]
                       Unresolved local var: CVector SideEllipseUnitVector@[???]
                       Unresolved local var: float fLengthOfSideVector@[???]
                       Unresolved local var: float ComponentOfVectorAlongSide@[???]
                       Unresolved local var: float ComponentOfVectorAlongForward@[???] */
    pCVar1 = &(pEntityToCheck->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    local_40.super_RwV3d.z = ScriptSearchLightArray[iVar2].vecEllipseForward.super_RwV3d.z;
    uVar6 = ScriptSearchLightArray[iVar2].vecEllipseForward.super_RwV3d.x;
    uVar7 = ScriptSearchLightArray[iVar2].vecEllipseForward.super_RwV3d.y;
    local_50.super_RwV3d.z = ScriptSearchLightArray[iVar2].vecEllipseSide.super_RwV3d.z;
    fVar14 = (pCVar1->m_translate).super_RwV3d.x;
    uVar15 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar3 = ScriptSearchLightArray[iVar2].vecEllipseSide.super_RwV3d.x;
    uVar5 = ScriptSearchLightArray[iVar2].vecEllipseSide.super_RwV3d.y;
    local_50.super_RwV3d.x = (RwReal)uVar3;
    local_50.super_RwV3d.y = (RwReal)uVar5;
    local_40.super_RwV3d.x = (RwReal)uVar6;
    local_40.super_RwV3d.y = (RwReal)uVar7;
    fVar8 = CVector::NormaliseAndMag(&local_40);
    fVar9 = CVector::NormaliseAndMag(&local_50);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar10 = ScriptSearchLightArray[iVar2].vecEllipseCentre.super_RwV3d.y;
    uVar12 = ScriptSearchLightArray[iVar2].vecEllipseCentre.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar11 = (float)uVar15 - (float)uVar10;
    fVar13 = (float)((ulong)uVar15 >> 0x20) - (float)uVar12;
    fVar14 = fVar14 - ScriptSearchLightArray[iVar2].vecEllipseCentre.super_RwV3d.x;
    fVar9 = (fVar11 * local_50.super_RwV3d.y + local_50.super_RwV3d.x * fVar14 +
            fVar13 * local_50.super_RwV3d.z) / fVar9;
    fVar8 = (fVar11 * local_40.super_RwV3d.y + local_40.super_RwV3d.x * fVar14 +
            fVar13 * local_40.super_RwV3d.z) / fVar8;
    if (fVar9 * fVar9 + fVar8 * fVar8 <= 1.0) {
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525648` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x525668` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 2 | `0x52566c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3 | `0x52566c` | **CBRANCH** | `` | `(ram, 0x52572c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x525670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x525670` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x525670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52567c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x52567c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x525684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x525688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52568c` | **INT_SEXT** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x52568c` | **INT_SEXT** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x52568c` | **INT_SEXT** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x52568c` | **INT_SEXT** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x52568c` | **INT_SEXT** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x52568c` | **INT_SEXT** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x525690` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x525690` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x525690` | **COPY** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x525690` | **COPY** | `(unique, 0x10000328, 8)` | `(unique, 0x10000340, 8)` | Direct copy/assignment of a value |
| 21 | `0x525690` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x525694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x525694` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x525694` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000090, 8), (unique, 0x10000258, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x525694` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x525694` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x525694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x525698` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x525698` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000260, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x525698` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000158, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x525698` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x525698` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x525698` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000158, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x525698` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x525698` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x525698` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 37 | `0x525698` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 38 | `0x52569c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x52569c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x52569c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x100000b0, 8), (unique, 0x10000268, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x52569c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x52569c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x52569c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5256a0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 45 | `0x5256a0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5256a0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5256a0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5256a4` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x10000348, 8)` | Load value from memory address |
| 49 | `0x5256a4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5256a4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5256a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5256a4` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 53 | `0x5256a8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5256a8` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x100000a0, 8), (unique, 0x10000270, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5256a8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000180, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5256a8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5256a8` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5256a8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000180, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5256a8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5256a8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5256a8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 62 | `0x5256a8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 63 | `0x5256ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5256c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x5256c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000330, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5256c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000334, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5256c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5256c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000338, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5256c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000033c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5256c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5256c0` | **COPY** | `(unique, 0x10000330, 4)` | `(unique, 0x10000350, 4)` | Direct copy/assignment of a value |
| 72 | `0x5256c0` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x10000354, 4)` | Direct copy/assignment of a value |
| 73 | `0x5256c0` | **COPY** | `(unique, 0x10000338, 4)` | `(unique, 0x10000358, 4)` | Direct copy/assignment of a value |
| 74 | `0x5256c0` | **COPY** | `(unique, 0x1000033c, 4)` | `(unique, 0x1000035c, 4)` | Direct copy/assignment of a value |
| 75 | `0x5256c0` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 76 | `0x5256c0` | **CAST** | `(unique, 0x10000354, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 77 | `0x5256c0` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 78 | `0x5256c0` | **CAST** | `(unique, 0x1000035c, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 79 | `0x5256cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (register, 0x8, 8)` | Direct function call |
| 80 | `0x5256cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5256cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5256cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5256cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5256cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5256cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5256d0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5256d0` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000278, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5256d0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000190, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5256d0` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5256d0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5256d0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000190, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5256d0` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5256d0` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5256d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 95 | `0x5256d0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 96 | `0x5256d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 97 | `0x5256d4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5256d4` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000060, 8), (unique, 0x10000280, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5256d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5256d4` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5256d4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5256e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x10000360, 4)` | Floating-point subtraction |
| 103 | `0x5256e8` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5144, 4), (unique, 0x1000036c, 4)` | Floating-point subtraction |
| 104 | `0x5256e8` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x5256e8` | **SUBPIECE** | `(register, 0x5144, 4)` | `(unique, 0x10000318, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x5256e8` | **INT_RIGHT** | `(unique, 0x10000318, 8)` | `(unique, 0x10000364, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x5256e8` | **CAST** | `(unique, 0x10000360, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 108 | `0x5256e8` | **CAST** | `(unique, 0x10000364, 8)` | `(register, 0x5140, 8)` | Type cast without changing bit representation |
| 109 | `0x5256e8` | **CAST** | `(unique, 0x1000036c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 110 | `0x5256ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 111 | `0x5256f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 112 | `0x5256f0` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5044, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 113 | `0x5256f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 114 | `0x5256f4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 115 | `0x5256f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x5256f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x5256fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x5256fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x525708` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 120 | `0x52570c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 121 | `0x525710` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 122 | `0x525714` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 123 | `0x525718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x52571c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 125 | `0x52571c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x525728` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 127 | `0x525728` | **CBRANCH** | `` | `(ram, 0x525734, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x52574c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 129 | `0x52574c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x52574c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x52574c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x5140, 8) | ? | — | 84 | 884 | 800 |
| uVar7 | (register, 0x405c, 4) | ? | — | 851 | 882 | 31 |
| fVar8 | (register, 0x5000, 4) | ? | — | 106 | 195 | 89 |
| fVar8 | (register, 0x5040, 4) | ? | — | 195 | 205 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 190 | 200 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 112 | 190 | 78 |
| uVar10 | (register, 0x5040, 4) | ? | — | 868 | 883 | 15 |
| fVar11 | (register, 0x5040, 4) | ? | — | 146 | 161 | 15 |
| uVar12 | (register, 0x5044, 4) | ? | — | 869 | 885 | 16 |
| fVar13 | (register, 0x5044, 4) | ? | — | 147 | 162 | 15 |
| pEntityToCheck | (register, 0x4008, 8) | ? | — | 784 | 786 | 2 |
| ScriptSearchLightIndex | (register, 0x4000, 4) | ? | — | 25 | 25 | 0 |
| fVar14 | (register, 0x5020, 4) | ? | — | 151 | 168 | 17 |
| fVar14 | (register, 0x5120, 4) | ? | — | 78 | 151 | 73 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 302 | 793 | 491 |
| pCVar1 | (unique, 0x10000320, 8) | ? | — | 302 | 871 | 569 |
| pCVar1 | (unique, 0x10000328, 8) | ? | — | 302 | 872 | 570 |
| iVar2 | (register, 0x4000, 4) | ? | — | 25 | 842 | 817 |
| uVar3 | (register, 0x4040, 4) | ? | — | 859 | 879 | 20 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 32 | 788 | 756 |
| uVar5 | (register, 0x4044, 4) | ? | — | 860 | 880 | 20 |
| uVar6 | (register, 0x4058, 4) | ? | — | 850 | 881 | 31 |
| local_40 | (unique, 0x48f00, 4) | ? | — | 70 | 731 | 661 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 731 | 732 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 157 | 732 | 575 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 75 | 713 | 638 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 713 | 714 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 162 | 714 | 552 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityToCheck | CEntity * | 1 |
| ScriptSearchLightIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x525690 | PTRSUB@0x5256a0, PTRSUB@0x5256a4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 69

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525648 | — |
| block_1 | BlockNode | B1 | 0x525670 | — |
| block_2 | BlockNode | B2 | 0x525690 | — |
| block_3 | BlockNode | B3 | 0x525690 | — |
| block_4 | BlockNode | B4 | 0x525734 | — |
| block_5 | BlockNode | B5 | 0x52572c | — |
| stmt_0 | StmtNode | assignment | 0x525648 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x525668 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x52566c | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x52566c | 3 |
| expr_7 | ExprNode | None (ram, 0x52572c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x525670 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x525670 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x525670 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52567c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52567c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x525684 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x525688 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52568c | 11 |
| expr_23 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52568c | 12 |
| expr_25 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52568c | 13 |
| expr_27 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52568c | 14 |
| expr_29 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52568c | 15 |
| expr_31 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52568c | 16 |
| expr_33 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x525690 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x525690 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000320, 8), (unique, 0x10000328, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x525690 | 19 |
| expr_39 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x525690 | 20 |
| expr_41 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000340, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x525690 | 21 |
| expr_43 | ExprNode | (unique, 0x10000340, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x525694 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x525694 | 23 |
| expr_47 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x525694 | 24 |
| expr_49 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000090, 8), (unique, 0x10000258, 8), (co... | — | — |
| stmt_50 | StmtNode | assignment | 0x525694 | 25 |
| expr_51 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x7c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x525694 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x525694 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x525698 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x525698 | 29 |
| expr_59 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000080, 8), (unique, 0x10000260, 8), (co... | — | — |
| stmt_60 | StmtNode | assignment | 0x525698 | 30 |
| expr_61 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000158, 8), (const, 0x7c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x525698 | 31 |
| expr_63 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x525698 | 32 |
| expr_65 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x525698 | 33 |
| expr_67 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000158, 8), (const, 0x7c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x525698 | 34 |
| expr_69 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x525698 | 35 |
| expr_71 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x525698 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 4) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_74 | StmtNode | load | 0x525698 | 37 |
| expr_75 | ExprNode | (register, 0x405c, 4) (const, 0x1b1, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x52569c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52569c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52569c | 40 |
| expr_81 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000b0, 8), (unique, 0x10000268, 8), (co... | — | — |
| stmt_82 | StmtNode | assignment | 0x52569c | 41 |
| expr_83 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x88, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52569c | 42 |
| expr_85 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52569c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5256a0 | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5256a0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000108, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5256a0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5256a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5256a4 | 48 |
| expr_97 | ExprNode | (register, 0x5140, 8) (const, 0x1b1, 4), (unique, 0x10000348, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5256a4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000110, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5256a4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5256a4 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5256a4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000348, 8) (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5256a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5256a8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000a0, 8), (unique, 0x10000270, 8), (co... | — | — |
| stmt_110 | StmtNode | assignment | 0x5256a8 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000180, 8), (const, 0x88, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5256a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5256a8 | 57 |
| expr_115 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5256a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000180, 8), (const, 0x88, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5256a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5256a8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5256a8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5256a8 | 62 |
| expr_125 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5256ac | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_128 | StmtNode | call | 0x5256c0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5256c0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000330, 4), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5256c0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000334, 4), (const, 0x6a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5256c0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x6a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5256c0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000338, 4), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5256c0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x1000033c, 4), (const, 0x6a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5256c0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5256c0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000330, 4) (unique, 0x10000350, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5256c0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000334, 4) (unique, 0x10000354, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5256c0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000338, 4) (unique, 0x10000358, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5256c0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000033c, 4) (unique, 0x1000035c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5256c0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000350, 4) (register, 0x4040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5256c0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000354, 4) (register, 0x4044, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5256c0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000358, 4) (register, 0x4058, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5256c0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000035c, 4) (register, 0x405c, 4) | — | — |
| stmt_158 | StmtNode | call | 0x5256cc | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (register, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5256cc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x70, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5256cc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x70, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5256cc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x70, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5256cc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x70, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5256cc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x70, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5256cc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5256d0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5256d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000070, 8), (unique, 0x10000278, 8), (co... | — | — |
| stmt_176 | StmtNode | assignment | 0x5256d0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000190, 8), (const, 0x70, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5256d0 | 89 |
| expr_179 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5256d0 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5256d0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000190, 8), (const, 0x70, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5256d0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5256d0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5256d0 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5256d0 | 95 |
| expr_191 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5256d4 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5256d4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5256d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000060, 8), (unique, 0x10000280, 8), (co... | — | — |
| stmt_198 | StmtNode | assignment | 0x5256d4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x70, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5256d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000220, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5256d4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5256e8 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (unique, 0x10000360, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5256e8 | 103 |
| expr_207 | ExprNode | (register, 0x5044, 4) (register, 0x5144, 4), (unique, 0x1000036c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5256e8 | 104 |
| expr_209 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5256e8 | 105 |
| expr_211 | ExprNode | (register, 0x5144, 4) (unique, 0x10000318, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5256e8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000364, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5256e8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000360, 4) (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5256e8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000364, 8) (register, 0x5140, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5256e8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000036c, 4) (register, 0x5044, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5256ec | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5256f0 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5256f0 | 112 |
| expr_225 | ExprNode | (register, 0x5084, 4) (register, 0x5044, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5256f4 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5256f4 | 114 |
| expr_229 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5256f8 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5256f8 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5256fc | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5256fc | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x525708 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52570c | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x525710 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x525714 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x525718 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x52571c | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x52571c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x525728 | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x525728 | 127 |
| expr_255 | ExprNode | None (ram, 0x525734, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | return | 0x52574c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x52574c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x52574c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | return | 0x52574c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525648 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x525668 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | inferred |
| 2 | 0x52566c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 3 | 0x52566c | if ((unique, 0x30c00, 1)) goto (ram, 0x52572c, 1) |  | (ram, 0x52572c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x525670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x525670 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x525670 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x18, 8) | inferred |
| 7 | 0x52567c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x52567c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x525684 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x525688 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x52568c | (unique, 0x10000258, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000258, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x52568c | (unique, 0x10000260, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000260, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x52568c | (unique, 0x10000268, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000268, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x52568c | (unique, 0x10000270, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000270, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x52568c | (unique, 0x10000278, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000278, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x52568c | (unique, 0x10000280, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000280, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x525690 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x525690 | (unique, 0x3b500, 8) = phi((unique, 0x10000320, 8), (unique, 0x10000328, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000320, 8), (unique, 0x10000328, 8) | inferred |
| 19 | 0x525690 | (unique, 0x10000320, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x525690 | (unique, 0x10000328, 8) = copy((unique, 0x10000340, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000340, 8) | inferred |
| 21 | 0x525690 | (unique, 0x10000340, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000340, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x525694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x525694 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 24 | 0x525694 | (unique, 0x10000140, 8) = ptradd((unique, 0x10000090, 8), (unique, 0x10000258, 8), (const, 0x98, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000090, 8), (unique, 0x10000258, 8), (const, 0x98, 8) | inferred |
| 25 | 0x525694 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x7c, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x7c, 8) | inferred |
| 26 | 0x525694 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 27 | 0x525694 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 28 | 0x525698 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 29 | 0x525698 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000080, 8), (unique, 0x10000260, 8), (const, 0x98, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000080, 8), (unique, 0x10000260, 8), (const, 0x98, 8) | inferred |
| 30 | 0x525698 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x7c, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000158, 8), (const, 0x7c, 8) | inferred |
| 31 | 0x525698 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 32 | 0x525698 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 33 | 0x525698 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x7c, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000158, 8), (const, 0x7c, 8) | inferred |
| 34 | 0x525698 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x525698 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x4, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8) | inferred |
| 36 | 0x525698 | (register, 0x4058, 4) = *((const, 0x1b1, 4)) | (register, 0x4058, 4) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 37 | 0x525698 | (register, 0x405c, 4) = *((const, 0x1b1, 4)) | (register, 0x405c, 4) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 38 | 0x52569c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x52569c | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 40 | 0x52569c | (unique, 0x10000168, 8) = ptradd((unique, 0x100000b0, 8), (unique, 0x10000268, 8), (const, 0x98, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000b0, 8), (unique, 0x10000268, 8), (const, 0x98, 8) | inferred |
| 41 | 0x52569c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x88, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x88, 8) | inferred |
| 42 | 0x52569c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 43 | 0x52569c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5256a0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 45 | 0x5256a0 | (unique, 0x10000108, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5256a0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5256a0 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5256a4 | (register, 0x5140, 8) = *((const, 0x1b1, 4)) | (register, 0x5140, 8) | (const, 0x1b1, 4), (unique, 0x10000348, 8) | exact |
| 49 | 0x5256a4 | (unique, 0x10000110, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5256a4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5256a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 52 | 0x5256a4 | (unique, 0x10000348, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000348, 8) | (unique, 0xcb00, 8) | inferred |
| 53 | 0x5256a8 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 54 | 0x5256a8 | (unique, 0x10000180, 8) = ptradd((unique, 0x100000a0, 8), (unique, 0x10000270, 8), (const, 0x98, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000a0, 8), (unique, 0x10000270, 8), (const, 0x98, 8) | inferred |
| 55 | 0x5256a8 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x88, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000180, 8), (const, 0x88, 8) | inferred |
| 56 | 0x5256a8 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5256a8 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5256a8 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x88, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000180, 8), (const, 0x88, 8) | inferred |
| 59 | 0x5256a8 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5256a8 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 61 | 0x5256a8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 62 | 0x5256a8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 63 | 0x5256ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 64 | 0x5256c0 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x5256c0 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000330, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000330, 4), (const, 0x6a, 4) | inferred |
| 66 | 0x5256c0 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000334, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000334, 4), (const, 0x6a, 4) | inferred |
| 67 | 0x5256c0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x6a, 4) | inferred |
| 68 | 0x5256c0 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000338, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000338, 4), (const, 0x6a, 4) | inferred |
| 69 | 0x5256c0 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x1000033c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000033c, 4), (const, 0x6a, 4) | inferred |
| 70 | 0x5256c0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x6a, 4) | inferred |
| 71 | 0x5256c0 | (unique, 0x10000330, 4) = copy((unique, 0x10000350, 4)) | (unique, 0x10000330, 4) | (unique, 0x10000350, 4) | inferred |
| 72 | 0x5256c0 | (unique, 0x10000334, 4) = copy((unique, 0x10000354, 4)) | (unique, 0x10000334, 4) | (unique, 0x10000354, 4) | inferred |
| 73 | 0x5256c0 | (unique, 0x10000338, 4) = copy((unique, 0x10000358, 4)) | (unique, 0x10000338, 4) | (unique, 0x10000358, 4) | inferred |
| 74 | 0x5256c0 | (unique, 0x1000033c, 4) = copy((unique, 0x1000035c, 4)) | (unique, 0x1000033c, 4) | (unique, 0x1000035c, 4) | inferred |
| 75 | 0x5256c0 | (unique, 0x10000350, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000350, 4) | (register, 0x4040, 4) | inferred |
| 76 | 0x5256c0 | (unique, 0x10000354, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000354, 4) | (register, 0x4044, 4) | inferred |
| 77 | 0x5256c0 | (unique, 0x10000358, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000358, 4) | (register, 0x4058, 4) | inferred |
| 78 | 0x5256c0 | (unique, 0x1000035c, 4) = cast((register, 0x405c, 4)) | (unique, 0x1000035c, 4) | (register, 0x405c, 4) | inferred |
| 79 | 0x5256cc | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (register, 0x8, 8) | inferred |
| 80 | 0x5256cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x70, 4) | inferred |
| 81 | 0x5256cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x70, 4) | inferred |
| 82 | 0x5256cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x70, 4) | inferred |
| 83 | 0x5256cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x70, 4) | inferred |
| 84 | 0x5256cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x70, 4) | inferred |
| 85 | 0x5256cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | inferred |
| 86 | 0x5256d0 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 87 | 0x5256d0 | (unique, 0x10000190, 8) = ptradd((unique, 0x10000070, 8), (unique, 0x10000278, 8), (const, 0x98, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000070, 8), (unique, 0x10000278, 8), (const, 0x98, 8) | inferred |
| 88 | 0x5256d0 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x70, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000190, 8), (const, 0x70, 8) | inferred |
| 89 | 0x5256d0 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5256d0 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x4, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5256d0 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x70, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000190, 8), (const, 0x70, 8) | inferred |
| 92 | 0x5256d0 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5256d0 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 94 | 0x5256d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 95 | 0x5256d0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 96 | 0x5256d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 97 | 0x5256d4 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 98 | 0x5256d4 | (unique, 0x100001a8, 8) = ptradd((unique, 0x10000060, 8), (unique, 0x10000280, 8), (const, 0x98, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000060, 8), (unique, 0x10000280, 8), (const, 0x98, 8) | inferred |
| 99 | 0x5256d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x70, 8) | inferred |
| 100 | 0x5256d4 | (unique, 0x10000220, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5256d4 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5256e8 | (register, 0x5040, 4) = float_sub((register, 0x5140, 4), (unique, 0x10000360, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (unique, 0x10000360, 4) | inferred |
| 103 | 0x5256e8 | (register, 0x5044, 4) = float_sub((register, 0x5144, 4), (unique, 0x1000036c, 4)) | (register, 0x5044, 4) | (register, 0x5144, 4), (unique, 0x1000036c, 4) | inferred |
| 104 | 0x5256e8 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 105 | 0x5256e8 | (register, 0x5144, 4) = subpiece((unique, 0x10000318, 8), (const, 0x0, 4)) | (register, 0x5144, 4) | (unique, 0x10000318, 8), (const, 0x0, 4) | inferred |
| 106 | 0x5256e8 | (unique, 0x10000318, 8) = int_right((unique, 0x10000364, 8), (const, 0x20, 4)) | (unique, 0x10000318, 8) | (unique, 0x10000364, 8), (const, 0x20, 4) | inferred |
| 107 | 0x5256e8 | (unique, 0x10000360, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000360, 4) | (register, 0x5040, 4) | inferred |
| 108 | 0x5256e8 | (unique, 0x10000364, 8) = cast((register, 0x5140, 8)) | (unique, 0x10000364, 8) | (register, 0x5140, 8) | inferred |
| 109 | 0x5256e8 | (unique, 0x1000036c, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000036c, 4) | (register, 0x5044, 4) | inferred |
| 110 | 0x5256ec | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x5256f0 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 112 | 0x5256f0 | (register, 0x5084, 4) = float_mult((register, 0x5044, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5084, 4) | (register, 0x5044, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 113 | 0x5256f4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 114 | 0x5256f4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 115 | 0x5256f8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x5256f8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x5256fc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x5256fc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x525708 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 120 | 0x52570c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 121 | 0x525710 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x525714 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x525718 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x52571c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x52571c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x525728 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 127 | 0x525728 | if ((unique, 0x2b00, 1)) goto (ram, 0x525734, 1) |  | (ram, 0x525734, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x52574c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 129 | 0x52574c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x52574c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x52574c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x525648\n0x52566c"]
    BB1["Block 1\n0x525670\n0x525690"]
    BB2["Block 2\n0x525690\n0x525690"]
    BB3["Block 3\n0x525690\n0x525728"]
    BB4["Block 4\n0x525734\n0x52574c"]
    BB5["Block 5\n0x52572c\n0x52574c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525648 | 0x52566c | 0 | 2 |
| 1 | 0x525670 | 0x525690 | 1 | 2 |
| 2 | 0x525690 | 0x525690 | 1 | 1 |
| 3 | 0x525690 | 0x525728 | 2 | 2 |
| 4 | 0x525734 | 0x52574c | 1 | 0 |
| 5 | 0x52572c | 0x52574c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x525648\n0x52566f"]
    BB1["Block 1\n0x525670\n0x52572b"]
    BB2["Block 2\n0x52572c\n0x525733"]
    BB3["Block 3\n0x525734\n0x525737"]
    BB4["Block 4\n0x525738\n0x52574f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525648 | 0x52566f | 10 |
| 1 | 0x525670 | 0x52572b | 47 |
| 2 | 0x52572c | 0x525733 | 2 |
| 3 | 0x525734 | 0x525737 | 1 |
| 4 | 0x525738 | 0x52574f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityToCheck | CEntity * |
| parameter | ScriptSearchLightIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsEntityWithinSearchLight["IsEntityWithinSearchLight"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> IsEntityWithinSearchLight
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    IsEntityWithinSearchLight -->|"call"| GetActualScriptThingIndex_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    IsEntityWithinSearchLight -->|"call"| NormaliseAndMag_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    IsEntityWithinSearchLight -->|"call"| NormaliseAndMag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x525668` | No | Yes | GetActualScriptThingIndex |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x5256c0` | No | Yes | NormaliseAndMag |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x5256cc` | No | Yes | NormaliseAndMag |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730d0` | — | — | INDIRECTION | No | Yes |
| `0x8ba948` | — | — | DATA | No | Yes |
| `0x5290f0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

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

