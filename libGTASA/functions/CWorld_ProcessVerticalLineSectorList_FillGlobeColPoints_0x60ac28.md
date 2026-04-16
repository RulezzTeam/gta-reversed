# Function: `ProcessVerticalLineSectorList_FillGlobeColPoints`

> **Qualified Name:** `CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ac28` |
| **Signature** | `bool ProcessVerticalLineSectorList_FillGlobeColPoints(CPtrList * list, CColLine * Line, CEntity * * refEntityPtr, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x60ac28` .. `0x60ae13` |

## Function Metadata

**Comment:**

World.cpp:4528
DWARF DIE: acff87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ac28
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessVerticalLineSectorList_FillGlobeColPoints(CPtrList * list, CColLine * Line, CEntity * * refEntityPtr, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessVerticalLine @ 0x31b8b0 | CCollision
 * CALLEE: operator= @ 0x329990 | CColPoint
 * TYPE: CColLine * | CColLine
 * TYPE: CPtrList * | CPtrList
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12    | /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12   uint32   4   m_pad   ""
   16   CVector   12   m_vecEnd   ""
   28   uint32   4   m_pad2   ""
}
Length: 32 Alignment: 4
 * TYPE: CColModel * | CColModel
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPtrNode * | CPtrNode
 */

/* World.cpp:4528
   DWARF DIE: acff87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints
               (CPtrList *list,CColLine *Line,CEntity **refEntityPtr,bool bSeeThroughStuff,
               CStoredCollPoly *pStoredPoly)

{
  bool bVar1;
  bool bVar2;
  CColModel *colModel;
  long lVar3;
  CEntity *this;
  CMatrix *mat;
  CPtrNode *pCVar4;
  float fVar5;
  float fVar6;
  CColLine local_c0;
  CColPoint local_a0;
  float local_74;
  
                    /* Unresolved local var: float fCollisionRatio@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: int Sign@[???]
                       Unresolved local var: CEntity * pEntity9@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CColLine LocalLine@[???]
                       Unresolved local var: bool KeepUsingThisEntity@[???] */
  local_c0._24_8_ = *(undefined8 *)&(Line->m_vecEnd).super_RwV3d.z;
  local_c0.m_vecEnd.super_RwV3d.x = (Line->m_vecEnd).super_RwV3d.x;
  local_c0.m_vecEnd.super_RwV3d.y = (Line->m_vecEnd).super_RwV3d.y;
  pCVar4 = list->m_pHead;
  local_c0._8_8_ = *(undefined8 *)&(Line->m_vecStart).super_RwV3d.z;
  local_c0.m_vecStart.super_RwV3d.x = (Line->m_vecStart).super_RwV3d.x;
  local_c0.m_vecStart.super_RwV3d.y = (Line->m_vecStart).super_RwV3d.y;
  if (pCVar4 != (CPtrNode *)0x0) {
    fVar5 = local_c0.m_vecEnd.super_RwV3d.z - local_c0.m_vecStart.super_RwV3d.z;
    fVar6 = *(float *)(&DAT_00852930 + (ulong)(fVar5 < 0.0) * 4);
    this = (CEntity *)0x0;
    bVar2 = false;
    do {
      if (!bVar2) {
        local_c0._24_8_ = *(undefined8 *)&(Line->m_vecEnd).super_RwV3d.z;
        local_c0.m_vecEnd.super_RwV3d.x = (Line->m_vecEnd).super_RwV3d.x;
        local_c0.m_vecEnd.super_RwV3d.y = (Line->m_vecEnd).super_RwV3d.y;
        this = pCVar4->m_pVoid;
        pCVar4 = pCVar4->m_pNext;
        local_c0._8_8_ = *(undefined8 *)&(Line->m_vecStart).super_RwV3d.z;
        local_c0.m_vecStart.super_RwV3d.x = (Line->m_vecStart).super_RwV3d.x;
        local_c0.m_vecStart.super_RwV3d.y = (Line->m_vecStart).super_RwV3d.y;
      }
      if ((this->m_nScanCode == ms_nCurrentScanCode) || (((ulong)this->m_nFlags & 1) == 0)) {
        bVar1 = false;
      }
      else {
        this->m_nScanCode = ms_nCurrentScanCode;
        local_74 = 1.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        mat = (this->super_CPlaceable).m_pMat;
        if (mat == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
          mat = (this->super_CPlaceable).m_pMat;
        }
        colModel = CEntity::GetColModel(this);
        bVar2 = CCollision::ProcessVerticalLine
                          (&local_c0,mat,colModel,&local_a0,&local_74,bSeeThroughStuff,false,
                           (CStoredCollPoly *)0x0);
        bVar1 = false;
        if ((bVar2) && (FilledColPointIndex < 0x20)) {
          local_c0.m_vecStart.super_RwV3d.z = local_a0.m_vecPosition.super_RwV3d.z;
          lVar3 = (long)FilledColPointIndex;
          local_c0.m_vecStart.super_RwV3d.x = local_a0.m_vecPosition.super_RwV3d.x;
          local_c0.m_vecStart.super_RwV3d.y = local_a0.m_vecPosition.super_RwV3d.y;
          if (0.0 <= fVar5) {
            if (0.0 < local_c0.m_vecEnd.super_RwV3d.z - local_a0.m_vecPosition.super_RwV3d.z)
            goto LAB_0060ad54;
LAB_0060ad8c:
            bVar1 = false;
          }
          else {
            if (0.0 <= local_c0.m_vecEnd.super_RwV3d.z - local_a0.m_vecPosition.super_RwV3d.z)
            goto LAB_0060ad8c;
LAB_0060ad54:
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
            this->m_nScanCode = ms_nCurrentScanCode - 1;
            CColPoint::operator=(gaTempSphereColPoints + lVar3,&local_a0);
            FilledColPointIndex = FilledColPointIndex + 1;
            bVar1 = true;
          }
          local_c0.m_vecStart.super_RwV3d.z = fVar6 + local_c0.m_vecStart.super_RwV3d.z;
        }
      }
      bVar2 = bVar1;
    } while ((pCVar4 != (CPtrNode *)0x0) || (bVar2 = true, bVar1));
  }
  return 0 < FilledColPointIndex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ac28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x60ac58` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 2 | `0x60ac58` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60ac58` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60ac58` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60ac58` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60ac58` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x60ac58` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x60ac58` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60ac58` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60ac58` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60ac58` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 12 | `0x60ac58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 13 | `0x60ac58` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 14 | `0x60ac58` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 15 | `0x60ac5c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 16 | `0x60ac5c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60ac64` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000379, 8)` | Load value from memory address |
| 18 | `0x60ac64` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x60ac64` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x60ac64` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60ac64` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60ac64` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x60ac64` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x60ac64` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60ac64` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60ac64` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60ac64` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 28 | `0x60ac64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 29 | `0x60ac64` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 30 | `0x60ac64` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 31 | `0x60ac6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x60ac6c` | **CBRANCH** | `` | `(ram, 0x60addc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x60ac70` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x60ac74` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x60ac84` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 36 | `0x60ac88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 37 | `0x60ac8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x60ac9c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 39 | `0x60ac9c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000f3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x60ac9c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 41 | `0x60ac9c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0x852930, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60ac9c` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 43 | `0x60aca8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x60acac` | **COPY** | `(unique, 0x100000be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x60acb8` | **BRANCH** | `` | `(ram, 0x60ada0, 1)` | Unconditional jump to target address |
| 46 | `0x60acb8` | **COPY** | `(unique, 0x1000036f, 1)` | `(unique, 0x100000be, 1)` | Direct copy/assignment of a value |
| 47 | `0x60acbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 48 | `0x60acbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x60acbc` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x60acbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x60acc0` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 52 | `0x60acc4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x60acc4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60acc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60acc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x60acc8` | **CBRANCH** | `` | `(ram, 0x60ace4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x60acd0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003a1, 8)` | Direct function call |
| 58 | `0x60acd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x60acd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x60acd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x60acd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x60acd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x60acd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x60acd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x60acd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x60acd0` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x60acd0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x60acd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x60acd4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60acd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x60acd8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x60acd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x60acdc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x60acdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x60acdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x60acdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x60acdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x60acdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x60acdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x60acdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x60acdc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x60acdc` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x60ace0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x60ace0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x60ace0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x60ace4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x60ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x60ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x60ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x60ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x60ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x60ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x60ace4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x60ace4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x60ace4` | **MULTIEQUAL** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (ram, 0xd188d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x60ace8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 97 | `0x60ace8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x60ace8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x60ace8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x60ace8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x60ace8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x60ace8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x60ace8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x60ace8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x60ace8` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x60acf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x60acf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x60ad0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b8b0, 8), (register, 0x8, 8), (register, 0x40b0, 8), (regis...` | Direct function call |
| 109 | `0x60ad0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x60ad0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x60ad0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x60ad0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x60ad0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x60ad0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x60ad0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x60ad0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x60ad0c` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x60ad10` | **COPY** | `(unique, 0x100000ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x60ad14` | **CBRANCH** | `` | `(ram, 0x60ad9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 120 | `0x60ad20` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xd188d4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 121 | `0x60ad20` | **CBRANCH** | `` | `(ram, 0x60ad9c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x60ad28` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x60ad30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 124 | `0x60ad34` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x60ad34` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 126 | `0x60ad3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd188d4, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x60ad40` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x60ad40` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x60ad40` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 130 | `0x60ad40` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 131 | `0x60ad40` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 132 | `0x60ad44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 133 | `0x60ad48` | **CBRANCH** | `` | `(ram, 0x60ad84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x60ad4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x60ad50` | **CBRANCH** | `` | `(ram, 0x60ad8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x60ad5c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xd188d8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x60ad5c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x60ad60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x60ad64` | **INT_SUB** | `(unique, 0x23d00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer subtraction |
| 140 | `0x60ad68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x23d00, 2)` | Store value to memory address |
| 141 | `0x60ad68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x60ad68` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x60ad68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x60ad6c` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x60ad6c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x60ad6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x60ad6c` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x60ad74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd188d4, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x60ad7c` | **COPY** | `(unique, 0x100000b9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x60ad80` | **BRANCH** | `` | `(ram, 0x60ad90, 1)` | Unconditional jump to target address |
| 158 | `0x60ad88` | **CBRANCH** | `` | `(ram, 0x60ad54, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 159 | `0x60ad88` | **FLOAT_LESS** | `(unique, 0x100000a9, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 160 | `0x60ad8c` | **COPY** | `(unique, 0x100000b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x60ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x60ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x60ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x60ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x60ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x60ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x60ad90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x60ad90` | **MULTIEQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000b9, 1), (unique, 0x100000b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x60ad90` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x60ad90` | **MULTIEQUAL** | `(ram, 0xd188d4, 4)` | `(unique, 0x22f00, 4), (ram, 0xd188d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x60ad94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 172 | `0x60ad98` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 173 | `0x60ad98` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 174 | `0x60ad9c` | **INT_NOTEQUAL** | `(unique, 0x100000c1, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x60ad9c` | **CBRANCH** | `` | `(ram, 0x60add8, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 176 | `0x60ad9c` | **MULTIEQUAL** | `(unique, 0x100000c2, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x60ad9c` | **MULTIEQUAL** | `(unique, 0x100000ca, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x60ad9c` | **MULTIEQUAL** | `(unique, 0x100000d2, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x60ad9c` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x60ad9c` | **MULTIEQUAL** | `(unique, 0x100000e2, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x60ad9c` | **MULTIEQUAL** | `(unique, 0x100000ea, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x60ad9c` | **MULTIEQUAL** | `(unique, 0x100000ee, 1)` | `(unique, 0x100000bc, 1), (unique, 0x100000ba, 1), (unique, 0x100000ba...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x60ad9c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x60ad9c` | **MULTIEQUAL** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x60ad9c` | **COPY** | `(unique, 0x10000370, 1)` | `(unique, 0x100000ee, 1)` | Direct copy/assignment of a value |
| 186 | `0x60ada0` | **CBRANCH** | `` | `(ram, 0x60adb8, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 187 | `0x60ada0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x60ada0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x60ada0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x5000, 8), (unique, 0x100000c2, 8), (unique, 0x100000c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x60ada0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x5008, 8), (unique, 0x100000ca, 8), (unique, 0x100000ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x60ada0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x5000, 8), (unique, 0x100000d2, 8), (unique, 0x100000d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x60ada0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x5008, 8), (unique, 0x100000da, 8), (unique, 0x100000da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x60ada0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x100000e2, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x60ada0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100000ea, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x60ada0` | **MULTIEQUAL** | `(unique, 0x100000b5, 1)` | `(unique, 0x1000036f, 1), (unique, 0x10000370, 1), (unique, 0x100000f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x60ada0` | **BOOL_NEGATE** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000b5, 1)` | Boolean NOT (logical negation) |
| 197 | `0x60ada0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x60ada0` | **MULTIEQUAL** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x60ada4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 200 | `0x60ada4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x60ada4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x60ada4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000025d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x60ada4` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x60ada4` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x60ada4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x60ada4` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x60ada4` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x60ada4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x60ada4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 210 | `0x60ada4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 211 | `0x60ada4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 212 | `0x60ada4` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 213 | `0x60ada8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 214 | `0x60ada8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 215 | `0x60ada8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x60ada8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x60adb0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 218 | `0x60adb0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x60adb0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x60adb0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x60adb0` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x60adb0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x60adb0` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x60adb0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x60adb0` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x60adb0` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x60adb0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 228 | `0x60adb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 229 | `0x60adb0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 230 | `0x60adb0` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 231 | `0x60adb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x60adb8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x60adb8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x60adb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x60adb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x60adb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x60adb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x60adb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x60adc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer equality comparison (==) |
| 240 | `0x60adc4` | **CBRANCH** | `` | `(ram, 0x60add0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x60adc8` | **LOAD** | `(unique, 0x10000367, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x60adc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x60adcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009c, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x60adcc` | **CBRANCH** | `` | `(ram, 0x60acbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x60adcc` | **INT_AND** | `(unique, 0x1000009c, 1)` | `(unique, 0x10000399, 8), (const, 0x1, 8)` | Bitwise AND |
| 246 | `0x60adcc` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0x10000367, 8)` | Type cast without changing bit representation |
| 247 | `0x60add0` | **COPY** | `(unique, 0x100000bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 248 | `0x60add8` | **CBRANCH** | `` | `(ram, 0x60ada0, 1), (unique, 0x100000ee, 1)` | Conditional branch based on boolean condition |
| 249 | `0x60add8` | **COPY** | `(unique, 0x100000f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 250 | `0x60addc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x60addc` | **MULTIEQUAL** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (ram, 0xd188d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x60ae08` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (ram, 0xd188d4, 4)` | Signed integer less-than (<) |
| 253 | `0x60ae10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 254 | `0x60ae10` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 255 | `0x60ae10` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 256 | `0x60ae10` | **COPY** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Line | (register, 0x4008, 8) | ? | — | 1659 | 1748 | 89 |
| list | (register, 0x4000, 8) | ? | — | 1661 | 1661 | 0 |
| bSeeThroughStuff | (register, 0x4018, 1) | ? | — | 315 | 315 | 0 |
| refEntityPtr | (register, 0x4010, 8) | ? | — | — | — | — |
| pStoredPoly | (register, 0x4020, 8) | ? | — | — | — | — |
| local_a0 | (unique, 0x100000e2, 8) | ? | — | 1403 | 1619 | 216 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1403 | 1403 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1396 | 1397 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1397 | 1405 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1398 | 1405 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1398 | 1399 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1399 | 1731 | 332 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1400 | 1401 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1401 | 1619 | 218 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1396 | 1619 | 223 |
| local_c0 | (unique, 0x100000c2, 8) | ? | — | 1346 | 1615 | 269 |
| local_c0 | (register, 0x5000, 8) | ? | — | 1346 | 1727 | 381 |
| local_c0 | (register, 0x5000, 8) | ? | — | 1350 | 1751 | 401 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1339 | 1340 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1340 | 1348 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1341 | 1348 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1341 | 1342 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1342 | 1615 | 273 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1343 | 1732 | 389 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1343 | 1344 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1344 | 1615 | 271 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1346 | 1350 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1339 | 1615 | 276 |
| bVar1 | (unique, 0x100000b7, 1) | ? | — | 1602 | 1621 | 19 |
| bVar1 | (unique, 0x100000b8, 1) | ? | — | 1602 | 1603 | 1 |
| bVar1 | (unique, 0x100000b9, 1) | ? | — | 1602 | 1604 | 2 |
| bVar1 | (unique, 0x100000ba, 1) | ? | — | 1605 | 1621 | 16 |
| bVar1 | (unique, 0x100000bc, 1) | ? | — | 1607 | 1621 | 14 |
| bVar1 | (unique, 0x100000ee, 1) | ? | — | 189 | 1755 | 1566 |
| bVar2 | (unique, 0x100000b5, 1) | ? | — | 1600 | 1610 | 10 |
| bVar2 | (unique, 0x100000f0, 1) | ? | — | 1600 | 1623 | 23 |
| bVar2 | (unique, 0x1000036f, 1) | ? | — | 1600 | 1754 | 154 |
| bVar2 | (unique, 0x10000370, 1) | ? | — | 1600 | 1755 | 155 |
| bVar2 | (register, 0x4000, 1) | ? | — | 315 | 322 | 7 |
| colModel | (register, 0x4000, 8) | ? | — | 292 | 315 | 23 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 269 | 1427 | 1158 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1418 | 1419 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1419 | 1427 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1420 | 1427 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1420 | 1421 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1421 | 1422 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1422 | 1422 | 0 |
| lVar3 | (register, 0x4040, 8) | ? | — | 370 | 1676 | 1306 |
| this | (unique, 0x48400, 8) | ? | — | 144 | 1002 | 858 |
| this | (register, 0x40a0, 8) | ? | — | 292 | 1762 | 1470 |
| this | (register, 0x40a0, 8) | ? | — | 1002 | 1004 | 2 |
| this | (register, 0x40a0, 8) | ? | — | 127 | 1004 | 877 |
| mat | (register, 0x40b0, 8) | ? | — | 315 | 1007 | 692 |
| mat | (register, 0x40b0, 8) | ? | — | 271 | 1007 | 736 |
| mat | (register, 0x40b0, 8) | ? | — | 289 | 1007 | 718 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 146 | 1013 | 867 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 449 | 1015 | 566 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 1013 | 1684 | 671 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 59 | 1015 | 956 |
| fVar5 | (register, 0x5100, 4) | ? | — | 91 | 1281 | 1190 |
| fVar6 | (register, 0x5120, 4) | ? | — | 118 | 442 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Line | CColLine * | 1 |
| list | CPtrList * | 1 |
| bSeeThroughStuff | bool | 1 |
| refEntityPtr | CEntity * * | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (unique, 0x100000e2, 8) | 0x60ad9c | MULTIEQUAL@0x60ada0, MULTIEQUAL@0x60ada0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x60ace4 | INDIRECT@0x60ace8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x60ad90 | MULTIEQUAL@0x60ad9c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x60ada0 | INDIRECT@0x60acd0, MULTIEQUAL@0x60ace4, MULTIEQUAL@0x60ad9c |
| local_c0 | (unique, 0x100000c2, 8) | 0x60ad9c | MULTIEQUAL@0x60ada0, MULTIEQUAL@0x60ada0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x60ace4 | INDIRECT@0x60ace8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x60ad90 | MULTIEQUAL@0x60ad9c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x60ada0 | MULTIEQUAL@0x60adb8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x60adb8 | INDIRECT@0x60acd0, MULTIEQUAL@0x60ace4, MULTIEQUAL@0x60ad9c |
| bVar1 | (unique, 0x100000b7, 1) | 0x60ad90 | MULTIEQUAL@0x60ad9c |
| bVar1 | (unique, 0x100000ee, 1) | 0x60ad9c | COPY@0x60ad9c, CBRANCH@0x60add8 |
| bVar2 | (unique, 0x100000b5, 1) | 0x60ada0 | BOOL_NEGATE@0x60ada0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x60ace4 | INDIRECT@0x60ace8 |
| this | (register, 0x40a0, 8) | 0x60adb8 | MULTIEQUAL@0x60ada0, MULTIEQUAL@0x60ada0, PTRSUB@0x60adb8, PTRSUB@0x60adc8, PTRSUB@0x60... |
| this | (register, 0x40a0, 8) | 0x60ada0 | MULTIEQUAL@0x60adb8 |
| mat | (register, 0x40b0, 8) | 0x60ace4 | CALL@0x60ad0c |
| pCVar4 | (register, 0x40c0, 8) | 0x60adb8 | MULTIEQUAL@0x60ada0, MULTIEQUAL@0x60ada0, INT_NOTEQUAL@0x60ad9c |
| pCVar4 | (register, 0x40c0, 8) | 0x60ada0 | PTRSUB@0x60ada8, PTRSUB@0x60ada8, MULTIEQUAL@0x60adb8 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 158

## Decompiler AST

Nodes: 535 | Edges: 534

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ac28 | — |
| block_1 | BlockNode | B1 | 0x60ac70 | — |
| block_2 | BlockNode | B2 | 0x60ada0 | — |
| block_3 | BlockNode | B3 | 0x60ada4 | — |
| block_4 | BlockNode | B4 | 0x60adb8 | — |
| block_5 | BlockNode | B5 | 0x60adc8 | — |
| block_6 | BlockNode | B6 | 0x60add0 | — |
| block_7 | BlockNode | B7 | 0x60acbc | — |
| block_8 | BlockNode | B8 | 0x60accc | — |
| block_9 | BlockNode | B9 | 0x60ace4 | — |
| block_10 | BlockNode | B10 | 0x60ad18 | — |
| block_11 | BlockNode | B11 | 0x60ad24 | — |
| block_12 | BlockNode | B12 | 0x60ad84 | — |
| block_13 | BlockNode | B13 | 0x60ad4c | — |
| block_14 | BlockNode | B14 | 0x60ad54 | — |
| block_15 | BlockNode | B15 | 0x60ad8c | — |
| block_16 | BlockNode | B16 | 0x60ad90 | — |
| block_17 | BlockNode | B17 | 0x60ad9c | — |
| block_18 | BlockNode | B18 | 0x60add8 | — |
| block_19 | BlockNode | B19 | 0x60addc | — |
| stmt_0 | StmtNode | assignment | 0x60ac28 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60ac58 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60ac58 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60ac58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60ac58 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60ac58 | 5 |
| expr_11 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60ac58 | 6 |
| expr_13 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60ac58 | 7 |
| expr_15 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60ac58 | 8 |
| expr_17 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60ac58 | 9 |
| expr_19 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60ac58 | 10 |
| expr_21 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60ac58 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x60ac58 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_26 | StmtNode | load | 0x60ac58 | 13 |
| expr_27 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002cf, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60ac58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000371, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_30 | StmtNode | load | 0x60ac5c | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ac5c | 16 |
| expr_33 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x60ac64 | 17 |
| expr_35 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000379, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60ac64 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60ac64 | 19 |
| expr_39 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60ac64 | 20 |
| expr_41 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ac64 | 21 |
| expr_43 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60ac64 | 22 |
| expr_45 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60ac64 | 23 |
| expr_47 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60ac64 | 24 |
| expr_49 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60ac64 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60ac64 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ac64 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | load | 0x60ac64 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_58 | StmtNode | load | 0x60ac64 | 29 |
| expr_59 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60ac64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000035, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60ac6c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x60ac6c | 32 |
| expr_65 | ExprNode | None (ram, 0x60addc, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x60ac70 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60ac74 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60ac84 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x60ac88 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60ac8c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x60ac9c | 38 |
| expr_77 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60ac9c | 39 |
| expr_79 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000f3, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_80 | StmtNode | load | 0x60ac9c | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000381, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60ac9c | 41 |
| expr_83 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0x852930, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60ac9c | 42 |
| expr_85 | ExprNode | (unique, 0x10000381, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60aca8 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60acac | 44 |
| expr_89 | ExprNode | (unique, 0x100000be, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x60acb8 | 45 |
| expr_91 | ExprNode | None (ram, 0x60ada0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x60acb8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000036f, 1) (unique, 0x100000be, 1) | — | — |
| stmt_94 | StmtNode | store | 0x60acbc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x60acbc | 48 |
| expr_97 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x10b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60acbc | 49 |
| expr_99 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x10b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60acbc | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60acc0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | load | 0x60acc4 | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60acc4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000153, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60acc4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60acc8 | 55 |
| expr_111 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x60acc8 | 56 |
| expr_113 | ExprNode | None (ram, 0x60ace4, 1), (unique, 0x31400, 1) | — | — |
| stmt_114 | StmtNode | call | 0x60acd0 | 57 |
| expr_115 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003a1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60acd0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x114, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60acd0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x114, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60acd0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x114, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60acd0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x114, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60acd0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x114, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60acd0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x114, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60acd0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x114, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60acd0 | 65 |
| expr_131 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x114, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60acd0 | 66 |
| expr_133 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x114, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60acd0 | 67 |
| expr_135 | ExprNode | (unique, 0x100003a1, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x60acd4 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60acd4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000163, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60acd4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60acd8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000173, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60acd8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x60acdc | 73 |
| expr_147 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60acdc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x11f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60acdc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x11f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60acdc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60acdc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x11f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60acdc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x11f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60acdc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x60acdc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x60acdc | 81 |
| expr_163 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60acdc | 82 |
| expr_165 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x11f, 4) | — | — |
| stmt_166 | StmtNode | load | 0x60ace0 | 83 |
| expr_167 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60ace0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x60ace0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60ace4 | 86 |
| expr_173 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60ace4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x60ace4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x60ace4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x60ace4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x60ace4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x60ace4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x60ace4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x60ace4 | 94 |
| expr_189 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x60ace4 | 95 |
| expr_191 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (ram, 0xd188d4, 4) | — | — |
| stmt_192 | StmtNode | call | 0x60ace8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x40a0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60ace8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x124, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x60ace8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x124, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60ace8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x124, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x60ace8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x124, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60ace8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x124, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x60ace8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x124, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60ace8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60ace8 | 104 |
| expr_209 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x124, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x60ace8 | 105 |
| expr_211 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x124, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x60acf4 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60acf8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_216 | StmtNode | call | 0x60ad0c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (ram, 0x31b8b0, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_218 | StmtNode | assignment | 0x60ad0c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x13b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x60ad0c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x13b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x60ad0c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x13b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x60ad0c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x13b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x60ad0c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x13b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x60ad0c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x13b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60ad0c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x13b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x60ad0c | 116 |
| expr_233 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x60ad0c | 117 |
| expr_235 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x13b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60ad10 | 118 |
| expr_237 | ExprNode | (unique, 0x100000ba, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x60ad14 | 119 |
| expr_239 | ExprNode | None (ram, 0x60ad9c, 1), (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x60ad20 | 120 |
| expr_241 | ExprNode | (unique, 0x2200, 1) (ram, 0xd188d4, 4), (const, 0x20, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x60ad20 | 121 |
| expr_243 | ExprNode | None (ram, 0x60ad9c, 1), (unique, 0x2200, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x60ad28 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x60ad30 | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x60ad34 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x60ad34 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60ad3c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (ram, 0xd188d4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x60ad40 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x60ad40 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x60ad40 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x60ad40 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x60ad40 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x60ad44 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_266 | StmtNode | branch | 0x60ad48 | 133 |
| expr_267 | ExprNode | None (ram, 0x60ad84, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x60ad4c | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x60ad50 | 135 |
| expr_271 | ExprNode | None (ram, 0x60ad8c, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x60ad5c | 136 |
| expr_273 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xd188d8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x60ad5c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (unique, 0x100000fb, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x60ad60 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x60ad64 | 139 |
| expr_279 | ExprNode | (unique, 0x23d00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_280 | StmtNode | store | 0x60ad68 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x23d00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x60ad68 | 141 |
| expr_283 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1a3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x60ad68 | 142 |
| expr_285 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x1a3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x60ad68 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_288 | StmtNode | call | 0x60ad6c | 144 |
| expr_289 | ExprNode | None (ram, 0x329990, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x60ad6c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1a5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x60ad6c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1a5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x60ad6c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x60ad6c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1a5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x60ad6c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x60ad6c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1a5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x60ad6c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1a5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x60ad6c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1a5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x60ad6c | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1a5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x60ad6c | 154 |
| expr_309 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x1a5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x60ad74 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd188d4, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x60ad7c | 156 |
| expr_313 | ExprNode | (unique, 0x100000b9, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x60ad80 | 157 |
| expr_315 | ExprNode | None (ram, 0x60ad90, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x60ad88 | 158 |
| expr_317 | ExprNode | None (ram, 0x60ad54, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x60ad88 | 159 |
| expr_319 | ExprNode | (unique, 0x100000a9, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x60ad8c | 160 |
| expr_321 | ExprNode | (unique, 0x100000b8, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x60ad90 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x60ad90 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x60ad90 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x60ad90 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x60ad90 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x60ad90 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x60ad90 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x60ad90 | 168 |
| expr_337 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x100000b9, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x60ad90 | 169 |
| expr_339 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x60ad90 | 170 |
| expr_341 | ExprNode | (ram, 0xd188d4, 4) (unique, 0x22f00, 4), (ram, 0xd188d4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x60ad94 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x60ad98 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x60ad98 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x60ad9c | 174 |
| expr_349 | ExprNode | (unique, 0x100000c1, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x60ad9c | 175 |
| expr_351 | ExprNode | None (ram, 0x60add8, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x60ad9c | 176 |
| expr_353 | ExprNode | (unique, 0x100000c2, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xfffffffffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x60ad9c | 177 |
| expr_355 | ExprNode | (unique, 0x100000ca, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xfffffffffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x60ad9c | 178 |
| expr_357 | ExprNode | (unique, 0x100000d2, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xfffffffffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x60ad9c | 179 |
| expr_359 | ExprNode | (unique, 0x100000da, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xfffffffffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x60ad9c | 180 |
| expr_361 | ExprNode | (unique, 0x100000e2, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xfffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x60ad9c | 181 |
| expr_363 | ExprNode | (unique, 0x100000ea, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xfffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x60ad9c | 182 |
| expr_365 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x100000bc, 1), (unique, 0x100000ba, 1), (un... | — | — |
| stmt_366 | StmtNode | assignment | 0x60ad9c | 183 |
| expr_367 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_368 | StmtNode | assignment | 0x60ad9c | 184 |
| expr_369 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x60ad9c | 185 |
| expr_371 | ExprNode | (unique, 0x10000370, 1) (unique, 0x100000ee, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x60ada0 | 186 |
| expr_373 | ExprNode | None (ram, 0x60adb8, 1), (unique, 0x100000bf, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x60ada0 | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_376 | StmtNode | assignment | 0x60ada0 | 188 |
| expr_377 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_378 | StmtNode | assignment | 0x60ada0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x5000, 8), (unique, 0x100000c2, 8)... | — | — |
| stmt_380 | StmtNode | assignment | 0x60ada0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff48, 8) (register, 0x5008, 8), (unique, 0x100000ca, 8)... | — | — |
| stmt_382 | StmtNode | assignment | 0x60ada0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x5000, 8), (unique, 0x100000d2, 8)... | — | — |
| stmt_384 | StmtNode | assignment | 0x60ada0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x5008, 8), (unique, 0x100000da, 8)... | — | — |
| stmt_386 | StmtNode | assignment | 0x60ada0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (unique, 0x100... | — | — |
| stmt_388 | StmtNode | assignment | 0x60ada0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x100... | — | — |
| stmt_390 | StmtNode | assignment | 0x60ada0 | 195 |
| expr_391 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x1000036f, 1), (unique, 0x10000370, 1), (un... | — | — |
| stmt_392 | StmtNode | assignment | 0x60ada0 | 196 |
| expr_393 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x100000b5, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x60ada0 | 197 |
| expr_395 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x60ada0 | 198 |
| expr_397 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4) | — | — |
| stmt_398 | StmtNode | load | 0x60ada4 | 199 |
| expr_399 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x60ada4 | 200 |
| expr_401 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x60ada4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x60ada4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000025d, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60ada4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000307, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x60ada4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x60ada4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x60ada4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x60ada4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x60ada4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x60ada4 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | load | 0x60ada4 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_422 | StmtNode | load | 0x60ada4 | 211 |
| expr_423 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x60ada4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000389, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_426 | StmtNode | load | 0x60ada8 | 213 |
| expr_427 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_428 | StmtNode | load | 0x60ada8 | 214 |
| expr_429 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x60ada8 | 215 |
| expr_431 | ExprNode | (unique, 0x100001db, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x60ada8 | 216 |
| expr_433 | ExprNode | (unique, 0x48500, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x60adb0 | 217 |
| expr_435 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x60adb0 | 218 |
| expr_437 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x60adb0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x60adb0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x60adb0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000337, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x60adb0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x60adb0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x60adb0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x60adb0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x60adb0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000357, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x60adb0 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | load | 0x60adb0 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000347, 8) | — | — |
| stmt_458 | StmtNode | load | 0x60adb0 | 229 |
| expr_459 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x60adb0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000045, 8) | — | — |
| stmt_462 | StmtNode | load | 0x60adb8 | 231 |
| expr_463 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x60adb8 | 232 |
| expr_465 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x48400, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x60adb8 | 233 |
| expr_467 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x48700, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x60adb8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (register, 0x5... | — | — |
| stmt_470 | StmtNode | assignment | 0x60adb8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (register, 0x5... | — | — |
| stmt_472 | StmtNode | assignment | 0x60adb8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (register, 0x5... | — | — |
| stmt_474 | StmtNode | assignment | 0x60adb8 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (register, 0x5... | — | — |
| stmt_476 | StmtNode | assignment | 0x60adb8 | 238 |
| expr_477 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x60adc0 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60ac28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x60ac58 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 2 | 0x60ac58 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60ac58 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60ac58 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 5 | 0x60ac58 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002a7, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 6 | 0x60ac58 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 7 | 0x60ac58 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 8 | 0x60ac58 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002bf, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 9 | 0x60ac58 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 10 | 0x60ac58 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x4, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x4, 8) | inferred |
| 11 | 0x60ac58 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x60ac58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 13 | 0x60ac58 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 14 | 0x60ac58 | (unique, 0x10000371, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000371, 8) | (unique, 0x1000002d, 8) | inferred |
| 15 | 0x60ac5c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 16 | 0x60ac5c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x60ac64 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000379, 8) | exact |
| 18 | 0x60ac64 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x60ac64 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x60ac64 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 21 | 0x60ac64 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x60ac64 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 23 | 0x60ac64 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 24 | 0x60ac64 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60ac64 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60ac64 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x4, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x4, 8) | inferred |
| 27 | 0x60ac64 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x60ac64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 29 | 0x60ac64 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 30 | 0x60ac64 | (unique, 0x10000379, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000035, 8) | inferred |
| 31 | 0x60ac6c | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x60ac6c | if ((unique, 0x31600, 1)) goto (ram, 0x60addc, 1) |  | (ram, 0x60addc, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x60ac70 | (stack, 0xffffffffffffff58, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x60ac74 | (stack, 0xffffffffffffff48, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x60ac84 | (register, 0x5100, 4) = float_sub((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 36 | 0x60ac88 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 37 | 0x60ac8c | (register, 0x4050, 8) = int_zext((register, 0x100, 1)) | (register, 0x4050, 8) | (register, 0x100, 1) | inferred |
| 38 | 0x60ac9c | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 39 | 0x60ac9c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000f3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000f3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 40 | 0x60ac9c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 41 | 0x60ac9c | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0x852930, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0x852930, 8) | inferred |
| 42 | 0x60ac9c | (unique, 0x10000381, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000381, 8) | (unique, 0x1a5600, 8) | inferred |
| 43 | 0x60aca8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x60acac | (unique, 0x100000be, 1) = copy((const, 0x0, 1)) | (unique, 0x100000be, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x60acb8 | branch((ram, 0x60ada0, 1)) |  | (ram, 0x60ada0, 1) | inferred |
| 46 | 0x60acb8 | (unique, 0x1000036f, 1) = copy((unique, 0x100000be, 1)) | (unique, 0x1000036f, 1) | (unique, 0x100000be, 1) | inferred |
| 47 | 0x60acbc | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 48 | 0x60acbc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x10b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x10b, 4) | inferred |
| 49 | 0x60acbc | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x10b, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x10b, 4) | inferred |
| 50 | 0x60acbc | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 51 | 0x60acc0 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x3f800000, 4) | inferred |
| 52 | 0x60acc4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x60acc4 | (unique, 0x10000153, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60acc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x18, 8) | inferred |
| 55 | 0x60acc8 | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60acc8 | if ((unique, 0x31400, 1)) goto (ram, 0x60ace4, 1) |  | (ram, 0x60ace4, 1), (unique, 0x31400, 1) | inferred |
| 57 | 0x60acd0 | (ram, 0x325610, 8)((unique, 0x100003a1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003a1, 8) | inferred |
| 58 | 0x60acd0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x114, 4) | inferred |
| 59 | 0x60acd0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x114, 4) | inferred |
| 60 | 0x60acd0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x114, 4) | inferred |
| 61 | 0x60acd0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x114, 4) | inferred |
| 62 | 0x60acd0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x114, 4) | inferred |
| 63 | 0x60acd0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x114, 4) | inferred |
| 64 | 0x60acd0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x114, 4) | inferred |
| 65 | 0x60acd0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x114, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x114, 4) | inferred |
| 66 | 0x60acd0 | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x114, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x114, 4) | inferred |
| 67 | 0x60acd0 | (unique, 0x100003a1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100003a1, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 68 | 0x60acd4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x60acd4 | (unique, 0x10000163, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x60acd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x18, 8) | inferred |
| 71 | 0x60acd8 | (unique, 0x10000173, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x60acd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 73 | 0x60acdc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x60acdc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x11f, 4) | inferred |
| 75 | 0x60acdc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x11f, 4) | inferred |
| 76 | 0x60acdc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11f, 4) | inferred |
| 77 | 0x60acdc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x11f, 4) | inferred |
| 78 | 0x60acdc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11f, 4) | inferred |
| 79 | 0x60acdc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | inferred |
| 80 | 0x60acdc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x11f, 4) | inferred |
| 81 | 0x60acdc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11f, 4) | inferred |
| 82 | 0x60acdc | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x11f, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x11f, 4) | inferred |
| 83 | 0x60ace0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x60ace0 | (unique, 0x10000183, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x60ace0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x18, 8) | inferred |
| 86 | 0x60ace4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 87 | 0x60ace4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 88 | 0x60ace4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 89 | 0x60ace4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 90 | 0x60ace4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 91 | 0x60ace4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 92 | 0x60ace4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 93 | 0x60ace4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 94 | 0x60ace4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 95 | 0x60ace4 | (ram, 0xd188d4, 4) = phi((ram, 0xd188d4, 4), (ram, 0xd188d4, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (ram, 0xd188d4, 4) | inferred |
| 96 | 0x60ace8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a0, 8) | inferred |
| 97 | 0x60ace8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x124, 4) | inferred |
| 98 | 0x60ace8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x124, 4) | inferred |
| 99 | 0x60ace8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x124, 4) | inferred |
| 100 | 0x60ace8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x124, 4) | inferred |
| 101 | 0x60ace8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x124, 4) | inferred |
| 102 | 0x60ace8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x124, 4) | inferred |
| 103 | 0x60ace8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | inferred |
| 104 | 0x60ace8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x124, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x124, 4) | inferred |
| 105 | 0x60ace8 | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x124, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x124, 4) | inferred |
| 106 | 0x60acf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 107 | 0x60acf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 108 | 0x60ad0c | (register, 0x4000, 1) = (ram, 0x31b8b0, 8)((register, 0x8, 8), (register, 0x40b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31b8b0, 8), (register, 0x8, 8), (register, 0x40b0, 8), (reg... | inferred |
| 109 | 0x60ad0c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x13b, 4) | inferred |
| 110 | 0x60ad0c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x13b, 4) | inferred |
| 111 | 0x60ad0c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x13b, 4) | inferred |
| 112 | 0x60ad0c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x13b, 4) | inferred |
| 113 | 0x60ad0c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x13b, 4) | inferred |
| 114 | 0x60ad0c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x13b, 4) | inferred |
| 115 | 0x60ad0c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x13b, 4) | inferred |
| 116 | 0x60ad0c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13b, 4) | inferred |
| 117 | 0x60ad0c | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x13b, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x13b, 4) | inferred |
| 118 | 0x60ad10 | (unique, 0x100000ba, 1) = copy((const, 0x0, 1)) | (unique, 0x100000ba, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x60ad14 | if ((register, 0x4000, 1)) goto (ram, 0x60ad9c, 1) |  | (ram, 0x60ad9c, 1), (register, 0x4000, 1) | inferred |
| 120 | 0x60ad20 | (unique, 0x2200, 1) = int_sless((ram, 0xd188d4, 4), (const, 0x20, 4)) | (unique, 0x2200, 1) | (ram, 0xd188d4, 4), (const, 0x20, 4) | inferred |
| 121 | 0x60ad20 | if ((unique, 0x2200, 1)) goto (ram, 0x60ad9c, 1) |  | (ram, 0x60ad9c, 1), (unique, 0x2200, 1) | inferred |
| 122 | 0x60ad28 | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | inferred |
| 123 | 0x60ad30 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 124 | 0x60ad34 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | inferred |
| 125 | 0x60ad34 | (stack, 0xffffffffffffff48, 4) = copy((stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 126 | 0x60ad3c | (register, 0x4040, 8) = int_sext((ram, 0xd188d4, 4)) | (register, 0x4040, 8) | (ram, 0xd188d4, 4) | inferred |
| 127 | 0x60ad40 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 128 | 0x60ad40 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 129 | 0x60ad40 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 130 | 0x60ad40 | (stack, 0xffffffffffffff40, 4) = copy((stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 131 | 0x60ad40 | (stack, 0xffffffffffffff44, 4) = copy((stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 132 | 0x60ad44 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 133 | 0x60ad48 | if ((register, 0x100, 1)) goto (ram, 0x60ad84, 1) |  | (ram, 0x60ad84, 1), (register, 0x100, 1) | inferred |
| 134 | 0x60ad4c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x60ad50 | if ((register, 0x100, 1)) goto (ram, 0x60ad8c, 1) |  | (ram, 0x60ad8c, 1), (register, 0x100, 1) | inferred |
| 136 | 0x60ad5c | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xd188d8, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xd188d8, 8) | inferred |
| 137 | 0x60ad5c | (register, 0x4000, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (register, 0x4000, 8) | (unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x60ad60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 139 | 0x60ad64 | (unique, 0x23d00, 2) = (ram, 0xd18350, 2) - (const, 0x1, 2) | (unique, 0x23d00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 140 | 0x60ad68 | *((unique, 0xbe00, 8)) = (unique, 0x23d00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x23d00, 2) | exact |
| 141 | 0x60ad68 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a3, 4) | inferred |
| 142 | 0x60ad68 | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x1a3, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x1a3, 4) | inferred |
| 143 | 0x60ad68 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 144 | 0x60ad6c | (ram, 0x329990, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x329990, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x60ad6c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1a5, 4) | inferred |
| 146 | 0x60ad6c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a5, 4) | inferred |
| 147 | 0x60ad6c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a5, 4) | inferred |
| 148 | 0x60ad6c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1a5, 4) | inferred |
| 149 | 0x60ad6c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4) | inferred |
| 150 | 0x60ad6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1a5, 4) | inferred |
| 151 | 0x60ad6c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a5, 4) | inferred |
| 152 | 0x60ad6c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1a5, 4) | inferred |
| 153 | 0x60ad6c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a5, 4) | inferred |
| 154 | 0x60ad6c | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x1a5, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x1a5, 4) | inferred |
| 155 | 0x60ad74 | (unique, 0x22f00, 4) = (ram, 0xd188d4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd188d4, 4), (const, 0x1, 4) | exact |
| 156 | 0x60ad7c | (unique, 0x100000b9, 1) = copy((const, 0x1, 1)) | (unique, 0x100000b9, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x60ad80 | branch((ram, 0x60ad90, 1)) |  | (ram, 0x60ad90, 1) | inferred |
| 158 | 0x60ad88 | if ((unique, 0x100000a9, 1)) goto (ram, 0x60ad54, 1) |  | (ram, 0x60ad54, 1), (unique, 0x100000a9, 1) | inferred |
| 159 | 0x60ad88 | (unique, 0x100000a9, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x100000a9, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x60ad8c | (unique, 0x100000b8, 1) = copy((const, 0x0, 1)) | (unique, 0x100000b8, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x60ad90 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 162 | 0x60ad90 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 163 | 0x60ad90 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 164 | 0x60ad90 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 165 | 0x60ad90 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 166 | 0x60ad90 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 167 | 0x60ad90 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 168 | 0x60ad90 | (unique, 0x100000b7, 1) = phi((unique, 0x100000b9, 1), (unique, 0x100000b8, 1)) | (unique, 0x100000b7, 1) | (unique, 0x100000b9, 1), (unique, 0x100000b8, 1) | inferred |
| 169 | 0x60ad90 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 170 | 0x60ad90 | (ram, 0xd188d4, 4) = phi((unique, 0x22f00, 4), (ram, 0xd188d4, 4)) | (ram, 0xd188d4, 4) | (unique, 0x22f00, 4), (ram, 0xd188d4, 4) | inferred |
| 171 | 0x60ad94 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 172 | 0x60ad98 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 173 | 0x60ad98 | (stack, 0xffffffffffffff48, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4) | inferred |
| 174 | 0x60ad9c | (unique, 0x100000c1, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 175 | 0x60ad9c | if ((unique, 0x100000c1, 1)) goto (ram, 0x60add8, 1) |  | (ram, 0x60add8, 1), (unique, 0x100000c1, 1) | inferred |
| 176 | 0x60ad9c | (unique, 0x100000c2, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x100000c2, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 177 | 0x60ad9c | (unique, 0x100000ca, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x100000ca, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 178 | 0x60ad9c | (unique, 0x100000d2, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x100000d2, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 179 | 0x60ad9c | (unique, 0x100000da, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x100000da, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 180 | 0x60ad9c | (unique, 0x100000e2, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x100000e2, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 181 | 0x60ad9c | (unique, 0x100000ea, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x100000ea, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 182 | 0x60ad9c | (unique, 0x100000ee, 1) = phi((unique, 0x100000bc, 1), (unique, 0x100000ba, 1), (unique, 0x100000ba, 1), (unique, 0x100000b7, 1)) | (unique, 0x100000ee, 1) | (unique, 0x100000bc, 1), (unique, 0x100000ba, 1), (unique, 0x100000... | inferred |
| 183 | 0x60ad9c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 184 | 0x60ad9c | (ram, 0xd188d4, 4) = phi((ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0... | inferred |
| 185 | 0x60ad9c | (unique, 0x10000370, 1) = copy((unique, 0x100000ee, 1)) | (unique, 0x10000370, 1) | (unique, 0x100000ee, 1) | inferred |
| 186 | 0x60ada0 | if ((unique, 0x100000bf, 1)) goto (ram, 0x60adb8, 1) |  | (ram, 0x60adb8, 1), (unique, 0x100000bf, 1) | inferred |
| 187 | 0x60ada0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 188 | 0x60ada0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 189 | 0x60ada0 | (stack, 0xffffffffffffff40, 8) = phi((register, 0x5000, 8), (unique, 0x100000c2, 8), (unique, 0x100000c2, 8)) | (stack, 0xffffffffffffff40, 8) | (register, 0x5000, 8), (unique, 0x100000c2, 8), (unique, 0x100000c2... | inferred |
| 190 | 0x60ada0 | (stack, 0xffffffffffffff48, 8) = phi((register, 0x5008, 8), (unique, 0x100000ca, 8), (unique, 0x100000ca, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x5008, 8), (unique, 0x100000ca, 8), (unique, 0x100000ca... | inferred |
| 191 | 0x60ada0 | (stack, 0xffffffffffffff50, 8) = phi((register, 0x5000, 8), (unique, 0x100000d2, 8), (unique, 0x100000d2, 8)) | (stack, 0xffffffffffffff50, 8) | (register, 0x5000, 8), (unique, 0x100000d2, 8), (unique, 0x100000d2... | inferred |
| 192 | 0x60ada0 | (stack, 0xffffffffffffff58, 8) = phi((register, 0x5008, 8), (unique, 0x100000da, 8), (unique, 0x100000da, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x5008, 8), (unique, 0x100000da, 8), (unique, 0x100000da... | inferred |
| 193 | 0x60ada0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (unique, 0x100000e2, 8), (unique, 0x100000e2, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (unique, 0x100000e2, 8), (unique, 0... | inferred |
| 194 | 0x60ada0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x100000ea, 4), (unique, 0x100000ea, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x100000ea, 4), (unique, 0... | inferred |
| 195 | 0x60ada0 | (unique, 0x100000b5, 1) = phi((unique, 0x1000036f, 1), (unique, 0x10000370, 1), (unique, 0x100000f0, 1)) | (unique, 0x100000b5, 1) | (unique, 0x1000036f, 1), (unique, 0x10000370, 1), (unique, 0x100000... | inferred |
| 196 | 0x60ada0 | (unique, 0x100000bf, 1) = bool_negate((unique, 0x100000b5, 1)) | (unique, 0x100000bf, 1) | (unique, 0x100000b5, 1) | inferred |
| 197 | 0x60ada0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 198 | 0x60ada0 | (ram, 0xd188d4, 4) = phi((ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (ram, 0xd188d4, 4), (ram, 0xd188d4, 4) | inferred |
| 199 | 0x60ada4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 200 | 0x60ada4 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001cb, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 201 | 0x60ada4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 202 | 0x60ada4 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000025d, 8), (const, 0x8, 8) | inferred |
| 203 | 0x60ada4 | (unique, 0x10000307, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000307, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 204 | 0x60ada4 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 205 | 0x60ada4 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 206 | 0x60ada4 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000031f, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 207 | 0x60ada4 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 208 | 0x60ada4 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x4, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x4, 8) | inferred |
| 209 | 0x60ada4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x60ada4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 211 | 0x60ada4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 212 | 0x60ada4 | (unique, 0x10000389, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000389, 8) | (unique, 0x1000003d, 8) | inferred |
| 213 | 0x60ada8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 214 | 0x60ada8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 215 | 0x60ada8 | (unique, 0x100001db, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x60ada8 | (unique, 0x48500, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 217 | 0x60adb0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 218 | 0x60adb0 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 219 | 0x60adb0 | (unique, 0x10000275, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 220 | 0x60adb0 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 221 | 0x60adb0 | (unique, 0x10000337, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x60adb0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 223 | 0x60adb0 | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 224 | 0x60adb0 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x60adb0 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 226 | 0x60adb0 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x4, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x4, 8) | inferred |
| 227 | 0x60adb0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x60adb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 229 | 0x60adb0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 230 | 0x60adb0 | (unique, 0x10000391, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000045, 8) | inferred |
| 231 | 0x60adb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x60adb8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x48400, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x48400, 8) | inferred |
| 233 | 0x60adb8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8) | inferred |
| 234 | 0x60adb8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (register, 0x5000, 8) | inferred |
| 235 | 0x60adb8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (register, 0x5008, 8) | inferred |
| 236 | 0x60adb8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (register, 0x5000, 8) | inferred |
| 237 | 0x60adb8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (register, 0x5008, 8) | inferred |
| 238 | 0x60adb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 239 | 0x60adc0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 240 | 0x60adc4 | if ((register, 0x108, 1)) goto (ram, 0x60add0, 1) |  | (ram, 0x60add0, 1), (register, 0x108, 1) | inferred |
| 241 | 0x60adc8 | (unique, 0x10000367, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000367, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x60adc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 243 | 0x60adcc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009c, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000009c, 1), (const, 0x0, 8) | inferred |
| 244 | 0x60adcc | if ((unique, 0x30c00, 1)) goto (ram, 0x60acbc, 1) |  | (ram, 0x60acbc, 1), (unique, 0x30c00, 1) | inferred |
| 245 | 0x60adcc | (unique, 0x1000009c, 1) = int_and((unique, 0x10000399, 8), (const, 0x1, 8)) | (unique, 0x1000009c, 1) | (unique, 0x10000399, 8), (const, 0x1, 8) | inferred |
| 246 | 0x60adcc | (unique, 0x10000399, 8) = cast((unique, 0x10000367, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000367, 8) | inferred |
| 247 | 0x60add0 | (unique, 0x100000bc, 1) = copy((const, 0x0, 1)) | (unique, 0x100000bc, 1) | (const, 0x0, 1) | inferred |
| 248 | 0x60add8 | if ((unique, 0x100000ee, 1)) goto (ram, 0x60ada0, 1) |  | (ram, 0x60ada0, 1), (unique, 0x100000ee, 1) | inferred |
| 249 | 0x60add8 | (unique, 0x100000f0, 1) = copy((const, 0x1, 1)) | (unique, 0x100000f0, 1) | (const, 0x1, 1) | inferred |
| 250 | 0x60addc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 251 | 0x60addc | (ram, 0xd188d4, 4) = phi((ram, 0xd188d4, 4), (ram, 0xd188d4, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (ram, 0xd188d4, 4) | inferred |
| 252 | 0x60ae08 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 4), (ram, 0xd188d4, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (ram, 0xd188d4, 4) | inferred |
| 253 | 0x60ae10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 254 | 0x60ae10 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 255 | 0x60ae10 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 256 | 0x60ae10 | (ram, 0xd188d4, 4) = copy((ram, 0xd188d4, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x60ac28\n0x60ac6c"]
    BB1["Block 1\n0x60ac70\n0x60acb8"]
    BB2["Block 2\n0x60ada0\n0x60ada0"]
    BB3["Block 3\n0x60ada4\n0x60adb4"]
    BB4["Block 4\n0x60adb8\n0x60adc4"]
    BB5["Block 5\n0x60adc8\n0x60adcc"]
    BB6["Block 6\n0x60add0\n0x60add4"]
    BB7["Block 7\n0x60acbc\n0x60acc8"]
    BB8["Block 8\n0x60accc\n0x60ace0"]
    BB9["Block 9\n0x60ace4\n0x60ad14"]
    BB10["Block 10\n0x60ad18\n0x60ad20"]
    BB11["Block 11\n0x60ad24\n0x60ad48"]
    BB12["Block 12\n0x60ad84\n0x60ad88"]
    BB13["Block 13\n0x60ad4c\n0x60ad50"]
    BB14["Block 14\n0x60ad54\n0x60ad80"]
    BB15["Block 15\n0x60ad8c\n0x60ad8c"]
    BB16["Block 16\n0x60ad90\n0x60ad98"]
    BB17["Block 17\n0x60ad9c\n0x60ad9c"]
    BB18["Block 18\n0x60add8\n0x60add8"]
    BB19["Block 19\n0x60addc\n0x60ae10"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ac28 | 0x60ac6c | 0 | 2 |
| 1 | 0x60ac70 | 0x60acb8 | 1 | 1 |
| 2 | 0x60ada0 | 0x60ada0 | 3 | 2 |
| 3 | 0x60ada4 | 0x60adb4 | 1 | 1 |
| 4 | 0x60adb8 | 0x60adc4 | 2 | 2 |
| 5 | 0x60adc8 | 0x60adcc | 1 | 2 |
| 6 | 0x60add0 | 0x60add4 | 2 | 1 |
| 7 | 0x60acbc | 0x60acc8 | 1 | 2 |
| 8 | 0x60accc | 0x60ace0 | 1 | 1 |
| 9 | 0x60ace4 | 0x60ad14 | 2 | 2 |
| 10 | 0x60ad18 | 0x60ad20 | 1 | 2 |
| 11 | 0x60ad24 | 0x60ad48 | 1 | 2 |
| 12 | 0x60ad84 | 0x60ad88 | 1 | 2 |
| 13 | 0x60ad4c | 0x60ad50 | 1 | 2 |
| 14 | 0x60ad54 | 0x60ad80 | 2 | 1 |
| 15 | 0x60ad8c | 0x60ad8c | 2 | 1 |
| 16 | 0x60ad90 | 0x60ad98 | 2 | 1 |
| 17 | 0x60ad9c | 0x60ad9c | 4 | 2 |
| 18 | 0x60add8 | 0x60add8 | 1 | 2 |
| 19 | 0x60addc | 0x60ae10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x60ac28\n0x60ac6f"]
    BB1["Block 1\n0x60ac70\n0x60acbb"]
    BB2["Block 2\n0x60acbc\n0x60accb"]
    BB3["Block 3\n0x60accc\n0x60ace3"]
    BB4["Block 4\n0x60ace4\n0x60ad17"]
    BB5["Block 5\n0x60ad18\n0x60ad23"]
    BB6["Block 6\n0x60ad24\n0x60ad4b"]
    BB7["Block 7\n0x60ad4c\n0x60ad53"]
    BB8["Block 8\n0x60ad54\n0x60ad83"]
    BB9["Block 9\n0x60ad84\n0x60ad8b"]
    BB10["Block 10\n0x60ad8c\n0x60ad8f"]
    BB11["Block 11\n0x60ad90\n0x60ad9b"]
    BB12["Block 12\n0x60ad9c\n0x60ad9f"]
    BB13["Block 13\n0x60ada0\n0x60ada3"]
    BB14["Block 14\n0x60ada4\n0x60adb7"]
    BB15["Block 15\n0x60adb8\n0x60adc7"]
    BB16["Block 16\n0x60adc8\n0x60adcf"]
    BB17["Block 17\n0x60add0\n0x60add7"]
    BB18["Block 18\n0x60add8\n0x60addb"]
    BB19["Block 19\n0x60addc\n0x60ae13"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ac28 | 0x60ac6f | 18 |
| 1 | 0x60ac70 | 0x60acbb | 19 |
| 2 | 0x60acbc | 0x60accb | 4 |
| 3 | 0x60accc | 0x60ace3 | 6 |
| 4 | 0x60ace4 | 0x60ad17 | 13 |
| 5 | 0x60ad18 | 0x60ad23 | 3 |
| 6 | 0x60ad24 | 0x60ad4b | 10 |
| 7 | 0x60ad4c | 0x60ad53 | 2 |
| 8 | 0x60ad54 | 0x60ad83 | 12 |
| 9 | 0x60ad84 | 0x60ad8b | 2 |
| 10 | 0x60ad8c | 0x60ad8f | 1 |
| 11 | 0x60ad90 | 0x60ad9b | 3 |
| 12 | 0x60ad9c | 0x60ad9f | 1 |
| 13 | 0x60ada0 | 0x60ada3 | 1 |
| 14 | 0x60ada4 | 0x60adb7 | 5 |
| 15 | 0x60adb8 | 0x60adc7 | 4 |
| 16 | 0x60adc8 | 0x60adcf | 2 |
| 17 | 0x60add0 | 0x60add7 | 2 |
| 18 | 0x60add8 | 0x60addb | 1 |
| 19 | 0x60addc | 0x60ae13 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 4 | 17 |
| 17 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Line | CColLine * |
| parameter | list | CPtrList * |
| parameter | bSeeThroughStuff | bool |
| parameter | refEntityPtr | CEntity * * |
| parameter | pStoredPoly | CStoredCollPoly * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31b8b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLineSectorList_FillGlobeColPoints["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSector_FillGlobeColPoints_caller["ProcessVerticalLineSector_FillGlobeColPoints"]
    ProcessVerticalLineSector_FillGlobeColPoints_caller --> ProcessVerticalLineSectorList_FillGlobeColPoints
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessVerticalLineSectorList_FillGlobeColPoints -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessVerticalLineSectorList_FillGlobeColPoints -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    ProcessVerticalLineSectorList_FillGlobeColPoints -->|"call"| GetColModel_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessVerticalLineSectorList_FillGlobeColPoints -->|"call"| ProcessVerticalLine_callee
    operator__callee["operator="]
    ProcessVerticalLineSectorList_FillGlobeColPoints -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLineSector_FillGlobeColPoints` | `CWorld` | `0x60ab3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60acd0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60acdc` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x60ace8` | No | Yes | GetColModel |
| `ProcessVerticalLine` | `CCollision` | `0x31b8b0` | `0x60ad0c` | No | Yes | ProcessVerticalLine |
| `operator=` | `CColPoint` | `0x329990` | `0x60ad6c` | No | Yes | operator= |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c18` | — | — | INDIRECTION | No | Yes |
| `0x8d52a0` | — | — | DATA | No | Yes |
| `0x60ab80` | CWorld::ProcessVerticalLineSector_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aba4` | CWorld::ProcessVerticalLineSector_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60abc8` | CWorld::ProcessVerticalLineSector_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60abe4` | CWorld::ProcessVerticalLineSector_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ac00` | CWorld::ProcessVerticalLineSector_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

