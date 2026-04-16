# Function: `HasCollisionLoaded`

> **Qualified Name:** `CColStore::HasCollisionLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a625c` |
| **Signature** | `bool HasCollisionLoaded(CVector * posn, int32 areaCode)` |
| **Return Type** | `bool` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x4a625c` .. `0x4a6407` |

## Function Metadata

**Comment:**

ColStore.cpp:541
DWARF DIE: 4bd14a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a625c
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: bool HasCollisionLoaded(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ForAllMatching @ 0x328cc0 | CQuadTreeNode
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: undefined * | undefined
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: StorageType * | StorageType
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ColStore.cpp:541
   DWARF DIE: 4bd14a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CColStore::HasCollisionLoaded(CVector *posn,int32 areaCode)

{
  bool bVar1;
  uint8 *puVar2;
  CPlayerPed *pCVar3;
  code *fn;
  long lVar4;
  long lVar5;
  StorageType *pauVar6;
  float fVar7;
  CVector2D local_18;
  
                    /* Begin: inline void SetCollisionRequired(CVector * posn, int32 areaCode) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  if ((areaCode == -1) &&
     (pCVar3 = FindPlayerPed(-1), areaCode = CGame::currArea, pCVar3 != (CPlayerPed *)0x0)) {
    areaCode = (int32)(pCVar3->super_CPed).super_CPhysical.super_CEntity.m_areaCode;
  }
  if (areaCode == CGame::currArea) {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    local_18.x = (posn->super_RwV3d).x;
    local_18.y = (posn->super_RwV3d).y;
    fn = SetIfCollisionIsRequired;
  }
  else {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    local_18.x = (posn->super_RwV3d).x;
    local_18.y = (posn->super_RwV3d).y;
    fn = SetIfCollisionIsRequiredReducedBB;
  }
  entityAreaCode = areaCode;
  CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_18,fn);
  lVar4 = 0x55;
  lVar5 = 1;
  do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if ((-1 < (char)ms_pColPool->m_aFlags[lVar5]) &&
       (pauVar6 = ms_pColPool->m_aStorage, (*pauVar6)[lVar4] != '\0')) {
      puVar2 = *pauVar6 + lVar4;
      *puVar2 = '\0';
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      fVar7 = (posn->super_RwV3d).x;
      if (((*(float *)(puVar2 + -0x29) + 110.0 <= fVar7) &&
          (((fVar7 <= *(float *)(puVar2 + -0x21) + -110.0 &&
            (fVar7 = (posn->super_RwV3d).y, *(float *)(pauVar6[-1] + lVar4 + 0xf) + 110.0 <= fVar7))
           && (fVar7 <= *(float *)(pauVar6[-1] + lVar4 + 7) + -110.0)))) &&
         (pauVar6[-1][lVar4 + 0x2b] == '\0')) {
        if ((int)lVar5 < 0xff) {
          lVar5 = lVar5 + -1;
          do {
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
            if ((-1 < (char)ms_pColPool->m_aFlags[lVar5 + 1]) &&
               (*ms_pColPool->m_aStorage + lVar4 != (uint8 *)0x29)) {
              (*ms_pColPool->m_aStorage)[lVar4] = '\0';
            }
            lVar5 = lVar5 + 1;
            lVar4 = lVar4 + 0x2c;
          } while (lVar5 < 0xfe);
          return false;
        }
        return false;
      }
    }
    lVar4 = lVar4 + 0x2c;
    bVar1 = 0xfd < lVar5;
    lVar5 = lVar5 + 1;
    if (bVar1) {
      return true;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x4a6270` | **CBRANCH** | `` | `(ram, 0x4a6294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4a6278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4a6278` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4a6278` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4a6278` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a6278` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4a627c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4a627c` | **CBRANCH** | `` | `(ram, 0x4a6288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4a627c` | **COPY** | `(unique, 0x10000214, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 10 | `0x4a6280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x4a6280` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4a6280` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a6280` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a6280` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a6280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a6284` | **BRANCH** | `` | `(ram, 0x4a6294, 1)` | Unconditional jump to target address |
| 17 | `0x4a6294` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4a6294` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a6294` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4a6294` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4a62a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (ram, 0xcc2418, 4)` | Integer equality comparison (==) |
| 22 | `0x4a62b8` | **CBRANCH** | `` | `(ram, 0x4a62d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a62bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 24 | `0x4a62bc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a62bc` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a62c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4a62c8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a62c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a62d0` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a592c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a62d4` | **BRANCH** | `` | `(ram, 0x4a62f0, 1)` | Unconditional jump to target address |
| 31 | `0x4a62d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 32 | `0x4a62d8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a62d8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a62e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4a62e4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a62e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a62ec` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a59d4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a62f0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4a62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4a62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4a62f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a62f4` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 43 | `0x4a62f4` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(unique, 0x10000218, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a62f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4a62f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a62f4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a62f4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a62f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a62f4` | **COPY** | `(unique, 0x10000218, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 50 | `0x4a6310` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 51 | `0x4a6314` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x55, 8)` | Direct copy/assignment of a value |
| 52 | `0x4a6314` | **COPY** | `(unique, 0x10000204, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 53 | `0x4a6318` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4a6318` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000204, 8), (unique, 0x1000020c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4a6318` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4a6318` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4a6318` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4a6318` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a631c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4a631c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a6320` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4a6320` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x4a6324` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000021c, 1)` | Signed integer less-than (<) |
| 64 | `0x4a6324` | **CBRANCH** | `` | `(ram, 0x4a6394, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4a6324` | **CAST** | `(unique, 0x1000021c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 66 | `0x4a6328` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 67 | `0x4a6328` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a632c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x4a632c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a632c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4a6330` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x4a6330` | **CBRANCH** | `` | `(ram, 0x4a6394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4a6334` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a6334` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4a6338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x4a6338` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4a6338` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4a6338` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4a6338` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4a633c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4a633c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 82 | `0x4a633c` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x4a6340` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 84 | `0x4a6340` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a6340` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a6344` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42dc0000, 4)` | Floating-point addition |
| 87 | `0x4a6348` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 88 | `0x4a634c` | **CBRANCH** | `` | `(ram, 0x4a6394, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4a6350` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4a6350` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 91 | `0x4a6350` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 92 | `0x4a6354` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc2dc0000, 4)` | Floating-point addition |
| 93 | `0x4a635c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 94 | `0x4a635c` | **CBRANCH** | `` | `(ram, 0x4a6394, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4a6364` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 96 | `0x4a6364` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer addition |
| 97 | `0x4a6364` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4a6364` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a6364` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016b, 8), (unique, 0x1000015b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4a6364` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 101 | `0x4a6368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x4a6368` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a6368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a636c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42dc0000, 4)` | Floating-point addition |
| 105 | `0x4a6370` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 106 | `0x4a6374` | **CBRANCH** | `` | `(ram, 0x4a6394, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4a6378` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 108 | `0x4a6378` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer addition |
| 109 | `0x4a6378` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4a6378` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a6378` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000193, 8), (unique, 0x10000183, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4a6378` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 113 | `0x4a637c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc2dc0000, 4)` | Floating-point addition |
| 114 | `0x4a6384` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 115 | `0x4a6384` | **CBRANCH** | `` | `(ram, 0x4a6394, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4a638c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x4a638c` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8)` | Integer addition |
| 118 | `0x4a638c` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4a638c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a638c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bb, 8), (unique, 0x100001ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4a6390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x4a6390` | **CBRANCH** | `` | `(ram, 0x4a63b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4a6394` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4a6394` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4a6394` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4a6394` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4a6398` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 128 | `0x4a639c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer addition |
| 129 | `0x4a63a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfd, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 130 | `0x4a63a0` | **CBRANCH** | `` | `(ram, 0x4a6318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4a63a0` | **COPY** | `(unique, 0x1000020c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 132 | `0x4a63a8` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 133 | `0x4a63a8` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 134 | `0x4a63a8` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 135 | `0x4a63a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 136 | `0x4a63b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x4a63b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x4a63b0` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 139 | `0x4a63b0` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 140 | `0x4a63b0` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 141 | `0x4a63b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 142 | `0x4a63b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x4a63b0` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 144 | `0x4a63b0` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 145 | `0x4a63b0` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 146 | `0x4a63b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 147 | `0x4a63b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x4a63b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x4a63b0` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 150 | `0x4a63b0` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 151 | `0x4a63b0` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 152 | `0x4a63b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 153 | `0x4a63b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 154 | `0x4a63b4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x4a63b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 156 | `0x4a63b8` | **CBRANCH** | `` | `(ram, 0x4a6400, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4a63bc` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 158 | `0x4a63c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4a63c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4a63c0` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4a63c0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4a63c0` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4a63c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4a63c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x4a63c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a63cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (unique, 0x100000e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4a63cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x4a63cc` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 169 | `0x4a63d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000023d, 1)` | Signed integer less-than (<) |
| 170 | `0x4a63d0` | **CBRANCH** | `` | `(ram, 0x4a63e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4a63d0` | **CAST** | `(unique, 0x1000023d, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 172 | `0x4a63d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 173 | `0x4a63d4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4a63d8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4a63d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4a63dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x29, 8)` | Integer inequality comparison (!=) |
| 177 | `0x4a63e0` | **CBRANCH** | `` | `(ram, 0x4a63e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4a63e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x4a63e4` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4a63e4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4a63e4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4a63e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4a63e4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4a63e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4a63e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 186 | `0x4a63e8` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4a63e8` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4a63e8` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4a63e8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4a63f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer addition |
| 191 | `0x4a63f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0xfe, 8)` | Signed integer less-than (<) |
| 192 | `0x4a63f8` | **CBRANCH** | `` | `(ram, 0x4a63c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5040, 4) | ? | — | 148 | 817 | 669 |
| fVar7 | (register, 0x5040, 4) | ? | — | 213 | 829 | 616 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 397 | 678 | 281 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 296 | 680 | 384 |
| lVar4 | (register, 0x4040, 8) | ? | — | 397 | 990 | 593 |
| lVar4 | (register, 0x4040, 8) | ? | — | 296 | 983 | 687 |
| lVar4 | (register, 0x4040, 8) | ? | — | 104 | 680 | 576 |
| fn | (register, 0x4010, 8) | ? | — | 85 | 667 | 582 |
| fn | (register, 0x4010, 8) | ? | — | 75 | 667 | 592 |
| fn | (register, 0x4010, 8) | ? | — | 419 | 667 | 248 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 64 | 875 | 811 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 408 | 875 | 467 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 874 | 875 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 874 | 874 | 0 |
| pauVar6 | (register, 0x4058, 8) | ? | — | 121 | 984 | 863 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 378 | 691 | 313 |
| lVar5 | (unique, 0x10000204, 8) | ? | — | 693 | 1017 | 324 |
| lVar5 | (unique, 0x1000020c, 8) | ? | — | 693 | 1018 | 325 |
| lVar5 | (register, 0x4050, 8) | ? | — | 378 | 957 | 579 |
| lVar5 | (register, 0x4050, 8) | ? | — | 328 | 691 | 363 |
| lVar5 | (register, 0x4050, 8) | ? | — | 112 | 693 | 581 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 300 | 301 | 1 |
| areaCode | (unique, 0x10000214, 4) | ? | — | 808 | 1019 | 211 |
| areaCode | (register, 0x4008, 4) | ? | — | 51 | 1020 | 969 |
| areaCode | (register, 0x4008, 4) | ? | — | 21 | 808 | 787 |
| areaCode | (register, 0x4008, 4) | ? | — | 36 | 808 | 772 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 942 | 911 |
| posn | (register, 0x4000, 8) | ? | — | 944 | 954 | 10 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 140 | 969 | 829 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| areaCode | typedef int32 sdword | 4 |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x4a63c0 | PTRADD@0x4a63d8, PTRADD@0x4a63e4, INT_ADD@0x4a63f4 |
| lVar4 | (register, 0x4040, 8) | 0x4a6318 | PTRADD@0x4a632c, PTRADD@0x4a6334, INT_ADD@0x4a6364, INT_ADD@0x4a6378, INT_ADD@0x4a638c,... |
| fn | (register, 0x4010, 8) | 0x4a62f0 | CALL@0x4a62f4 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x4a62f0 | INDIRECT@0x4a62f4 |
| lVar5 | (register, 0x4050, 8) | 0x4a63c0 | INT_ADD@0x4a63cc, INT_ADD@0x4a63e8 |
| lVar5 | (register, 0x4050, 8) | 0x4a6318 | PTRADD@0x4a6320, SUBPIECE@0x4a63b4, INT_ADD@0x4a63bc, INT_ADD@0x4a6398, INT_SLESS@0x4a63a0 |
| areaCode | (register, 0x4008, 4) | 0x4a6294 | INT_EQUAL@0x4a62a8, COPY@0x4a62f4 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 85

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a625c | — |
| block_1 | BlockNode | B1 | 0x4a6274 | — |
| block_2 | BlockNode | B2 | 0x4a6280 | — |
| block_3 | BlockNode | B3 | 0x4a6294 | — |
| block_4 | BlockNode | B4 | 0x4a62d8 | — |
| block_5 | BlockNode | B5 | 0x4a62bc | — |
| block_6 | BlockNode | B6 | 0x4a62f0 | — |
| block_7 | BlockNode | B7 | 0x4a6318 | — |
| block_8 | BlockNode | B8 | 0x4a6328 | — |
| block_9 | BlockNode | B9 | 0x4a6334 | — |
| block_10 | BlockNode | B10 | 0x4a6350 | — |
| block_11 | BlockNode | B11 | 0x4a6360 | — |
| block_12 | BlockNode | B12 | 0x4a6378 | — |
| block_13 | BlockNode | B13 | 0x4a6388 | — |
| block_14 | BlockNode | B14 | 0x4a63b4 | — |
| block_15 | BlockNode | B15 | 0x4a63a8 | — |
| block_16 | BlockNode | B16 | 0x4a63bc | — |
| block_17 | BlockNode | B17 | 0x4a63c0 | — |
| block_18 | BlockNode | B18 | 0x4a63d4 | — |
| block_19 | BlockNode | B19 | 0x4a63e4 | — |
| block_20 | BlockNode | B20 | 0x4a63e8 | — |
| block_21 | BlockNode | B21 | 0x4a63a8 | — |
| block_22 | BlockNode | B22 | 0x4a6394 | — |
| block_23 | BlockNode | B23 | 0x4a63a4 | — |
| stmt_0 | StmtNode | assignment | 0x4a6268 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4a6270 | 1 |
| expr_3 | ExprNode | None (ram, 0x4a6294, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4a6278 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a6278 | 3 |
| expr_7 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a6278 | 4 |
| expr_9 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a6278 | 5 |
| expr_11 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a6278 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a627c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4a627c | 8 |
| expr_17 | ExprNode | None (ram, 0x4a6288, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a627c | 9 |
| expr_19 | ExprNode | (unique, 0x10000214, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4a6280 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6280 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a6280 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6280 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a6280 | 14 |
| expr_29 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6280 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x4b, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4a6284 | 16 |
| expr_33 | ExprNode | None (ram, 0x4a6294, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a6294 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6294 | 18 |
| expr_37 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6294 | 19 |
| expr_39 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a6294 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a62a8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4a62b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x4a62d8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4a62bc | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a62bc | 24 |
| expr_49 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a62bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a62c8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a62c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a62c8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a62d0 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a592c, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4a62d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x4a62f0, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4a62d8 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a62d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a62d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a62e4 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a62e4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a62e4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a62ec | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a59d4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a62f0 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a62f0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a62f0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a62f0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4a62f4 | 42 |
| expr_85 | ExprNode | None (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_86 | StmtNode | assignment | 0x4a62f4 | 43 |
| expr_87 | ExprNode | (ram, 0xa760bc, 4) (unique, 0x10000218, 4), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a62f4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a62f4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a62f4 | 46 |
| expr_93 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a62f4 | 47 |
| expr_95 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a62f4 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a62f4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000218, 4) (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a6310 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a6314 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x55, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a6314 | 52 |
| expr_105 | ExprNode | (unique, 0x10000204, 8) (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a6318 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a6318 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (unique, 0x10000204, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a6318 | 55 |
| expr_111 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a6318 | 56 |
| expr_113 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a6318 | 57 |
| expr_115 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a6318 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_118 | StmtNode | load | 0x4a631c | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a631c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a6320 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | load | 0x4a6320 | 62 |
| expr_125 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a6324 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000021c, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x4a6324 | 64 |
| expr_129 | ExprNode | None (ram, 0x4a6394, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a6324 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4a6328 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a6328 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ba, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4a632c | 68 |
| expr_137 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a632c | 69 |
| expr_139 | ExprNode | (unique, 0x10000123, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a632c | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x4a6330 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x4a6330 | 72 |
| expr_145 | ExprNode | None (ram, 0x4a6394, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a6334 | 73 |
| expr_147 | ExprNode | (unique, 0x10000133, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a6334 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000133, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_150 | StmtNode | store | 0x4a6338 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a6338 | 76 |
| expr_153 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a6338 | 77 |
| expr_155 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a6338 | 78 |
| expr_157 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x8c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a6338 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a633c | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffd7, 8), (co... | — | — |
| stmt_162 | StmtNode | load | 0x4a633c | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a633c | 82 |
| expr_165 | ExprNode | (unique, 0x1000021d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4a6340 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a6340 | 84 |
| expr_169 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a6340 | 85 |
| expr_171 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a6344 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a6348 | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4a634c | 88 |
| expr_177 | ExprNode | None (ram, 0x4a6394, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a6350 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffdf, 8), (co... | — | — |
| stmt_180 | StmtNode | load | 0x4a6350 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a6350 | 91 |
| expr_183 | ExprNode | (unique, 0x10000225, 8) (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a6354 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc2dc0000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a635c | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4a635c | 94 |
| expr_189 | ExprNode | None (ram, 0x4a6394, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4a6364 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a6364 | 96 |
| expr_193 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a6364 | 97 |
| expr_195 | ExprNode | (unique, 0x10000163, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_196 | StmtNode | assignment | 0x4a6364 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a6364 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016b, 8), (unique, 0x1000015b, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x4a6364 | 100 |
| expr_201 | ExprNode | (unique, 0x1000022d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4a6368 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a6368 | 102 |
| expr_205 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a6368 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a636c | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a6370 | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4a6374 | 106 |
| expr_213 | ExprNode | None (ram, 0x4a6394, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x4a6378 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a6378 | 108 |
| expr_217 | ExprNode | (unique, 0x10000183, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a6378 | 109 |
| expr_219 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x4a6378 | 110 |
| expr_221 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a6378 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000193, 8), (unique, 0x10000183, 8), (const,... | — | — |
| stmt_224 | StmtNode | assignment | 0x4a6378 | 112 |
| expr_225 | ExprNode | (unique, 0x10000235, 8) (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a637c | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc2dc0000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a6384 | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4a6384 | 115 |
| expr_231 | ExprNode | None (ram, 0x4a6394, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4a638c | 116 |
| expr_233 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a638c | 117 |
| expr_235 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4040, 8), (const, 0x2b, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a638c | 118 |
| expr_237 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x4a638c | 119 |
| expr_239 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a638c | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bb, 8), (unique, 0x100001ab, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x4a6390 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x4a6390 | 122 |
| expr_245 | ExprNode | None (ram, 0x4a63b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a6394 | 123 |
| expr_247 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x4a6394 | 124 |
| expr_249 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x4a6394 | 125 |
| expr_251 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x4a6394 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x4a6398 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a639c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a63a0 | 129 |
| expr_259 | ExprNode | (unique, 0x2400, 1) (const, 0xfd, 8), (register, 0x4050, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x4a63a0 | 130 |
| expr_261 | ExprNode | None (ram, 0x4a6318, 1), (unique, 0x2400, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a63a0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a63a8 | 132 |
| expr_265 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a63a8 | 133 |
| expr_267 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a63a8 | 134 |
| expr_269 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a63a8 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_272 | StmtNode | return | 0x4a63b0 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a63b0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a63b0 | 138 |
| expr_277 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a63b0 | 139 |
| expr_279 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a63b0 | 140 |
| expr_281 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a63b0 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a63b0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a63b0 | 143 |
| expr_287 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a63b0 | 144 |
| expr_289 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a63b0 | 145 |
| expr_291 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a63b0 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_294 | StmtNode | return | 0x4a63b0 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a63b0 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a63b0 | 149 |
| expr_299 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a63b0 | 150 |
| expr_301 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a63b0 | 151 |
| expr_303 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a63b0 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_306 | StmtNode | return | 0x4a63b0 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a63b4 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a63b8 | 155 |
| expr_311 | ExprNode | (unique, 0x2800, 1) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x4a63b8 | 156 |
| expr_313 | ExprNode | None (ram, 0x4a6400, 1), (unique, 0x2800, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a63bc | 157 |
| expr_315 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a63c0 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a63c0 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a63c0 | 160 |
| expr_321 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a63c0 | 161 |
| expr_323 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a63c0 | 162 |
| expr_325 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a63c0 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_328 | StmtNode | load | 0x4a63c4 | 164 |
| expr_329 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a63c4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a63cc | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (unique, 0x100000e2, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | load | 0x4a63cc | 167 |
| expr_335 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a63cc | 168 |
| expr_337 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a63d0 | 169 |
| expr_339 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000023d, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x4a63d0 | 170 |
| expr_341 | ExprNode | None (ram, 0x4a63e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a63d0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000023d, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_344 | StmtNode | load | 0x4a63d4 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a63d4 | 173 |
| expr_347 | ExprNode | (unique, 0x100000ea, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a63d8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a63d8 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001cb, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_352 | StmtNode | assignment | 0x4a63dc | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x29, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x4a63e0 | 177 |
| expr_355 | ExprNode | None (ram, 0x4a63e8, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | store | 0x4a63e4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a63e4 | 179 |
| expr_359 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x176, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a63e4 | 180 |
| expr_361 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x176, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a63e4 | 181 |
| expr_363 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x176, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a63e4 | 182 |
| expr_365 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x176, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a63e4 | 183 |
| expr_367 | ExprNode | (unique, 0x100001db, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a63e4 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x4a63e8 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a63e8 | 186 |
| expr_373 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a63e8 | 187 |
| expr_375 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a63e8 | 188 |
| expr_377 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a63e8 | 189 |
| expr_379 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a63f4 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a63f8 | 191 |
| expr_383 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0xfe, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x4a63f8 | 192 |
| expr_385 | ExprNode | None (ram, 0x4a63c0, 1), (unique, 0x2400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6268 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a6270 | if ((register, 0x108, 1)) goto (ram, 0x4a6294, 1) |  | (ram, 0x4a6294, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4a6278 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4a6278 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x1f, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x4a6278 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1f, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x4a6278 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x1f, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x4a6278 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x4a627c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a627c | if ((unique, 0x31600, 1)) goto (ram, 0x4a6288, 1) |  | (ram, 0x4a6288, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4a627c | (unique, 0x10000214, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x10000214, 4) | (ram, 0xcc2418, 4) | inferred |
| 10 | 0x4a6280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x4a6280 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x4a6280 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a6280 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a6280 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a6280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x4b, 8) | inferred |
| 16 | 0x4a6284 | branch((ram, 0x4a6294, 1)) |  | (ram, 0x4a6294, 1) | inferred |
| 17 | 0x4a6294 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x10000214, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x10000214, 4) | inferred |
| 18 | 0x4a6294 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 19 | 0x4a6294 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 20 | 0x4a6294 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 21 | 0x4a62a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (ram, 0xcc2418, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (ram, 0xcc2418, 4) | inferred |
| 22 | 0x4a62b8 | if ((register, 0x108, 1)) goto (ram, 0x4a62d8, 1) |  | (ram, 0x4a62d8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4a62bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 24 | 0x4a62bc | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a62bc | (unique, 0x10000103, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a62c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4a62c8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a62c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4a62d0 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a592c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a592c, 8) | inferred |
| 30 | 0x4a62d4 | branch((ram, 0x4a62f0, 1)) |  | (ram, 0x4a62f0, 1) | inferred |
| 31 | 0x4a62d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 32 | 0x4a62d8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a62d8 | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a62e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4a62e4 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a62e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4a62ec | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a59d4, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a59d4, 8) | inferred |
| 38 | 0x4a62f0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 39 | 0x4a62f0 | (stack, 0xffffffffffffffe8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x4a62f0 | (stack, 0xffffffffffffffec, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x4a62f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 42 | 0x4a62f4 | (ram, 0x328cc0, 8)((ram, 0xa760a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 43 | 0x4a62f4 | (ram, 0xa760bc, 4) = indirect((unique, 0x10000218, 4), (const, 0x55, 4)) | (ram, 0xa760bc, 4) | (unique, 0x10000218, 4), (const, 0x55, 4) | inferred |
| 44 | 0x4a62f4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x55, 4) | inferred |
| 45 | 0x4a62f4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x55, 4) | inferred |
| 46 | 0x4a62f4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x55, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x55, 4) | inferred |
| 47 | 0x4a62f4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x55, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x55, 4) | inferred |
| 48 | 0x4a62f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x55, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x55, 4) | inferred |
| 49 | 0x4a62f4 | (unique, 0x10000218, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000218, 4) | (register, 0x4008, 4) | inferred |
| 50 | 0x4a6310 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 51 | 0x4a6314 | (register, 0x4040, 8) = copy((const, 0x55, 8)) | (register, 0x4040, 8) | (const, 0x55, 8) | inferred |
| 52 | 0x4a6314 | (unique, 0x10000204, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000204, 8) | (register, 0x4050, 8) | inferred |
| 53 | 0x4a6318 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x4a6318 | (register, 0x4050, 8) = phi((unique, 0x10000204, 8), (unique, 0x1000020c, 8)) | (register, 0x4050, 8) | (unique, 0x10000204, 8), (unique, 0x1000020c, 8) | inferred |
| 55 | 0x4a6318 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 56 | 0x4a6318 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 57 | 0x4a6318 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 58 | 0x4a6318 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 59 | 0x4a631c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x4a631c | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4a6320 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 62 | 0x4a6320 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x4a6324 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000021c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000021c, 1) | inferred |
| 64 | 0x4a6324 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6394, 1) |  | (ram, 0x4a6394, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x4a6324 | (unique, 0x1000021c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000021c, 1) | (unique, 0x4b700, 1) | inferred |
| 66 | 0x4a6328 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 67 | 0x4a6328 | (unique, 0x100000ba, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4a632c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x4a632c | (unique, 0x10000123, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a632c | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 71 | 0x4a6330 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 72 | 0x4a6330 | if ((unique, 0x31500, 1)) goto (ram, 0x4a6394, 1) |  | (ram, 0x4a6394, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x4a6334 | (unique, 0x10000133, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a6334 | (unique, 0x24100, 8) = ptradd((unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 75 | 0x4a6338 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 76 | 0x4a6338 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x8c, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x8c, 4) | inferred |
| 77 | 0x4a6338 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x8c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x8c, 4) | inferred |
| 78 | 0x4a6338 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x8c, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x8c, 4) | inferred |
| 79 | 0x4a6338 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8c, 4) | inferred |
| 80 | 0x4a633c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4a633c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 82 | 0x4a633c | (unique, 0x1000021d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000021d, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x4a6340 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 84 | 0x4a6340 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a6340 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4a6344 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42dc0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42dc0000, 4) | inferred |
| 87 | 0x4a6348 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x4a634c | if ((register, 0x100, 1)) goto (ram, 0x4a6394, 1) |  | (ram, 0x4a6394, 1), (register, 0x100, 1) | inferred |
| 89 | 0x4a6350 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8) | inferred |
| 90 | 0x4a6350 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 91 | 0x4a6350 | (unique, 0x10000225, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000225, 8) | (unique, 0xcb00, 8) | inferred |
| 92 | 0x4a6354 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc2dc0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc2dc0000, 4) | inferred |
| 93 | 0x4a635c | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x4a635c | if ((unique, 0x2800, 1)) goto (ram, 0x4a6394, 1) |  | (ram, 0x4a6394, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x4a6364 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 96 | 0x4a6364 | (unique, 0x1000015b, 8) = (register, 0x4040, 8) + (const, 0xf, 8) | (unique, 0x1000015b, 8) | (register, 0x4040, 8), (const, 0xf, 8) | exact |
| 97 | 0x4a6364 | (unique, 0x10000163, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)) | (unique, 0x10000163, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c... | inferred |
| 98 | 0x4a6364 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4a6364 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000016b, 8), (unique, 0x1000015b, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016b, 8), (unique, 0x1000015b, 8), (const, 0x1, 8) | inferred |
| 100 | 0x4a6364 | (unique, 0x1000022d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000022d, 8) | (unique, 0xcb00, 8) | inferred |
| 101 | 0x4a6368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x4a6368 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a6368 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4a636c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42dc0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42dc0000, 4) | inferred |
| 105 | 0x4a6370 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x4a6374 | if ((register, 0x100, 1)) goto (ram, 0x4a6394, 1) |  | (ram, 0x4a6394, 1), (register, 0x100, 1) | inferred |
| 107 | 0x4a6378 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 108 | 0x4a6378 | (unique, 0x10000183, 8) = (register, 0x4040, 8) + (const, 0x7, 8) | (unique, 0x10000183, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 109 | 0x4a6378 | (unique, 0x1000018b, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)) | (unique, 0x1000018b, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c... | inferred |
| 110 | 0x4a6378 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4a6378 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000193, 8), (unique, 0x10000183, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000193, 8), (unique, 0x10000183, 8), (const, 0x1, 8) | inferred |
| 112 | 0x4a6378 | (unique, 0x10000235, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000235, 8) | (unique, 0xcb00, 8) | inferred |
| 113 | 0x4a637c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc2dc0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc2dc0000, 4) | inferred |
| 114 | 0x4a6384 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 115 | 0x4a6384 | if ((unique, 0x2800, 1)) goto (ram, 0x4a6394, 1) |  | (ram, 0x4a6394, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x4a638c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 117 | 0x4a638c | (unique, 0x100001ab, 8) = (register, 0x4040, 8) + (const, 0x2b, 8) | (unique, 0x100001ab, 8) | (register, 0x4040, 8), (const, 0x2b, 8) | exact |
| 118 | 0x4a638c | (unique, 0x100001b3, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)) | (unique, 0x100001b3, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c... | inferred |
| 119 | 0x4a638c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4a638c | (unique, 0xcb00, 8) = ptradd((unique, 0x100001bb, 8), (unique, 0x100001ab, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bb, 8), (unique, 0x100001ab, 8), (const, 0x1, 8) | inferred |
| 121 | 0x4a6390 | (unique, 0x31500, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 122 | 0x4a6390 | if ((unique, 0x31500, 1)) goto (ram, 0x4a63b4, 1) |  | (ram, 0x4a63b4, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x4a6394 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0... | inferred |
| 124 | 0x4a6394 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 125 | 0x4a6394 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0... | inferred |
| 126 | 0x4a6394 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 127 | 0x4a6398 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 128 | 0x4a639c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 129 | 0x4a63a0 | (unique, 0x2400, 1) = int_sless((const, 0xfd, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (const, 0xfd, 8), (register, 0x4050, 8) | inferred |
| 130 | 0x4a63a0 | if ((unique, 0x2400, 1)) goto (ram, 0x4a6318, 1) |  | (ram, 0x4a6318, 1), (unique, 0x2400, 1) | inferred |
| 131 | 0x4a63a0 | (unique, 0x1000020c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020c, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x4a63a8 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 133 | 0x4a63a8 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 134 | 0x4a63a8 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 135 | 0x4a63a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 136 | 0x4a63b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x4a63b0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x4a63b0 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 139 | 0x4a63b0 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 140 | 0x4a63b0 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 141 | 0x4a63b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 142 | 0x4a63b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x4a63b0 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 144 | 0x4a63b0 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 145 | 0x4a63b0 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 146 | 0x4a63b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 147 | 0x4a63b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x4a63b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x4a63b0 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 150 | 0x4a63b0 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 151 | 0x4a63b0 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 152 | 0x4a63b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 153 | 0x4a63b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 154 | 0x4a63b4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 155 | 0x4a63b8 | (unique, 0x2800, 1) = int_sless((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x2800, 1) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 156 | 0x4a63b8 | if ((unique, 0x2800, 1)) goto (ram, 0x4a6400, 1) |  | (ram, 0x4a6400, 1), (unique, 0x2800, 1) | inferred |
| 157 | 0x4a63bc | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 158 | 0x4a63c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x4a63c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x4a63c0 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 161 | 0x4a63c0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 162 | 0x4a63c0 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 163 | 0x4a63c0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 164 | 0x4a63c4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x4a63c4 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 166 | 0x4a63cc | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (unique, 0x100000e2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (unique, 0x100000e2, 8), (const, 0x1, 8) | inferred |
| 167 | 0x4a63cc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x4a63cc | (unique, 0x100000e2, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x100000e2, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 169 | 0x4a63d0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000023d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000023d, 1) | inferred |
| 170 | 0x4a63d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a63e8, 1) |  | (ram, 0x4a63e8, 1), (unique, 0x30c00, 1) | inferred |
| 171 | 0x4a63d0 | (unique, 0x1000023d, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000023d, 1) | (unique, 0x4ab00, 1) | inferred |
| 172 | 0x4a63d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 173 | 0x4a63d4 | (unique, 0x100000ea, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4a63d8 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4a63d8 | (unique, 0x24100, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 176 | 0x4a63dc | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x29, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x29, 8) | inferred |
| 177 | 0x4a63e0 | if ((register, 0x108, 1)) goto (ram, 0x4a63e8, 1) |  | (ram, 0x4a63e8, 1), (register, 0x108, 1) | inferred |
| 178 | 0x4a63e4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 179 | 0x4a63e4 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x176, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x176, 4) | inferred |
| 180 | 0x4a63e4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x176, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x176, 4) | inferred |
| 181 | 0x4a63e4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x176, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x176, 4) | inferred |
| 182 | 0x4a63e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x176, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x176, 4) | inferred |
| 183 | 0x4a63e4 | (unique, 0x100001db, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4a63e4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 185 | 0x4a63e8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 186 | 0x4a63e8 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 187 | 0x4a63e8 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 188 | 0x4a63e8 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 189 | 0x4a63e8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 190 | 0x4a63f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 191 | 0x4a63f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0xfe, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0xfe, 8) | inferred |
| 192 | 0x4a63f8 | if ((unique, 0x2400, 1)) goto (ram, 0x4a63c0, 1) |  | (ram, 0x4a63c0, 1), (unique, 0x2400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4a625c\n0x4a6270"]
    BB1["Block 1\n0x4a6274\n0x4a627c"]
    BB2["Block 2\n0x4a6280\n0x4a6284"]
    BB3["Block 3\n0x4a6294\n0x4a62b8"]
    BB4["Block 4\n0x4a62d8\n0x4a62ec"]
    BB5["Block 5\n0x4a62bc\n0x4a62d4"]
    BB6["Block 6\n0x4a62f0\n0x4a6314"]
    BB7["Block 7\n0x4a6318\n0x4a6324"]
    BB8["Block 8\n0x4a6328\n0x4a6330"]
    BB9["Block 9\n0x4a6334\n0x4a634c"]
    BB10["Block 10\n0x4a6350\n0x4a635c"]
    BB11["Block 11\n0x4a6360\n0x4a6374"]
    BB12["Block 12\n0x4a6378\n0x4a6384"]
    BB13["Block 13\n0x4a6388\n0x4a6390"]
    BB14["Block 14\n0x4a63b4\n0x4a63b8"]
    BB15["Block 15\n0x4a63a8\n0x4a6404"]
    BB16["Block 16\n0x4a63bc\n0x4a63bc"]
    BB17["Block 17\n0x4a63c0\n0x4a63d0"]
    BB18["Block 18\n0x4a63d4\n0x4a63e0"]
    BB19["Block 19\n0x4a63e4\n0x4a63e4"]
    BB20["Block 20\n0x4a63e8\n0x4a63f8"]
    BB21["Block 21\n0x4a63a8\n0x4a63b0"]
    BB22["Block 22\n0x4a6394\n0x4a63a0"]
    BB23["Block 23\n0x4a63a4\n0x4a63b0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB7
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a625c | 0x4a6270 | 0 | 2 |
| 1 | 0x4a6274 | 0x4a627c | 1 | 2 |
| 2 | 0x4a6280 | 0x4a6284 | 1 | 1 |
| 3 | 0x4a6294 | 0x4a62b8 | 3 | 2 |
| 4 | 0x4a62d8 | 0x4a62ec | 1 | 1 |
| 5 | 0x4a62bc | 0x4a62d4 | 1 | 1 |
| 6 | 0x4a62f0 | 0x4a6314 | 2 | 1 |
| 7 | 0x4a6318 | 0x4a6324 | 2 | 2 |
| 8 | 0x4a6328 | 0x4a6330 | 1 | 2 |
| 9 | 0x4a6334 | 0x4a634c | 1 | 2 |
| 10 | 0x4a6350 | 0x4a635c | 1 | 2 |
| 11 | 0x4a6360 | 0x4a6374 | 1 | 2 |
| 12 | 0x4a6378 | 0x4a6384 | 1 | 2 |
| 13 | 0x4a6388 | 0x4a6390 | 1 | 2 |
| 14 | 0x4a63b4 | 0x4a63b8 | 1 | 2 |
| 15 | 0x4a63a8 | 0x4a6404 | 1 | 0 |
| 16 | 0x4a63bc | 0x4a63bc | 1 | 1 |
| 17 | 0x4a63c0 | 0x4a63d0 | 2 | 2 |
| 18 | 0x4a63d4 | 0x4a63e0 | 1 | 2 |
| 19 | 0x4a63e4 | 0x4a63e4 | 1 | 1 |
| 20 | 0x4a63e8 | 0x4a63f8 | 3 | 2 |
| 21 | 0x4a63a8 | 0x4a63b0 | 1 | 0 |
| 22 | 0x4a6394 | 0x4a63a0 | 7 | 2 |
| 23 | 0x4a63a4 | 0x4a63b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4a625c\n0x4a6273"]
    BB1["Block 1\n0x4a6274\n0x4a627f"]
    BB2["Block 2\n0x4a6280\n0x4a6287"]
    BB3["Block 3\n0x4a6288\n0x4a6293"]
    BB4["Block 4\n0x4a6294\n0x4a62bb"]
    BB5["Block 5\n0x4a62bc\n0x4a62d7"]
    BB6["Block 6\n0x4a62d8\n0x4a62ef"]
    BB7["Block 7\n0x4a62f0\n0x4a6317"]
    BB8["Block 8\n0x4a6318\n0x4a6327"]
    BB9["Block 9\n0x4a6328\n0x4a6333"]
    BB10["Block 10\n0x4a6334\n0x4a634f"]
    BB11["Block 11\n0x4a6350\n0x4a635f"]
    BB12["Block 12\n0x4a6360\n0x4a6377"]
    BB13["Block 13\n0x4a6378\n0x4a6387"]
    BB14["Block 14\n0x4a6388\n0x4a6393"]
    BB15["Block 15\n0x4a6394\n0x4a63a3"]
    BB16["Block 16\n0x4a63a4\n0x4a63a7"]
    BB17["Block 17\n0x4a63a8\n0x4a63b3"]
    BB18["Block 18\n0x4a63b4\n0x4a63bb"]
    BB19["Block 19\n0x4a63bc\n0x4a63bf"]
    BB20["Block 20\n0x4a63c0\n0x4a63d3"]
    BB21["Block 21\n0x4a63d4\n0x4a63e3"]
    BB22["Block 22\n0x4a63e4\n0x4a63e7"]
    BB23["Block 23\n0x4a63e8\n0x4a63fb"]
    BB24["Block 24\n0x4a63fc\n0x4a63ff"]
    BB25["Block 25\n0x4a6400\n0x4a6407"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB17
    BB25 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a625c | 0x4a6273 | 6 |
| 1 | 0x4a6274 | 0x4a627f | 3 |
| 2 | 0x4a6280 | 0x4a6287 | 2 |
| 3 | 0x4a6288 | 0x4a6293 | 3 |
| 4 | 0x4a6294 | 0x4a62bb | 10 |
| 5 | 0x4a62bc | 0x4a62d7 | 7 |
| 6 | 0x4a62d8 | 0x4a62ef | 6 |
| 7 | 0x4a62f0 | 0x4a6317 | 10 |
| 8 | 0x4a6318 | 0x4a6327 | 4 |
| 9 | 0x4a6328 | 0x4a6333 | 3 |
| 10 | 0x4a6334 | 0x4a634f | 7 |
| 11 | 0x4a6350 | 0x4a635f | 4 |
| 12 | 0x4a6360 | 0x4a6377 | 6 |
| 13 | 0x4a6378 | 0x4a6387 | 4 |
| 14 | 0x4a6388 | 0x4a6393 | 3 |
| 15 | 0x4a6394 | 0x4a63a3 | 4 |
| 16 | 0x4a63a4 | 0x4a63a7 | 1 |
| 17 | 0x4a63a8 | 0x4a63b3 | 3 |
| 18 | 0x4a63b4 | 0x4a63bb | 2 |
| 19 | 0x4a63bc | 0x4a63bf | 1 |
| 20 | 0x4a63c0 | 0x4a63d3 | 5 |
| 21 | 0x4a63d4 | 0x4a63e3 | 4 |
| 22 | 0x4a63e4 | 0x4a63e7 | 1 |
| 23 | 0x4a63e8 | 0x4a63fb | 5 |
| 24 | 0x4a63fc | 0x4a63ff | 1 |
| 25 | 0x4a6400 | 0x4a6407 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 14 | 21 |
| 7 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | areaCode | typedef int32 sdword |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328cc0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    HasCollisionLoaded["HasCollisionLoaded"]
    HasCollisionLoaded_caller["HasCollisionLoaded"]
    HasCollisionLoaded_caller --> HasCollisionLoaded
    FindPlayerPed_callee["FindPlayerPed"]
    HasCollisionLoaded -->|"call"| FindPlayerPed_callee
    ForAllMatching_callee["ForAllMatching"]
    HasCollisionLoaded -->|"call"| ForAllMatching_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCollisionLoaded` | `CColStore` | `0x31b210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a6278` | No | Yes | FindPlayerPed |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x4a62f4` | No | Yes | ForAllMatching |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9b8` | — | — | DATA | No | Yes |
| `0x31b21c` | CColStore::HasCollisionLoaded | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871110` | — | — | INDIRECTION | No | Yes |
| `0x8b1d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColStore::HasCollisionLoaded | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

