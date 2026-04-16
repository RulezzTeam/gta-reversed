# Function: `FindUnsuspectingTargetPed`

> **Qualified Name:** `CWorld::FindUnsuspectingTargetPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611ed8` |
| **Signature** | `CPed * FindUnsuspectingTargetPed(CVector Coors, CVector AimTowardsCoors)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x611ed8` .. `0x612053` |

## Function Metadata

**Comment:**

World.cpp:6196
DWARF DIE: addaa3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611ed8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CPed * FindUnsuspectingTargetPed(CVector Coors, CVector AimTowardsCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: float | float
 * TYPE: CPedPool * | CPedPool
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: StorageType * | StorageType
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
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:6196
   DWARF DIE: addaa3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPed * CWorld::FindUnsuspectingTargetPed(CVector Coors,CVector AimTowardsCoors)

{
  CPed *this;
  uint8 *puVar1;
  long lVar2;
  CPedPool *pCVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  CTask *pCVar7;
  long lVar8;
  long lVar9;
  CPed *pCVar10;
  CPed *pCVar11;
  int iVar12;
  StorageType *pauVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  pCVar3 = CPools::ms_pPedPool;
                    /* Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pClosestPed@[???]
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  pCVar10 = (CPed *)0x0;
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar12 = CPools::ms_pPedPool->m_nSize;
  if (iVar12 != 0) {
    fVar16 = 9999.9;
    lVar8 = (long)iVar12;
    pCVar11 = pCVar10;
    lVar2 = lVar8 * 0x9c8;
    do {
      lVar8 = lVar8 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      pCVar10 = pCVar11;
      fVar4 = fVar16;
      if (-1 < (char)pCVar3->m_aFlags[lVar8]) {
        pauVar13 = pCVar3->m_aStorage;
        this = (CPed *)(pauVar13[-1] + lVar2);
        if (((this != (CPed *)0x0) && (this->CharCreatedBy == '\x01')) &&
           (bVar5 = CPed::IsAlive(this), bVar5)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: Int32 PedType@[???]
                       Begin: inline int32 GetPedType(CPed * this) */
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
          if (((*(int *)(pauVar13[-1] + lVar2 + 0x720) == 4) ||
              (*(int *)(pauVar13[-1] + lVar2 + 0x720) - 7U < 10)) &&
             ((pCVar7 = CTaskManager::GetActiveTask
                                  ((CTaskManager *)(*(long *)(pauVar13[-1] + lVar2 + 0x538) + 8)),
              pCVar7 == (CTask *)0x0 || (iVar6 = (*pCVar7->_vptr_CTask[5])(), iVar6 != 0x390)))) {
                    /* Begin: lexical_block_4_1_2
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            lVar9 = *(long *)(pauVar13[-1] + lVar2 + 0x18);
            puVar1 = pauVar13[-1] + lVar2 + 8;
            if (lVar9 != 0) {
              puVar1 = (uint8 *)(lVar9 + 0x30);
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar15 = Coors.super_RwV3d.y - *(float *)(puVar1 + 4);
            fVar14 = Coors.super_RwV3d.x - *(float *)puVar1;
                    /* Begin: inline float Magnitude2D(CVector * this) */
            fVar14 = SQRT(fVar15 * fVar15 + fVar14 * fVar14);
                    /* Begin: lexical_block_4_1_2_3 - Disjoint
                       Unresolved local var: float DotPr@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            if ((fVar14 < fVar16) &&
               (pCVar10 = this, fVar4 = fVar14,
               (AimTowardsCoors.super_RwV3d.y - *(float *)(puVar1 + 4)) * *(float *)(lVar9 + 0x14) +
               *(float *)(lVar9 + 0x10) * (AimTowardsCoors.super_RwV3d.x - *(float *)puVar1) +
               *(float *)(lVar9 + 0x18) * (AimTowardsCoors.super_RwV3d.z - *(float *)(puVar1 + 8))
               <= 0.0)) {
              pCVar10 = pCVar11;
              fVar4 = fVar16;
            }
          }
        }
      }
      fVar16 = fVar4;
      iVar12 = iVar12 + -1;
      pCVar11 = pCVar10;
      lVar2 = lVar2 + -0x9c8;
    } while (iVar12 != 0);
  }
  return pCVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611ed8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x611ed8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x611ed8` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x611ed8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x611ed8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x611ed8` | **COPY** | `(unique, 0x100001c3, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 6 | `0x611f1c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x611f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x611f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x611f24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x611f24` | **CBRANCH** | `` | `(ram, 0x61202c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x611f2c` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x461c3f9a, 4)` | Direct copy/assignment of a value |
| 12 | `0x611f30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x611f38` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 14 | `0x611f3c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 15 | `0x611f40` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000b0, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 16 | `0x611f40` | **COPY** | `(unique, 0x10000223, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17 | `0x611f40` | **COPY** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 18 | `0x611f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x611f44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000223, 8), (unique, 0x1000022b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x611f44` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x611f44` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x611f44` | **MULTIEQUAL** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x611f44` | **MULTIEQUAL** | `(unique, 0x100000b0, 8)` | `(unique, 0x1000025b, 8), (unique, 0x10000263, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x611f44` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x611f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x611f48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x611f48` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x611f4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000026b, 1)` | Signed integer less-than (<) |
| 29 | `0x611f4c` | **CBRANCH** | `` | `(ram, 0x61201c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x611f4c` | **COPY** | `(unique, 0x100001db, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 31 | `0x611f4c` | **COPY** | `(unique, 0x10000233, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 32 | `0x611f4c` | **CAST** | `(unique, 0x1000026b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x611f50` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 34 | `0x611f50` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x611f54` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x611f54` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x611f54` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000010b, 8), (unique, 0x100000b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x611f54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 39 | `0x611f58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x611f58` | **CBRANCH** | `` | `(ram, 0x61201c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x611f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x611f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x611f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 44 | `0x611f64` | **CBRANCH** | `` | `(ram, 0x61201c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x611f6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x24100, 8)` | Direct function call |
| 46 | `0x611f6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x611f70` | **CBRANCH** | `` | `(ram, 0x61201c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x611f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 49 | `0x611f78` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000b0, 8), (const, 0x720, 8)` | Integer addition |
| 50 | `0x611f78` | **PTRADD** | `(unique, 0x10000133, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x611f78` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x611f78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (unique, 0x1000012b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x611f78` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x611f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 55 | `0x611f80` | **CBRANCH** | `` | `(ram, 0x611f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x611f84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 57 | `0x611f8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 58 | `0x611f8c` | **CBRANCH** | `` | `(ram, 0x61201c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x611f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 60 | `0x611f90` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000b0, 8), (const, 0x538, 8)` | Integer addition |
| 61 | `0x611f90` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x611f90` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x611f90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (unique, 0x1000014b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x611f90` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 65 | `0x611f94` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 66 | `0x611f94` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 67 | `0x611f98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x611f98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x611f9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x611f9c` | **CBRANCH** | `` | `(ram, 0x611fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x611fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 72 | `0x611fa0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x611fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x611fa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x611fa8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x611fa8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x611fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer inequality comparison (!=) |
| 78 | `0x611fb0` | **CBRANCH** | `` | `(ram, 0x61201c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x611fb4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x611fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 81 | `0x611fb8` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x100000b0, 8), (const, 0x18, 8)` | Integer addition |
| 82 | `0x611fb8` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x611fb8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x611fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8), (unique, 0x10000183, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x611fb8` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 86 | `0x611fbc` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Integer addition |
| 87 | `0x611fbc` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x611fbc` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x611fbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b3, 8), (unique, 0x100001a3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x611fc0` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 91 | `0x611fc0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 92 | `0x611fc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x611fc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x611fc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001cb, 8), (unique, 0x100001d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x611fc8` | **COPY** | `(unique, 0x100001cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x611fc8` | **COPY** | `(unique, 0x100001d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x611fcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 98 | `0x611fcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 99 | `0x611fcc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x611fcc` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 101 | `0x611fcc` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 102 | `0x611fd0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 103 | `0x611fd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 104 | `0x611fd8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 105 | `0x611fdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x611fdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x611fe0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 108 | `0x611fe4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 109 | `0x611fe8` | **CBRANCH** | `` | `(ram, 0x61201c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x611fec` | **INT_ADD** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 111 | `0x611fec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 112 | `0x611fec` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 113 | `0x611fec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x611fec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 115 | `0x611fec` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 116 | `0x611ff0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 117 | `0x611ff0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x611ff0` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 119 | `0x611ff4` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 120 | `0x611ff4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x611ff4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 122 | `0x611ff8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 123 | `0x611ffc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 124 | `0x612000` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 125 | `0x612004` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 126 | `0x612008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 127 | `0x612008` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x61200c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 129 | `0x61200c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x612014` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 131 | `0x612014` | **CBRANCH** | `` | `(ram, 0x612018, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x612014` | **COPY** | `(unique, 0x10000213, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 133 | `0x612014` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 134 | `0x612018` | **COPY** | `(unique, 0x1000021b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 135 | `0x612018` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 136 | `0x61201c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x100001db...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x61201c` | **MULTIEQUAL** | `(unique, 0x10000257, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x10000233...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x61201c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x61201c` | **COPY** | `(register, 0x51a0, 4)` | `(unique, 0x10000257, 4)` | Direct copy/assignment of a value |
| 140 | `0x612020` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x612028` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x612028` | **CBRANCH** | `` | `(ram, 0x611f44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x612028` | **COPY** | `(unique, 0x1000022b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 144 | `0x612028` | **COPY** | `(unique, 0x10000263, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 145 | `0x61202c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 146 | `0x61202c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x61202c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x612050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 149 | `0x612050` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x100000b0, 8) | ? | — | 82 | 1349 | 1267 |
| lVar2 | (unique, 0x1000025b, 8) | ? | — | 1190 | 1377 | 187 |
| lVar2 | (unique, 0x10000263, 8) | ? | — | 1190 | 1378 | 188 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 562 | 1386 | 824 |
| puVar1 | (unique, 0x100001cb, 8) | ? | — | 562 | 1354 | 792 |
| puVar1 | (unique, 0x100001d3, 8) | ? | — | 562 | 1355 | 793 |
| fVar4 | (unique, 0x10000233, 4) | ? | — | 1151 | 1367 | 216 |
| fVar4 | (unique, 0x1000024f, 4) | ? | — | 1151 | 1374 | 223 |
| fVar4 | (unique, 0x10000253, 4) | ? | — | 1151 | 1375 | 224 |
| fVar4 | (unique, 0x10000257, 4) | ? | — | 1151 | 1376 | 225 |
| pCVar3 | (unique, 0x100001c3, 8) | ? | — | 1323 | 1353 | 30 |
| iVar6 | (register, 0x4000, 4) | ? | — | 185 | 191 | 6 |
| bVar5 | (register, 0x4000, 1) | ? | — | 124 | 129 | 5 |
| lVar8 | (unique, 0x100000a8, 8) | ? | — | 80 | 1189 | 1109 |
| lVar8 | (register, 0x4040, 8) | ? | — | 78 | 1189 | 1111 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 80 | 1189 | 1109 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 176 | 1326 | 1150 |
| pCVar10 | (unique, 0x100001db, 8) | ? | — | 717 | 1356 | 639 |
| pCVar10 | (unique, 0x10000213, 8) | ? | — | 717 | 1363 | 646 |
| pCVar10 | (unique, 0x1000021b, 8) | ? | — | 717 | 1364 | 647 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 371 | 718 | 347 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 65 | 1365 | 1300 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 717 | 1366 | 649 |
| lVar9 | (register, 0x4040, 8) | ? | — | 205 | 300 | 95 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 67 | 1146 | 1079 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 366 | 1146 | 780 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 366 | 1146 | 780 |
| pCVar11 | (unique, 0x10000223, 8) | ? | — | 719 | 1365 | 646 |
| pCVar11 | (unique, 0x1000022b, 8) | ? | — | 719 | 1366 | 647 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 719 | 1364 | 645 |
| fVar14 | (register, 0x5000, 4) | ? | — | 251 | 261 | 10 |
| fVar14 | (register, 0x5000, 4) | ? | — | 263 | 1374 | 1111 |
| pauVar13 | (register, 0x40c8, 8) | ? | — | 97 | 1350 | 1253 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 1150 | 1375 | 225 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 73 | 1150 | 1077 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 1150 | 1376 | 226 |
| fVar15 | (register, 0x5060, 4) | ? | — | 246 | 256 | 10 |
| AimTowardsCoors | (VARIABLE, 0x0, 12) | ? | — | 443 | 446 | 3 |
| Coors | (VARIABLE, 0x10, 12) | ? | — | 441 | 442 | 1 |
| this | (unique, 0x24100, 8) | ? | — | 105 | 1380 | 1275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AimTowardsCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x100000b0, 8) | 0x611f44 | INT_ADD@0x611f40, PTRADD@0x611f54, INT_ADD@0x611f78, INT_ADD@0x611f90, INT_ADD@0x611fb8... |
| puVar1 | (unique, 0x3b500, 8) | 0x611fc8 | CAST@0x611fcc, PTRADD@0x611fcc, PTRADD@0x611ff0 |
| fVar4 | (unique, 0x10000257, 4) | 0x61201c | COPY@0x61201c |
| lVar8 | (unique, 0x100000a8, 8) | 0x611f44 | INT_ADD@0x611f38 |
| pCVar10 | (register, 0x4098, 8) | 0x61202c | COPY@0x61202c |
| pCVar10 | (register, 0x4098, 8) | 0x61201c | COPY@0x612028, MULTIEQUAL@0x61202c |
| iVar12 | (register, 0x40b0, 4) | 0x611f44 | INT_ADD@0x612020 |
| pCVar11 | (register, 0x4098, 8) | 0x611f44 | COPY@0x611f4c, COPY@0x612018 |
| fVar16 | (register, 0x51a0, 4) | 0x611f44 | COPY@0x611f4c, FLOAT_LESS@0x611fe4, COPY@0x612018 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 126

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611ed8 | — |
| block_1 | BlockNode | B1 | 0x611f28 | — |
| block_2 | BlockNode | B2 | 0x611f44 | — |
| block_3 | BlockNode | B3 | 0x611f50 | — |
| block_4 | BlockNode | B4 | 0x611f5c | — |
| block_5 | BlockNode | B5 | 0x611f68 | — |
| block_6 | BlockNode | B6 | 0x611f74 | — |
| block_7 | BlockNode | B7 | 0x611f84 | — |
| block_8 | BlockNode | B8 | 0x611f90 | — |
| block_9 | BlockNode | B9 | 0x611fa0 | — |
| block_10 | BlockNode | B10 | 0x611fb4 | — |
| block_11 | BlockNode | B11 | 0x611fc8 | — |
| block_12 | BlockNode | B12 | 0x611fc8 | — |
| block_13 | BlockNode | B13 | 0x611fec | — |
| block_14 | BlockNode | B14 | 0x612014 | — |
| block_15 | BlockNode | B15 | 0x61201c | — |
| block_16 | BlockNode | B16 | 0x61202c | — |
| stmt_0 | StmtNode | assignment | 0x611ed8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x611ed8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x611ed8 | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x611ed8 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x611ed8 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x611ed8 | 5 |
| expr_11 | ExprNode | (unique, 0x100001c3, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x611f1c | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x611f20 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x611f20 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x611f24 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x611f24 | 10 |
| expr_21 | ExprNode | None (ram, 0x61202c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x611f2c | 11 |
| expr_23 | ExprNode | (register, 0x51a0, 4) (const, 0x461c3f9a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x611f30 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x611f38 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x611f3c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x611f40 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000b0, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x611f40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000223, 8) (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x611f40 | 17 |
| expr_35 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x611f44 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x611f44 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x10000223, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x611f44 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x611f44 | 21 |
| expr_43 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x611f44 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x611f44 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x611f44 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x611f44 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x611f48 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | load | 0x611f48 | 27 |
| expr_55 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x611f4c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000026b, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x611f4c | 29 |
| expr_59 | ExprNode | None (ram, 0x61201c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x611f4c | 30 |
| expr_61 | ExprNode | (unique, 0x100001db, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x611f4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000233, 4) (register, 0x51a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x611f4c | 32 |
| expr_65 | ExprNode | (unique, 0x1000026b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | load | 0x611f50 | 33 |
| expr_67 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x611f50 | 34 |
| expr_69 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x611f54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000103, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x611f54 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x611f54 | 37 |
| expr_75 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000010b, 8), (unique, 0x100000b0, 8), (co... | — | — |
| stmt_76 | StmtNode | assignment | 0x611f54 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x611f58 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x611f58 | 40 |
| expr_81 | ExprNode | None (ram, 0x61201c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x611f5c | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x611f5c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x548, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x611f60 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x611f64 | 44 |
| expr_89 | ExprNode | None (ram, 0x61201c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x611f6c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x611f6c | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x611f70 | 47 |
| expr_95 | ExprNode | None (ram, 0x61201c, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | load | 0x611f78 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x611f78 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000b0, 8), (const, 0x720, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x611f78 | 50 |
| expr_101 | ExprNode | (unique, 0x10000133, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_102 | StmtNode | assignment | 0x611f78 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x611f78 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (unique, 0x1000012b, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x611f78 | 53 |
| expr_107 | ExprNode | (unique, 0x10000274, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x611f7c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x611f80 | 55 |
| expr_111 | ExprNode | None (ram, 0x611f90, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x611f84 | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x611f8c | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x611f8c | 58 |
| expr_117 | ExprNode | None (ram, 0x61201c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | load | 0x611f90 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x611f90 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000b0, 8), (const, 0x538, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x611f90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000153, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_124 | StmtNode | assignment | 0x611f90 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x611f90 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (unique, 0x1000014b, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x611f90 | 64 |
| expr_129 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x611f94 | 65 |
| expr_131 | ExprNode | (unique, 0x10000284, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x611f94 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000284, 8) | — | — |
| stmt_134 | StmtNode | call | 0x611f98 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x611f98 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x611f9c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x611f9c | 70 |
| expr_141 | ExprNode | None (ram, 0x611fb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x611fa0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x611fa0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x611fa4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x611fa4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x611fa8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x611fa8 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x611fac | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x611fb0 | 78 |
| expr_157 | ExprNode | None (ram, 0x61201c, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x611fb4 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x611fb8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x611fb8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000b0, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x611fb8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_166 | StmtNode | assignment | 0x611fb8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x611fb8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8), (unique, 0x10000183, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x611fb8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x611fbc | 86 |
| expr_173 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x611fbc | 87 |
| expr_175 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_176 | StmtNode | assignment | 0x611fbc | 88 |
| expr_177 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x611fbc | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b3, 8), (unique, 0x100001a3, 8), (const... | — | — |
| stmt_180 | StmtNode | assignment | 0x611fc0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000294, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x611fc0 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000294, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x611fc4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x611fc8 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x611fc8 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001cb, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x611fc8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x611fc8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x611fcc | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_196 | StmtNode | load | 0x611fcc | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x611fcc | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x611fcc | 100 |
| expr_201 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x611fcc | 101 |
| expr_203 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x611fd0 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x611fd4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x611fd8 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x611fdc | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x611fdc | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x611fe0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x611fe4 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x611fe8 | 109 |
| expr_219 | ExprNode | None (ram, 0x61201c, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x611fec | 110 |
| expr_221 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x611fec | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x611fec | 112 |
| expr_225 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_226 | StmtNode | load | 0x611fec | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x611fec | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x611fec | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x611ff0 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x611ff0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x611ff0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x611ff4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | load | 0x611ff4 | 120 |
| expr_241 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x611ff4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x611ff8 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x611ffc | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x612000 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x612004 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x612008 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x612008 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61200c | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61200c | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x612014 | 130 |
| expr_261 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x612014 | 131 |
| expr_263 | ExprNode | None (ram, 0x612018, 1), (unique, 0x4100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x612014 | 132 |
| expr_265 | ExprNode | (unique, 0x10000213, 8) (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x612014 | 133 |
| expr_267 | ExprNode | (unique, 0x1000024f, 4) (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x612018 | 134 |
| expr_269 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4098, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x612018 | 135 |
| expr_271 | ExprNode | (unique, 0x10000253, 4) (register, 0x51a0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61201c | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (unique, 0x100001db, 8), (unique, 0x100001db, 8), (uniq... | — | — |
| stmt_274 | StmtNode | assignment | 0x61201c | 137 |
| expr_275 | ExprNode | (unique, 0x10000257, 4) (unique, 0x10000233, 4), (unique, 0x10000233, 4), (un... | — | — |
| stmt_276 | StmtNode | assignment | 0x61201c | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_278 | StmtNode | assignment | 0x61201c | 139 |
| expr_279 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000257, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x612020 | 140 |
| expr_281 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x612028 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x612028 | 142 |
| expr_285 | ExprNode | None (ram, 0x611f44, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x612028 | 143 |
| expr_287 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4098, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x612028 | 144 |
| expr_289 | ExprNode | (unique, 0x10000263, 8) (register, 0x40c0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x61202c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x61202c | 146 |
| expr_293 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x61202c | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_296 | StmtNode | return | 0x612050 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x612050 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611ed8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 1 | 0x611ed8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 2 | 0x611ed8 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x611ed8 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x611ed8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x611ed8 | (unique, 0x100001c3, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100001c3, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 6 | 0x611f1c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x611f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x611f20 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 9 | 0x611f24 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x611f24 | if ((unique, 0x31500, 1)) goto (ram, 0x61202c, 1) |  | (ram, 0x61202c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x611f2c | (register, 0x51a0, 4) = copy((const, 0x461c3f9a, 4)) | (register, 0x51a0, 4) | (const, 0x461c3f9a, 4) | inferred |
| 12 | 0x611f30 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x611f38 | (register, 0x40b8, 8) = (unique, 0x100000a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x100000a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 14 | 0x611f3c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 15 | 0x611f40 | (register, 0x40c0, 8) = (unique, 0x100000b0, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (unique, 0x100000b0, 8), (const, 0xfffffffffffff638, 8) | exact |
| 16 | 0x611f40 | (unique, 0x10000223, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000223, 8) | (register, 0x4098, 8) | inferred |
| 17 | 0x611f40 | (unique, 0x1000025b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x611f44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x611f44 | (register, 0x4098, 8) = phi((unique, 0x10000223, 8), (unique, 0x1000022b, 8)) | (register, 0x4098, 8) | (unique, 0x10000223, 8), (unique, 0x1000022b, 8) | inferred |
| 20 | 0x611f44 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 21 | 0x611f44 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 22 | 0x611f44 | (unique, 0x100000a8, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 23 | 0x611f44 | (unique, 0x100000b0, 8) = phi((unique, 0x1000025b, 8), (unique, 0x10000263, 8)) | (unique, 0x100000b0, 8) | (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | inferred |
| 24 | 0x611f44 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 25 | 0x611f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 26 | 0x611f48 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x611f48 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x611f4c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000026b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000026b, 1) | inferred |
| 29 | 0x611f4c | if ((unique, 0x30c00, 1)) goto (ram, 0x61201c, 1) |  | (ram, 0x61201c, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x611f4c | (unique, 0x100001db, 8) = copy((register, 0x4098, 8)) | (unique, 0x100001db, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x611f4c | (unique, 0x10000233, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000233, 4) | (register, 0x51a0, 4) | inferred |
| 32 | 0x611f4c | (unique, 0x1000026b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000026b, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x611f50 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 34 | 0x611f50 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x611f54 | (unique, 0x10000103, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000103, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 36 | 0x611f54 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 37 | 0x611f54 | (unique, 0x1000026c, 8) = ptradd((unique, 0x1000010b, 8), (unique, 0x100000b0, 8), (const, 0x1, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000010b, 8), (unique, 0x100000b0, 8), (const, 0x1, 8) | inferred |
| 38 | 0x611f54 | (unique, 0x24100, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000026c, 8) | inferred |
| 39 | 0x611f58 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 40 | 0x611f58 | if ((unique, 0x31600, 1)) goto (ram, 0x61201c, 1) |  | (ram, 0x61201c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x611f5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x611f5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x548, 8) | inferred |
| 43 | 0x611f60 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 44 | 0x611f64 | if ((register, 0x108, 1)) goto (ram, 0x61201c, 1) |  | (ram, 0x61201c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x611f6c | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x24100, 8) | inferred |
| 46 | 0x611f6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7c, 4) | inferred |
| 47 | 0x611f70 | if ((register, 0x4000, 1)) goto (ram, 0x61201c, 1) |  | (ram, 0x61201c, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x611f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 49 | 0x611f78 | (unique, 0x1000012b, 8) = (unique, 0x100000b0, 8) + (const, 0x720, 8) | (unique, 0x1000012b, 8) | (unique, 0x100000b0, 8), (const, 0x720, 8) | exact |
| 50 | 0x611f78 | (unique, 0x10000133, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000133, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 51 | 0x611f78 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 52 | 0x611f78 | (unique, 0xc000, 8) = ptradd((unique, 0x1000013b, 8), (unique, 0x1000012b, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (unique, 0x1000012b, 8), (const, 0x1, 8) | inferred |
| 53 | 0x611f78 | (unique, 0x10000274, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000274, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x611f7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 55 | 0x611f80 | if ((register, 0x108, 1)) goto (ram, 0x611f90, 1) |  | (ram, 0x611f90, 1), (register, 0x108, 1) | inferred |
| 56 | 0x611f84 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 57 | 0x611f8c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 58 | 0x611f8c | if ((unique, 0x1d00, 1)) goto (ram, 0x61201c, 1) |  | (ram, 0x61201c, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x611f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 60 | 0x611f90 | (unique, 0x1000014b, 8) = (unique, 0x100000b0, 8) + (const, 0x538, 8) | (unique, 0x1000014b, 8) | (unique, 0x100000b0, 8), (const, 0x538, 8) | exact |
| 61 | 0x611f90 | (unique, 0x10000153, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000153, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 62 | 0x611f90 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 63 | 0x611f90 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015b, 8), (unique, 0x1000014b, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (unique, 0x1000014b, 8), (const, 0x1, 8) | inferred |
| 64 | 0x611f90 | (unique, 0x1000027c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000027c, 8) | (unique, 0xc200, 8) | inferred |
| 65 | 0x611f94 | (unique, 0x10000284, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000284, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 66 | 0x611f94 | (unique, 0x23700, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x23700, 8) | (unique, 0x10000284, 8) | inferred |
| 67 | 0x611f98 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x611f98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | inferred |
| 69 | 0x611f9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x611f9c | if ((unique, 0x31600, 1)) goto (ram, 0x611fb4, 1) |  | (ram, 0x611fb4, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x611fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 72 | 0x611fa0 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x611fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x611fa4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x611fa8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 76 | 0x611fa8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb9, 4) | inferred |
| 77 | 0x611fac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 78 | 0x611fb0 | if ((register, 0x108, 1)) goto (ram, 0x61201c, 1) |  | (ram, 0x61201c, 1), (register, 0x108, 1) | inferred |
| 79 | 0x611fb4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 80 | 0x611fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 81 | 0x611fb8 | (unique, 0x10000183, 8) = (unique, 0x100000b0, 8) + (const, 0x18, 8) | (unique, 0x10000183, 8) | (unique, 0x100000b0, 8), (const, 0x18, 8) | exact |
| 82 | 0x611fb8 | (unique, 0x1000018b, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000018b, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 83 | 0x611fb8 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 84 | 0x611fb8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000193, 8), (unique, 0x10000183, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8), (unique, 0x10000183, 8), (const, 0x1, 8) | inferred |
| 85 | 0x611fb8 | (unique, 0x1000028c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000028c, 8) | (unique, 0xc200, 8) | inferred |
| 86 | 0x611fbc | (unique, 0x100001a3, 8) = (unique, 0x100000b0, 8) + (const, 0x8, 8) | (unique, 0x100001a3, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | exact |
| 87 | 0x611fbc | (unique, 0x100001ab, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001ab, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 88 | 0x611fbc | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 89 | 0x611fbc | (unique, 0x23700, 8) = ptradd((unique, 0x100001b3, 8), (unique, 0x100001a3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b3, 8), (unique, 0x100001a3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x611fc0 | (unique, 0x10000294, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000294, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 91 | 0x611fc0 | (unique, 0x23700, 8) = cast((unique, 0x10000294, 8)) | (unique, 0x23700, 8) | (unique, 0x10000294, 8) | inferred |
| 92 | 0x611fc4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x611fc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x611fc8 | (unique, 0x3b500, 8) = phi((unique, 0x100001cb, 8), (unique, 0x100001d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001cb, 8), (unique, 0x100001d3, 8) | inferred |
| 95 | 0x611fc8 | (unique, 0x100001cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001cb, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x611fc8 | (unique, 0x100001d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d3, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x611fcc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 98 | 0x611fcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 99 | 0x611fcc | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 100 | 0x611fcc | (unique, 0x1000029c, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000029c, 8) | (unique, 0x3b500, 8) | inferred |
| 101 | 0x611fcc | (unique, 0x100002a4, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1a2300, 8) | inferred |
| 102 | 0x611fd0 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x611fd4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 104 | 0x611fd8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x611fdc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x611fdc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x611fe0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x611fe4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 109 | 0x611fe8 | if ((register, 0x100, 1)) goto (ram, 0x61201c, 1) |  | (ram, 0x61201c, 1), (register, 0x100, 1) | inferred |
| 110 | 0x611fec | (unique, 0x100002ac, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100002ac, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 111 | 0x611fec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 112 | 0x611fec | (unique, 0x100002b4, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100002b4, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 113 | 0x611fec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x611fec | (unique, 0xef00, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ac, 8) | inferred |
| 115 | 0x611fec | (unique, 0x1a2300, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b4, 8) | inferred |
| 116 | 0x611ff0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 117 | 0x611ff0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 118 | 0x611ff0 | (unique, 0x100002bc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002bc, 8) | (unique, 0xc000, 8) | inferred |
| 119 | 0x611ff4 | (unique, 0x100002c4, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100002c4, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 120 | 0x611ff4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x611ff4 | (unique, 0xc000, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c4, 8) | inferred |
| 122 | 0x611ff8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x611ffc | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x612000 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 125 | 0x612004 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 126 | 0x612008 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x612008 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x61200c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x61200c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x612014 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 131 | 0x612014 | if ((unique, 0x4100, 1)) goto (ram, 0x612018, 1) |  | (ram, 0x612018, 1), (unique, 0x4100, 1) | inferred |
| 132 | 0x612014 | (unique, 0x10000213, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000213, 8) | (unique, 0x24100, 8) | inferred |
| 133 | 0x612014 | (unique, 0x1000024f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000024f, 4) | (register, 0x5000, 4) | inferred |
| 134 | 0x612018 | (unique, 0x1000021b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000021b, 8) | (register, 0x4098, 8) | inferred |
| 135 | 0x612018 | (unique, 0x10000253, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000253, 4) | (register, 0x51a0, 4) | inferred |
| 136 | 0x61201c | (register, 0x4098, 8) = phi((unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x10000213, 8), (unique, 0x1000021b, 8)) | (register, 0x4098, 8) | (unique, 0x100001db, 8), (unique, 0x100001db, 8), (unique, 0x100001... | inferred |
| 137 | 0x61201c | (unique, 0x10000257, 4) = phi((unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x1000024f, 4), (unique, 0x10000253, 4)) | (unique, 0x10000257, 4) | (unique, 0x10000233, 4), (unique, 0x10000233, 4), (unique, 0x100002... | inferred |
| 138 | 0x61201c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 139 | 0x61201c | (register, 0x51a0, 4) = copy((unique, 0x10000257, 4)) | (register, 0x51a0, 4) | (unique, 0x10000257, 4) | inferred |
| 140 | 0x612020 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 141 | 0x612028 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x612028 | if ((unique, 0x31300, 1)) goto (ram, 0x611f44, 1) |  | (ram, 0x611f44, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x612028 | (unique, 0x1000022b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000022b, 8) | (register, 0x4098, 8) | inferred |
| 144 | 0x612028 | (unique, 0x10000263, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000263, 8) | (register, 0x40c0, 8) | inferred |
| 145 | 0x61202c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 146 | 0x61202c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 147 | 0x61202c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 148 | 0x612050 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x612050 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x611ed8\n0x611f24"]
    BB1["Block 1\n0x611f28\n0x611f40"]
    BB2["Block 2\n0x611f44\n0x611f4c"]
    BB3["Block 3\n0x611f50\n0x611f58"]
    BB4["Block 4\n0x611f5c\n0x611f64"]
    BB5["Block 5\n0x611f68\n0x611f70"]
    BB6["Block 6\n0x611f74\n0x611f80"]
    BB7["Block 7\n0x611f84\n0x611f8c"]
    BB8["Block 8\n0x611f90\n0x611f9c"]
    BB9["Block 9\n0x611fa0\n0x611fb0"]
    BB10["Block 10\n0x611fb4\n0x611fc8"]
    BB11["Block 11\n0x611fc8\n0x611fc8"]
    BB12["Block 12\n0x611fc8\n0x611fe8"]
    BB13["Block 13\n0x611fec\n0x612014"]
    BB14["Block 14\n0x612014\n0x612018"]
    BB15["Block 15\n0x61201c\n0x612028"]
    BB16["Block 16\n0x61202c\n0x612050"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611ed8 | 0x611f24 | 0 | 2 |
| 1 | 0x611f28 | 0x611f40 | 1 | 1 |
| 2 | 0x611f44 | 0x611f4c | 2 | 2 |
| 3 | 0x611f50 | 0x611f58 | 1 | 2 |
| 4 | 0x611f5c | 0x611f64 | 1 | 2 |
| 5 | 0x611f68 | 0x611f70 | 1 | 2 |
| 6 | 0x611f74 | 0x611f80 | 1 | 2 |
| 7 | 0x611f84 | 0x611f8c | 1 | 2 |
| 8 | 0x611f90 | 0x611f9c | 2 | 2 |
| 9 | 0x611fa0 | 0x611fb0 | 1 | 2 |
| 10 | 0x611fb4 | 0x611fc8 | 2 | 2 |
| 11 | 0x611fc8 | 0x611fc8 | 1 | 1 |
| 12 | 0x611fc8 | 0x611fe8 | 2 | 2 |
| 13 | 0x611fec | 0x612014 | 1 | 2 |
| 14 | 0x612014 | 0x612018 | 1 | 1 |
| 15 | 0x61201c | 0x612028 | 9 | 2 |
| 16 | 0x61202c | 0x612050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x611ed8\n0x611f27"]
    BB1["Block 1\n0x611f28\n0x611f43"]
    BB2["Block 2\n0x611f44\n0x611f4f"]
    BB3["Block 3\n0x611f50\n0x611f5b"]
    BB4["Block 4\n0x611f5c\n0x611f67"]
    BB5["Block 5\n0x611f68\n0x611f73"]
    BB6["Block 6\n0x611f74\n0x611f83"]
    BB7["Block 7\n0x611f84\n0x611f8f"]
    BB8["Block 8\n0x611f90\n0x611f9f"]
    BB9["Block 9\n0x611fa0\n0x611fb3"]
    BB10["Block 10\n0x611fb4\n0x611feb"]
    BB11["Block 11\n0x611fec\n0x61201b"]
    BB12["Block 12\n0x61201c\n0x61202b"]
    BB13["Block 13\n0x61202c\n0x612053"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611ed8 | 0x611f27 | 20 |
| 1 | 0x611f28 | 0x611f43 | 7 |
| 2 | 0x611f44 | 0x611f4f | 3 |
| 3 | 0x611f50 | 0x611f5b | 3 |
| 4 | 0x611f5c | 0x611f67 | 3 |
| 5 | 0x611f68 | 0x611f73 | 3 |
| 6 | 0x611f74 | 0x611f83 | 4 |
| 7 | 0x611f84 | 0x611f8f | 3 |
| 8 | 0x611f90 | 0x611f9f | 4 |
| 9 | 0x611fa0 | 0x611fb3 | 5 |
| 10 | 0x611fb4 | 0x611feb | 14 |
| 11 | 0x611fec | 0x61201b | 12 |
| 12 | 0x61201c | 0x61202b | 4 |
| 13 | 0x61202c | 0x612053 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 12 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AimTowardsCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindUnsuspectingTargetPed["FindUnsuspectingTargetPed"]
    FindUnsuspectingTargetPed_caller["FindUnsuspectingTargetPed"]
    FindUnsuspectingTargetPed_caller --> FindUnsuspectingTargetPed
    IsAlive_callee["IsAlive"]
    FindUnsuspectingTargetPed -->|"call"| IsAlive_callee
    GetActiveTask_callee["GetActiveTask"]
    FindUnsuspectingTargetPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    FindUnsuspectingTargetPed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindUnsuspectingTargetPed` | `CWorld` | `0x32acf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x611f6c` | No | Yes | IsAlive |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x611f98` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x611fa8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946728` | — | — | DATA | No | Yes |
| `0x32acfc` | CWorld::FindUnsuspectingTargetPed | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879e30` | — | — | INDIRECTION | No | Yes |
| `0x8d5df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CWorld::FindUnsuspectingTargetPed | CWorld | WRITE | Yes | Yes |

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

