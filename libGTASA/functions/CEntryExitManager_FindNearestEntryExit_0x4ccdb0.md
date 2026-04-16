# Function: `FindNearestEntryExit`

> **Qualified Name:** `CEntryExitManager::FindNearestEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccdb0` |
| **Signature** | `int32 FindNearestEntryExit(CVector2D * pos, float range, int32 areaLeaving)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x4ccdb0` .. `0x4ccebb` |

## Function Metadata

**Comment:**

entryexits.cpp:1820
DWARF DIE: 54a444
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccdb0
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: int32 FindNearestEntryExit(CVector2D * pos, float range, int32 areaLeaving)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAllMatching @ 0x325580 | CQuadTreeNode
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Flush @ 0x32f930 | CPtrListSingleLink
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CVector2D * | CVector2D
 */

/* entryexits.cpp:1820
   DWARF DIE: 54a444
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CEntryExitManager::FindNearestEntryExit(CVector2D *pos,float range,int32 areaLeaving)

{
  void *pvVar1;
  void *pvVar2;
  bool bVar3;
  void *pvVar4;
  CPtrList CVar5;
  int32 iVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  CRect local_40;
  CPtrList local_28;
  
                    /* Unresolved local var: CEntryExit * pClosest@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CPtrListSingleLink Found@[???]
                       Unresolved local var: CRect bb@[???]
                       Unresolved local var: CPtrNode * pLinkNode@[???]
                       Unresolved local var: float fNewDist@[???]
                       Unresolved local var: CVector2D diff@[???]
                       Unresolved local var: CVector2D enexpos@[???]
                       Unresolved local var: CEntryExit * pEntryExit@[???] */
  local_28.m_pHead = (CPtrNode *)0x0;
                    /* Begin: inline void CRect(CRect * this, CVector2D pos, float size) */
  local_40.left = pos->x - range;
  local_40.bottom = pos->y - range;
  local_40.right = pos->x + range;
  local_40.top = pos->y + range;
  fVar10 = range + range;
  CQuadTreeNode::GetAllMatching(mp_QuadTree,&local_40,(CPtrListSingleLink *)&local_28);
                    /* Begin: inline CPtrNodeSingleLink * GetHeadPtr(CPtrListSingleLink * this) */
  pvVar2 = (void *)0x0;
  CVar5.m_pHead = local_28.m_pHead;
LAB_004cce48:
  do {
    pvVar4 = pvVar2;
    if (CVar5.m_pHead == (CPtrNode *)0x0) {
      if (pvVar4 == (void *)0x0) {
        iVar6 = -1;
      }
      else {
                    /* Begin: inline int32 GetJustIndex(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pT)
                       Unresolved local var: int32 index@[???] */
        iVar6 = (int32)((ulong)((long)pvVar4 - (long)mp_poolEntryExits->m_aStorage) >> 6);
      }
                    /* Begin: inline void ~CPtrListSingleLink(CPtrListSingleLink * this) */
      CPtrListSingleLink::Flush((CPtrListSingleLink *)&local_28);
      return iVar6;
    }
    pvVar1 = (CVar5.m_pHead)->m_pVoid;
    CVar5.m_pHead = (CVar5.m_pHead)->m_pNext;
    pvVar2 = pvVar4;
    if (*(long *)((long)pvVar1 + 0x38) == 0) goto LAB_004cce68;
  } while ((uint)*(byte *)(*(long *)((long)pvVar1 + 0x38) + 0x32) == areaLeaving);
  goto LAB_004cce20;
LAB_004cce68:
  if ((uint)*(byte *)((long)pvVar1 + 0x32) != areaLeaving) {
LAB_004cce20:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 areaCode@[???]
                       Begin: inline void GetCentre(CRect * this, float * x, float * y) */
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    dVar8 = (double)*pos -
            (double)CONCAT44(((float)((ulong)*(undefined8 *)((long)pvVar1 + 8) >> 0x20) +
                             (float)((ulong)*(undefined8 *)((long)pvVar1 + 0x10) >> 0x20)) * 0.5,
                             ((float)*(undefined8 *)((long)pvVar1 + 8) +
                             (float)*(undefined8 *)((long)pvVar1 + 0x10)) * 0.5);
    fVar7 = SUB84(dVar8,0);
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar9 = (float)((ulong)dVar8 >> 0x20);
    fVar7 = SQRT(fVar7 * fVar7 + fVar9 * fVar9);
    bVar3 = fVar10 <= fVar7;
    fVar10 = (float)NEON_fminnm(fVar7,fVar10);
    pvVar2 = pvVar1;
    if (bVar3) {
      pvVar2 = pvVar4;
    }
  }
  goto LAB_004cce48;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccdb0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ccdc8` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4ccdd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 3 | `0x4ccdd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x4ccdd0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ccdd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ccde0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x4ccdec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 8 | `0x4ccdf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 9 | `0x4ccdf4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 10 | `0x4ccdf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4cce04` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 12 | `0x4cce08` | **CALL** | `` | `(ram, 0x325580, 8), (ram, 0xa81f70, 8), (register, 0x8, 8), (unique, ...` | Direct function call |
| 13 | `0x4cce08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5060, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cce08` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5040, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cce08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cce08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5060, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cce08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cce08` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cce08` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cce08` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x4cce10` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 22 | `0x4cce14` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x4cce1c` | **BRANCH** | `` | `(ram, 0x4cce48, 1)` | Unconditional jump to target address |
| 24 | `0x4cce1c` | **COPY** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 25 | `0x4cce1c` | **COPY** | `(unique, 0x100000ca, 8)` | `(stack, 0xffffffffffffffd8, 8)` | Direct copy/assignment of a value |
| 26 | `0x4cce20` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x4cce20` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x4cce20` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x10, 8)` | Integer addition |
| 29 | `0x4cce20` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 30 | `0x4cce20` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 31 | `0x4cce20` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 32 | `0x4cce20` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 33 | `0x4cce20` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 34 | `0x4cce28` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 35 | `0x4cce28` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point addition |
| 36 | `0x4cce28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4cce28` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000082, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x4cce28` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x4cce28` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000008a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4cce28` | **INT_RIGHT** | `(unique, 0x10000082, 8)` | `(unique, 0x1000014a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x4cce28` | **INT_RIGHT** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000152, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x4cce28` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 43 | `0x4cce28` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 44 | `0x4cce2c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x4cce2c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 46 | `0x4cce2c` | **FLOAT_SUB** | `(register, 0x5080, 8)` | `(unique, 0x1000015a, 8), (unique, 0x10000162, 8)` | Floating-point subtraction |
| 47 | `0x4cce2c` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 48 | `0x4cce2c` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 49 | `0x4cce2c` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 50 | `0x4cce30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 51 | `0x4cce30` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 52 | `0x4cce30` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x4cce30` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000092, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x4cce30` | **INT_RIGHT** | `(unique, 0x10000092, 8)` | `(unique, 0x1000016a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x4cce30` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 56 | `0x4cce34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 57 | `0x4cce38` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 58 | `0x4cce3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 59 | `0x4cce40` | **CALLOTHER** | `(unique, 0x10000172, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x4cce40` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| 61 | `0x4cce44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4cce44` | **COPY** | `(unique, 0x100000b2, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 63 | `0x4cce44` | **COPY** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 64 | `0x4cce48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x4cce48` | **CBRANCH** | `` | `(ram, 0x4cce78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4cce48` | **MULTIEQUAL** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000009a, 8), (unique, 0x100000d2, 8), (unique, 0x100000d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4cce48` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000ca, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4cce48` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4cce48` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100000c2, 8)` | Direct copy/assignment of a value |
| 70 | `0x4cce4c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 71 | `0x4cce4c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 72 | `0x4cce4c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4cce4c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4cce50` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x38, 8)` | Integer addition |
| 75 | `0x4cce50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x4cce50` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 77 | `0x4cce50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 78 | `0x4cce54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x4cce54` | **CBRANCH** | `` | `(ram, 0x4cce68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4cce54` | **COPY** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 81 | `0x4cce58` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(register, 0x4058, 8), (const, 0x32, 8)` | Integer addition |
| 82 | `0x4cce58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x4cce58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 84 | `0x4cce5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 85 | `0x4cce5c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4cce60` | **CBRANCH** | `` | `(ram, 0x4cce48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4cce68` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x32, 8)` | Integer addition |
| 88 | `0x4cce68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x4cce68` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 90 | `0x4cce68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 91 | `0x4cce6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 92 | `0x4cce6c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4cce70` | **CBRANCH** | `` | `(ram, 0x4cce48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4cce78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x4cce78` | **CBRANCH** | `` | `(ram, 0x4cce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4cce88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 97 | `0x4cce88` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4cce8c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100000e2, 8), (unique, 0x100000ea, 8)` | Integer subtraction |
| 99 | `0x4cce8c` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 100 | `0x4cce8c` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 101 | `0x4cce90` | **INT_RIGHT** | `(register, 0x4098, 8)` | `(unique, 0x100000f2, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 102 | `0x4cce90` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x4cce90` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 104 | `0x4cce94` | **BRANCH** | `` | `(ram, 0x4cce9c, 1)` | Unconditional jump to target address |
| 105 | `0x4cce98` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 106 | `0x4cce9c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4cce9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4ccea0` | **CALL** | `` | `(ram, 0x32f930, 8), (unique, 0x100000fa, 8)` | Direct function call |
| 109 | `0x4ccea0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4ccea0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ccea0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ccea0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ccea0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ccea0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ccea0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ccea0` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x4ccea4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 118 | `0x4cceb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x4cceb8` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 120 | `0x4cceb8` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar2 | (unique, 0x1000009a, 8) | ? | — | 324 | 583 | 259 |
| pvVar2 | (unique, 0x100000b2, 8) | ? | — | 324 | 586 | 262 |
| pvVar2 | (unique, 0x100000ba, 8) | ? | — | 324 | 587 | 263 |
| pvVar2 | (unique, 0x100000c2, 8) | ? | — | 324 | 588 | 264 |
| pvVar2 | (unique, 0x100000d2, 8) | ? | — | 324 | 590 | 266 |
| areaLeaving | (register, 0x4008, 4) | ? | — | 119 | 190 | 71 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 25 | 551 | 526 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 551 | 589 | 38 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 552 | 552 | 0 |
| pvVar1 | (unique, 0x48400, 8) | ? | — | 103 | 603 | 500 |
| pvVar4 | (register, 0x4040, 8) | ? | — | 197 | 592 | 395 |
| bVar3 | (register, 0x100, 1) | ? | — | 180 | 528 | 348 |
| fVar10 | (register, 0x5100, 4) | ? | — | 177 | 528 | 351 |
| fVar10 | (register, 0x5100, 4) | ? | — | 80 | 519 | 439 |
| fVar10 | (register, 0x5100, 4) | ? | — | 519 | 610 | 91 |
| fVar9 | (register, 0x5084, 4) | ? | — | 151 | 471 | 320 |
| iVar6 | (register, 0x4098, 4) | ? | — | 218 | 539 | 321 |
| iVar6 | (register, 0x4098, 4) | ? | — | 537 | 539 | 2 |
| iVar6 | (register, 0x4098, 4) | ? | — | 538 | 539 | 1 |
| CVar5 | (unique, 0x48700, 8) | ? | — | 105 | 329 | 224 |
| CVar5 | (unique, 0x100000ca, 8) | ? | — | 329 | 589 | 260 |
| CVar5 | (register, 0x4048, 8) | ? | — | 100 | 577 | 477 |
| dVar8 | (register, 0x5080, 8) | ? | — | 146 | 609 | 463 |
| fVar7 | (register, 0x5040, 4) | ? | — | 160 | 528 | 368 |
| fVar7 | (register, 0x5080, 4) | ? | — | 150 | 469 | 319 |
| local_40 | (register, 0x5020, 4) | ? | — | 57 | 545 | 488 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 545 | 546 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 546 | 546 | 0 |
| range | (register, 0x5000, 4) | ? | — | 43 | 80 | 37 |
| pos | (register, 0x4000, 8) | ? | — | 90 | 574 | 484 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| areaLeaving | typedef int32 sdword | 1 |
| range | float | 1 |
| pos | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar2 | (unique, 0x100000c2, 8) | 0x4cce48 | COPY@0x4cce48 |
| fVar10 | (register, 0x5100, 4) | 0x4cce48 | MULTIEQUAL@0x4cce48, MULTIEQUAL@0x4cce48, FLOAT_LESSEQUAL@0x4cce3c, CALLOTHER@0x4cce40 |
| iVar6 | (register, 0x4098, 4) | 0x4cce9c | COPY@0x4ccea4 |
| CVar5 | (register, 0x4048, 8) | 0x4cce48 | INT_EQUAL@0x4cce48, PTRSUB@0x4cce4c, PTRSUB@0x4cce4c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 85

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccdb0 | — |
| block_1 | BlockNode | B1 | 0x4cce48 | — |
| block_2 | BlockNode | B2 | 0x4cce78 | — |
| block_3 | BlockNode | B3 | 0x4cce98 | — |
| block_4 | BlockNode | B4 | 0x4cce7c | — |
| block_5 | BlockNode | B5 | 0x4cce9c | — |
| block_6 | BlockNode | B6 | 0x4cce4c | — |
| block_7 | BlockNode | B7 | 0x4cce68 | — |
| block_8 | BlockNode | B8 | 0x4cce58 | — |
| block_9 | BlockNode | B9 | 0x4cce20 | — |
| block_10 | BlockNode | B10 | 0x4cce44 | — |
| stmt_0 | StmtNode | assignment | 0x4ccdb0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ccdc8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4ccdd0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4ccdd0 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ccdd0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ccdd0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ccde0 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ccdec | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ccdf0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ccdf4 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ccdf8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cce04 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4cce08 | 12 |
| expr_25 | ExprNode | None (ram, 0x325580, 8), (ram, 0xa81f70, 8), (register, 0x8, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x4cce08 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5060, 4), (const, 0x56, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cce08 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5040, 4), (const, 0x56, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cce08 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4), (const, 0x56, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cce08 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5060, 4), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cce08 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x56, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cce08 | 18 |
| expr_37 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cce08 | 19 |
| expr_39 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cce08 | 20 |
| expr_41 | ExprNode | (unique, 0x100000da, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4cce10 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cce14 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4cce1c | 23 |
| expr_47 | ExprNode | None (ram, 0x4cce48, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cce1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cce1c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ca, 8) (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cce20 | 26 |
| expr_53 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4cce20 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cce20 | 28 |
| expr_57 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4cce20 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cce20 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x48400, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cce20 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000132, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cce20 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cce20 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x10000142, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cce28 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cce28 | 35 |
| expr_71 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cce28 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cce28 | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cce28 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cce28 | 39 |
| expr_79 | ExprNode | (register, 0x5064, 4) (unique, 0x1000008a, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cce28 | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000014a, 8), (const, 0x20, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cce28 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000152, 8), (const, 0x20, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cce28 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014a, 8) (register, 0x5040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cce28 | 43 |
| expr_87 | ExprNode | (unique, 0x10000152, 8) (register, 0x5060, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cce2c | 44 |
| expr_89 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cce2c | 45 |
| expr_91 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (const, 0x3f000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cce2c | 46 |
| expr_93 | ExprNode | (register, 0x5080, 8) (unique, 0x1000015a, 8), (unique, 0x10000162, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cce2c | 47 |
| expr_95 | ExprNode | (unique, 0x10000012, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cce2c | 48 |
| expr_97 | ExprNode | (unique, 0x1000015a, 8) (register, 0x5000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cce2c | 49 |
| expr_99 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000012, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cce30 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cce30 | 51 |
| expr_103 | ExprNode | (register, 0x5044, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cce30 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cce30 | 53 |
| expr_107 | ExprNode | (register, 0x5084, 4) (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cce30 | 54 |
| expr_109 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000016a, 8), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cce30 | 55 |
| expr_111 | ExprNode | (unique, 0x1000016a, 8) (register, 0x5080, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cce34 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cce38 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cce3c | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4cce40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000172, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x4cce40 | 60 |
| expr_121 | ExprNode | (register, 0x5100, 4) (unique, 0x10000172, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4cce44 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cce44 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x48400, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cce44 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cce48 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4cce48 | 65 |
| expr_131 | ExprNode | None (ram, 0x4cce78, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cce48 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000009a, 8), (unique, 0x100000d2, 8), (un... | — | — |
| stmt_134 | StmtNode | assignment | 0x4cce48 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (unique, 0x100000ca, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_136 | StmtNode | assignment | 0x4cce48 | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x4cce48 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4cce4c | 70 |
| expr_141 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4cce4c | 71 |
| expr_143 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cce4c | 72 |
| expr_145 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cce4c | 73 |
| expr_147 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cce50 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4cce50 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cce50 | 76 |
| expr_153 | ExprNode | (unique, 0x10000102, 8) (unique, 0x48400, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cce50 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cce54 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4cce54 | 79 |
| expr_159 | ExprNode | None (ram, 0x4cce68, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cce54 | 80 |
| expr_161 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cce58 | 81 |
| expr_163 | ExprNode | (unique, 0x10000122, 8) (register, 0x4058, 8), (const, 0x32, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4cce58 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cce58 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000122, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cce5c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4008, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cce5c | 85 |
| expr_171 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x4cce60 | 86 |
| expr_173 | ExprNode | None (ram, 0x4cce48, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cce68 | 87 |
| expr_175 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x32, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4cce68 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cce68 | 89 |
| expr_179 | ExprNode | (unique, 0x10000112, 8) (unique, 0x48400, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cce68 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cce6c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4008, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cce6c | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x4cce70 | 93 |
| expr_187 | ExprNode | None (ram, 0x4cce48, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cce78 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x4cce78 | 95 |
| expr_191 | ExprNode | None (ram, 0x4cce98, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x4cce88 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cce88 | 97 |
| expr_195 | ExprNode | (unique, 0x10000072, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cce8c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cce8c | 99 |
| expr_199 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cce8c | 100 |
| expr_201 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cce90 | 101 |
| expr_203 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f2, 8), (const, 0x6, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cce90 | 102 |
| expr_205 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cce90 | 103 |
| expr_207 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x4cce94 | 104 |
| expr_209 | ExprNode | None (ram, 0x4cce9c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cce98 | 105 |
| expr_211 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cce9c | 106 |
| expr_213 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cce9c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x4ccea0 | 108 |
| expr_217 | ExprNode | None (ram, 0x32f930, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ccea0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ccea0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ccea0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ccea0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ccea0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xd9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ccea0 | 114 |
| expr_229 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xd9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ccea0 | 115 |
| expr_231 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xd9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ccea0 | 116 |
| expr_233 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ccea4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_236 | StmtNode | return | 0x4cceb8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cceb8 | 119 |
| expr_239 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cceb8 | 120 |
| expr_241 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccdb0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4ccdc8 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4ccdd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 3 | 0x4ccdd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x4ccdd0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ccdd0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4ccde0 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x4ccdec | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x4ccdf0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x4ccdf4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x4ccdf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 11 | 0x4cce04 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x4cce08 | (ram, 0x325580, 8)((ram, 0xa81f70, 8), (register, 0x8, 8), (unique, 0x100000da, 8)) |  | (ram, 0x325580, 8), (ram, 0xa81f70, 8), (register, 0x8, 8), (unique... | inferred |
| 13 | 0x4cce08 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5060, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5060, 4), (const, 0x56, 4) | inferred |
| 14 | 0x4cce08 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5040, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5040, 4), (const, 0x56, 4) | inferred |
| 15 | 0x4cce08 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0x56, 4) | inferred |
| 16 | 0x4cce08 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5060, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5060, 4), (const, 0x56, 4) | inferred |
| 17 | 0x4cce08 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x56, 4) | inferred |
| 18 | 0x4cce08 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x56, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x56, 4) | inferred |
| 19 | 0x4cce08 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x56, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x56, 4) | inferred |
| 20 | 0x4cce08 | (unique, 0x100000da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000da, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x4cce10 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 22 | 0x4cce14 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x4cce1c | branch((ram, 0x4cce48, 1)) |  | (ram, 0x4cce48, 1) | inferred |
| 24 | 0x4cce1c | (unique, 0x1000009a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000009a, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x4cce1c | (unique, 0x100000ca, 8) = copy((stack, 0xffffffffffffffd8, 8)) | (unique, 0x100000ca, 8) | (stack, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x4cce20 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x8, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | exact |
| 27 | 0x4cce20 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x4cce20 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x10, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x10, 8) | exact |
| 29 | 0x4cce20 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 30 | 0x4cce20 | (unique, 0x1000012a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000012a, 8) | (unique, 0x48400, 8) | inferred |
| 31 | 0x4cce20 | (unique, 0xef00, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xef00, 8) | (unique, 0x10000132, 8) | inferred |
| 32 | 0x4cce20 | (unique, 0x1000013a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000013a, 8) | (unique, 0x48400, 8) | inferred |
| 33 | 0x4cce20 | (unique, 0x1a2700, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10000142, 8) | inferred |
| 34 | 0x4cce28 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x4cce28 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 36 | 0x4cce28 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4cce28 | (register, 0x5044, 4) = subpiece((unique, 0x10000082, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000082, 8), (const, 0x0, 4) | inferred |
| 38 | 0x4cce28 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 39 | 0x4cce28 | (register, 0x5064, 4) = subpiece((unique, 0x1000008a, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000008a, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4cce28 | (unique, 0x10000082, 8) = int_right((unique, 0x1000014a, 8), (const, 0x20, 4)) | (unique, 0x10000082, 8) | (unique, 0x1000014a, 8), (const, 0x20, 4) | inferred |
| 41 | 0x4cce28 | (unique, 0x1000008a, 8) = int_right((unique, 0x10000152, 8), (const, 0x20, 4)) | (unique, 0x1000008a, 8) | (unique, 0x10000152, 8), (const, 0x20, 4) | inferred |
| 42 | 0x4cce28 | (unique, 0x1000014a, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000014a, 8) | (register, 0x5040, 8) | inferred |
| 43 | 0x4cce28 | (unique, 0x10000152, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000152, 8) | (register, 0x5060, 8) | inferred |
| 44 | 0x4cce2c | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x4cce2c | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (const, 0x3f000000, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (const, 0x3f000000, 4) | inferred |
| 46 | 0x4cce2c | (register, 0x5080, 8) = float_sub((unique, 0x1000015a, 8), (unique, 0x10000162, 8)) | (register, 0x5080, 8) | (unique, 0x1000015a, 8), (unique, 0x10000162, 8) | inferred |
| 47 | 0x4cce2c | (unique, 0x10000012, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (unique, 0x10000012, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 48 | 0x4cce2c | (unique, 0x1000015a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000015a, 8) | (register, 0x5000, 8) | inferred |
| 49 | 0x4cce2c | (unique, 0x10000162, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000012, 8) | inferred |
| 50 | 0x4cce30 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x4cce30 | (register, 0x5044, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 52 | 0x4cce30 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 53 | 0x4cce30 | (register, 0x5084, 4) = subpiece((unique, 0x10000092, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000092, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4cce30 | (unique, 0x10000092, 8) = int_right((unique, 0x1000016a, 8), (const, 0x20, 4)) | (unique, 0x10000092, 8) | (unique, 0x1000016a, 8), (const, 0x20, 4) | inferred |
| 55 | 0x4cce30 | (unique, 0x1000016a, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000016a, 8) | (register, 0x5080, 8) | inferred |
| 56 | 0x4cce34 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 57 | 0x4cce38 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 58 | 0x4cce3c | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x4cce40 | (unique, 0x10000172, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x10000172, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 60 | 0x4cce40 | (register, 0x5100, 4) = cast((unique, 0x10000172, 4)) | (register, 0x5100, 4) | (unique, 0x10000172, 4) | inferred |
| 61 | 0x4cce44 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 62 | 0x4cce44 | (unique, 0x100000b2, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100000b2, 8) | (unique, 0x48400, 8) | inferred |
| 63 | 0x4cce44 | (unique, 0x100000ba, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ba, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x4cce48 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4cce48 | if ((unique, 0x31600, 1)) goto (ram, 0x4cce78, 1) |  | (ram, 0x4cce78, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x4cce48 | (unique, 0x100000c2, 8) = phi((unique, 0x1000009a, 8), (unique, 0x100000d2, 8), (unique, 0x100000d2, 8), (unique, 0x100000b2, 8), (unique, 0x100000ba, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000009a, 8), (unique, 0x100000d2, 8), (unique, 0x100000... | inferred |
| 67 | 0x4cce48 | (register, 0x4048, 8) = phi((unique, 0x100000ca, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4048, 8) | (unique, 0x100000ca, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)... | inferred |
| 68 | 0x4cce48 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 69 | 0x4cce48 | (register, 0x4040, 8) = copy((unique, 0x100000c2, 8)) | (register, 0x4040, 8) | (unique, 0x100000c2, 8) | inferred |
| 70 | 0x4cce4c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 71 | 0x4cce4c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 72 | 0x4cce4c | (unique, 0x10000062, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4cce4c | (unique, 0x48500, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4cce50 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (const, 0x38, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x38, 8) | exact |
| 75 | 0x4cce50 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x4cce50 | (unique, 0x10000102, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000102, 8) | (unique, 0x48400, 8) | inferred |
| 77 | 0x4cce50 | (unique, 0xc200, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010a, 8) | inferred |
| 78 | 0x4cce54 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4cce54 | if ((unique, 0x31600, 1)) goto (ram, 0x4cce68, 1) |  | (ram, 0x4cce68, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x4cce54 | (unique, 0x100000d2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x4cce58 | (unique, 0x10000122, 8) = (register, 0x4058, 8) + (const, 0x32, 8) | (unique, 0x10000122, 8) | (register, 0x4058, 8), (const, 0x32, 8) | exact |
| 82 | 0x4cce58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x4cce58 | (unique, 0xbc00, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000122, 8) | inferred |
| 84 | 0x4cce5c | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4008, 4) | inferred |
| 85 | 0x4cce5c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x4cce60 | if ((register, 0x108, 1)) goto (ram, 0x4cce48, 1) |  | (ram, 0x4cce48, 1), (register, 0x108, 1) | inferred |
| 87 | 0x4cce68 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x32, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x32, 8) | exact |
| 88 | 0x4cce68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x4cce68 | (unique, 0x10000112, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000112, 8) | (unique, 0x48400, 8) | inferred |
| 90 | 0x4cce68 | (unique, 0xbc00, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011a, 8) | inferred |
| 91 | 0x4cce6c | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4008, 4) | inferred |
| 92 | 0x4cce6c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x4cce70 | if ((register, 0x108, 1)) goto (ram, 0x4cce48, 1) |  | (ram, 0x4cce48, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4cce78 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4cce78 | if ((unique, 0x31600, 1)) goto (ram, 0x4cce98, 1) |  | (ram, 0x4cce98, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x4cce88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 97 | 0x4cce88 | (unique, 0x10000072, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4cce8c | (register, 0x4040, 8) = (unique, 0x100000e2, 8) - (unique, 0x100000ea, 8) | (register, 0x4040, 8) | (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | exact |
| 99 | 0x4cce8c | (unique, 0x100000e2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000e2, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x4cce8c | (unique, 0x100000ea, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000ea, 8) | (register, 0x4048, 8) | inferred |
| 101 | 0x4cce90 | (register, 0x4098, 8) = int_right((unique, 0x100000f2, 8), (const, 0x6, 8)) | (register, 0x4098, 8) | (unique, 0x100000f2, 8), (const, 0x6, 8) | inferred |
| 102 | 0x4cce90 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 103 | 0x4cce90 | (unique, 0x100000f2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8) | inferred |
| 104 | 0x4cce94 | branch((ram, 0x4cce9c, 1)) |  | (ram, 0x4cce9c, 1) | inferred |
| 105 | 0x4cce98 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 106 | 0x4cce9c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 107 | 0x4cce9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 108 | 0x4ccea0 | (ram, 0x32f930, 8)((unique, 0x100000fa, 8)) |  | (ram, 0x32f930, 8), (unique, 0x100000fa, 8) | inferred |
| 109 | 0x4ccea0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4) | inferred |
| 110 | 0x4ccea0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4) | inferred |
| 111 | 0x4ccea0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4) | inferred |
| 112 | 0x4ccea0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4) | inferred |
| 113 | 0x4ccea0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xd9, 4) | inferred |
| 114 | 0x4ccea0 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xd9, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xd9, 4) | inferred |
| 115 | 0x4ccea0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd9, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd9, 4) | inferred |
| 116 | 0x4ccea0 | (unique, 0x100000fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x4ccea4 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 118 | 0x4cceb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x4cceb8 | (ram, 0xa81f70, 8) = copy((ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8) | inferred |
| 120 | 0x4cceb8 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccdb0\n0x4cce1c"]
    BB1["Block 1\n0x4cce48\n0x4cce48"]
    BB2["Block 2\n0x4cce78\n0x4cce78"]
    BB3["Block 3\n0x4cce98\n0x4cce98"]
    BB4["Block 4\n0x4cce7c\n0x4cce94"]
    BB5["Block 5\n0x4cce9c\n0x4cceb8"]
    BB6["Block 6\n0x4cce4c\n0x4cce54"]
    BB7["Block 7\n0x4cce68\n0x4cce70"]
    BB8["Block 8\n0x4cce58\n0x4cce60"]
    BB9["Block 9\n0x4cce20\n0x4cce44"]
    BB10["Block 10\n0x4cce44\n0x4cce44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccdb0 | 0x4cce1c | 0 | 1 |
| 1 | 0x4cce48 | 0x4cce48 | 5 | 2 |
| 2 | 0x4cce78 | 0x4cce78 | 1 | 2 |
| 3 | 0x4cce98 | 0x4cce98 | 1 | 1 |
| 4 | 0x4cce7c | 0x4cce94 | 1 | 1 |
| 5 | 0x4cce9c | 0x4cceb8 | 2 | 0 |
| 6 | 0x4cce4c | 0x4cce54 | 1 | 2 |
| 7 | 0x4cce68 | 0x4cce70 | 1 | 2 |
| 8 | 0x4cce58 | 0x4cce60 | 1 | 2 |
| 9 | 0x4cce20 | 0x4cce44 | 2 | 2 |
| 10 | 0x4cce44 | 0x4cce44 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccdb0\n0x4cce1f"]
    BB1["Block 1\n0x4cce20\n0x4cce47"]
    BB2["Block 2\n0x4cce48\n0x4cce4b"]
    BB3["Block 3\n0x4cce4c\n0x4cce57"]
    BB4["Block 4\n0x4cce58\n0x4cce63"]
    BB5["Block 5\n0x4cce64\n0x4cce67"]
    BB6["Block 6\n0x4cce68\n0x4cce73"]
    BB7["Block 7\n0x4cce74\n0x4cce77"]
    BB8["Block 8\n0x4cce78\n0x4cce7b"]
    BB9["Block 9\n0x4cce7c\n0x4cce97"]
    BB10["Block 10\n0x4cce98\n0x4cce9b"]
    BB11["Block 11\n0x4cce9c\n0x4ccebb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB1
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccdb0 | 0x4cce1f | 28 |
| 1 | 0x4cce20 | 0x4cce47 | 10 |
| 2 | 0x4cce48 | 0x4cce4b | 1 |
| 3 | 0x4cce4c | 0x4cce57 | 3 |
| 4 | 0x4cce58 | 0x4cce63 | 3 |
| 5 | 0x4cce64 | 0x4cce67 | 1 |
| 6 | 0x4cce68 | 0x4cce73 | 3 |
| 7 | 0x4cce74 | 0x4cce77 | 1 |
| 8 | 0x4cce78 | 0x4cce7b | 1 |
| 9 | 0x4cce7c | 0x4cce97 | 7 |
| 10 | 0x4cce98 | 0x4cce9b | 1 |
| 11 | 0x4cce9c | 0x4ccebb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | areaLeaving | typedef int32 sdword |
| parameter | range | float |
| parameter | pos | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325580, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32f930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestEntryExit["FindNearestEntryExit"]
    FindNearestEntryExit_caller["FindNearestEntryExit"]
    FindNearestEntryExit_caller --> FindNearestEntryExit
    GetAllMatching_callee["GetAllMatching"]
    FindNearestEntryExit -->|"call"| GetAllMatching_callee
    None_callee[""]
    FindNearestEntryExit -->|"call"| None_callee
    Flush_callee["Flush"]
    FindNearestEntryExit -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestEntryExit` | `CEntryExitManager` | `0x328ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAllMatching` | `CQuadTreeNode` | `0x325580` | `0x4cce08` | No | Yes | GetAllMatching |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4cce40` | No | No |  |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x4ccea0` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945828` | — | — | DATA | No | Yes |
| `0x328efc` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871cb0` | — | — | INDIRECTION | No | Yes |
| `0x8b51b0` | — | — | DATA | No | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

