# Function: `RequestCollision`

> **Qualified Name:** `CColStore::RequestCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a60e0` |
| **Signature** | `void RequestCollision(CVector * posn, int32 areaCode)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x4a60e0` .. `0x4a625b` |

## Function Metadata

**Comment:**

ColStore.cpp:519
DWARF DIE: 4bd00f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a60e0
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void RequestCollision(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ForAllMatching @ 0x328cc0 | CQuadTreeNode
 * CALLEE: RequestModel @ 0x322000 | CStreaming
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined * | undefined
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ColStore.cpp:519
   DWARF DIE: 4bd00f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::RequestCollision(CVector *posn,int32 areaCode)

{
  CPlayerPed *pCVar1;
  code *fn;
  StorageType *pauVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  CVector2D local_58;
  
                    /* Begin: inline void SetCollisionRequired(CVector * posn, int32 areaCode) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  if ((areaCode == -1) &&
     (pCVar1 = FindPlayerPed(-1), areaCode = CGame::currArea, pCVar1 != (CPlayerPed *)0x0)) {
    areaCode = (int32)(pCVar1->super_CPed).super_CPhysical.super_CEntity.m_areaCode;
  }
  if (areaCode == CGame::currArea) {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    local_58.x = (posn->super_RwV3d).x;
    local_58.y = (posn->super_RwV3d).y;
    fn = SetIfCollisionIsRequired;
  }
  else {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    local_58.x = (posn->super_RwV3d).x;
    local_58.y = (posn->super_RwV3d).y;
    fn = SetIfCollisionIsRequiredReducedBB;
  }
  entityAreaCode = areaCode;
  CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_58,fn);
  lVar3 = 0;
  lVar4 = 1;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if (-1 < (char)ms_pColPool->m_aFlags[lVar4]) {
      pauVar2 = ms_pColPool->m_aStorage;
      if (pauVar2[1][lVar3 + 0x29] != '\0') {
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
        fVar5 = (posn->super_RwV3d).x;
        if ((((*(float *)(pauVar2[1] + lVar3) + 110.0 <= fVar5) &&
             (fVar5 <= *(float *)(pauVar2[1] + lVar3 + 8) + -110.0)) &&
            (fVar5 = (posn->super_RwV3d).y, *(float *)(pauVar2[1] + lVar3 + 0xc) + 110.0 <= fVar5))
           && (fVar5 <= *(float *)(pauVar2[1] + lVar3 + 4) + -110.0)) {
                    /* Begin: inline void RequestCollisionModels(int32 index, int32 flags) */
          CStreaming::RequestModel((int)lVar4 + 25000,0x18);
        }
        pauVar2[1][lVar3 + 0x29] = '\0';
      }
    }
    lVar4 = lVar4 + 1;
    lVar3 = lVar3 + 0x2c;
  } while (lVar4 != 0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a60fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x4a6104` | **CBRANCH** | `` | `(ram, 0x4a6128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4a610c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4a610c` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4a610c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4a610c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a610c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4a6110` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4a6110` | **CBRANCH** | `` | `(ram, 0x4a611c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4a6110` | **COPY** | `(unique, 0x10000209, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 10 | `0x4a6114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x4a6114` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4a6114` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a6114` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a6114` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a6114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f1, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a6118` | **BRANCH** | `` | `(ram, 0x4a6128, 1)` | Unconditional jump to target address |
| 17 | `0x4a6128` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x10000209, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4a6128` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a6128` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4a6128` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4a613c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (ram, 0xcc2418, 4)` | Integer equality comparison (==) |
| 22 | `0x4a614c` | **CBRANCH** | `` | `(ram, 0x4a616c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a6150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 24 | `0x4a6150` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a6150` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a615c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4a615c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a615c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a6164` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a592c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a6168` | **BRANCH** | `` | `(ram, 0x4a6184, 1)` | Unconditional jump to target address |
| 31 | `0x4a616c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 32 | `0x4a616c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a616c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a6178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4a6178` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a6178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a6180` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a59d4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a6184` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4a6184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4a6184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4a6184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a6188` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 43 | `0x4a6188` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(unique, 0x1000020d, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a6188` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4a6188` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a6188` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a6188` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a6188` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a6188` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 50 | `0x4a61a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x4a61a8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 52 | `0x4a61b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4a61b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4a61b0` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4a61b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4a61b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4a61b0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4a61b0` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a61b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4a61b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4a61b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a61b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4a61b8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x4a61bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000211, 1)` | Signed integer less-than (<) |
| 65 | `0x4a61bc` | **CBRANCH** | `` | `(ram, 0x4a6230, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4a61bc` | **CAST** | `(unique, 0x10000211, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 67 | `0x4a61c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 68 | `0x4a61c0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a61c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x4a61c8` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(register, 0x40a0, 8), (const, 0x29, 8)` | Integer addition |
| 71 | `0x4a61c8` | **PTRADD** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4a61c8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a61c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4a61cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x4a61cc` | **CBRANCH** | `` | `(ram, 0x4a6230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4a61d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 77 | `0x4a61d0` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4a61d0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a61d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4a61d0` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 81 | `0x4a61d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 82 | `0x4a61d4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a61d4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a61d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42dc0000, 4)` | Floating-point addition |
| 85 | `0x4a61dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x4a61e0` | **CBRANCH** | `` | `(ram, 0x4a622c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4a61e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 88 | `0x4a61e8` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 89 | `0x4a61e8` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4a61e8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a61e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000171, 8), (unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4a61e8` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 93 | `0x4a61ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2dc0000, 4)` | Floating-point addition |
| 94 | `0x4a61f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 95 | `0x4a61f4` | **CBRANCH** | `` | `(ram, 0x4a622c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4a61f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 97 | `0x4a61f8` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 98 | `0x4a61f8` | **PTRADD** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4a61f8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a61f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (unique, 0x10000181, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4a61f8` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 102 | `0x4a61fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x4a61fc` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a61fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a6200` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42dc0000, 4)` | Floating-point addition |
| 106 | `0x4a6204` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 107 | `0x4a6208` | **CBRANCH** | `` | `(ram, 0x4a622c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4a6210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 109 | `0x4a6210` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 110 | `0x4a6210` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4a6210` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4a6210` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c1, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4a6210` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 114 | `0x4a6214` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2dc0000, 4)` | Floating-point addition |
| 115 | `0x4a621c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 116 | `0x4a621c` | **CBRANCH** | `` | `(ram, 0x4a622c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4a6220` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x61a8, 4)` | Integer addition |
| 118 | `0x4a6220` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x4a6228` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4)` | Direct function call |
| 120 | `0x4a6228` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4a6228` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4a6228` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4a6228` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4a6228` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4a6228` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4a622c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x4a622c` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4a622c` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4a622c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4a622c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4a622c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4a622c` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4a622c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4a622c` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4a622c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4a622c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4a622c` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(register, 0x40a0, 8), (const, 0x29, 8)` | Integer addition |
| 138 | `0x4a622c` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4a622c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4a622c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4a6230` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 142 | `0x4a6230` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4a6230` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4a6230` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4a6230` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4a6230` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4a6230` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4a6234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 149 | `0x4a6238` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Integer addition |
| 150 | `0x4a623c` | **CBRANCH** | `` | `(ram, 0x4a61b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4a6258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x4a6258` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 153 | `0x4a6258` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 154 | `0x4a6258` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 155 | `0x4a6258` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (unique, 0x48f00, 4) | ? | — | 84 | 808 | 724 |
| local_58 | (unique, 0x48f00, 4) | ? | — | 371 | 808 | 437 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 803 | 808 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 803 | 807 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 804 | 807 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 804 | 805 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 805 | 806 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 806 | 807 | 1 |
| areaCode | (unique, 0x10000209, 4) | ? | — | 751 | 989 | 238 |
| areaCode | (register, 0x4008, 4) | ? | — | 71 | 990 | 919 |
| areaCode | (register, 0x4008, 4) | ? | — | 41 | 751 | 710 |
| areaCode | (register, 0x4008, 4) | ? | — | 56 | 751 | 695 |
| posn | (register, 0x4000, 8) | ? | — | 936 | 946 | 10 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 51 | 934 | 883 |
| fn | (register, 0x4010, 8) | ? | — | 105 | 586 | 481 |
| fn | (register, 0x4010, 8) | ? | — | 95 | 586 | 491 |
| fn | (register, 0x4010, 8) | ? | — | 382 | 586 | 204 |
| pauVar2 | (register, 0x4040, 8) | ? | — | 142 | 983 | 841 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 321 | 612 | 291 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 321 | 982 | 661 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 123 | 612 | 489 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 304 | 616 | 312 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 133 | 616 | 483 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 124 | 616 | 492 |
| fVar5 | (register, 0x5000, 4) | ? | — | 162 | 764 | 602 |
| fVar5 | (register, 0x5000, 4) | ? | — | 227 | 776 | 549 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| areaCode | typedef int32 sdword | 4 |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4a6184 | INDIRECT@0x4a6188 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4a61b0 | INDIRECT@0x4a6228, MULTIEQUAL@0x4a622c, MULTIEQUAL@0x4a622c, MULTIEQUAL@0x4a622c, MULTI... |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4a622c | MULTIEQUAL@0x4a6230 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x4a6230 | MULTIEQUAL@0x4a61b0 |
| areaCode | (register, 0x4008, 4) | 0x4a6128 | INT_EQUAL@0x4a613c, COPY@0x4a6188 |
| fn | (register, 0x4010, 8) | 0x4a6184 | CALL@0x4a6188 |
| lVar3 | (register, 0x40a0, 8) | 0x4a61b0 | INT_ADD@0x4a61c8, PTRADD@0x4a61d0, INT_ADD@0x4a61e8, INT_ADD@0x4a61f8, INT_ADD@0x4a6210... |
| lVar4 | (register, 0x40a8, 8) | 0x4a61b0 | PTRADD@0x4a61b8, SUBPIECE@0x4a6220, INT_ADD@0x4a6230 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 80

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a60e0 | — |
| block_1 | BlockNode | B1 | 0x4a6108 | — |
| block_2 | BlockNode | B2 | 0x4a6114 | — |
| block_3 | BlockNode | B3 | 0x4a6128 | — |
| block_4 | BlockNode | B4 | 0x4a616c | — |
| block_5 | BlockNode | B5 | 0x4a6150 | — |
| block_6 | BlockNode | B6 | 0x4a6184 | — |
| block_7 | BlockNode | B7 | 0x4a61b0 | — |
| block_8 | BlockNode | B8 | 0x4a61c0 | — |
| block_9 | BlockNode | B9 | 0x4a61d0 | — |
| block_10 | BlockNode | B10 | 0x4a61e4 | — |
| block_11 | BlockNode | B11 | 0x4a61f8 | — |
| block_12 | BlockNode | B12 | 0x4a620c | — |
| block_13 | BlockNode | B13 | 0x4a6220 | — |
| block_14 | BlockNode | B14 | 0x4a622c | — |
| block_15 | BlockNode | B15 | 0x4a6230 | — |
| block_16 | BlockNode | B16 | 0x4a6240 | — |
| stmt_0 | StmtNode | assignment | 0x4a60fc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4a6104 | 1 |
| expr_3 | ExprNode | None (ram, 0x4a6128, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4a610c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a610c | 3 |
| expr_7 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x33, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a610c | 4 |
| expr_9 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a610c | 5 |
| expr_11 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a610c | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a6110 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4a6110 | 8 |
| expr_17 | ExprNode | None (ram, 0x4a611c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6110 | 9 |
| expr_19 | ExprNode | (unique, 0x10000209, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4a6114 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6114 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a6114 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6114 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a6114 | 14 |
| expr_29 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6114 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f1, 8), (const, 0x4b, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4a6118 | 16 |
| expr_33 | ExprNode | None (ram, 0x4a6128, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a6128 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6128 | 18 |
| expr_37 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6128 | 19 |
| expr_39 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a6128 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a613c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4a614c | 22 |
| expr_45 | ExprNode | None (ram, 0x4a616c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4a6150 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a6150 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a6150 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a615c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a615c | 27 |
| expr_55 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a615c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a6164 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a592c, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4a6168 | 30 |
| expr_61 | ExprNode | None (ram, 0x4a6184, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4a616c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a616c | 32 |
| expr_65 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a616c | 33 |
| expr_67 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a6178 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a6178 | 35 |
| expr_71 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a6178 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a6180 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a59d4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a6184 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a6184 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a6184 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a6184 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4a6188 | 42 |
| expr_85 | ExprNode | None (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_86 | StmtNode | assignment | 0x4a6188 | 43 |
| expr_87 | ExprNode | (ram, 0xa760bc, 4) (unique, 0x1000020d, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a6188 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a6188 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a6188 | 46 |
| expr_93 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a6188 | 47 |
| expr_95 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a6188 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a6188 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020d, 4) (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a61a4 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a61a8 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a61b0 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a61b0 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a61b0 | 54 |
| expr_109 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a61b0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x4a61b0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x4a61b0 | 57 |
| expr_115 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a61b0 | 58 |
| expr_117 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a61b0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4a61b4 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a61b4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a61b8 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | load | 0x4a61b8 | 63 |
| expr_127 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a61bc | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000211, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x4a61bc | 65 |
| expr_131 | ExprNode | None (ram, 0x4a6230, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a61bc | 66 |
| expr_133 | ExprNode | (unique, 0x10000211, 1) (unique, 0x4b700, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4a61c0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a61c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a8, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4a61c8 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a61c8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000111, 8) (register, 0x40a0, 8), (const, 0x29, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a61c8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a61c8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a61c8 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (unique, 0x10000111, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x4a61cc | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x4a61cc | 75 |
| expr_151 | ExprNode | None (ram, 0x4a6230, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4a61d0 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a61d0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a61d0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a61d0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x4a61d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4a61d4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a61d4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a61d4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a61d8 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a61dc | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4a61e0 | 86 |
| expr_173 | ExprNode | None (ram, 0x4a622c, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | load | 0x4a61e8 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a61e8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000161, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a61e8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a61e8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a61e8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000171, 8), (unique, 0x10000161, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x4a61e8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a61ec | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc2dc0000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a61f4 | 94 |
| expr_189 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4a61f4 | 95 |
| expr_191 | ExprNode | None (ram, 0x4a622c, 1), (unique, 0x2800, 1) | — | — |
| stmt_192 | StmtNode | load | 0x4a61f8 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a61f8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000181, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a61f8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a61f8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a61f8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (unique, 0x10000181, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x4a61f8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000222, 8) (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4a61fc | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a61fc | 103 |
| expr_207 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a61fc | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a6200 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a6204 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4a6208 | 107 |
| expr_215 | ExprNode | None (ram, 0x4a622c, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x4a6210 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a6210 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a6210 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a6210 | 111 |
| expr_223 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a6210 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c1, 8), (unique, 0x100001b1, 8), (const,... | — | — |
| stmt_226 | StmtNode | assignment | 0x4a6210 | 113 |
| expr_227 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a6214 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc2dc0000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a621c | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4a621c | 116 |
| expr_233 | ExprNode | None (ram, 0x4a622c, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a6220 | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (const, 0x61a8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a6220 | 118 |
| expr_237 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x4a6228 | 119 |
| expr_239 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a6228 | 120 |
| expr_241 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x128, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a6228 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x128, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a6228 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x128, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a6228 | 123 |
| expr_247 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x128, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a6228 | 124 |
| expr_249 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x128, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a6228 | 125 |
| expr_251 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x128, 4) | — | — |
| stmt_252 | StmtNode | store | 0x4a622c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a622c | 127 |
| expr_255 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x12c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a622c | 128 |
| expr_257 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x4a622c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4a622c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4a622c | 131 |
| expr_263 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x12c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a622c | 132 |
| expr_265 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)... | — | — |
| stmt_266 | StmtNode | assignment | 0x4a622c | 133 |
| expr_267 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x12c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a622c | 134 |
| expr_269 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x4a622c | 135 |
| expr_271 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x12c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a622c | 136 |
| expr_273 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_274 | StmtNode | assignment | 0x4a622c | 137 |
| expr_275 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40a0, 8), (const, 0x29, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a622c | 138 |
| expr_277 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a622c | 139 |
| expr_279 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a622c | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x4a6230 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a6230 | 142 |
| expr_285 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a6230 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x4a6230 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x4a6230 | 145 |
| expr_291 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a6230 | 146 |
| expr_293 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a6230 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a6234 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a6238 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x4a623c | 150 |
| expr_301 | ExprNode | None (ram, 0x4a61b0, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | return | 0x4a6258 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a6258 | 152 |
| expr_305 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a6258 | 153 |
| expr_307 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a6258 | 154 |
| expr_309 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a6258 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a60fc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a6104 | if ((register, 0x108, 1)) goto (ram, 0x4a6128, 1) |  | (ram, 0x4a6128, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4a610c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4a610c | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x33, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x33, 4) | inferred |
| 4 | 0x4a610c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x33, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x33, 4) | inferred |
| 5 | 0x4a610c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x33, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x33, 4) | inferred |
| 6 | 0x4a610c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x33, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x33, 4) | inferred |
| 7 | 0x4a6110 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a6110 | if ((unique, 0x31600, 1)) goto (ram, 0x4a611c, 1) |  | (ram, 0x4a611c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4a6110 | (unique, 0x10000209, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x10000209, 4) | (ram, 0xcc2418, 4) | inferred |
| 10 | 0x4a6114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x4a6114 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x4a6114 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a6114 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a6114 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a6114 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f1, 8), (const, 0x4b, 8) | inferred |
| 16 | 0x4a6118 | branch((ram, 0x4a6128, 1)) |  | (ram, 0x4a6128, 1) | inferred |
| 17 | 0x4a6128 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x10000209, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x10000209, 4) | inferred |
| 18 | 0x4a6128 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 19 | 0x4a6128 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 20 | 0x4a6128 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 21 | 0x4a613c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (ram, 0xcc2418, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (ram, 0xcc2418, 4) | inferred |
| 22 | 0x4a614c | if ((register, 0x108, 1)) goto (ram, 0x4a616c, 1) |  | (ram, 0x4a616c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4a6150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 24 | 0x4a6150 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a6150 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a615c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4a615c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a615c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4a6164 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a592c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a592c, 8) | inferred |
| 30 | 0x4a6168 | branch((ram, 0x4a6184, 1)) |  | (ram, 0x4a6184, 1) | inferred |
| 31 | 0x4a616c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 32 | 0x4a616c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a616c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a6178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4a6178 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a6178 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4a6180 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a59d4, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a59d4, 8) | inferred |
| 38 | 0x4a6184 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 39 | 0x4a6184 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x4a6184 | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x4a6184 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 42 | 0x4a6188 | (ram, 0x328cc0, 8)((ram, 0xa760a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 43 | 0x4a6188 | (ram, 0xa760bc, 4) = indirect((unique, 0x1000020d, 4), (const, 0x69, 4)) | (ram, 0xa760bc, 4) | (unique, 0x1000020d, 4), (const, 0x69, 4) | inferred |
| 44 | 0x4a6188 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x69, 4) | inferred |
| 45 | 0x4a6188 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x69, 4) | inferred |
| 46 | 0x4a6188 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x69, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x69, 4) | inferred |
| 47 | 0x4a6188 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x69, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x69, 4) | inferred |
| 48 | 0x4a6188 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x69, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x69, 4) | inferred |
| 49 | 0x4a6188 | (unique, 0x1000020d, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000020d, 4) | (register, 0x4008, 4) | inferred |
| 50 | 0x4a61a4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x4a61a8 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 52 | 0x4a61b0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x4a61b0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x4a61b0 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 55 | 0x4a61b0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 56 | 0x4a61b0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 57 | 0x4a61b0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 58 | 0x4a61b0 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 59 | 0x4a61b0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 60 | 0x4a61b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4a61b4 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4a61b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4a61b8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x4a61bc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000211, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000211, 1) | inferred |
| 65 | 0x4a61bc | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6230, 1) |  | (ram, 0x4a6230, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x4a61bc | (unique, 0x10000211, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000211, 1) | (unique, 0x4b700, 1) | inferred |
| 67 | 0x4a61c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 68 | 0x4a61c0 | (unique, 0x100000a8, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4a61c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x4a61c8 | (unique, 0x10000111, 8) = (register, 0x40a0, 8) + (const, 0x29, 8) | (unique, 0x10000111, 8) | (register, 0x40a0, 8), (const, 0x29, 8) | exact |
| 71 | 0x4a61c8 | (unique, 0x10000119, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x4a61c8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a61c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000121, 8), (unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 74 | 0x4a61cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x4a61cc | if ((unique, 0x31500, 1)) goto (ram, 0x4a6230, 1) |  | (ram, 0x4a6230, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x4a61d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 77 | 0x4a61d0 | (unique, 0x10000131, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x4a61d0 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4a61d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000139, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 80 | 0x4a61d0 | (unique, 0x10000212, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8) | inferred |
| 81 | 0x4a61d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 82 | 0x4a61d4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4a61d4 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4a61d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42dc0000, 4) | inferred |
| 85 | 0x4a61dc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x4a61e0 | if ((register, 0x100, 1)) goto (ram, 0x4a622c, 1) |  | (ram, 0x4a622c, 1), (register, 0x100, 1) | inferred |
| 87 | 0x4a61e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 88 | 0x4a61e8 | (unique, 0x10000161, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x10000161, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 89 | 0x4a61e8 | (unique, 0x10000169, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 90 | 0x4a61e8 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4a61e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000171, 8), (unique, 0x10000161, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000171, 8), (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 92 | 0x4a61e8 | (unique, 0x1000021a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000021a, 8) | (unique, 0xc000, 8) | inferred |
| 93 | 0x4a61ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc2dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc2dc0000, 4) | inferred |
| 94 | 0x4a61f4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x4a61f4 | if ((unique, 0x2800, 1)) goto (ram, 0x4a622c, 1) |  | (ram, 0x4a622c, 1), (unique, 0x2800, 1) | inferred |
| 96 | 0x4a61f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 97 | 0x4a61f8 | (unique, 0x10000181, 8) = (register, 0x40a0, 8) + (const, 0xc, 8) | (unique, 0x10000181, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | exact |
| 98 | 0x4a61f8 | (unique, 0x10000189, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 99 | 0x4a61f8 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a61f8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000191, 8), (unique, 0x10000181, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (unique, 0x10000181, 8), (const, 0x1, 8) | inferred |
| 101 | 0x4a61f8 | (unique, 0x10000222, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000222, 8) | (unique, 0xc000, 8) | inferred |
| 102 | 0x4a61fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x4a61fc | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a61fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 105 | 0x4a6200 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42dc0000, 4) | inferred |
| 106 | 0x4a6204 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4a6208 | if ((register, 0x100, 1)) goto (ram, 0x4a622c, 1) |  | (ram, 0x4a622c, 1), (register, 0x100, 1) | inferred |
| 108 | 0x4a6210 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 109 | 0x4a6210 | (unique, 0x100001b1, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x100001b1, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 110 | 0x4a6210 | (unique, 0x100001b9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 111 | 0x4a6210 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4a6210 | (unique, 0xc000, 8) = ptradd((unique, 0x100001c1, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c1, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 113 | 0x4a6210 | (unique, 0x1000022a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000022a, 8) | (unique, 0xc000, 8) | inferred |
| 114 | 0x4a6214 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc2dc0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc2dc0000, 4) | inferred |
| 115 | 0x4a621c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x4a621c | if ((unique, 0x2800, 1)) goto (ram, 0x4a622c, 1) |  | (ram, 0x4a622c, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x4a6220 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x61a8, 4) | exact |
| 118 | 0x4a6220 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 119 | 0x4a6228 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x18, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 120 | 0x4a6228 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x128, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x128, 4) | inferred |
| 121 | 0x4a6228 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x128, 4) | inferred |
| 122 | 0x4a6228 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x128, 4) | inferred |
| 123 | 0x4a6228 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x128, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x128, 4) | inferred |
| 124 | 0x4a6228 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x128, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x128, 4) | inferred |
| 125 | 0x4a6228 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x128, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x128, 4) | inferred |
| 126 | 0x4a622c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 127 | 0x4a622c | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x12c, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x12c, 4) | inferred |
| 128 | 0x4a622c | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0... | inferred |
| 129 | 0x4a622c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 130 | 0x4a622c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 131 | 0x4a622c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x12c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x12c, 4) | inferred |
| 132 | 0x4a622c | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 133 | 0x4a622c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x12c, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x12c, 4) | inferred |
| 134 | 0x4a622c | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0... | inferred |
| 135 | 0x4a622c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12c, 4) | inferred |
| 136 | 0x4a622c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 137 | 0x4a622c | (unique, 0x100001d1, 8) = (register, 0x40a0, 8) + (const, 0x29, 8) | (unique, 0x100001d1, 8) | (register, 0x40a0, 8), (const, 0x29, 8) | exact |
| 138 | 0x4a622c | (unique, 0x100001d9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 139 | 0x4a622c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4a622c | (unique, 0xbc00, 8) = ptradd((unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 141 | 0x4a6230 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 142 | 0x4a6230 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 143 | 0x4a6230 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 144 | 0x4a6230 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 145 | 0x4a6230 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 146 | 0x4a6230 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 147 | 0x4a6230 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 148 | 0x4a6234 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 149 | 0x4a6238 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | exact |
| 150 | 0x4a623c | if ((register, 0x108, 1)) goto (ram, 0x4a61b0, 1) |  | (ram, 0x4a61b0, 1), (register, 0x108, 1) | inferred |
| 151 | 0x4a6258 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x4a6258 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 153 | 0x4a6258 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 154 | 0x4a6258 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 155 | 0x4a6258 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4a60e0\n0x4a6104"]
    BB1["Block 1\n0x4a6108\n0x4a6110"]
    BB2["Block 2\n0x4a6114\n0x4a6118"]
    BB3["Block 3\n0x4a6128\n0x4a614c"]
    BB4["Block 4\n0x4a616c\n0x4a6180"]
    BB5["Block 5\n0x4a6150\n0x4a6168"]
    BB6["Block 6\n0x4a6184\n0x4a61ac"]
    BB7["Block 7\n0x4a61b0\n0x4a61bc"]
    BB8["Block 8\n0x4a61c0\n0x4a61cc"]
    BB9["Block 9\n0x4a61d0\n0x4a61e0"]
    BB10["Block 10\n0x4a61e4\n0x4a61f4"]
    BB11["Block 11\n0x4a61f8\n0x4a6208"]
    BB12["Block 12\n0x4a620c\n0x4a621c"]
    BB13["Block 13\n0x4a6220\n0x4a6228"]
    BB14["Block 14\n0x4a622c\n0x4a622c"]
    BB15["Block 15\n0x4a6230\n0x4a623c"]
    BB16["Block 16\n0x4a6240\n0x4a6258"]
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
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a60e0 | 0x4a6104 | 0 | 2 |
| 1 | 0x4a6108 | 0x4a6110 | 1 | 2 |
| 2 | 0x4a6114 | 0x4a6118 | 1 | 1 |
| 3 | 0x4a6128 | 0x4a614c | 3 | 2 |
| 4 | 0x4a616c | 0x4a6180 | 1 | 1 |
| 5 | 0x4a6150 | 0x4a6168 | 1 | 1 |
| 6 | 0x4a6184 | 0x4a61ac | 2 | 1 |
| 7 | 0x4a61b0 | 0x4a61bc | 2 | 2 |
| 8 | 0x4a61c0 | 0x4a61cc | 1 | 2 |
| 9 | 0x4a61d0 | 0x4a61e0 | 1 | 2 |
| 10 | 0x4a61e4 | 0x4a61f4 | 1 | 2 |
| 11 | 0x4a61f8 | 0x4a6208 | 1 | 2 |
| 12 | 0x4a620c | 0x4a621c | 1 | 2 |
| 13 | 0x4a6220 | 0x4a6228 | 1 | 1 |
| 14 | 0x4a622c | 0x4a622c | 5 | 1 |
| 15 | 0x4a6230 | 0x4a623c | 3 | 2 |
| 16 | 0x4a6240 | 0x4a6258 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4a60e0\n0x4a6107"]
    BB1["Block 1\n0x4a6108\n0x4a6113"]
    BB2["Block 2\n0x4a6114\n0x4a611b"]
    BB3["Block 3\n0x4a611c\n0x4a6127"]
    BB4["Block 4\n0x4a6128\n0x4a614f"]
    BB5["Block 5\n0x4a6150\n0x4a616b"]
    BB6["Block 6\n0x4a616c\n0x4a6183"]
    BB7["Block 7\n0x4a6184\n0x4a61af"]
    BB8["Block 8\n0x4a61b0\n0x4a61bf"]
    BB9["Block 9\n0x4a61c0\n0x4a61cf"]
    BB10["Block 10\n0x4a61d0\n0x4a61e3"]
    BB11["Block 11\n0x4a61e4\n0x4a61f7"]
    BB12["Block 12\n0x4a61f8\n0x4a620b"]
    BB13["Block 13\n0x4a620c\n0x4a621f"]
    BB14["Block 14\n0x4a6220\n0x4a622b"]
    BB15["Block 15\n0x4a622c\n0x4a622f"]
    BB16["Block 16\n0x4a6230\n0x4a623f"]
    BB17["Block 17\n0x4a6240\n0x4a625b"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a60e0 | 0x4a6107 | 10 |
| 1 | 0x4a6108 | 0x4a6113 | 3 |
| 2 | 0x4a6114 | 0x4a611b | 2 |
| 3 | 0x4a611c | 0x4a6127 | 3 |
| 4 | 0x4a6128 | 0x4a614f | 10 |
| 5 | 0x4a6150 | 0x4a616b | 7 |
| 6 | 0x4a616c | 0x4a6183 | 6 |
| 7 | 0x4a6184 | 0x4a61af | 11 |
| 8 | 0x4a61b0 | 0x4a61bf | 4 |
| 9 | 0x4a61c0 | 0x4a61cf | 4 |
| 10 | 0x4a61d0 | 0x4a61e3 | 5 |
| 11 | 0x4a61e4 | 0x4a61f7 | 5 |
| 12 | 0x4a61f8 | 0x4a620b | 5 |
| 13 | 0x4a620c | 0x4a621f | 5 |
| 14 | 0x4a6220 | 0x4a622b | 3 |
| 15 | 0x4a622c | 0x4a622f | 1 |
| 16 | 0x4a6230 | 0x4a623f | 4 |
| 17 | 0x4a6240 | 0x4a625b | 7 |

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
| 9 | 14 |
| 7 | 15 |
| 15 | 16 |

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
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestCollision["RequestCollision"]
    RequestCollision_caller["RequestCollision"]
    RequestCollision_caller --> RequestCollision
    FindPlayerPed_callee["FindPlayerPed"]
    RequestCollision -->|"call"| FindPlayerPed_callee
    ForAllMatching_callee["ForAllMatching"]
    RequestCollision -->|"call"| ForAllMatching_callee
    RequestModel_callee["RequestModel"]
    RequestCollision -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestCollision` | `CColStore` | `0x31bb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a610c` | No | Yes | FindPlayerPed |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x4a6188` | No | Yes | ForAllMatching |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4a6228` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee78` | — | — | DATA | No | Yes |
| `0x31bb9c` | CColStore::RequestCollision | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871108` | — | — | INDIRECTION | No | Yes |
| `0x8b1ce0` | — | — | DATA | No | Yes |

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

