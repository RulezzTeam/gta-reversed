# Function: `IsEntityWithinAnySearchLight`

> **Qualified Name:** `CTheScripts::IsEntityWithinAnySearchLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525750` |
| **Signature** | `Bool8 IsEntityWithinAnySearchLight(CEntity * pEntityToCheck, Int32 * pSearchLightIndex)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x525750` .. `0x52587b` |

## Function Metadata

**Comment:**

script9.cpp:396
DWARF DIE: 726ae3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525750
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 IsEntityWithinAnySearchLight(CEntity * pEntityToCheck, Int32 * pSearchLightIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * TYPE: long | long
 * TYPE: script_searchlight_struct * | script_searchlight_struct
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: Int32 * | Int32
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:396
   DWARF DIE: 726ae3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CTheScripts::IsEntityWithinAnySearchLight(CEntity *pEntityToCheck,Int32 *pSearchLightIndex)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  script_searchlight_struct *psVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  CVector local_70;
  CVector local_60;
  
                    /* Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: CVector EntityPos@[???] */
  *pSearchLightIndex = -1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pEntityToCheck->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(pEntityToCheck->super_CPlaceable).m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar17 = (pCVar2->m_translate).super_RwV3d.x;
  uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  psVar9 = ScriptSearchLightArray;
  lVar8 = 0;
  do {
    if (psVar9->bUsed != '\0') {
                    /* Begin: inline Bool8 IsPointWithinSearchLight(CVector * Position, Int32
                       ActualSearchlightIndex)
                       Unresolved local var: Bool8 ReturnValue@[???]
                       Unresolved local var: CVector ForwardEllipseUnitVector@[???]
                       Unresolved local var: float fLengthOfForwardVector@[???]
                       Unresolved local var: CVector SideEllipseUnitVector@[???]
                       Unresolved local var: float fLengthOfSideVector@[???]
                       Unresolved local var: float ComponentOfVectorAlongSide@[???]
                       Unresolved local var: float ComponentOfVectorAlongForward@[???] */
      local_60.super_RwV3d.z = (psVar9->vecEllipseForward).super_RwV3d.z;
      uVar4 = (psVar9->vecEllipseForward).super_RwV3d.x;
      uVar5 = (psVar9->vecEllipseForward).super_RwV3d.y;
      local_70.super_RwV3d.z = (psVar9->vecEllipseSide).super_RwV3d.z;
      uVar6 = (psVar9->vecEllipseSide).super_RwV3d.x;
      uVar7 = (psVar9->vecEllipseSide).super_RwV3d.y;
      local_70.super_RwV3d.x = (RwReal)uVar6;
      local_70.super_RwV3d.y = (RwReal)uVar7;
      local_60.super_RwV3d.x = (RwReal)uVar4;
      local_60.super_RwV3d.y = (RwReal)uVar5;
      fVar10 = CVector::NormaliseAndMag(&local_60);
      fVar11 = CVector::NormaliseAndMag(&local_70);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar13 = (psVar9->vecEllipseCentre).super_RwV3d.y;
      uVar15 = (psVar9->vecEllipseCentre).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar14 = (float)uVar18 - (float)uVar13;
      fVar16 = (float)((ulong)uVar18 >> 0x20) - (float)uVar15;
      fVar12 = fVar17 - (psVar9->vecEllipseCentre).super_RwV3d.x;
      fVar11 = (fVar14 * local_70.super_RwV3d.y + local_70.super_RwV3d.x * fVar12 +
               fVar16 * local_70.super_RwV3d.z) / fVar11;
      fVar10 = (fVar14 * local_60.super_RwV3d.y + local_60.super_RwV3d.x * fVar12 +
               fVar16 * local_60.super_RwV3d.z) / fVar10;
      if (fVar11 * fVar11 + fVar10 * fVar10 <= 1.0) {
        *pSearchLightIndex = (uint)lVar8 | (uint)psVar9->ReferenceIndex << 0x10;
        return '\x01';
      }
    }
    psVar9 = psVar9 + 1;
    bVar1 = lVar8 < 7;
    lVar8 = lVar8 + 1;
  } while (bVar1);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525750` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x525774` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2 | `0x525778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x525778` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x525778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52577c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52577c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x525784` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x525788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52578c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x525790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x525790` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000245, 8), (unique, 0x1000024d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x525790` | **COPY** | `(unique, 0x10000245, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x525790` | **COPY** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000275, 8)` | Direct copy/assignment of a value |
| 14 | `0x525790` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x525794` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 16 | `0x525794` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x525794` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x525794` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x525798` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 20 | `0x525798` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x525798` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x525798` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x525798` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x52579c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5257a0` | **COPY** | `(unique, 0x10000255, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 26 | `0x5257a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 27 | `0x5257a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000255, 8), (unique, 0x1000025d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5257a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5257a4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5257a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x5257a8` | **CBRANCH** | `` | `(ram, 0x525838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5257ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5257ac` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x40a8, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5257ac` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5257ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5257b0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x40a8, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5257b0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5257b0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5257b0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x40a8, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5257b0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5257b0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5257b0` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 43 | `0x5257b0` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 44 | `0x5257b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5257b4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x40a8, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5257b4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5257b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5257b8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x40a8, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5257b8` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5257b8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5257b8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x40a8, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5257b8` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5257b8` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5257b8` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 55 | `0x5257b8` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 56 | `0x5257bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5257d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x5257d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000265, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5257d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000269, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5257d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5257d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000026d, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5257d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000271, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5257d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5257d0` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x10000285, 4)` | Direct copy/assignment of a value |
| 65 | `0x5257d0` | **COPY** | `(unique, 0x10000269, 4)` | `(unique, 0x10000289, 4)` | Direct copy/assignment of a value |
| 66 | `0x5257d0` | **COPY** | `(unique, 0x1000026d, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| 67 | `0x5257d0` | **COPY** | `(unique, 0x10000271, 4)` | `(unique, 0x10000291, 4)` | Direct copy/assignment of a value |
| 68 | `0x5257d0` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 69 | `0x5257d0` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 70 | `0x5257d0` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 71 | `0x5257d0` | **CAST** | `(unique, 0x10000291, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 72 | `0x5257dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (register, 0x8, 8)` | Direct function call |
| 73 | `0x5257dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5257dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5257dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5257dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5257dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5257dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5257e0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5257e0` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5257e0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5257e0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5257e0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5257e0` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5257e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 86 | `0x5257e0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 87 | `0x5257ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 88 | `0x5257ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5257ec` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5257ec` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5257f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x10000295, 4)` | Floating-point subtraction |
| 92 | `0x5257f0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5144, 4), (unique, 0x100002a1, 4)` | Floating-point subtraction |
| 93 | `0x5257f0` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x5257f0` | **SUBPIECE** | `(register, 0x5144, 4)` | `(unique, 0x1000023d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x5257f0` | **INT_RIGHT** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000299, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x5257f0` | **CAST** | `(unique, 0x10000295, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 97 | `0x5257f0` | **CAST** | `(unique, 0x10000299, 8)` | `(register, 0x5140, 8)` | Type cast without changing bit representation |
| 98 | `0x5257f0` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 99 | `0x5257f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 100 | `0x5257f8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5044, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 101 | `0x5257fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 102 | `0x5257fc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 103 | `0x525804` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 104 | `0x525808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x525808` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x525810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 107 | `0x525810` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x525818` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 109 | `0x52581c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5064, 4)` | Floating-point addition |
| 110 | `0x525820` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 111 | `0x525824` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 112 | `0x525828` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x52582c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 114 | `0x52582c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x525834` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 116 | `0x525834` | **CBRANCH** | `` | `(ram, 0x525850, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x52583c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x525840` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x525844` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 120 | `0x525844` | **CBRANCH** | `` | `(ram, 0x5257a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x525844` | **COPY** | `(unique, 0x1000025d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 122 | `0x525850` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x525850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x525858` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 125 | `0x525858` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40a0, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 126 | `0x525858` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 127 | `0x525858` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x52585c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 129 | `0x525878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x525878` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x525878` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x525878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (unique, 0x10000255, 8) | ? | — | 462 | 930 | 468 |
| lVar8 | (unique, 0x1000025d, 8) | ? | — | 462 | 931 | 469 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 244 | 462 | 218 |
| psVar9 | (unique, 0x23700, 8) | ? | — | 464 | 882 | 418 |
| psVar9 | (register, 0x40a8, 8) | ? | — | 464 | 921 | 457 |
| psVar9 | (register, 0x40a8, 8) | ? | — | 78 | 464 | 386 |
| uVar6 | (register, 0x4058, 4) | ? | — | 916 | 938 | 22 |
| uVar7 | (register, 0x405c, 4) | ? | — | 917 | 939 | 22 |
| uVar4 | (register, 0x4048, 4) | ? | — | 907 | 940 | 33 |
| uVar5 | (register, 0x404c, 4) | ? | — | 908 | 941 | 33 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 365 | 861 | 496 |
| pCVar2 | (unique, 0x10000245, 8) | ? | — | 365 | 928 | 563 |
| pCVar2 | (unique, 0x1000024d, 8) | ? | — | 365 | 929 | 564 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 35 | 859 | 824 |
| fVar16 | (register, 0x5044, 4) | ? | — | 144 | 160 | 16 |
| fVar17 | (register, 0x5120, 4) | ? | — | 67 | 170 | 103 |
| local_70 | (unique, 0x48f00, 4) | ? | — | 95 | 779 | 684 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 779 | 780 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 160 | 780 | 620 |
| fVar14 | (register, 0x5040, 4) | ? | — | 143 | 159 | 16 |
| uVar15 | (register, 0x5044, 4) | ? | — | 926 | 944 | 18 |
| fVar12 | (register, 0x5020, 4) | ? | — | 170 | 182 | 12 |
| uVar13 | (register, 0x5040, 4) | ? | — | 925 | 942 | 17 |
| fVar10 | (register, 0x5000, 4) | ? | — | 115 | 204 | 89 |
| fVar10 | (register, 0x5040, 4) | ? | — | 204 | 214 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 199 | 209 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 121 | 199 | 78 |
| local_60 | (unique, 0x48f00, 4) | ? | — | 90 | 797 | 707 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 797 | 798 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 155 | 798 | 643 |
| pSearchLightIndex | (register, 0x4008, 8) | ? | — | 33 | 311 | 278 |
| pEntityToCheck | (register, 0x4000, 8) | ? | — | 855 | 857 | 2 |
| uVar18 | (register, 0x5140, 8) | ? | — | 73 | 943 | 870 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 255 | 256 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSearchLightIndex | Int32 * | 1 |
| pEntityToCheck | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40a0, 8) | 0x5257a4 | SUBPIECE@0x525858, INT_ADD@0x52583c, INT_SLESS@0x525844 |
| psVar9 | (register, 0x40a8, 8) | 0x5257a4 | PTRSUB@0x5257a4, PTRSUB@0x5257ac, PTRSUB@0x5257b0, PTRSUB@0x5257b0, PTRSUB@0x5257b4, PT... |
| pCVar2 | (unique, 0x3b500, 8) | 0x525790 | PTRSUB@0x525794, PTRSUB@0x525798 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 89

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525750 | — |
| block_1 | BlockNode | B1 | 0x525790 | — |
| block_2 | BlockNode | B2 | 0x525790 | — |
| block_3 | BlockNode | B3 | 0x5257a4 | — |
| block_4 | BlockNode | B4 | 0x5257ac | — |
| block_5 | BlockNode | B5 | 0x525850 | — |
| block_6 | BlockNode | B6 | 0x525838 | — |
| block_7 | BlockNode | B7 | 0x525848 | — |
| stmt_0 | StmtNode | assignment | 0x525750 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | store | 0x525774 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | load | 0x525778 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x525778 | 3 |
| expr_7 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x525778 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52577c | 5 |
| expr_11 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52577c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x525784 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x525788 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52578c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x525790 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x525790 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000245, 8), (unique, 0x1000024d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x525790 | 12 |
| expr_25 | ExprNode | (unique, 0x10000245, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x525790 | 13 |
| expr_27 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000275, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x525790 | 14 |
| expr_29 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | load | 0x525794 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x525794 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x525794 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x525794 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x525798 | 19 |
| expr_39 | ExprNode | (register, 0x5140, 8) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x525798 | 20 |
| expr_41 | ExprNode | (unique, 0x10000094, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x525798 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x525798 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x525798 | 23 |
| expr_47 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52579c | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5257a0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000255, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5257a4 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5257a4 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000255, 8), (unique, 0x1000025d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5257a4 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5257a4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5257a8 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5257a8 | 31 |
| expr_63 | ExprNode | None (ram, 0x525838, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5257ac | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5257ac | 33 |
| expr_67 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40a8, 8), (const, 0x7c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5257ac | 34 |
| expr_69 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5257ac | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5257b0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40a8, 8), (const, 0x7c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5257b0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5257b0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5257b0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c5, 8) (register, 0x40a8, 8), (const, 0x7c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5257b0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5257b0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5257b0 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5257b0 | 43 |
| expr_87 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5257b4 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5257b4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a8, 8), (const, 0x88, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5257b4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5257b4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5257b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001dd, 8) (register, 0x40a8, 8), (const, 0x88, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5257b8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5257b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5257b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f5, 8) (register, 0x40a8, 8), (const, 0x88, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5257b8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5257b8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5257b8 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 4) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5257b8 | 55 |
| expr_111 | ExprNode | (register, 0x405c, 4) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5257bc | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5257d0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5257d0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000265, 4), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5257d0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000269, 4), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5257d0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5257d0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000026d, 4), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5257d0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000271, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5257d0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5257d0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000265, 4) (unique, 0x10000285, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5257d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000269, 4) (unique, 0x10000289, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5257d0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000026d, 4) (unique, 0x1000028d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5257d0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000271, 4) (unique, 0x10000291, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5257d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000285, 4) (register, 0x4058, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5257d0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000289, 4) (register, 0x405c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5257d0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000028d, 4) (register, 0x4048, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5257d0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000291, 4) (register, 0x404c, 4) | — | — |
| stmt_144 | StmtNode | call | 0x5257dc | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (register, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5257dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5257dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5257dc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x79, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5257dc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5257dc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x79, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5257dc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x79, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5257e0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000020d, 8) (register, 0x40a8, 8), (const, 0x70, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5257e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5257e0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5257e0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000225, 8) (register, 0x40a8, 8), (const, 0x70, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5257e0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5257e0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5257e0 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5257e0 | 86 |
| expr_173 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5257ec | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5257ec | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x70, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5257ec | 89 |
| expr_179 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5257ec | 90 |
| expr_181 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5257f0 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (unique, 0x10000295, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5257f0 | 92 |
| expr_185 | ExprNode | (register, 0x5044, 4) (register, 0x5144, 4), (unique, 0x100002a1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5257f0 | 93 |
| expr_187 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5257f0 | 94 |
| expr_189 | ExprNode | (register, 0x5144, 4) (unique, 0x1000023d, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5257f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000299, 8), (const, 0x20, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5257f0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000295, 4) (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5257f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000299, 8) (register, 0x5140, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5257f0 | 98 |
| expr_197 | ExprNode | (unique, 0x100002a1, 4) (register, 0x5044, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5257f8 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5257f8 | 100 |
| expr_201 | ExprNode | (register, 0x5064, 4) (register, 0x5044, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5257fc | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5257fc | 102 |
| expr_205 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x525804 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x525808 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x525808 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x525810 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x525810 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x525818 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52581c | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5064, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x525820 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x525824 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x525828 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x52582c | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x52582c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x525834 | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x525834 | 116 |
| expr_233 | ExprNode | None (ram, 0x525850, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x52583c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x525840 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x98, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x525844 | 119 |
| expr_239 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 8), (const, 0x7, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x525844 | 120 |
| expr_241 | ExprNode | None (ram, 0x5257a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x525844 | 121 |
| expr_243 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | load | 0x525850 | 122 |
| expr_245 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x525850 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x525858 | 124 |
| expr_249 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x525858 | 125 |
| expr_251 | ExprNode | (unique, 0x5a100, 4) (register, 0x40a0, 4), (unique, 0x7d00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x525858 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x525858 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x52585c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4) | — | — |
| stmt_258 | StmtNode | return | 0x525878 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x525878 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x525878 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | return | 0x525878 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525750 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x525774 | *((register, 0x4008, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | exact |
| 2 | 0x525778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x525778 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x525778 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x18, 8) | inferred |
| 5 | 0x52577c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x52577c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 7 | 0x525784 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x525788 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 9 | 0x52578c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x525790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x525790 | (unique, 0x3b500, 8) = phi((unique, 0x10000245, 8), (unique, 0x1000024d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000245, 8), (unique, 0x1000024d, 8) | inferred |
| 12 | 0x525790 | (unique, 0x10000245, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000245, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x525790 | (unique, 0x1000024d, 8) = copy((unique, 0x10000275, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000275, 8) | inferred |
| 14 | 0x525790 | (unique, 0x10000275, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x525794 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 16 | 0x525794 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 17 | 0x525794 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x525794 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 19 | 0x525798 | (register, 0x5140, 8) = *((const, 0x1b1, 4)) | (register, 0x5140, 8) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 20 | 0x525798 | (unique, 0x10000094, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x525798 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 22 | 0x525798 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | inferred |
| 23 | 0x525798 | (unique, 0x1000027d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000027d, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x52579c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 25 | 0x5257a0 | (unique, 0x10000255, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000255, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x5257a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 27 | 0x5257a4 | (register, 0x40a0, 8) = phi((unique, 0x10000255, 8), (unique, 0x1000025d, 8)) | (register, 0x40a0, 8) | (unique, 0x10000255, 8), (unique, 0x1000025d, 8) | inferred |
| 28 | 0x5257a4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x5257a4 | (unique, 0x100000d4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5257a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x5257a8 | if ((unique, 0x31500, 1)) goto (ram, 0x525838, 1) |  | (ram, 0x525838, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x5257ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5257ac | (unique, 0x100000dc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x7c, 8)) | (unique, 0x100000dc, 8) | (register, 0x40a8, 8), (const, 0x7c, 8) | inferred |
| 34 | 0x5257ac | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5257ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5257b0 | (unique, 0x100001ad, 8) = ptrsub((register, 0x40a8, 8), (const, 0x7c, 8)) | (unique, 0x100001ad, 8) | (register, 0x40a8, 8), (const, 0x7c, 8) | inferred |
| 37 | 0x5257b0 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5257b0 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5257b0 | (unique, 0x100001c5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x7c, 8)) | (unique, 0x100001c5, 8) | (register, 0x40a8, 8), (const, 0x7c, 8) | inferred |
| 40 | 0x5257b0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5257b0 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x4, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5257b0 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 43 | 0x5257b0 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 44 | 0x5257b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5257b4 | (unique, 0x100000fc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x88, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a8, 8), (const, 0x88, 8) | inferred |
| 46 | 0x5257b4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5257b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5257b8 | (unique, 0x100001dd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x88, 8)) | (unique, 0x100001dd, 8) | (register, 0x40a8, 8), (const, 0x88, 8) | inferred |
| 49 | 0x5257b8 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5257b8 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5257b8 | (unique, 0x100001f5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x88, 8)) | (unique, 0x100001f5, 8) | (register, 0x40a8, 8), (const, 0x88, 8) | inferred |
| 52 | 0x5257b8 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5257b8 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x4, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5257b8 | (register, 0x4058, 4) = *((const, 0x1b1, 4)) | (register, 0x4058, 4) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 55 | 0x5257b8 | (register, 0x405c, 4) = *((const, 0x1b1, 4)) | (register, 0x405c, 4) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 56 | 0x5257bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 57 | 0x5257d0 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x5257d0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000265, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000265, 4), (const, 0x73, 4) | inferred |
| 59 | 0x5257d0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000269, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000269, 4), (const, 0x73, 4) | inferred |
| 60 | 0x5257d0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 61 | 0x5257d0 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000026d, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000026d, 4), (const, 0x73, 4) | inferred |
| 62 | 0x5257d0 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000271, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000271, 4), (const, 0x73, 4) | inferred |
| 63 | 0x5257d0 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x73, 4) | inferred |
| 64 | 0x5257d0 | (unique, 0x10000265, 4) = copy((unique, 0x10000285, 4)) | (unique, 0x10000265, 4) | (unique, 0x10000285, 4) | inferred |
| 65 | 0x5257d0 | (unique, 0x10000269, 4) = copy((unique, 0x10000289, 4)) | (unique, 0x10000269, 4) | (unique, 0x10000289, 4) | inferred |
| 66 | 0x5257d0 | (unique, 0x1000026d, 4) = copy((unique, 0x1000028d, 4)) | (unique, 0x1000026d, 4) | (unique, 0x1000028d, 4) | inferred |
| 67 | 0x5257d0 | (unique, 0x10000271, 4) = copy((unique, 0x10000291, 4)) | (unique, 0x10000271, 4) | (unique, 0x10000291, 4) | inferred |
| 68 | 0x5257d0 | (unique, 0x10000285, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000285, 4) | (register, 0x4058, 4) | inferred |
| 69 | 0x5257d0 | (unique, 0x10000289, 4) = cast((register, 0x405c, 4)) | (unique, 0x10000289, 4) | (register, 0x405c, 4) | inferred |
| 70 | 0x5257d0 | (unique, 0x1000028d, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000028d, 4) | (register, 0x4048, 4) | inferred |
| 71 | 0x5257d0 | (unique, 0x10000291, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000291, 4) | (register, 0x404c, 4) | inferred |
| 72 | 0x5257dc | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (register, 0x8, 8) | inferred |
| 73 | 0x5257dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x79, 4) | inferred |
| 74 | 0x5257dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x79, 4) | inferred |
| 75 | 0x5257dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x79, 4) | inferred |
| 76 | 0x5257dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x79, 4) | inferred |
| 77 | 0x5257dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x79, 4) | inferred |
| 78 | 0x5257dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x79, 4) | inferred |
| 79 | 0x5257e0 | (unique, 0x1000020d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0x1000020d, 8) | (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 80 | 0x5257e0 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5257e0 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x4, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5257e0 | (unique, 0x10000225, 8) = ptrsub((register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0x10000225, 8) | (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 83 | 0x5257e0 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5257e0 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5257e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 86 | 0x5257e0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 87 | 0x5257ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 88 | 0x5257ec | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 89 | 0x5257ec | (unique, 0x10000134, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5257ec | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5257f0 | (register, 0x5040, 4) = float_sub((register, 0x5140, 4), (unique, 0x10000295, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (unique, 0x10000295, 4) | inferred |
| 92 | 0x5257f0 | (register, 0x5044, 4) = float_sub((register, 0x5144, 4), (unique, 0x100002a1, 4)) | (register, 0x5044, 4) | (register, 0x5144, 4), (unique, 0x100002a1, 4) | inferred |
| 93 | 0x5257f0 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 94 | 0x5257f0 | (register, 0x5144, 4) = subpiece((unique, 0x1000023d, 8), (const, 0x0, 4)) | (register, 0x5144, 4) | (unique, 0x1000023d, 8), (const, 0x0, 4) | inferred |
| 95 | 0x5257f0 | (unique, 0x1000023d, 8) = int_right((unique, 0x10000299, 8), (const, 0x20, 4)) | (unique, 0x1000023d, 8) | (unique, 0x10000299, 8), (const, 0x20, 4) | inferred |
| 96 | 0x5257f0 | (unique, 0x10000295, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000295, 4) | (register, 0x5040, 4) | inferred |
| 97 | 0x5257f0 | (unique, 0x10000299, 8) = cast((register, 0x5140, 8)) | (unique, 0x10000299, 8) | (register, 0x5140, 8) | inferred |
| 98 | 0x5257f0 | (unique, 0x100002a1, 4) = cast((register, 0x5044, 4)) | (unique, 0x100002a1, 4) | (register, 0x5044, 4) | inferred |
| 99 | 0x5257f8 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 100 | 0x5257f8 | (register, 0x5064, 4) = float_mult((register, 0x5044, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5064, 4) | (register, 0x5044, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 101 | 0x5257fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 102 | 0x5257fc | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 103 | 0x525804 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x525808 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x525808 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x525810 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x525810 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x525818 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 109 | 0x52581c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5064, 4) | inferred |
| 110 | 0x525820 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x525824 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x525828 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x52582c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x52582c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x525834 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 116 | 0x525834 | if ((unique, 0x2b00, 1)) goto (ram, 0x525850, 1) |  | (ram, 0x525850, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x52583c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 118 | 0x525840 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x98, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x98, 8) | inferred |
| 119 | 0x525844 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (register, 0x40a0, 8), (const, 0x7, 8) | inferred |
| 120 | 0x525844 | if ((unique, 0x2400, 1)) goto (ram, 0x5257a4, 1) |  | (ram, 0x5257a4, 1), (unique, 0x2400, 1) | inferred |
| 121 | 0x525844 | (unique, 0x1000025d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025d, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x525850 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x525850 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 124 | 0x525858 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 125 | 0x525858 | (unique, 0x5a100, 4) = int_or((register, 0x40a0, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40a0, 4), (unique, 0x7d00, 4) | inferred |
| 126 | 0x525858 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 127 | 0x525858 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 128 | 0x52585c | *((register, 0x4008, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4) | exact |
| 129 | 0x525878 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x525878 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x525878 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x525878 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x525750\n0x525790"]
    BB1["Block 1\n0x525790\n0x525790"]
    BB2["Block 2\n0x525790\n0x5257a0"]
    BB3["Block 3\n0x5257a4\n0x5257a8"]
    BB4["Block 4\n0x5257ac\n0x525834"]
    BB5["Block 5\n0x525850\n0x525878"]
    BB6["Block 6\n0x525838\n0x525844"]
    BB7["Block 7\n0x525848\n0x525878"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525750 | 0x525790 | 0 | 2 |
| 1 | 0x525790 | 0x525790 | 1 | 1 |
| 2 | 0x525790 | 0x5257a0 | 2 | 1 |
| 3 | 0x5257a4 | 0x5257a8 | 2 | 2 |
| 4 | 0x5257ac | 0x525834 | 1 | 2 |
| 5 | 0x525850 | 0x525878 | 1 | 0 |
| 6 | 0x525838 | 0x525844 | 2 | 2 |
| 7 | 0x525848 | 0x525878 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x525750\n0x5257a3"]
    BB1["Block 1\n0x5257a4\n0x5257ab"]
    BB2["Block 2\n0x5257ac\n0x525837"]
    BB3["Block 3\n0x525838\n0x525847"]
    BB4["Block 4\n0x525848\n0x52584f"]
    BB5["Block 5\n0x525850\n0x52585f"]
    BB6["Block 6\n0x525860\n0x52587b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525750 | 0x5257a3 | 21 |
| 1 | 0x5257a4 | 0x5257ab | 2 |
| 2 | 0x5257ac | 0x525837 | 35 |
| 3 | 0x525838 | 0x525847 | 4 |
| 4 | 0x525848 | 0x52584f | 2 |
| 5 | 0x525850 | 0x52585f | 4 |
| 6 | 0x525860 | 0x52587b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSearchLightIndex | Int32 * |
| parameter | pEntityToCheck | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsEntityWithinAnySearchLight["IsEntityWithinAnySearchLight"]
    IsEntityWithinAnySearchLight_caller["IsEntityWithinAnySearchLight"]
    IsEntityWithinAnySearchLight_caller --> IsEntityWithinAnySearchLight
    NormaliseAndMag_callee["NormaliseAndMag"]
    IsEntityWithinAnySearchLight -->|"call"| NormaliseAndMag_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    IsEntityWithinAnySearchLight -->|"call"| NormaliseAndMag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsEntityWithinAnySearchLight` | `CTheScripts` | `0x32ba70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x5257d0` | No | Yes | NormaliseAndMag |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x5257dc` | No | Yes | NormaliseAndMag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946de8` | — | — | DATA | No | Yes |
| `0x32ba7c` | CTheScripts::IsEntityWithinAnySearchLight | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8730d8` | — | — | INDIRECTION | No | Yes |
| `0x8ba970` | — | — | DATA | No | Yes |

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

