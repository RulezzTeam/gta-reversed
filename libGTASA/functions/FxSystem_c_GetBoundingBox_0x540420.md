# Function: `GetBoundingBox`

> **Qualified Name:** `FxSystem_c::GetBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540420` |
| **Signature** | `void GetBoundingBox(FxSystem_c * this, FxBox_c * bBox)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x540420` .. `0x54061b` |

## Function Metadata

**Comment:**

fxSystem.cpp:1135
DWARF DIE: 78dd22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetBoundingBox(FxSystem_c * this, FxBox_c * bBox)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540420
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void GetBoundingBox(FxSystem_c * this, FxBox_c * bBox)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: long | long
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: float | float
 * TYPE: FxBox_c * | FxBox_c
 */

/* fxSystem.cpp:1135
   DWARF DIE: 78dd22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetBoundingBox(FxSystem_c * this, FxBox_c * bBox) */

void __thiscall FxSystem_c::GetBoundingBox(FxSystem_c *this,FxBox_c *bBox)

{
  RwMatrix *pTempMatrix;
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *dst;
  int iVar3;
  long lVar4;
  FxSystemBP_c *pFVar5;
  ListItem_c *pLVar6;
  FxPrimBP_c *pFVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: int32 numPrt@[???] */
  bBox->minZ = 999999.0;
  bBox->maxZ = -999999.0;
  bBox->minY = 999999.0;
  bBox->maxY = -999999.0;
  bBox->minX = 999999.0;
  bBox->maxX = -999999.0;
                    /* Begin: inline int32 ForAllParticles(FxSystem_c * this, particleCB particleCB,
                       void * userPtr)
                       Unresolved local var: int32 numParticles@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  pFVar5 = this->m_bpPtr;
  if ('\0' < pFVar5->m_numFxPrimBPs) {
    fVar9 = 999999.0;
    fVar8 = -999999.0;
    lVar4 = 0;
    iVar3 = 0;
    fVar11 = fVar8;
    fVar13 = fVar9;
    fVar10 = fVar8;
    fVar12 = fVar9;
    do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: Particle_c * prtPtr@[???] */
      pFVar7 = pFVar5->m_fxPrimBPPtrs[lVar4];
      pLVar6 = (pFVar7->m_particleList).m_head;
      if (pLVar6 != (ListItem_c *)0x0) {
        while( true ) {
          if ((pFVar7->m_type == '\0') && ((FxSystem_c *)pLVar6[3].m_prev == this)) {
                    /* Begin: inline void UpdateBoundingBoxCB(Particle_c * prtPtr, int32 type, void
                       * * userPtr) */
            fVar14 = *(float *)&pLVar6[1].m_next;
            fVar15 = fVar14;
            if (fVar14 < fVar13) {
              bBox->minX = fVar14;
              fVar15 = *(float *)&pLVar6[1].m_next;
              fVar13 = fVar14;
            }
            if (fVar11 < fVar15) {
              bBox->maxX = fVar15;
              fVar11 = fVar15;
            }
            fVar14 = *(float *)((long)&pLVar6[1].m_next + 4);
            fVar15 = fVar14;
            if (fVar14 < fVar12) {
              bBox->minY = fVar14;
              fVar15 = *(float *)((long)&pLVar6[1].m_next + 4);
              fVar12 = fVar14;
            }
            if (fVar10 < fVar15) {
              bBox->maxY = fVar15;
              fVar10 = fVar15;
            }
            fVar14 = *(float *)&pLVar6[2].m_prev;
            fVar15 = fVar14;
            if (fVar14 < fVar9) {
              bBox->minZ = fVar14;
              fVar15 = *(float *)&pLVar6[2].m_prev;
              fVar9 = fVar14;
            }
            if (fVar8 < fVar15) {
              bBox->maxZ = fVar15;
              fVar8 = fVar15;
            }
            pFVar5 = this->m_bpPtr;
            iVar3 = iVar3 + 1;
            pLVar6 = pLVar6->m_next;
          }
          else {
            pLVar6 = pLVar6->m_next;
          }
          if (pLVar6 == (ListItem_c *)0x0) break;
          pFVar7 = pFVar5->m_fxPrimBPPtrs[lVar4];
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < pFVar5->m_numFxPrimBPs);
    if (iVar3 != 0) {
      return;
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwMatrix * pCompMat@[???] */
  dst = FxManager_c::FxRwMatrixCreate(&g_fxMan);
                    /* Begin: inline void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)
                        */
  pTempMatrix = &this->m_offsetMat;
  TestMatrix(pTempMatrix);
  if (this->m_parentMat == (RwMatrix *)0x0) {
    RVar1 = (this->m_offsetMat).pos.x;
    RVar2 = (this->m_offsetMat).pos.y;
    *(undefined8 *)&(dst->pos).z = *(undefined8 *)&(this->m_offsetMat).pos.z;
    (dst->pos).x = RVar1;
    (dst->pos).y = RVar2;
    RVar1 = (this->m_offsetMat).at.x;
    RVar2 = (this->m_offsetMat).at.y;
    *(undefined8 *)&(dst->at).z = *(undefined8 *)&(this->m_offsetMat).at.z;
    (dst->at).x = RVar1;
    (dst->at).y = RVar2;
    RVar1 = (this->m_offsetMat).up.x;
    RVar2 = (this->m_offsetMat).up.y;
    *(undefined8 *)&(dst->up).z = *(undefined8 *)&(this->m_offsetMat).up.z;
    (dst->up).x = RVar1;
    (dst->up).y = RVar2;
    RVar1 = (pTempMatrix->right).x;
    RVar2 = (pTempMatrix->right).y;
    *(undefined8 *)&(dst->right).z = *(undefined8 *)&(this->m_offsetMat).right.z;
    (dst->right).x = RVar1;
    (dst->right).y = RVar2;
  }
  else {
    TestMatrix(this->m_parentMat);
    RwMatrixMultiply(dst,pTempMatrix,this->m_parentMat);
  }
  TestMatrix(dst);
  RVar1 = (dst->pos).x;
  bBox->minX = RVar1;
  bBox->maxX = RVar1;
  RVar1 = (dst->pos).y;
  bBox->minY = RVar1;
  bBox->maxY = RVar1;
  RVar1 = (dst->pos).z;
  bBox->minZ = RVar1;
  bBox->maxZ = RVar1;
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,dst);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x497423f0, 4)` | Store value to memory address |
| 1 | `0x540450` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x540450` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x540450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0xc97423f0, 4)` | Store value to memory address |
| 4 | `0x540454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x497423f0, 4)` | Store value to memory address |
| 5 | `0x540454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (const, 0x497423f0, 4)` | Store value to memory address |
| 6 | `0x540454` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x540454` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x540454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0xc97423f0, 4)` | Store value to memory address |
| 9 | `0x540454` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x540454` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x540454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0xc97423f0, 4)` | Store value to memory address |
| 12 | `0x540458` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x540458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54045c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x54045c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x540464` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 17 | `0x540464` | **CBRANCH** | `` | `(ram, 0x540584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x540470` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 19 | `0x540474` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc97423f0, 4)` | Direct copy/assignment of a value |
| 20 | `0x540478` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x54047c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x54048c` | **COPY** | `(unique, 0x100005dd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 23 | `0x54048c` | **COPY** | `(unique, 0x100005f5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 24 | `0x54048c` | **COPY** | `(unique, 0x100005f9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x54048c` | **COPY** | `(unique, 0x10000611, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 26 | `0x540490` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x540490` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x540490` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x540490` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x540490` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x540490` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100005dd, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x540490` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100005f5, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x540490` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005f9, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x540490` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000611, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x540490` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x540490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x540494` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x540494` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x540498` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 40 | `0x540498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x540498` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54049c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x54049c` | **CBRANCH** | `` | `(ram, 0x5404ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5404a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x5404a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ec, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5404a8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x5404a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5404ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100002ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x100002e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100002f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x100002f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x10000304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5404ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x1000030c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5404ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5404b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x5404b0` | **CBRANCH** | `` | `(ram, 0x5404c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5404b4` | **LOAD** | `(unique, 0x10000615, 8)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 63 | `0x5404b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5404b4` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5404b4` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 66 | `0x5404b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 67 | `0x5404bc` | **CBRANCH** | `` | `(ram, 0x5404cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5404c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5404c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5404c4` | **INT_EQUAL** | `(unique, 0x100002eb, 1)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x5404c4` | **CBRANCH** | `` | `(ram, 0x5404a4, 1), (unique, 0x100002eb, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x100002e3, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x100002ec, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x100002f4, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x100002f8, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x100002fc, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x10000300, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x10000304, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x10000308, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5404c4` | **MULTIEQUAL** | `(unique, 0x1000030c, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5404cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8)` | Load value from memory address |
| 82 | `0x5404cc` | **PTRADD** | `(unique, 0x10000329, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5404cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000329, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5404cc` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x5404d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 86 | `0x5404d4` | **CBRANCH** | `` | `(ram, 0x5404e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5404d4` | **COPY** | `(unique, 0x100005e9, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 88 | `0x5404d4` | **COPY** | `(unique, 0x100005ed, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 89 | `0x5404d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 90 | `0x5404d8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5404dc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000625, 8)` | Load value from memory address |
| 92 | `0x5404dc` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5404dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5404dc` | **CAST** | `(unique, 0x10000625, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x5404e4` | **COPY** | `(unique, 0x100005f1, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 96 | `0x5404e8` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100005e9, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5404e8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100005ed, 4), (unique, 0x100005f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5404ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 99 | `0x5404ec` | **CBRANCH** | `` | `(ram, 0x5404f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5404ec` | **COPY** | `(unique, 0x100005e1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 101 | `0x5404f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 102 | `0x5404f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5404f4` | **COPY** | `(unique, 0x100005e5, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 104 | `0x5404f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x5404f8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100005e1, 4), (unique, 0x100005e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5404f8` | **PTRADD** | `(unique, 0x10000349, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x5404f8` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5404f8` | **INT_ADD** | `(unique, 0x10000635, 8)` | `(unique, 0x1000062d, 8), (const, 0x4, 8)` | Integer addition |
| 109 | `0x5404f8` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 110 | `0x5404f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000635, 8)` | Type cast without changing bit representation |
| 111 | `0x5404fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 112 | `0x540500` | **CBRANCH** | `` | `(ram, 0x540514, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x540500` | **COPY** | `(unique, 0x10000605, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 114 | `0x540500` | **COPY** | `(unique, 0x10000609, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 115 | `0x540504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 116 | `0x540504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x540508` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x540508` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x540508` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x540508` | **INT_ADD** | `(unique, 0x10000645, 8)` | `(unique, 0x1000063d, 8), (const, 0x4, 8)` | Integer addition |
| 121 | `0x540508` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 122 | `0x540508` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 123 | `0x540510` | **COPY** | `(unique, 0x1000060d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 124 | `0x540514` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000605, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x540514` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000609, 4), (unique, 0x1000060d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x540518` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 127 | `0x540518` | **CBRANCH** | `` | `(ram, 0x540524, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x540518` | **COPY** | `(unique, 0x100005fd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 129 | `0x540520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 130 | `0x540520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x540520` | **COPY** | `(unique, 0x10000601, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 132 | `0x540524` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8)` | Load value from memory address |
| 133 | `0x540524` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005fd, 4), (unique, 0x10000601, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x540524` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x540524` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x540524` | **CAST** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000381, 8)` | Type cast without changing bit representation |
| 137 | `0x540528` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 138 | `0x54052c` | **CBRANCH** | `` | `(ram, 0x540540, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x54052c` | **COPY** | `(unique, 0x100005c9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 140 | `0x54052c` | **COPY** | `(unique, 0x100005d1, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 141 | `0x540530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 142 | `0x540530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x540534` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000655, 8)` | Load value from memory address |
| 144 | `0x540534` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x540534` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x540534` | **CAST** | `(unique, 0x10000655, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 147 | `0x54053c` | **COPY** | `(unique, 0x100005cd, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 148 | `0x540540` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005c9, 4), (unique, 0x100005cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x540540` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100005d1, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x540544` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 151 | `0x540544` | **CBRANCH** | `` | `(ram, 0x540550, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x540544` | **COPY** | `(unique, 0x100005d5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 153 | `0x54054c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 154 | `0x54054c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x54054c` | **COPY** | `(unique, 0x100005d9, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 156 | `0x540550` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x540550` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100005d5, 4), (unique, 0x100005d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x540550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x540554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x540558` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x540558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x540560` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x540560` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 164 | `0x540560` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002ec, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x540560` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000308, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x540560` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100002fc, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x540560` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100002f8, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x540560` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000304, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x540560` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000300, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x540560` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002f4, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x540560` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000030c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x540560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x540564` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 174 | `0x54056c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 175 | `0x54056c` | **CBRANCH** | `` | `(ram, 0x540490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x540570` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x540570` | **CBRANCH** | `` | `(ram, 0x540584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x540580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x54058c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 180 | `0x54058c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x540590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x54059c` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 183 | `0x5405a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x5405a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5405a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x5405a4` | **CBRANCH** | `` | `(ram, 0x5405c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5405a8` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x5405ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x5405ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5405b8` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 191 | `0x5405bc` | **BRANCH** | `` | `(ram, 0x5405e0, 1)` | Unconditional jump to target address |
| 192 | `0x5405c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8)` | Load value from memory address |
| 193 | `0x5405c0` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5405c0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100001bb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5405c0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x100003a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5405c0` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5405c0` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5405c0` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5405c0` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5405c0` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5405c0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5405c0` | **LOAD** | `(unique, 0x100004a9, 4)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 203 | `0x5405c0` | **LOAD** | `(unique, 0x100004ad, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 204 | `0x5405c0` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 205 | `0x5405c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x5008, 8)` | Store value to memory address |
| 206 | `0x5405c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x100004a9, 4)` | Store value to memory address |
| 207 | `0x5405c4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5405c4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5405c4` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5405c4` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5405c4` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5405c4` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100004c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5405c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100004ad, 4)` | Store value to memory address |
| 214 | `0x5405c4` | **CAST** | `(unique, 0x10000665, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 215 | `0x5405c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066d, 8)` | Load value from memory address |
| 216 | `0x5405c8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5405c8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100001f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5405c8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x100003c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5405c8` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5405c8` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5405c8` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5405c8` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5405c8` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5405c8` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5405c8` | **LOAD** | `(unique, 0x10000501, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 226 | `0x5405c8` | **LOAD** | `(unique, 0x10000505, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8)` | Load value from memory address |
| 227 | `0x5405c8` | **CAST** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 228 | `0x5405cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000675, 8), (register, 0x5008, 8)` | Store value to memory address |
| 229 | `0x5405cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000501, 4)` | Store value to memory address |
| 230 | `0x5405cc` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5405cc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5405cc` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5405cc` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5405cc` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5405cc` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5405cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000505, 4)` | Store value to memory address |
| 237 | `0x5405cc` | **CAST** | `(unique, 0x10000675, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 238 | `0x5405d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8)` | Load value from memory address |
| 239 | `0x5405d0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5405d0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x1000022b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5405d0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x100003e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5405d0` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5405d0` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5405d0` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5405d0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5405d0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5405d0` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5405d0` | **LOAD** | `(unique, 0x10000559, 4)` | `(const, 0x1b1, 4), (unique, 0x10000539, 8)` | Load value from memory address |
| 249 | `0x5405d0` | **LOAD** | `(unique, 0x1000055d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 250 | `0x5405d0` | **CAST** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 251 | `0x5405d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000685, 8), (register, 0x5008, 8)` | Store value to memory address |
| 252 | `0x5405d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x10000559, 4)` | Store value to memory address |
| 253 | `0x5405d4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5405d4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5405d4` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5405d4` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5405d4` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5405d4` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5405d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x1000055d, 4)` | Store value to memory address |
| 260 | `0x5405d4` | **CAST** | `(unique, 0x10000685, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 261 | `0x5405d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068d, 8)` | Load value from memory address |
| 262 | `0x5405d8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5405d8` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5405d8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5405d8` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5405d8` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5405d8` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5405d8` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000591, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5405d8` | **LOAD** | `(unique, 0x100005a1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000589, 8)` | Load value from memory address |
| 270 | `0x5405d8` | **LOAD** | `(unique, 0x100005a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000599, 8)` | Load value from memory address |
| 271 | `0x5405d8` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 272 | `0x5405dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000695, 8), (register, 0x5008, 8)` | Store value to memory address |
| 273 | `0x5405dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8), (unique, 0x100005a1, 4)` | Store value to memory address |
| 274 | `0x5405dc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5405dc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5405dc` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5405dc` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5405dc` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5405dc` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5405dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8), (unique, 0x100005a5, 4)` | Store value to memory address |
| 281 | `0x5405dc` | **CAST** | `(unique, 0x10000695, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 282 | `0x5405e4` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x5405e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 284 | `0x5405e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5405e8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5405f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 287 | `0x5405f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 288 | `0x5405f4` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5405f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5405f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x5405f8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5405f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5405fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 294 | `0x5405fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 295 | `0x5405fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5405fc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x540600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x540600` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x540600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x540608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 301 | `0x540608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 302 | `0x540608` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x540608` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x540618` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x100000f3, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x540618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x540618` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar5 | (unique, 0x100002ec, 8) | ? | — | 830 | 1641 | 811 |
| pFVar5 | (register, 0x4050, 8) | ? | — | 832 | 1641 | 809 |
| pFVar5 | (register, 0x4050, 8) | ? | — | 830 | 1596 | 766 |
| pFVar5 | (register, 0x4050, 8) | ? | — | 830 | 1582 | 752 |
| pFVar5 | (register, 0x4050, 8) | ? | — | 44 | 1581 | 1537 |
| pFVar5 | (register, 0x4050, 8) | ? | — | 445 | 1641 | 1196 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 107 | 821 | 714 |
| lVar4 | (register, 0x4048, 8) | ? | — | 107 | 1587 | 1480 |
| lVar4 | (register, 0x4048, 8) | ? | — | 74 | 821 | 747 |
| pFVar7 | (register, 0x4060, 8) | ? | — | 858 | 1588 | 730 |
| pFVar7 | (register, 0x4060, 8) | ? | — | 95 | 1584 | 1489 |
| pFVar7 | (register, 0x4060, 8) | ? | — | 281 | 858 | 577 |
| pLVar6 | (unique, 0x100002e3, 8) | ? | — | 272 | 1639 | 1367 |
| pLVar6 | (register, 0x4058, 8) | ? | — | 844 | 1667 | 823 |
| pLVar6 | (register, 0x4058, 8) | ? | — | 97 | 844 | 747 |
| pLVar6 | (register, 0x4058, 8) | ? | — | 271 | 1639 | 1368 |
| pLVar6 | (register, 0x4058, 8) | ? | — | 454 | 1639 | 1185 |
| RVar2 | (unique, 0x100004ad, 4) | ? | — | 1705 | 1710 | 5 |
| RVar2 | (unique, 0x10000505, 4) | ? | — | 1718 | 1723 | 5 |
| RVar2 | (unique, 0x1000055d, 4) | ? | — | 1731 | 1736 | 5 |
| RVar2 | (unique, 0x100005a5, 4) | ? | — | 1742 | 1747 | 5 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 178 | 187 | 9 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 189 | 196 | 7 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 198 | 207 | 9 |
| RVar1 | (unique, 0x100004a9, 4) | ? | — | 494 | 1704 | 1210 |
| RVar1 | (unique, 0x10000501, 4) | ? | — | 497 | 1717 | 1220 |
| RVar1 | (unique, 0x10000559, 4) | ? | — | 500 | 1730 | 1230 |
| RVar1 | (unique, 0x100005a1, 4) | ? | — | 503 | 1741 | 1238 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 449 | 1648 | 1199 |
| iVar3 | (unique, 0x1000030c, 4) | ? | — | 1446 | 1648 | 202 |
| iVar3 | (register, 0x4040, 4) | ? | — | 449 | 1648 | 1199 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1445 | 1449 | 4 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1444 | 1445 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 122 | 1449 | 1327 |
| dst | (register, 0x4000, 8) | ? | — | 149 | 1745 | 1596 |
| pTempMatrix | (unique, 0x23700, 8) | ? | — | 160 | 1739 | 1579 |
| this | (register, 0x4000, 8) | ? | — | 264 | 1727 | 1463 |
| fVar13 | (unique, 0x100002fc, 4) | ? | — | 1416 | 1644 | 228 |
| fVar13 | (unique, 0x100005ed, 4) | ? | — | 1415 | 1757 | 342 |
| fVar13 | (unique, 0x100005f1, 4) | ? | — | 1415 | 1758 | 343 |
| fVar13 | (unique, 0x100005f5, 4) | ? | — | 1418 | 1759 | 341 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 1419 | 1757 | 338 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 1416 | 1418 | 2 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 1416 | 1419 | 3 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 1415 | 1644 | 229 |
| fVar12 | (unique, 0x10000304, 4) | ? | — | 1432 | 1646 | 214 |
| fVar12 | (unique, 0x10000609, 4) | ? | — | 1431 | 1764 | 333 |
| fVar12 | (unique, 0x1000060d, 4) | ? | — | 1431 | 1765 | 334 |
| fVar12 | (unique, 0x10000611, 4) | ? | — | 1434 | 1766 | 332 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1435 | 1764 | 329 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1432 | 1434 | 2 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1432 | 1435 | 3 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1431 | 1646 | 215 |
| fVar15 | (unique, 0x100005d1, 4) | ? | — | 1397 | 1750 | 353 |
| fVar15 | (unique, 0x100005e9, 4) | ? | — | 1410 | 1756 | 346 |
| fVar15 | (unique, 0x10000605, 4) | ? | — | 1426 | 1763 | 337 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 329 | 1755 | 1426 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 383 | 1762 | 1379 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 437 | 1752 | 1315 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 305 | 1410 | 1105 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 359 | 1426 | 1067 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 413 | 1397 | 984 |
| bBox | (register, 0x4008, 8) | ? | — | 1589 | 1696 | 107 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 283 | 1758 | 1475 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 337 | 1765 | 1428 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 391 | 1750 | 1359 |
| fVar9 | (unique, 0x100002f4, 4) | ? | — | 1393 | 1642 | 249 |
| fVar9 | (unique, 0x100005c9, 4) | ? | — | 1394 | 1748 | 354 |
| fVar9 | (unique, 0x100005cd, 4) | ? | — | 1394 | 1749 | 355 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1393 | 1748 | 355 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1392 | 1442 | 50 |
| fVar9 | (register, 0x5020, 4) | ? | — | 63 | 1766 | 1703 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1392 | 1442 | 50 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1394 | 1642 | 248 |
| fVar8 | (unique, 0x10000308, 4) | ? | — | 1400 | 1647 | 247 |
| fVar8 | (unique, 0x100005d5, 4) | ? | — | 1399 | 1751 | 352 |
| fVar8 | (unique, 0x100005d9, 4) | ? | — | 1399 | 1752 | 353 |
| fVar8 | (register, 0x5000, 4) | ? | — | 437 | 1751 | 1314 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1400 | 1402 | 2 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1400 | 1438 | 38 |
| fVar8 | (register, 0x5000, 4) | ? | — | 69 | 1760 | 1691 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1399 | 1647 | 248 |
| fVar11 | (unique, 0x100002f8, 4) | ? | — | 1407 | 1643 | 236 |
| fVar11 | (unique, 0x100005dd, 4) | ? | — | 1406 | 1753 | 347 |
| fVar11 | (unique, 0x100005e1, 4) | ? | — | 1408 | 1754 | 346 |
| fVar11 | (unique, 0x100005e5, 4) | ? | — | 1408 | 1755 | 347 |
| fVar11 | (register, 0x5060, 4) | ? | — | 329 | 1754 | 1425 |
| fVar11 | (register, 0x5060, 4) | ? | — | 1406 | 1421 | 15 |
| fVar11 | (register, 0x5060, 4) | ? | — | 1406 | 1421 | 15 |
| fVar11 | (register, 0x5060, 4) | ? | — | 1408 | 1643 | 235 |
| fVar10 | (unique, 0x10000300, 4) | ? | — | 1423 | 1645 | 222 |
| fVar10 | (unique, 0x100005f9, 4) | ? | — | 1422 | 1760 | 338 |
| fVar10 | (unique, 0x100005fd, 4) | ? | — | 1424 | 1761 | 337 |
| fVar10 | (unique, 0x10000601, 4) | ? | — | 1424 | 1762 | 338 |
| fVar10 | (register, 0x5040, 4) | ? | — | 383 | 1761 | 1378 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1422 | 1437 | 15 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1422 | 1437 | 15 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1424 | 1645 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| bBox | FxBox_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar5 | (unique, 0x100002ec, 8) | 0x5404c4 | MULTIEQUAL@0x5404ac, PTRSUB@0x5404a4, MULTIEQUAL@0x540560 |
| pFVar5 | (register, 0x4050, 8) | 0x5404ac | MULTIEQUAL@0x5404c4 |
| pFVar5 | (register, 0x4050, 8) | 0x540560 | MULTIEQUAL@0x540490, PTRSUB@0x540560 |
| pFVar5 | (register, 0x4050, 8) | 0x540490 | PTRSUB@0x540490, MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| lVar4 | (register, 0x4048, 8) | 0x540490 | PTRADD@0x540494, PTRADD@0x5404a8, INT_ADD@0x540564 |
| pFVar7 | (register, 0x4060, 8) | 0x5404ac | PTRSUB@0x5404ac |
| pLVar6 | (unique, 0x100002e3, 8) | 0x5404c4 | MULTIEQUAL@0x5404ac, INT_EQUAL@0x5404c4 |
| pLVar6 | (register, 0x4058, 8) | 0x5404ac | PTRADD@0x5404b4, PTRSUB@0x5404c0, PTRADD@0x5404cc, PTRADD@0x5404dc, PTRADD@0x5404f8, PT... |
| iVar3 | (unique, 0x1000030c, 4) | 0x5404c4 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| iVar3 | (register, 0x4040, 4) | 0x5404ac | INT_ADD@0x540554, MULTIEQUAL@0x5404c4 |
| iVar3 | (register, 0x4040, 4) | 0x540490 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| iVar3 | (register, 0x4040, 4) | 0x540560 | MULTIEQUAL@0x540490, INT_NOTEQUAL@0x540570 |
| fVar13 | (unique, 0x100002fc, 4) | 0x5404c4 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar13 | (register, 0x50a0, 4) | 0x5404ac | FLOAT_LESS@0x5404d0, COPY@0x5404d4, MULTIEQUAL@0x5404c4 |
| fVar13 | (register, 0x50a0, 4) | 0x540560 | MULTIEQUAL@0x540490 |
| fVar13 | (register, 0x50a0, 4) | 0x540490 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar13 | (register, 0x50a0, 4) | 0x5404e8 | MULTIEQUAL@0x5404c4 |
| fVar12 | (unique, 0x10000304, 4) | 0x5404c4 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar12 | (register, 0x5080, 4) | 0x5404ac | FLOAT_LESS@0x5404fc, COPY@0x540500, MULTIEQUAL@0x5404c4 |
| fVar12 | (register, 0x5080, 4) | 0x540560 | MULTIEQUAL@0x540490 |
| fVar12 | (register, 0x5080, 4) | 0x540490 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar12 | (register, 0x5080, 4) | 0x540514 | MULTIEQUAL@0x5404c4 |
| fVar15 | (register, 0x50c0, 4) | 0x5404e8 | FLOAT_LESS@0x5404ec, STORE@0x5404f4, COPY@0x5404f4 |
| fVar15 | (register, 0x50c0, 4) | 0x540514 | FLOAT_LESS@0x540518, STORE@0x540520, COPY@0x540520 |
| fVar15 | (register, 0x50c0, 4) | 0x540540 | FLOAT_LESS@0x540544, STORE@0x54054c, COPY@0x54054c |
| fVar9 | (unique, 0x100002f4, 4) | 0x5404c4 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar9 | (register, 0x5020, 4) | 0x5404ac | FLOAT_LESS@0x540528, COPY@0x54052c, MULTIEQUAL@0x5404c4 |
| fVar9 | (register, 0x5020, 4) | 0x540490 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar9 | (register, 0x5020, 4) | 0x540560 | MULTIEQUAL@0x540490 |
| fVar9 | (register, 0x5020, 4) | 0x540540 | MULTIEQUAL@0x5404c4 |
| fVar8 | (unique, 0x10000308, 4) | 0x5404c4 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar8 | (register, 0x5000, 4) | 0x5404ac | FLOAT_LESS@0x540544, COPY@0x540544, MULTIEQUAL@0x5404c4 |
| fVar8 | (register, 0x5000, 4) | 0x540560 | MULTIEQUAL@0x540490 |
| fVar8 | (register, 0x5000, 4) | 0x540490 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar8 | (register, 0x5000, 4) | 0x540550 | MULTIEQUAL@0x5404c4 |
| fVar11 | (unique, 0x100002f8, 4) | 0x5404c4 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar11 | (register, 0x5060, 4) | 0x5404ac | FLOAT_LESS@0x5404ec, COPY@0x5404ec, MULTIEQUAL@0x5404c4 |
| fVar11 | (register, 0x5060, 4) | 0x540490 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar11 | (register, 0x5060, 4) | 0x540560 | MULTIEQUAL@0x540490 |
| fVar11 | (register, 0x5060, 4) | 0x5404f8 | MULTIEQUAL@0x5404c4 |
| fVar10 | (unique, 0x10000300, 4) | 0x5404c4 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar10 | (register, 0x5040, 4) | 0x5404ac | FLOAT_LESS@0x540518, COPY@0x540518, MULTIEQUAL@0x5404c4 |
| fVar10 | (register, 0x5040, 4) | 0x540490 | MULTIEQUAL@0x5404ac, MULTIEQUAL@0x540560 |
| fVar10 | (register, 0x5040, 4) | 0x540560 | MULTIEQUAL@0x540490 |
| fVar10 | (register, 0x5040, 4) | 0x540524 | MULTIEQUAL@0x5404c4 |

### SSA Def-Use Graph

Nodes: 98 | Edges: 316

## Decompiler AST

Nodes: 643 | Edges: 642

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540420 | — |
| block_1 | BlockNode | B1 | 0x540468 | — |
| block_2 | BlockNode | B2 | 0x540490 | — |
| block_3 | BlockNode | B3 | 0x5404ac | — |
| block_4 | BlockNode | B4 | 0x5404b4 | — |
| block_5 | BlockNode | B5 | 0x5404c0 | — |
| block_6 | BlockNode | B6 | 0x5404cc | — |
| block_7 | BlockNode | B7 | 0x5404d8 | — |
| block_8 | BlockNode | B8 | 0x5404e8 | — |
| block_9 | BlockNode | B9 | 0x5404f0 | — |
| block_10 | BlockNode | B10 | 0x5404f8 | — |
| block_11 | BlockNode | B11 | 0x540504 | — |
| block_12 | BlockNode | B12 | 0x540514 | — |
| block_13 | BlockNode | B13 | 0x54051c | — |
| block_14 | BlockNode | B14 | 0x540524 | — |
| block_15 | BlockNode | B15 | 0x540530 | — |
| block_16 | BlockNode | B16 | 0x540540 | — |
| block_17 | BlockNode | B17 | 0x540548 | — |
| block_18 | BlockNode | B18 | 0x540550 | — |
| block_19 | BlockNode | B19 | 0x5404c4 | — |
| block_20 | BlockNode | B20 | 0x5404a4 | — |
| block_21 | BlockNode | B21 | 0x540560 | — |
| block_22 | BlockNode | B22 | 0x540570 | — |
| block_23 | BlockNode | B23 | 0x540574 | — |
| block_24 | BlockNode | B24 | 0x540584 | — |
| block_25 | BlockNode | B25 | 0x5405c0 | — |
| block_26 | BlockNode | B26 | 0x5405a8 | — |
| block_27 | BlockNode | B27 | 0x5405e0 | — |
| stmt_0 | StmtNode | store | 0x540450 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x497423f0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x540450 | 1 |
| expr_3 | ExprNode | (unique, 0x10000449, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540450 | 2 |
| expr_5 | ExprNode | (unique, 0x10000451, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | store | 0x540450 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0xc97423f0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x540454 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x497423f0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x540454 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000469, 8), (const, 0x497423f0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x540454 | 6 |
| expr_13 | ExprNode | (unique, 0x10000459, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540454 | 7 |
| expr_15 | ExprNode | (unique, 0x10000461, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x540454 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0xc97423f0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x540454 | 9 |
| expr_19 | ExprNode | (unique, 0x10000469, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x540454 | 10 |
| expr_21 | ExprNode | (unique, 0x10000471, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x540454 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0xc97423f0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x540458 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x540458 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54045c | 14 |
| expr_29 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54045c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x23, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x540464 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x540464 | 17 |
| expr_35 | ExprNode | None (ram, 0x540584, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x540470 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x497423f0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x540474 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0xc97423f0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x540478 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54047c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x54048c | 22 |
| expr_45 | ExprNode | (unique, 0x100005dd, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54048c | 23 |
| expr_47 | ExprNode | (unique, 0x100005f5, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x54048c | 24 |
| expr_49 | ExprNode | (unique, 0x100005f9, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x54048c | 25 |
| expr_51 | ExprNode | (unique, 0x10000611, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | load | 0x540490 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x540490 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x540490 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x540490 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x540490 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x540490 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (unique, 0x100005dd, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x540490 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (unique, 0x100005f5, 4), (register, 0x50a0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x540490 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (unique, 0x100005f9, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x540490 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (unique, 0x10000611, 4), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x540490 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x540490 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x540494 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x540494 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | load | 0x540498 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x540498 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x540498 | 41 |
| expr_83 | ExprNode | (unique, 0x10000133, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54049c | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x54049c | 43 |
| expr_87 | ExprNode | None (ram, 0x5404ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5404a4 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5404a4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ec, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5404a8 | 46 |
| expr_93 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5404a8 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_96 | StmtNode | load | 0x5404ac | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5404ac | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5404ac | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x100002e3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5404ac | 51 |
| expr_103 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5404ac | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100002f4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5404ac | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x100002f8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5404ac | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x100002fc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5404ac | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5404ac | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x10000304, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5404ac | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000308, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5404ac | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x1000030c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5404ac | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5404b0 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x5404b0 | 61 |
| expr_123 | ExprNode | None (ram, 0x5404c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5404b4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000615, 8) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5404b4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5404b4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000319, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5404b4 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (unique, 0x10000615, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5404b8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5404bc | 67 |
| expr_135 | ExprNode | None (ram, 0x5404cc, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5404c0 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5404c0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5404c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002eb, 1) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5404c4 | 71 |
| expr_143 | ExprNode | None (ram, 0x5404a4, 1), (unique, 0x100002eb, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5404c4 | 72 |
| expr_145 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5404c4 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5404c4 | 74 |
| expr_149 | ExprNode | (unique, 0x100002f4, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5404c4 | 75 |
| expr_151 | ExprNode | (unique, 0x100002f8, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5404c4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002fc, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5404c4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000300, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5404c4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000304, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5404c4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000308, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5404c4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000030c, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | load | 0x5404cc | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000061d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5404cc | 82 |
| expr_165 | ExprNode | (unique, 0x10000329, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5404cc | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000329, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5404cc | 84 |
| expr_169 | ExprNode | (unique, 0x1000061d, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5404d0 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5404d4 | 86 |
| expr_173 | ExprNode | None (ram, 0x5404e8, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5404d4 | 87 |
| expr_175 | ExprNode | (unique, 0x100005e9, 4) (register, 0x50c0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5404d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100005ed, 4) (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x5404d8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x50c0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5404d8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5404dc | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000625, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5404dc | 92 |
| expr_185 | ExprNode | (unique, 0x10000339, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5404dc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000339, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5404dc | 94 |
| expr_189 | ExprNode | (unique, 0x10000625, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5404e4 | 95 |
| expr_191 | ExprNode | (unique, 0x100005f1, 4) (register, 0x50c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5404e8 | 96 |
| expr_193 | ExprNode | (register, 0x50c0, 4) (unique, 0x100005e9, 4), (register, 0x50e0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5404e8 | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (unique, 0x100005ed, 4), (unique, 0x100005f1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5404ec | 98 |
| expr_197 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5404ec | 99 |
| expr_199 | ExprNode | None (ram, 0x5404f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5404ec | 100 |
| expr_201 | ExprNode | (unique, 0x100005e1, 4) (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | store | 0x5404f4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5404f4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5404f4 | 103 |
| expr_207 | ExprNode | (unique, 0x100005e5, 4) (register, 0x50c0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5404f8 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5404f8 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (unique, 0x100005e1, 4), (unique, 0x100005e5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5404f8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000349, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5404f8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5404f8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000635, 8) (unique, 0x1000062d, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5404f8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x10000351, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5404f8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000635, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5404fc | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x540500 | 112 |
| expr_225 | ExprNode | None (ram, 0x540514, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x540500 | 113 |
| expr_227 | ExprNode | (unique, 0x10000605, 4) (register, 0x50c0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x540500 | 114 |
| expr_229 | ExprNode | (unique, 0x10000609, 4) (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | store | 0x540504 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x540504 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x540508 | 117 |
| expr_235 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x540508 | 118 |
| expr_237 | ExprNode | (unique, 0x10000361, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x540508 | 119 |
| expr_239 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x540508 | 120 |
| expr_241 | ExprNode | (unique, 0x10000645, 8) (unique, 0x1000063d, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x540508 | 121 |
| expr_243 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000369, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x540508 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000645, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x540510 | 123 |
| expr_247 | ExprNode | (unique, 0x1000060d, 4) (register, 0x50c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x540514 | 124 |
| expr_249 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000605, 4), (register, 0x50e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x540514 | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (unique, 0x10000609, 4), (unique, 0x1000060d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x540518 | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x540518 | 127 |
| expr_255 | ExprNode | None (ram, 0x540524, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x540518 | 128 |
| expr_257 | ExprNode | (unique, 0x100005fd, 4) (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | store | 0x540520 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x540520 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x540520 | 131 |
| expr_263 | ExprNode | (unique, 0x10000601, 4) (register, 0x50c0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x540524 | 132 |
| expr_265 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000064d, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x540524 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (unique, 0x100005fd, 4), (unique, 0x10000601, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x540524 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x540524 | 135 |
| expr_271 | ExprNode | (unique, 0x10000381, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x540524 | 136 |
| expr_273 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000381, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x540528 | 137 |
| expr_275 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x54052c | 138 |
| expr_277 | ExprNode | None (ram, 0x540540, 1), (register, 0x100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x54052c | 139 |
| expr_279 | ExprNode | (unique, 0x100005c9, 4) (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x54052c | 140 |
| expr_281 | ExprNode | (unique, 0x100005d1, 4) (register, 0x50c0, 4) | — | — |
| stmt_282 | StmtNode | store | 0x540530 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x540530 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | load | 0x540534 | 143 |
| expr_287 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000655, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x540534 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x540534 | 145 |
| expr_291 | ExprNode | (unique, 0x10000391, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x540534 | 146 |
| expr_293 | ExprNode | (unique, 0x10000655, 8) (unique, 0x10000391, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x54053c | 147 |
| expr_295 | ExprNode | (unique, 0x100005cd, 4) (register, 0x50c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x540540 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (unique, 0x100005c9, 4), (unique, 0x100005cd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x540540 | 149 |
| expr_299 | ExprNode | (register, 0x50c0, 4) (unique, 0x100005d1, 4), (register, 0x50e0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x540544 | 150 |
| expr_301 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x540544 | 151 |
| expr_303 | ExprNode | None (ram, 0x540550, 1), (unique, 0x2b00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x540544 | 152 |
| expr_305 | ExprNode | (unique, 0x100005d5, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | store | 0x54054c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x54054c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x54054c | 155 |
| expr_311 | ExprNode | (unique, 0x100005d9, 4) (register, 0x50c0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x540550 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x540550 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (unique, 0x100005d5, 4), (unique, 0x100005d9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x540550 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x540554 | 159 |
| expr_319 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | load | 0x540558 | 160 |
| expr_321 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x540558 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x540560 | 162 |
| expr_325 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x540560 | 163 |
| expr_327 | ExprNode | (register, 0x4058, 8) (unique, 0x4b100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x540560 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (unique, 0x100002ec, 8), (register, 0x4050, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x540560 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (unique, 0x10000308, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x540560 | 166 |
| expr_333 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002fc, 4), (register, 0x50a0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x540560 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (unique, 0x100002f8, 4), (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x540560 | 168 |
| expr_337 | ExprNode | (register, 0x5080, 4) (unique, 0x10000304, 4), (register, 0x5080, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x540560 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (unique, 0x10000300, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x540560 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (unique, 0x100002f4, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x540560 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x1000030c, 4), (register, 0x4040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x540560 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x23, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x540564 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x54056c | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x54056c | 175 |
| expr_351 | ExprNode | None (ram, 0x540490, 1), (unique, 0x2400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x540570 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x540570 | 177 |
| expr_355 | ExprNode | None (ram, 0x540584, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | return | 0x540580 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | call | 0x54058c | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x54058c | 180 |
| expr_361 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x540590 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_364 | StmtNode | call | 0x54059c | 182 |
| expr_365 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5405a0 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5405a0 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5405a4 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5405a4 | 186 |
| expr_373 | ExprNode | None (ram, 0x5405c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | call | 0x5405a8 | 187 |
| expr_375 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | load | 0x5405ac | 188 |
| expr_377 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5405ac | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5405b8 | 190 |
| expr_381 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_382 | StmtNode | branch | 0x5405bc | 191 |
| expr_383 | ExprNode | None (ram, 0x5405e0, 1) | — | — |
| stmt_384 | StmtNode | load | 0x5405c0 | 192 |
| expr_385 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000065d, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5405c0 | 193 |
| expr_387 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5405c0 | 194 |
| expr_389 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100001bb, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5405c0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x100003a9, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5405c0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5405c0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x30, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5405c0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5405c0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000491, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5405c0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5405c0 | 201 |
| expr_403 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | load | 0x5405c0 | 202 |
| expr_405 | ExprNode | (unique, 0x100004a9, 4) (const, 0x1b1, 4), (unique, 0x10000489, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5405c0 | 203 |
| expr_407 | ExprNode | (unique, 0x100004ad, 4) (const, 0x1b1, 4), (unique, 0x100004a1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5405c0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_410 | StmtNode | store | 0x5405c4 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x5008, 8) | — | — |
| stmt_412 | StmtNode | store | 0x5405c4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x100004a9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5405c4 | 207 |
| expr_415 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5405c4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5405c4 | 209 |
| expr_419 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5405c4 | 210 |
| expr_421 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5405c4 | 211 |
| expr_423 | ExprNode | (unique, 0x100004c1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5405c4 | 212 |
| expr_425 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100004c1, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x5405c4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100004ad, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5405c4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000665, 8) (unique, 0x10000066, 8) | — | — |
| stmt_430 | StmtNode | load | 0x5405c8 | 215 |
| expr_431 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000066d, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5405c8 | 216 |
| expr_433 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5405c8 | 217 |
| expr_435 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100001f3, 8), (const, 0x20, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5405c8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000046, 8) (unique, 0x100003c9, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5405c8 | 219 |
| expr_439 | ExprNode | (unique, 0x100004d1, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5405c8 | 220 |
| expr_441 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100004d1, 8), (const, 0x20, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5405c8 | 221 |
| expr_443 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5405c8 | 222 |
| expr_445 | ExprNode | (unique, 0x100004e9, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5405c8 | 223 |
| expr_447 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100004e9, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5405c8 | 224 |
| expr_449 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100004f1, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | load | 0x5405c8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000501, 4) (const, 0x1b1, 4), (unique, 0x100004e1, 8) | — | — |
| stmt_452 | StmtNode | load | 0x5405c8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000505, 4) (const, 0x1b1, 4), (unique, 0x100004f9, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5405c8 | 227 |
| expr_455 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x10000046, 8) | — | — |
| stmt_456 | StmtNode | store | 0x5405cc | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000675, 8), (register, 0x5008, 8) | — | — |
| stmt_458 | StmtNode | store | 0x5405cc | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000501, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5405cc | 230 |
| expr_461 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5405cc | 231 |
| expr_463 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5405cc | 232 |
| expr_465 | ExprNode | (unique, 0x10000509, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5405cc | 233 |
| expr_467 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000509, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5405cc | 234 |
| expr_469 | ExprNode | (unique, 0x10000519, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5405cc | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540450 | *((unique, 0x10000449, 8)) = (const, 0x497423f0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x497423f0, 4) | exact |
| 1 | 0x540450 | (unique, 0x10000449, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000449, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x540450 | (unique, 0x10000451, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x10000451, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 3 | 0x540450 | *((unique, 0x10000451, 8)) = (const, 0xc97423f0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0xc97423f0, 4) | exact |
| 4 | 0x540454 | *((unique, 0x10000459, 8)) = (const, 0x497423f0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x497423f0, 4) | exact |
| 5 | 0x540454 | *((unique, 0x10000469, 8)) = (const, 0x497423f0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000469, 8), (const, 0x497423f0, 4) | exact |
| 6 | 0x540454 | (unique, 0x10000459, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000459, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x540454 | (unique, 0x10000461, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000461, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 8 | 0x540454 | *((unique, 0x10000461, 8)) = (const, 0xc97423f0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0xc97423f0, 4) | exact |
| 9 | 0x540454 | (unique, 0x10000469, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x540454 | (unique, 0x10000471, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 11 | 0x540454 | *((unique, 0x10000471, 8)) = (const, 0xc97423f0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0xc97423f0, 4) | exact |
| 12 | 0x540458 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x540458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x54045c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x54045c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x23, 8) | inferred |
| 16 | 0x540464 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 17 | 0x540464 | if ((unique, 0x2400, 1)) goto (ram, 0x540584, 1) |  | (ram, 0x540584, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x540470 | (register, 0x5020, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5020, 4) | (const, 0x497423f0, 4) | inferred |
| 19 | 0x540474 | (register, 0x5000, 4) = copy((const, 0xc97423f0, 4)) | (register, 0x5000, 4) | (const, 0xc97423f0, 4) | inferred |
| 20 | 0x540478 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x54047c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x54048c | (unique, 0x100005dd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005dd, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x54048c | (unique, 0x100005f5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005f5, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x54048c | (unique, 0x100005f9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005f9, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x54048c | (unique, 0x10000611, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000611, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x540490 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x540490 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x540490 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 29 | 0x540490 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x540490 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x540490 | (register, 0x5060, 4) = phi((unique, 0x100005dd, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100005dd, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x540490 | (register, 0x50a0, 4) = phi((unique, 0x100005f5, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x100005f5, 4), (register, 0x50a0, 4) | inferred |
| 33 | 0x540490 | (register, 0x5040, 4) = phi((unique, 0x100005f9, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100005f9, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x540490 | (register, 0x5080, 4) = phi((unique, 0x10000611, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000611, 4), (register, 0x5080, 4) | inferred |
| 35 | 0x540490 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x540490 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 37 | 0x540494 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x540494 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 39 | 0x540498 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 40 | 0x540498 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 41 | 0x540498 | (unique, 0x10000133, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54049c | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 43 | 0x54049c | if ((unique, 0x31400, 1)) goto (ram, 0x5404ac, 1) |  | (ram, 0x5404ac, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x5404a4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x5404a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ec, 8), (const, 0x28, 8) | inferred |
| 46 | 0x5404a8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x5404a8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5404ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x5404ac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x100002ec, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100002ec, 8) | inferred |
| 50 | 0x5404ac | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x100002e3, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x100002e3, 8) | inferred |
| 51 | 0x5404ac | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 52 | 0x5404ac | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x100002f4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100002f4, 4) | inferred |
| 53 | 0x5404ac | (register, 0x5060, 4) = phi((register, 0x5060, 4), (unique, 0x100002f8, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x100002f8, 4) | inferred |
| 54 | 0x5404ac | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (unique, 0x100002fc, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x100002fc, 4) | inferred |
| 55 | 0x5404ac | (register, 0x5040, 4) = phi((register, 0x5040, 4), (unique, 0x10000300, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000300, 4) | inferred |
| 56 | 0x5404ac | (register, 0x5080, 4) = phi((register, 0x5080, 4), (unique, 0x10000304, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x10000304, 4) | inferred |
| 57 | 0x5404ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000308, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000308, 4) | inferred |
| 58 | 0x5404ac | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x1000030c, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x1000030c, 4) | inferred |
| 59 | 0x5404ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 60 | 0x5404b0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x5404b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5404c0, 1) |  | (ram, 0x5404c0, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x5404b4 | (unique, 0x10000615, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000615, 8) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 63 | 0x5404b4 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 64 | 0x5404b4 | (unique, 0x10000319, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5404b4 | (register, 0x4060, 8) = cast((unique, 0x10000615, 8)) | (register, 0x4060, 8) | (unique, 0x10000615, 8) | inferred |
| 66 | 0x5404b8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x5404bc | if ((register, 0x108, 1)) goto (ram, 0x5404cc, 1) |  | (ram, 0x5404cc, 1), (register, 0x108, 1) | inferred |
| 68 | 0x5404c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x5404c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5404c4 | (unique, 0x100002eb, 1) = int_equal((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 1) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5404c4 | if ((unique, 0x100002eb, 1)) goto (ram, 0x5404a4, 1) |  | (ram, 0x5404a4, 1), (unique, 0x100002eb, 1) | inferred |
| 72 | 0x5404c4 | (unique, 0x100002e3, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x100002e3, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 73 | 0x5404c4 | (unique, 0x100002ec, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x100002ec, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 74 | 0x5404c4 | (unique, 0x100002f4, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x100002f4, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x5404c4 | (unique, 0x100002f8, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x100002f8, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x5404c4 | (unique, 0x100002fc, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x100002fc, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 77 | 0x5404c4 | (unique, 0x10000300, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x10000300, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x5404c4 | (unique, 0x10000304, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x10000304, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 79 | 0x5404c4 | (unique, 0x10000308, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000308, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x5404c4 | (unique, 0x1000030c, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x1000030c, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 81 | 0x5404cc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000061d, 8) | exact |
| 82 | 0x5404cc | (unique, 0x10000329, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000329, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 83 | 0x5404cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000329, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5404cc | (unique, 0x1000061d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000061d, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x5404d0 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 86 | 0x5404d4 | if ((register, 0x100, 1)) goto (ram, 0x5404e8, 1) |  | (ram, 0x5404e8, 1), (register, 0x100, 1) | inferred |
| 87 | 0x5404d4 | (unique, 0x100005e9, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005e9, 4) | (register, 0x50c0, 4) | inferred |
| 88 | 0x5404d4 | (unique, 0x100005ed, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100005ed, 4) | (register, 0x50a0, 4) | inferred |
| 89 | 0x5404d8 | *((unique, 0x10000153, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x50c0, 4) | exact |
| 90 | 0x5404d8 | (unique, 0x10000153, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5404dc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000625, 8) | exact |
| 92 | 0x5404dc | (unique, 0x10000339, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000339, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x5404dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 94 | 0x5404dc | (unique, 0x10000625, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000625, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x5404e4 | (unique, 0x100005f1, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005f1, 4) | (register, 0x50c0, 4) | inferred |
| 96 | 0x5404e8 | (register, 0x50c0, 4) = phi((unique, 0x100005e9, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (unique, 0x100005e9, 4), (register, 0x50e0, 4) | inferred |
| 97 | 0x5404e8 | (register, 0x50a0, 4) = phi((unique, 0x100005ed, 4), (unique, 0x100005f1, 4)) | (register, 0x50a0, 4) | (unique, 0x100005ed, 4), (unique, 0x100005f1, 4) | inferred |
| 98 | 0x5404ec | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 99 | 0x5404ec | if ((unique, 0x2b00, 1)) goto (ram, 0x5404f8, 1) |  | (ram, 0x5404f8, 1), (unique, 0x2b00, 1) | inferred |
| 100 | 0x5404ec | (unique, 0x100005e1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005e1, 4) | (register, 0x5060, 4) | inferred |
| 101 | 0x5404f4 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 102 | 0x5404f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 103 | 0x5404f4 | (unique, 0x100005e5, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005e5, 4) | (register, 0x50c0, 4) | inferred |
| 104 | 0x5404f8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x5404f8 | (register, 0x5060, 4) = phi((unique, 0x100005e1, 4), (unique, 0x100005e5, 4)) | (register, 0x5060, 4) | (unique, 0x100005e1, 4), (unique, 0x100005e5, 4) | inferred |
| 106 | 0x5404f8 | (unique, 0x10000349, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000349, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 107 | 0x5404f8 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x8, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5404f8 | (unique, 0x10000635, 8) = (unique, 0x1000062d, 8) + (const, 0x4, 8) | (unique, 0x10000635, 8) | (unique, 0x1000062d, 8), (const, 0x4, 8) | exact |
| 109 | 0x5404f8 | (unique, 0x1000062d, 8) = cast((unique, 0x10000351, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000351, 8) | inferred |
| 110 | 0x5404f8 | (unique, 0xc000, 8) = cast((unique, 0x10000635, 8)) | (unique, 0xc000, 8) | (unique, 0x10000635, 8) | inferred |
| 111 | 0x5404fc | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 112 | 0x540500 | if ((register, 0x100, 1)) goto (ram, 0x540514, 1) |  | (ram, 0x540514, 1), (register, 0x100, 1) | inferred |
| 113 | 0x540500 | (unique, 0x10000605, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000605, 4) | (register, 0x50c0, 4) | inferred |
| 114 | 0x540500 | (unique, 0x10000609, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000609, 4) | (register, 0x5080, 4) | inferred |
| 115 | 0x540504 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 116 | 0x540504 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 117 | 0x540508 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x540508 | (unique, 0x10000361, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000361, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 119 | 0x540508 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 120 | 0x540508 | (unique, 0x10000645, 8) = (unique, 0x1000063d, 8) + (const, 0x4, 8) | (unique, 0x10000645, 8) | (unique, 0x1000063d, 8), (const, 0x4, 8) | exact |
| 121 | 0x540508 | (unique, 0x1000063d, 8) = cast((unique, 0x10000369, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000369, 8) | inferred |
| 122 | 0x540508 | (unique, 0xc000, 8) = cast((unique, 0x10000645, 8)) | (unique, 0xc000, 8) | (unique, 0x10000645, 8) | inferred |
| 123 | 0x540510 | (unique, 0x1000060d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000060d, 4) | (register, 0x50c0, 4) | inferred |
| 124 | 0x540514 | (register, 0x50c0, 4) = phi((unique, 0x10000605, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000605, 4), (register, 0x50e0, 4) | inferred |
| 125 | 0x540514 | (register, 0x5080, 4) = phi((unique, 0x10000609, 4), (unique, 0x1000060d, 4)) | (register, 0x5080, 4) | (unique, 0x10000609, 4), (unique, 0x1000060d, 4) | inferred |
| 126 | 0x540518 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 127 | 0x540518 | if ((unique, 0x2b00, 1)) goto (ram, 0x540524, 1) |  | (ram, 0x540524, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x540518 | (unique, 0x100005fd, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005fd, 4) | (register, 0x5040, 4) | inferred |
| 129 | 0x540520 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 130 | 0x540520 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 131 | 0x540520 | (unique, 0x10000601, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000601, 4) | (register, 0x50c0, 4) | inferred |
| 132 | 0x540524 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000064d, 8) | exact |
| 133 | 0x540524 | (register, 0x5040, 4) = phi((unique, 0x100005fd, 4), (unique, 0x10000601, 4)) | (register, 0x5040, 4) | (unique, 0x100005fd, 4), (unique, 0x10000601, 4) | inferred |
| 134 | 0x540524 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 135 | 0x540524 | (unique, 0x10000381, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x540524 | (unique, 0x1000064d, 8) = cast((unique, 0x10000381, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000381, 8) | inferred |
| 137 | 0x540528 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x54052c | if ((register, 0x100, 1)) goto (ram, 0x540540, 1) |  | (ram, 0x540540, 1), (register, 0x100, 1) | inferred |
| 139 | 0x54052c | (unique, 0x100005c9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005c9, 4) | (register, 0x5020, 4) | inferred |
| 140 | 0x54052c | (unique, 0x100005d1, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005d1, 4) | (register, 0x50c0, 4) | inferred |
| 141 | 0x540530 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 142 | 0x540530 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 143 | 0x540534 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000655, 8) | exact |
| 144 | 0x540534 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 145 | 0x540534 | (unique, 0x10000391, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x540534 | (unique, 0x10000655, 8) = cast((unique, 0x10000391, 8)) | (unique, 0x10000655, 8) | (unique, 0x10000391, 8) | inferred |
| 147 | 0x54053c | (unique, 0x100005cd, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005cd, 4) | (register, 0x50c0, 4) | inferred |
| 148 | 0x540540 | (register, 0x5020, 4) = phi((unique, 0x100005c9, 4), (unique, 0x100005cd, 4)) | (register, 0x5020, 4) | (unique, 0x100005c9, 4), (unique, 0x100005cd, 4) | inferred |
| 149 | 0x540540 | (register, 0x50c0, 4) = phi((unique, 0x100005d1, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (unique, 0x100005d1, 4), (register, 0x50e0, 4) | inferred |
| 150 | 0x540544 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 151 | 0x540544 | if ((unique, 0x2b00, 1)) goto (ram, 0x540550, 1) |  | (ram, 0x540550, 1), (unique, 0x2b00, 1) | inferred |
| 152 | 0x540544 | (unique, 0x100005d5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005d5, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x54054c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 154 | 0x54054c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 155 | 0x54054c | (unique, 0x100005d9, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005d9, 4) | (register, 0x50c0, 4) | inferred |
| 156 | 0x540550 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x540550 | (register, 0x5000, 4) = phi((unique, 0x100005d5, 4), (unique, 0x100005d9, 4)) | (register, 0x5000, 4) | (unique, 0x100005d5, 4), (unique, 0x100005d9, 4) | inferred |
| 158 | 0x540550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 159 | 0x540554 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 160 | 0x540558 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x540558 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 162 | 0x540560 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x540560 | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 164 | 0x540560 | (register, 0x4050, 8) = phi((unique, 0x100002ec, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x100002ec, 8), (register, 0x4050, 8) | inferred |
| 165 | 0x540560 | (register, 0x5000, 4) = phi((unique, 0x10000308, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000308, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x540560 | (register, 0x50a0, 4) = phi((unique, 0x100002fc, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x100002fc, 4), (register, 0x50a0, 4) | inferred |
| 167 | 0x540560 | (register, 0x5060, 4) = phi((unique, 0x100002f8, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100002f8, 4), (register, 0x5060, 4) | inferred |
| 168 | 0x540560 | (register, 0x5080, 4) = phi((unique, 0x10000304, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000304, 4), (register, 0x5080, 4) | inferred |
| 169 | 0x540560 | (register, 0x5040, 4) = phi((unique, 0x10000300, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000300, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x540560 | (register, 0x5020, 4) = phi((unique, 0x100002f4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100002f4, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x540560 | (register, 0x4040, 4) = phi((unique, 0x1000030c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000030c, 4), (register, 0x4040, 4) | inferred |
| 172 | 0x540560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x23, 8) | inferred |
| 173 | 0x540564 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 174 | 0x54056c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 175 | 0x54056c | if ((unique, 0x2400, 1)) goto (ram, 0x540490, 1) |  | (ram, 0x540490, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x540570 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 177 | 0x540570 | if ((unique, 0x31500, 1)) goto (ram, 0x540584, 1) |  | (ram, 0x540584, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x540580 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x54058c | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x100000eb, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x100000eb, 8) | inferred |
| 180 | 0x54058c | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 181 | 0x540590 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 182 | 0x54059c | (ram, 0x3205f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x5405a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x5405a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 185 | 0x5405a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5405a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5405c0, 1) |  | (ram, 0x5405c0, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x5405a8 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x5405ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x5405ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 190 | 0x5405b8 | (ram, 0x330c30, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 191 | 0x5405bc | branch((ram, 0x5405e0, 1)) |  | (ram, 0x5405e0, 1) | inferred |
| 192 | 0x5405c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000065d, 8) | exact |
| 193 | 0x5405c0 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 194 | 0x5405c0 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x30, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100001bb, 8), (const, 0x30, 8) | inferred |
| 195 | 0x5405c0 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x8, 8)) | (unique, 0x1000003e, 8) | (unique, 0x100003a9, 8), (const, 0x8, 8) | inferred |
| 196 | 0x5405c0 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 197 | 0x5405c0 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x30, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x30, 8) | inferred |
| 198 | 0x5405c0 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5405c0 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 200 | 0x5405c0 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x30, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x30, 8) | inferred |
| 201 | 0x5405c0 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 202 | 0x5405c0 | (unique, 0x100004a9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a9, 4) | (const, 0x1b1, 4), (unique, 0x10000489, 8) | exact |
| 203 | 0x5405c0 | (unique, 0x100004ad, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ad, 4) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 204 | 0x5405c0 | (unique, 0x1000065d, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x1000065d, 8) | (unique, 0x1000003e, 8) | inferred |
| 205 | 0x5405c4 | *((unique, 0x10000665, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x5008, 8) | exact |
| 206 | 0x5405c4 | *((unique, 0x100004b9, 8)) = (unique, 0x100004a9, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x100004a9, 4) | exact |
| 207 | 0x5405c4 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 208 | 0x5405c4 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0x10000066, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 209 | 0x5405c4 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 210 | 0x5405c4 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5405c4 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 212 | 0x5405c4 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x4, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100004c1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x5405c4 | *((unique, 0x100004c9, 8)) = (unique, 0x100004ad, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100004ad, 4) | exact |
| 214 | 0x5405c4 | (unique, 0x10000665, 8) = cast((unique, 0x10000066, 8)) | (unique, 0x10000665, 8) | (unique, 0x10000066, 8) | inferred |
| 215 | 0x5405c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000066d, 8) | exact |
| 216 | 0x5405c8 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 217 | 0x5405c8 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x20, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100001f3, 8), (const, 0x20, 8) | inferred |
| 218 | 0x5405c8 | (unique, 0x10000046, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (unique, 0x100003c9, 8), (const, 0x8, 8) | inferred |
| 219 | 0x5405c8 | (unique, 0x100004d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 220 | 0x5405c8 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x20, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (const, 0x20, 8) | inferred |
| 221 | 0x5405c8 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5405c8 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 223 | 0x5405c8 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x20, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8), (const, 0x20, 8) | inferred |
| 224 | 0x5405c8 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x4, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100004f1, 8), (const, 0x4, 8) | inferred |
| 225 | 0x5405c8 | (unique, 0x10000501, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000501, 4) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 226 | 0x5405c8 | (unique, 0x10000505, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000505, 4) | (const, 0x1b1, 4), (unique, 0x100004f9, 8) | exact |
| 227 | 0x5405c8 | (unique, 0x1000066d, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000046, 8) | inferred |
| 228 | 0x5405cc | *((unique, 0x10000675, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000675, 8), (register, 0x5008, 8) | exact |
| 229 | 0x5405cc | *((unique, 0x10000511, 8)) = (unique, 0x10000501, 4) |  | (const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000501, 4) | exact |
| 230 | 0x5405cc | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 231 | 0x5405cc | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5405cc | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 233 | 0x5405cc | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5405cc | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 235 | 0x5405cc | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x4, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x4, 8) | inferred |
| 236 | 0x5405cc | *((unique, 0x10000521, 8)) = (unique, 0x10000505, 4) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000505, 4) | exact |
| 237 | 0x5405cc | (unique, 0x10000675, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x10000675, 8) | (unique, 0x1000006e, 8) | inferred |
| 238 | 0x5405d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000067d, 8) | exact |
| 239 | 0x5405d0 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 240 | 0x5405d0 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x10, 8)) | (unique, 0x100003e9, 8) | (unique, 0x1000022b, 8), (const, 0x10, 8) | inferred |
| 241 | 0x5405d0 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x8, 8)) | (unique, 0x1000004e, 8) | (unique, 0x100003e9, 8), (const, 0x8, 8) | inferred |
| 242 | 0x5405d0 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 243 | 0x5405d0 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x10, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000529, 8), (const, 0x10, 8) | inferred |
| 244 | 0x5405d0 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5405d0 | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 246 | 0x5405d0 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x10, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (const, 0x10, 8) | inferred |
| 247 | 0x5405d0 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x4, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0x4, 8) | inferred |
| 248 | 0x5405d0 | (unique, 0x10000559, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000559, 4) | (const, 0x1b1, 4), (unique, 0x10000539, 8) | exact |
| 249 | 0x5405d0 | (unique, 0x1000055d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055d, 4) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 250 | 0x5405d0 | (unique, 0x1000067d, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1000004e, 8) | inferred |
| 251 | 0x5405d4 | *((unique, 0x10000685, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000685, 8), (register, 0x5008, 8) | exact |
| 252 | 0x5405d4 | *((unique, 0x10000569, 8)) = (unique, 0x10000559, 4) |  | (const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x10000559, 4) | exact |
| 253 | 0x5405d4 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 254 | 0x5405d4 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 255 | 0x5405d4 | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 256 | 0x5405d4 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5405d4 | (unique, 0x10000571, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 258 | 0x5405d4 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x4, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000571, 8), (const, 0x4, 8) | inferred |
| 259 | 0x5405d4 | *((unique, 0x10000579, 8)) = (unique, 0x1000055d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x1000055d, 4) | exact |
| 260 | 0x5405d4 | (unique, 0x10000685, 8) = cast((unique, 0x10000076, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000076, 8) | inferred |
| 261 | 0x5405d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000068d, 8) | exact |
| 262 | 0x5405d8 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 263 | 0x5405d8 | (unique, 0x10000401, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5405d8 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 265 | 0x5405d8 | (unique, 0x10000581, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5405d8 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5405d8 | (unique, 0x10000591, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5405d8 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x4, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000591, 8), (const, 0x4, 8) | inferred |
| 269 | 0x5405d8 | (unique, 0x100005a1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a1, 4) | (const, 0x1b1, 4), (unique, 0x10000589, 8) | exact |
| 270 | 0x5405d8 | (unique, 0x100005a5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a5, 4) | (const, 0x1b1, 4), (unique, 0x10000599, 8) | exact |
| 271 | 0x5405d8 | (unique, 0x1000068d, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x1000068d, 8) | (unique, 0x10000056, 8) | inferred |
| 272 | 0x5405dc | *((unique, 0x10000695, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000695, 8), (register, 0x5008, 8) | exact |
| 273 | 0x5405dc | *((unique, 0x100005b1, 8)) = (unique, 0x100005a1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b1, 8), (unique, 0x100005a1, 4) | exact |
| 274 | 0x5405dc | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5405dc | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 276 | 0x5405dc | (unique, 0x100005a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5405dc | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5405dc | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5405dc | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x4, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100005b9, 8), (const, 0x4, 8) | inferred |
| 280 | 0x5405dc | *((unique, 0x100005c1, 8)) = (unique, 0x100005a5, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c1, 8), (unique, 0x100005a5, 4) | exact |
| 281 | 0x5405dc | (unique, 0x10000695, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x10000695, 8) | (unique, 0x1000007e, 8) | inferred |
| 282 | 0x5405e4 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x5405e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 284 | 0x5405e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 285 | 0x5405e8 | (unique, 0x1000028b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5405f4 | *((unique, 0x10000293, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x48f00, 4) | exact |
| 287 | 0x5405f4 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 288 | 0x5405f4 | (unique, 0x10000293, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5405f4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 290 | 0x5405f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x5405f8 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 292 | 0x5405f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0x4, 8) | inferred |
| 293 | 0x5405fc | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 294 | 0x5405fc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 295 | 0x5405fc | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 296 | 0x5405fc | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 297 | 0x540600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x540600 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 299 | 0x540600 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 300 | 0x540608 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 301 | 0x540608 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 302 | 0x540608 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 303 | 0x540608 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 304 | 0x540618 | (ram, 0x31bc60, 8)((unique, 0x100000f3, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x100000f3, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x540618 | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x540618 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x540420\n0x540464"]
    BB1["Block 1\n0x540468\n0x54048c"]
    BB2["Block 2\n0x540490\n0x54049c"]
    BB3["Block 3\n0x5404ac\n0x5404b0"]
    BB4["Block 4\n0x5404b4\n0x5404bc"]
    BB5["Block 5\n0x5404c0\n0x5404c4"]
    BB6["Block 6\n0x5404cc\n0x5404d4"]
    BB7["Block 7\n0x5404d8\n0x5404e4"]
    BB8["Block 8\n0x5404e8\n0x5404ec"]
    BB9["Block 9\n0x5404f0\n0x5404f4"]
    BB10["Block 10\n0x5404f8\n0x540500"]
    BB11["Block 11\n0x540504\n0x540510"]
    BB12["Block 12\n0x540514\n0x540518"]
    BB13["Block 13\n0x54051c\n0x540520"]
    BB14["Block 14\n0x540524\n0x54052c"]
    BB15["Block 15\n0x540530\n0x54053c"]
    BB16["Block 16\n0x540540\n0x540544"]
    BB17["Block 17\n0x540548\n0x54054c"]
    BB18["Block 18\n0x540550\n0x54055c"]
    BB19["Block 19\n0x5404c4\n0x5404c4"]
    BB20["Block 20\n0x5404a4\n0x5404a8"]
    BB21["Block 21\n0x540560\n0x54056c"]
    BB22["Block 22\n0x540570\n0x540570"]
    BB23["Block 23\n0x540574\n0x540580"]
    BB24["Block 24\n0x540584\n0x5405a4"]
    BB25["Block 25\n0x5405c0\n0x5405dc"]
    BB26["Block 26\n0x5405a8\n0x5405bc"]
    BB27["Block 27\n0x5405e0\n0x540618"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB3
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540420 | 0x540464 | 0 | 2 |
| 1 | 0x540468 | 0x54048c | 1 | 1 |
| 2 | 0x540490 | 0x54049c | 2 | 2 |
| 3 | 0x5404ac | 0x5404b0 | 2 | 2 |
| 4 | 0x5404b4 | 0x5404bc | 1 | 2 |
| 5 | 0x5404c0 | 0x5404c4 | 2 | 1 |
| 6 | 0x5404cc | 0x5404d4 | 1 | 2 |
| 7 | 0x5404d8 | 0x5404e4 | 1 | 1 |
| 8 | 0x5404e8 | 0x5404ec | 2 | 2 |
| 9 | 0x5404f0 | 0x5404f4 | 1 | 1 |
| 10 | 0x5404f8 | 0x540500 | 2 | 2 |
| 11 | 0x540504 | 0x540510 | 1 | 1 |
| 12 | 0x540514 | 0x540518 | 2 | 2 |
| 13 | 0x54051c | 0x540520 | 1 | 1 |
| 14 | 0x540524 | 0x54052c | 2 | 2 |
| 15 | 0x540530 | 0x54053c | 1 | 1 |
| 16 | 0x540540 | 0x540544 | 2 | 2 |
| 17 | 0x540548 | 0x54054c | 1 | 1 |
| 18 | 0x540550 | 0x54055c | 2 | 1 |
| 19 | 0x5404c4 | 0x5404c4 | 2 | 2 |
| 20 | 0x5404a4 | 0x5404a8 | 1 | 1 |
| 21 | 0x540560 | 0x54056c | 2 | 2 |
| 22 | 0x540570 | 0x540570 | 1 | 2 |
| 23 | 0x540574 | 0x540580 | 1 | 0 |
| 24 | 0x540584 | 0x5405a4 | 2 | 2 |
| 25 | 0x5405c0 | 0x5405dc | 1 | 1 |
| 26 | 0x5405a8 | 0x5405bc | 1 | 1 |
| 27 | 0x5405e0 | 0x540618 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x540420\n0x540467"]
    BB1["Block 1\n0x540468\n0x54048f"]
    BB2["Block 2\n0x540490\n0x54049f"]
    BB3["Block 3\n0x5404a0\n0x5404a3"]
    BB4["Block 4\n0x5404a4\n0x5404ab"]
    BB5["Block 5\n0x5404ac\n0x5404b3"]
    BB6["Block 6\n0x5404b4\n0x5404bf"]
    BB7["Block 7\n0x5404c0\n0x5404c7"]
    BB8["Block 8\n0x5404c8\n0x5404cb"]
    BB9["Block 9\n0x5404cc\n0x5404d7"]
    BB10["Block 10\n0x5404d8\n0x5404e7"]
    BB11["Block 11\n0x5404e8\n0x5404ef"]
    BB12["Block 12\n0x5404f0\n0x5404f7"]
    BB13["Block 13\n0x5404f8\n0x540503"]
    BB14["Block 14\n0x540504\n0x540513"]
    BB15["Block 15\n0x540514\n0x54051b"]
    BB16["Block 16\n0x54051c\n0x540523"]
    BB17["Block 17\n0x540524\n0x54052f"]
    BB18["Block 18\n0x540530\n0x54053f"]
    BB19["Block 19\n0x540540\n0x540547"]
    BB20["Block 20\n0x540548\n0x54054f"]
    BB21["Block 21\n0x540550\n0x54055f"]
    BB22["Block 22\n0x540560\n0x54056f"]
    BB23["Block 23\n0x540570\n0x540573"]
    BB24["Block 24\n0x540574\n0x540583"]
    BB25["Block 25\n0x540584\n0x5405a7"]
    BB26["Block 26\n0x5405a8\n0x5405bf"]
    BB27["Block 27\n0x5405c0\n0x5405df"]
    BB28["Block 28\n0x5405e0\n0x54061b"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540420 | 0x540467 | 18 |
| 1 | 0x540468 | 0x54048f | 10 |
| 2 | 0x540490 | 0x54049f | 4 |
| 3 | 0x5404a0 | 0x5404a3 | 1 |
| 4 | 0x5404a4 | 0x5404ab | 2 |
| 5 | 0x5404ac | 0x5404b3 | 2 |
| 6 | 0x5404b4 | 0x5404bf | 3 |
| 7 | 0x5404c0 | 0x5404c7 | 2 |
| 8 | 0x5404c8 | 0x5404cb | 1 |
| 9 | 0x5404cc | 0x5404d7 | 3 |
| 10 | 0x5404d8 | 0x5404e7 | 4 |
| 11 | 0x5404e8 | 0x5404ef | 2 |
| 12 | 0x5404f0 | 0x5404f7 | 2 |
| 13 | 0x5404f8 | 0x540503 | 3 |
| 14 | 0x540504 | 0x540513 | 4 |
| 15 | 0x540514 | 0x54051b | 2 |
| 16 | 0x54051c | 0x540523 | 2 |
| 17 | 0x540524 | 0x54052f | 3 |
| 18 | 0x540530 | 0x54053f | 4 |
| 19 | 0x540540 | 0x540547 | 2 |
| 20 | 0x540548 | 0x54054f | 2 |
| 21 | 0x540550 | 0x54055f | 4 |
| 22 | 0x540560 | 0x54056f | 4 |
| 23 | 0x540570 | 0x540573 | 1 |
| 24 | 0x540574 | 0x540583 | 4 |
| 25 | 0x540584 | 0x5405a7 | 9 |
| 26 | 0x5405a8 | 0x5405bf | 6 |
| 27 | 0x5405c0 | 0x5405df | 8 |
| 28 | 0x5405e0 | 0x54061b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 3 | 19 |
| 19 | 20 |
| 2 | 21 |
| 21 | 22 |
| 22 | 23 |
| 0 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | bBox | FxBox_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000449, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| global_write | addr: (unique, 0x10000469, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10000665, 8) |
| global_write | addr: (unique, 0x100004b9, 8) |
| global_write | addr: (unique, 0x100004c9, 8) |
| global_write | addr: (unique, 0x10000675, 8) |
| global_write | addr: (unique, 0x10000511, 8) |
| global_write | addr: (unique, 0x10000521, 8) |
| global_write | addr: (unique, 0x10000685, 8) |
| global_write | addr: (unique, 0x10000569, 8) |
| global_write | addr: (unique, 0x10000579, 8) |
| global_write | addr: (unique, 0x10000695, 8) |
| global_write | addr: (unique, 0x100005b1, 8) |
| global_write | addr: (unique, 0x100005c1, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |

## Call Graph

```mermaid
flowchart LR
    GetBoundingBox["GetBoundingBox"]
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    GetBoundingBox -->|"call"| FxRwMatrixCreate_callee
    TestMatrix_callee["TestMatrix"]
    GetBoundingBox -->|"call"| TestMatrix_callee
    TestMatrix_callee["TestMatrix"]
    GetBoundingBox -->|"call"| TestMatrix_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    GetBoundingBox -->|"call"| RwMatrixMultiply_callee
    TestMatrix_callee["TestMatrix"]
    GetBoundingBox -->|"call"| TestMatrix_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    GetBoundingBox -->|"call"| FxRwMatrixDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x54058c` | No | Yes | FxRwMatrixCreate |
| `TestMatrix` | `—` | `0x3205f0` | `0x54059c` | No | Yes | TestMatrix |
| `TestMatrix` | `—` | `0x3205f0` | `0x5405a8` | No | Yes | TestMatrix |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x5405b8` | No | Yes | RwMatrixMultiply |
| `TestMatrix` | `—` | `0x3205f0` | `0x5405e4` | No | Yes | TestMatrix |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x540618` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873f00` | — | — | INDIRECTION | No | Yes |
| `0x8be230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystem_c::GetBoundingBox | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

