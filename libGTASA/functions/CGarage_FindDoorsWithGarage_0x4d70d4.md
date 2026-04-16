# Function: `FindDoorsWithGarage`

> **Qualified Name:** `CGarage::FindDoorsWithGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d70d4` |
| **Signature** | `void FindDoorsWithGarage(CGarage * this, CObject * * ppDoor1, CObject * * ppDoor2)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x4d70d4` .. `0x4d7227` |

## Function Metadata

**Comment:**

garages.cpp:5194
DWARF DIE: 583fdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FindDoorsWithGarage(CGarage * this, CObject * * ppDoor1, CObject * * ppDoor2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d70d4
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void FindDoorsWithGarage(CGarage * this, CObject * * ppDoor1, CObject * * ppDoor2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * * | CObject
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: StorageType * | StorageType
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CGarage * | CGarage
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5194
   DWARF DIE: 583fdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FindDoorsWithGarage(CGarage * this, CObject * * ppDoor1, CObject *
   * ppDoor2) */

void __thiscall CGarage::FindDoorsWithGarage(CGarage *this,CObject **ppDoor1,CObject **ppDoor2)

{
  uint8 *puVar1;
  CObject *pCVar2;
  CSimpleTransform *pCVar3;
  long lVar4;
  CObjectPool *pCVar5;
  int iVar6;
  uint8 *puVar7;
  CObject **ppCVar8;
  int iVar9;
  StorageType *pauVar10;
  CMatrix *pCVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
                    /* Unresolved local var: float Dist2@[???]
                       Unresolved local var: float Dist1@[???]
                       Unresolved local var: CObjectPool * ObjectPool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int8 OurIndex@[???]
                       Unresolved local var: CVector TestCoors@[???]
                       Unresolved local var: CObject * pObj@[???] */
  *ppDoor2 = (CObject *)0x0;
  *ppDoor1 = (CObject *)0x0;
  pCVar5 = CPools::ms_pObjectPool;
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  iVar9 = CPools::ms_pObjectPool->m_nSize;
  if (iVar9 != 0) {
    fVar12 = this->BaseX;
    fVar13 = this->BaseY;
    fVar17 = this->Delta1X;
    fVar19 = this->Delta1Y;
    fVar14 = this->Delta1Length * 0.5;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar15 = this->Delta2X;
    fVar20 = this->Delta2Y;
    fVar18 = 99999.9;
    fVar23 = this->Delta2Length * 0.5;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar16 = fVar18;
    do {
      iVar6 = 1 - iVar9;
      puVar7 = pCVar5->m_aFlags + iVar9;
      lVar4 = (long)iVar9 * 0x220;
LAB_004d7168:
      puVar7 = puVar7 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if ((char)*puVar7 < '\0') {
LAB_004d71d8:
        iVar6 = iVar6 + 1;
        lVar4 = lVar4 + -0x220;
        if (iVar6 == 1) {
          return;
        }
        goto LAB_004d7168;
      }
      pauVar10 = pCVar5->m_aStorage;
      puVar1 = pauVar10[-1] + lVar4;
      if ((puVar1 == (uint8 *)0x0) ||
         ((uint8)((char)((int)this - 0xa825b8U >> 2) * '\x15') != puVar1[0x1ab])) goto LAB_004d71d8;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = (CObject *)(pauVar10[-1] + lVar4);
      pCVar11 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar11->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar24 = (fVar13 + fVar14 * fVar19 + fVar23 * fVar20) - (pCVar3->m_translate).super_RwV3d.y;
      fVar21 = (fVar12 + fVar14 * fVar17 + fVar23 * fVar15) - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar22 = SQRT(fVar24 * fVar24 + fVar21 * fVar21);
      ppCVar8 = ppDoor1;
      fVar21 = fVar22;
      fVar24 = fVar16;
      if (*ppDoor1 == (CObject *)0x0) goto LAB_004d7214;
      if (fVar18 <= fVar22) {
        ppCVar8 = ppDoor2;
        fVar21 = fVar18;
        fVar24 = fVar22;
        if ((fVar22 < fVar16) || (*ppDoor2 == (CObject *)0x0)) goto LAB_004d7214;
        goto LAB_004d71d8;
      }
      *ppDoor2 = *ppDoor1;
      fVar24 = fVar18;
LAB_004d7214:
      fVar18 = fVar21;
      iVar9 = -iVar6;
      *ppCVar8 = pCVar2;
      fVar16 = fVar24;
    } while (iVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d70d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x4d70d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4d70d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x4d70d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d70d8` | **COPY** | `(unique, 0x1000019e, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 5 | `0x4d70e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4d70e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d70ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4d70ec` | **CBRANCH** | `` | `(ram, 0x4d7224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4d70f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x4d70f0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x4d70f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d70f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d70f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 14 | `0x4d70f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x4d70f4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d70f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d70f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x4d70f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x4d70f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d70f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d7100` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x4d7108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 23 | `0x4d7108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x4d710c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 25 | `0x4d710c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x4d7110` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x4d7110` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x4d7110` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d7110` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d711c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 31 | `0x4d7124` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0xa825b8, 4)` | Integer subtraction |
| 32 | `0x4d7124` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x4d712c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x4d7130` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 35 | `0x4d7134` | **INT_MULT** | `(unique, 0x7bf00, 1)` | `(unique, 0x1000003a, 1), (const, 0x15, 1)` | Integer multiplication |
| 36 | `0x4d7140` | **SUBPIECE** | `(unique, 0x1000003a, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4d7144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 38 | `0x4d7144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x4d7148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 40 | `0x4d7148` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4d7150` | **COPY** | `(unique, 0x100001fa, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 42 | `0x4d7154` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4d7154` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4d7154` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4d7154` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4d7154` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4d7154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d7158` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4078, 4)` | Integer subtraction |
| 49 | `0x4d715c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4d715c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4d7160` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x1000003c, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4d7164` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4d7164` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x220, 8)` | Integer multiplication |
| 54 | `0x4d7164` | **INT_ADD** | `(register, 0x4078, 8)` | `(unique, 0x10000044, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 55 | `0x4d7164` | **COPY** | `(unique, 0x10000202, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 56 | `0x4d7168` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 57 | `0x4d7168` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4d7168` | **MULTIEQUAL** | `(unique, 0x1000003c, 8)` | `(unique, 0x22800, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4d7168` | **MULTIEQUAL** | `(unique, 0x10000044, 8)` | `(unique, 0x10000202, 8), (unique, 0x1000020a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4d716c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000212, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 61 | `0x4d716c` | **CBRANCH** | `` | `(ram, 0x4d71d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4d716c` | **CAST** | `(unique, 0x10000212, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 63 | `0x4d7170` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 64 | `0x4d7170` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d7174` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4d7174` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d7174` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000fe, 8), (unique, 0x10000044, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4d7178` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x4d7178` | **CBRANCH** | `` | `(ram, 0x4d71d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4d717c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4d717c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x4d7180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000213, 1), (unique, 0x4ab00, 1)` | Integer inequality comparison (!=) |
| 73 | `0x4d7180` | **CAST** | `(unique, 0x10000213, 1)` | `(unique, 0x7bf00, 1)` | Type cast without changing bit representation |
| 74 | `0x4d7184` | **CBRANCH** | `` | `(ram, 0x4d71d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4d7188` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4d7188` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d7188` | **PTRADD** | `(unique, 0x10000214, 8)` | `(unique, 0x10000116, 8), (unique, 0x10000044, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4d7188` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 79 | `0x4d718c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4d718c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d718c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d718c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d718c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d7190` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d7190` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d7190` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4d7190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d7194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d7198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x4d719c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4d719c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a6, 8), (unique, 0x100001ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4d719c` | **COPY** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 93 | `0x4d719c` | **COPY** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000021c, 8)` | Direct copy/assignment of a value |
| 94 | `0x4d719c` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x4d71a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 96 | `0x4d71a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x4d71a0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d71a0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4d71a0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4d71a0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4d71a0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d71a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4d71a4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 104 | `0x4d71a8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 105 | `0x4d71ac` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 106 | `0x4d71b0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 107 | `0x4d71b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 108 | `0x4d71b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4d71b8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 110 | `0x4d71bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x4d71bc` | **CBRANCH** | `` | `(ram, 0x4d71f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4d71bc` | **COPY** | `(unique, 0x100001ce, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 113 | `0x4d71bc` | **COPY** | `(unique, 0x100001da, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 114 | `0x4d71bc` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 115 | `0x4d71c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 116 | `0x4d71c4` | **CBRANCH** | `` | `(ram, 0x4d71f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4d71c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 118 | `0x4d71cc` | **CBRANCH** | `` | `(ram, 0x4d7208, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4d71cc` | **COPY** | `(unique, 0x100001b6, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 120 | `0x4d71cc` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 121 | `0x4d71cc` | **COPY** | `(unique, 0x100001f2, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 122 | `0x4d71d0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 123 | `0x4d71d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x4d71d4` | **CBRANCH** | `` | `(ram, 0x4d7208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4d71d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x4d71e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 127 | `0x4d71e8` | **CBRANCH** | `` | `(ram, 0x4d7168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4d71e8` | **COPY** | `(unique, 0x1000020a, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 129 | `0x4d71f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4088, 8)` | Store value to memory address |
| 130 | `0x4d71f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4d7204` | **BRANCH** | `` | `(ram, 0x4d7214, 1)` | Unconditional jump to target address |
| 132 | `0x4d7204` | **COPY** | `(unique, 0x100001ea, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 133 | `0x4d7214` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4068, 4)` | Two's complement negation (unary minus) |
| 134 | `0x4d7214` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100001ce, 8), (unique, 0x100001ce, 8), (unique, 0x100001b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4d7214` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001da, 4), (unique, 0x100001de...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4d7214` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4), (unique, 0x100001f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4d7214` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4d7214` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x100001e6, 4)` | Direct copy/assignment of a value |
| 139 | `0x4d721c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 140 | `0x4d721c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d7220` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x4d7220` | **CBRANCH** | `` | `(ram, 0x4d7154, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4d7220` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 144 | `0x4d7224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x4d7224` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 146 | `0x4d7224` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4d7224` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 148 | `0x4d7224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppDoor1 | (register, 0x4008, 8) | ? | — | 5 | 873 | 868 |
| ppDoor2 | (register, 0x4010, 8) | ? | — | 2 | 870 | 868 |
| fVar13 | (register, 0x5020, 4) | ? | — | 35 | 66 | 31 |
| fVar12 | (register, 0x5000, 4) | ? | — | 29 | 64 | 35 |
| fVar15 | (register, 0x5040, 4) | ? | — | 68 | 108 | 40 |
| fVar14 | (register, 0x5040, 4) | ? | — | 57 | 65 | 8 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 12 | 731 | 719 |
| iVar9 | (unique, 0x56900, 4) | ? | — | 306 | 731 | 425 |
| iVar9 | (register, 0x4078, 4) | ? | — | 118 | 731 | 613 |
| ppCVar8 | (unique, 0x100001b6, 8) | ? | — | 557 | 870 | 313 |
| ppCVar8 | (unique, 0x100001ce, 8) | ? | — | 557 | 873 | 316 |
| ppCVar8 | (register, 0x4070, 8) | ? | — | 312 | 557 | 245 |
| pCVar11 | (register, 0x4088, 8) | ? | — | 176 | 833 | 657 |
| pauVar10 | (register, 0x4080, 8) | ? | — | 144 | 846 | 702 |
| pCVar5 | (unique, 0x1000019e, 8) | ? | — | 827 | 867 | 40 |
| lVar4 | (unique, 0x10000044, 8) | ? | — | 134 | 848 | 714 |
| lVar4 | (unique, 0x10000202, 8) | ? | — | 795 | 885 | 90 |
| lVar4 | (unique, 0x1000020a, 8) | ? | — | 795 | 886 | 91 |
| puVar7 | (unique, 0x22800, 8) | ? | — | 126 | 794 | 668 |
| puVar7 | (unique, 0x1000003c, 8) | ? | — | 130 | 794 | 664 |
| puVar7 | (register, 0x4070, 8) | ? | — | 130 | 794 | 664 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 278 | 764 | 486 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 118 | 764 | 646 |
| iVar6 | (register, 0x4068, 4) | ? | — | 278 | 764 | 486 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 152 | 845 | 693 |
| this | (register, 0x4000, 8) | ? | — | 526 | 826 | 300 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 446 | 835 | 389 |
| pCVar3 | (unique, 0x100001a6, 8) | ? | — | 446 | 868 | 422 |
| pCVar3 | (unique, 0x100001ae, 8) | ? | — | 446 | 869 | 423 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 312 | 889 | 577 |
| fVar24 | (unique, 0x100001ea, 4) | ? | — | 754 | 879 | 125 |
| fVar24 | (unique, 0x100001ee, 4) | ? | — | 754 | 880 | 126 |
| fVar24 | (unique, 0x100001f2, 4) | ? | — | 754 | 881 | 127 |
| fVar24 | (register, 0x5040, 4) | ? | — | 754 | 884 | 130 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 219 | 229 | 10 |
| fVar21 | (unique, 0x100001da, 4) | ? | — | 751 | 875 | 124 |
| fVar21 | (unique, 0x100001de, 4) | ? | — | 751 | 876 | 125 |
| fVar21 | (unique, 0x100001e6, 4) | ? | — | 751 | 878 | 127 |
| fVar21 | (register, 0x5080, 4) | ? | — | 224 | 234 | 10 |
| fVar20 | (register, 0x5080, 4) | ? | — | 74 | 110 | 36 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 96 | 110 | 14 |
| fVar22 | (register, 0x5080, 4) | ? | — | 236 | 881 | 645 |
| fVar17 | (register, 0x5060, 4) | ? | — | 41 | 63 | 22 |
| fVar16 | (unique, 0x100001fa, 4) | ? | — | 755 | 883 | 128 |
| fVar16 | (unique, 0x100001fe, 4) | ? | — | 755 | 884 | 129 |
| fVar16 | (register, 0x5040, 4) | ? | — | 755 | 880 | 125 |
| fVar19 | (register, 0x5080, 4) | ? | — | 47 | 65 | 18 |
| fVar18 | (register, 0x5060, 4) | ? | — | 748 | 879 | 131 |
| fVar18 | (register, 0x5060, 4) | ? | — | 83 | 883 | 800 |
| fVar18 | (register, 0x5080, 4) | ? | — | 748 | 878 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppDoor1 | CObject * * | 1 |
| ppDoor2 | CObject * * | 1 |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x4078, 4) | 0x4d7154 | INT_SUB@0x4d7158, INT_SEXT@0x4d715c, INT_SEXT@0x4d7164 |
| ppCVar8 | (register, 0x4070, 8) | 0x4d7214 | STORE@0x4d721c |
| lVar4 | (unique, 0x10000044, 8) | 0x4d7168 | INT_ADD@0x4d7164, PTRADD@0x4d7174, PTRADD@0x4d7188 |
| puVar7 | (unique, 0x1000003c, 8) | 0x4d7168 | PTRADD@0x4d7160 |
| iVar6 | (register, 0x4068, 4) | 0x4d7168 | INT_ADD@0x4d71d8, INT_2COMP@0x4d7214, INT_NOTEQUAL@0x4d7220 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4d719c | PTRSUB@0x4d71a0, PTRSUB@0x4d71a0 |
| fVar24 | (register, 0x5040, 4) | 0x4d7214 | COPY@0x4d7220 |
| fVar21 | (unique, 0x100001e6, 4) | 0x4d7214 | COPY@0x4d7214 |
| fVar16 | (register, 0x5040, 4) | 0x4d7154 | COPY@0x4d71bc, FLOAT_LESS@0x4d71c8 |
| fVar18 | (register, 0x5060, 4) | 0x4d7154 | FLOAT_LESSEQUAL@0x4d71c0, COPY@0x4d71cc, COPY@0x4d7204 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 142

## Decompiler AST

Nodes: 316 | Edges: 315

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d70d4 | — |
| block_1 | BlockNode | B1 | 0x4d70f0 | — |
| block_2 | BlockNode | B2 | 0x4d7154 | — |
| block_3 | BlockNode | B3 | 0x4d7168 | — |
| block_4 | BlockNode | B4 | 0x4d7170 | — |
| block_5 | BlockNode | B5 | 0x4d717c | — |
| block_6 | BlockNode | B6 | 0x4d7188 | — |
| block_7 | BlockNode | B7 | 0x4d719c | — |
| block_8 | BlockNode | B8 | 0x4d719c | — |
| block_9 | BlockNode | B9 | 0x4d71c0 | — |
| block_10 | BlockNode | B10 | 0x4d71c8 | — |
| block_11 | BlockNode | B11 | 0x4d71d0 | — |
| block_12 | BlockNode | B12 | 0x4d71d8 | — |
| block_13 | BlockNode | B13 | 0x4d7224 | — |
| block_14 | BlockNode | B14 | 0x4d71f8 | — |
| block_15 | BlockNode | B15 | 0x4d7214 | — |
| block_16 | BlockNode | B16 | 0x4d7224 | — |
| stmt_0 | StmtNode | store | 0x4d70d4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d70d4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4d70d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d70d8 | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d70d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000019e, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4d70e8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d70e8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d70ec | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4d70ec | 8 |
| expr_17 | ExprNode | None (ram, 0x4d7224, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4d70f0 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4d70f0 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d70f0 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d70f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4d70f4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4d70f4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d70f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d70f4 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4d70f8 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4d70f8 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d70f8 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d70f8 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7100 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d7108 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7108 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d710c | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d710c | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4d7110 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4d7110 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d7110 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d7110 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d711c | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d7124 | 31 |
| expr_63 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0xa825b8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d7124 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d712c | 33 |
| expr_67 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d7130 | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d7134 | 35 |
| expr_71 | ExprNode | (unique, 0x7bf00, 1) (unique, 0x1000003a, 1), (const, 0x15, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d7140 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d7144 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d7144 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d7148 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d7148 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d7150 | 41 |
| expr_83 | ExprNode | (unique, 0x100001fa, 4) (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | load | 0x4d7154 | 42 |
| expr_85 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d7154 | 43 |
| expr_87 | ExprNode | (register, 0x4078, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d7154 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d7154 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (unique, 0x100001fa, 4), (unique, 0x100001fe, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d7154 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d7154 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d7158 | 48 |
| expr_97 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4078, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d715c | 49 |
| expr_99 | ExprNode | (unique, 0xb700, 8) (register, 0x4078, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d715c | 50 |
| expr_101 | ExprNode | (unique, 0x22800, 8) (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d7160 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 8) (unique, 0x1000003c, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x4d7164 | 52 |
| expr_105 | ExprNode | (unique, 0x6db00, 8) (register, 0x4078, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d7164 | 53 |
| expr_107 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x220, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d7164 | 54 |
| expr_109 | ExprNode | (register, 0x4078, 8) (unique, 0x10000044, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d7164 | 55 |
| expr_111 | ExprNode | (unique, 0x10000202, 8) (unique, 0x6df00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4d7168 | 56 |
| expr_113 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d7168 | 57 |
| expr_115 | ExprNode | (register, 0x4068, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d7168 | 58 |
| expr_117 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x22800, 8), (register, 0x4070, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d7168 | 59 |
| expr_119 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d716c | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000212, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4d716c | 61 |
| expr_123 | ExprNode | None (ram, 0x4d71d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d716c | 62 |
| expr_125 | ExprNode | (unique, 0x10000212, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_126 | StmtNode | load | 0x4d7170 | 63 |
| expr_127 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d7170 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d7174 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x4d7174 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d7174 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fe, 8), (unique, 0x10000044, 8), (const... | — | — |
| stmt_136 | StmtNode | assignment | 0x4d7178 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4d7178 | 69 |
| expr_139 | ExprNode | None (ram, 0x4d71d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d717c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1ab, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4d717c | 71 |
| expr_143 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d7180 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x10000213, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d7180 | 73 |
| expr_147 | ExprNode | (unique, 0x10000213, 1) (unique, 0x7bf00, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x4d7184 | 74 |
| expr_149 | ExprNode | None (ram, 0x4d71d8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d7188 | 75 |
| expr_151 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x4d7188 | 76 |
| expr_153 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d7188 | 77 |
| expr_155 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000116, 8), (unique, 0x10000044, 8), (co... | — | — |
| stmt_156 | StmtNode | assignment | 0x4d7188 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000214, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4d718c | 79 |
| expr_159 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d718c | 80 |
| expr_161 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d718c | 81 |
| expr_163 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d718c | 82 |
| expr_165 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d718c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d7190 | 84 |
| expr_169 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d7190 | 85 |
| expr_171 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d7190 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d7190 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016e, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d7194 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d7198 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x4d719c | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d719c | 91 |
| expr_183 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a6, 8), (unique, 0x100001ae, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d719c | 92 |
| expr_185 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d719c | 93 |
| expr_187 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d719c | 94 |
| expr_189 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4d71a0 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4d71a0 | 96 |
| expr_193 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d71a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d71a0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d71a0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d71a0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d71a0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d71a0 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014e, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4d71a4 | 103 |
| expr_207 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d71a8 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d71ac | 105 |
| expr_211 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d71b0 | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d71b4 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d71b4 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d71b8 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d71bc | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x4d71bc | 111 |
| expr_223 | ExprNode | None (ram, 0x4d71f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d71bc | 112 |
| expr_225 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d71bc | 113 |
| expr_227 | ExprNode | (unique, 0x100001da, 4) (register, 0x5080, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d71bc | 114 |
| expr_229 | ExprNode | (unique, 0x100001ee, 4) (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d71c0 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4d71c4 | 116 |
| expr_233 | ExprNode | None (ram, 0x4d71f8, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d71c8 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4d71cc | 118 |
| expr_237 | ExprNode | None (ram, 0x4d7208, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d71cc | 119 |
| expr_239 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4010, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d71cc | 120 |
| expr_241 | ExprNode | (unique, 0x100001de, 4) (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d71cc | 121 |
| expr_243 | ExprNode | (unique, 0x100001f2, 4) (register, 0x5080, 4) | — | — |
| stmt_244 | StmtNode | load | 0x4d71d0 | 122 |
| expr_245 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d71d4 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x4d71d4 | 124 |
| expr_249 | ExprNode | None (ram, 0x4d7208, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d71d8 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d71e0 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4d71e8 | 127 |
| expr_255 | ExprNode | None (ram, 0x4d7168, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d71e8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4078, 8) | — | — |
| stmt_258 | StmtNode | store | 0x4d71f8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4088, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d71f8 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4d7204 | 131 |
| expr_263 | ExprNode | None (ram, 0x4d7214, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d7204 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ea, 4) (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d7214 | 133 |
| expr_267 | ExprNode | (unique, 0x56900, 4) (register, 0x4068, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d7214 | 134 |
| expr_269 | ExprNode | (register, 0x4070, 8) (unique, 0x100001ce, 8), (unique, 0x100001ce, 8), (uniq... | — | — |
| stmt_270 | StmtNode | assignment | 0x4d7214 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e6, 4) (unique, 0x100001da, 4), (unique, 0x100001da, 4), (un... | — | — |
| stmt_272 | StmtNode | assignment | 0x4d7214 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (unique, 0x100001ea, 4), (unique, 0x100001ee, 4), (uniq... | — | — |
| stmt_274 | StmtNode | assignment | 0x4d7214 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x4d7214 | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (unique, 0x100001e6, 4) | — | — |
| stmt_278 | StmtNode | store | 0x4d721c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x24100, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d721c | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x138, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d7220 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4d7220 | 142 |
| expr_285 | ExprNode | None (ram, 0x4d7154, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d7220 | 143 |
| expr_287 | ExprNode | (unique, 0x100001fe, 4) (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | return | 0x4d7224 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d7224 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d7224 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d7224 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_296 | StmtNode | return | 0x4d7224 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d70d4 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 1 | 0x4d70d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2, 4) | inferred |
| 2 | 0x4d70d8 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 3 | 0x4d70d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5, 4) | inferred |
| 4 | 0x4d70d8 | (unique, 0x1000019e, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x1000019e, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 5 | 0x4d70e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4d70e8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 7 | 0x4d70ec | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4d70ec | if ((unique, 0x31500, 1)) goto (ram, 0x4d7224, 1) |  | (ram, 0x4d7224, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4d70f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x4d70f0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x4d70f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x4d70f0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x4d70f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 14 | 0x4d70f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x4d70f4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4d70f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4d70f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x4d70f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x4d70f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x4d70f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x4d7100 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x4d7108 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x4d7108 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x4d710c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x4d710c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x4d7110 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x4d7110 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x4d7110 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 29 | 0x4d7110 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4d711c | (register, 0x5060, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5060, 4) | (const, 0x47c34ff3, 4) | inferred |
| 31 | 0x4d7124 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (const, 0xa825b8, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0xa825b8, 4) | exact |
| 32 | 0x4d7124 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x4d712c | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 34 | 0x4d7130 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 35 | 0x4d7134 | (unique, 0x7bf00, 1) = int_mult((unique, 0x1000003a, 1), (const, 0x15, 1)) | (unique, 0x7bf00, 1) | (unique, 0x1000003a, 1), (const, 0x15, 1) | inferred |
| 36 | 0x4d7140 | (unique, 0x1000003a, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000003a, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4d7144 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x4d7144 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x4d7148 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 40 | 0x4d7148 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4d7150 | (unique, 0x100001fa, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001fa, 4) | (register, 0x5060, 4) | inferred |
| 42 | 0x4d7154 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4d7154 | (register, 0x4078, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4078, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 44 | 0x4d7154 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 45 | 0x4d7154 | (register, 0x5040, 4) = phi((unique, 0x100001fa, 4), (unique, 0x100001fe, 4)) | (register, 0x5040, 4) | (unique, 0x100001fa, 4), (unique, 0x100001fe, 4) | inferred |
| 46 | 0x4d7154 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 47 | 0x4d7154 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4d7158 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4078, 4) | exact |
| 49 | 0x4d715c | (unique, 0xb700, 8) = int_sext((register, 0x4078, 4)) | (unique, 0xb700, 8) | (register, 0x4078, 4) | inferred |
| 50 | 0x4d715c | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4d7160 | (register, 0x4070, 8) = ptradd((unique, 0x1000003c, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (unique, 0x1000003c, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 52 | 0x4d7164 | (unique, 0x6db00, 8) = int_sext((register, 0x4078, 4)) | (unique, 0x6db00, 8) | (register, 0x4078, 4) | inferred |
| 53 | 0x4d7164 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x220, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x220, 8) | inferred |
| 54 | 0x4d7164 | (register, 0x4078, 8) = (unique, 0x10000044, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x4078, 8) | (unique, 0x10000044, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 55 | 0x4d7164 | (unique, 0x10000202, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10000202, 8) | (unique, 0x6df00, 8) | inferred |
| 56 | 0x4d7168 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 57 | 0x4d7168 | (register, 0x4068, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x4d7168 | (unique, 0x1000003c, 8) = phi((unique, 0x22800, 8), (register, 0x4070, 8)) | (unique, 0x1000003c, 8) | (unique, 0x22800, 8), (register, 0x4070, 8) | inferred |
| 59 | 0x4d7168 | (unique, 0x10000044, 8) = phi((unique, 0x10000202, 8), (unique, 0x1000020a, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | inferred |
| 60 | 0x4d716c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000212, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000212, 1), (const, 0x0, 1) | inferred |
| 61 | 0x4d716c | if ((unique, 0x30c00, 1)) goto (ram, 0x4d71d8, 1) |  | (ram, 0x4d71d8, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x4d716c | (unique, 0x10000212, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000212, 1) | (unique, 0x4ab00, 1) | inferred |
| 63 | 0x4d7170 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 64 | 0x4d7170 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4d7174 | (unique, 0x100000f6, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100000f6, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 66 | 0x4d7174 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4d7174 | (unique, 0x24100, 8) = ptradd((unique, 0x100000fe, 8), (unique, 0x10000044, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fe, 8), (unique, 0x10000044, 8), (const, 0x1, 8) | inferred |
| 68 | 0x4d7178 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4d7178 | if ((unique, 0x31600, 1)) goto (ram, 0x4d71d8, 1) |  | (ram, 0x4d71d8, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x4d717c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1ab, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1ab, 8), (const, 0x1, 8) | inferred |
| 71 | 0x4d717c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x4d7180 | (register, 0x108, 1) = int_notequal((unique, 0x10000213, 1), (unique, 0x4ab00, 1)) | (register, 0x108, 1) | (unique, 0x10000213, 1), (unique, 0x4ab00, 1) | inferred |
| 73 | 0x4d7180 | (unique, 0x10000213, 1) = cast((unique, 0x7bf00, 1)) | (unique, 0x10000213, 1) | (unique, 0x7bf00, 1) | inferred |
| 74 | 0x4d7184 | if ((register, 0x108, 1)) goto (ram, 0x4d71d8, 1) |  | (ram, 0x4d71d8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4d7188 | (unique, 0x1000010e, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000010e, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 76 | 0x4d7188 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4d7188 | (unique, 0x10000214, 8) = ptradd((unique, 0x10000116, 8), (unique, 0x10000044, 8), (const, 0x1, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000116, 8), (unique, 0x10000044, 8), (const, 0x1, 8) | inferred |
| 78 | 0x4d7188 | (unique, 0x24100, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x24100, 8) | (unique, 0x10000214, 8) | inferred |
| 79 | 0x4d718c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4d718c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4d718c | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4d718c | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4d718c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x18, 8) | inferred |
| 84 | 0x4d7190 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4d7190 | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4d7190 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4d7190 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4d7194 | (unique, 0x23700, 8) = ptrsub((register, 0x4088, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x30, 8) | inferred |
| 89 | 0x4d7198 | (register, 0x108, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4d719c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x4d719c | (unique, 0x3b500, 8) = phi((unique, 0x100001a6, 8), (unique, 0x100001ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a6, 8), (unique, 0x100001ae, 8) | inferred |
| 92 | 0x4d719c | (unique, 0x100001a6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x4d719c | (unique, 0x100001ae, 8) = copy((unique, 0x1000021c, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000021c, 8) | inferred |
| 94 | 0x4d719c | (unique, 0x1000021c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021c, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x4d71a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 96 | 0x4d71a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x4d71a0 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4d71a0 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4d71a0 | (unique, 0x10000146, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4d71a0 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4d71a0 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4d71a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014e, 8), (const, 0x4, 8) | inferred |
| 103 | 0x4d71a4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 104 | 0x4d71a8 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 105 | 0x4d71ac | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x4d71b0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 107 | 0x4d71b4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 108 | 0x4d71b4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4d71b8 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 110 | 0x4d71bc | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4d71bc | if ((unique, 0x31600, 1)) goto (ram, 0x4d71f0, 1) |  | (ram, 0x4d71f0, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x4d71bc | (unique, 0x100001ce, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001ce, 8) | (register, 0x4008, 8) | inferred |
| 113 | 0x4d71bc | (unique, 0x100001da, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001da, 4) | (register, 0x5080, 4) | inferred |
| 114 | 0x4d71bc | (unique, 0x100001ee, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001ee, 4) | (register, 0x5040, 4) | inferred |
| 115 | 0x4d71c0 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 116 | 0x4d71c4 | if ((register, 0x100, 1)) goto (ram, 0x4d71f8, 1) |  | (ram, 0x4d71f8, 1), (register, 0x100, 1) | inferred |
| 117 | 0x4d71c8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x4d71cc | if ((register, 0x100, 1)) goto (ram, 0x4d7208, 1) |  | (ram, 0x4d7208, 1), (register, 0x100, 1) | inferred |
| 119 | 0x4d71cc | (unique, 0x100001b6, 8) = copy((register, 0x4010, 8)) | (unique, 0x100001b6, 8) | (register, 0x4010, 8) | inferred |
| 120 | 0x4d71cc | (unique, 0x100001de, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001de, 4) | (register, 0x5060, 4) | inferred |
| 121 | 0x4d71cc | (unique, 0x100001f2, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001f2, 4) | (register, 0x5080, 4) | inferred |
| 122 | 0x4d71d0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 123 | 0x4d71d4 | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4d71d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4d7208, 1) |  | (ram, 0x4d7208, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x4d71d8 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 126 | 0x4d71e0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 127 | 0x4d71e8 | if ((register, 0x108, 1)) goto (ram, 0x4d7168, 1) |  | (ram, 0x4d7168, 1), (register, 0x108, 1) | inferred |
| 128 | 0x4d71e8 | (unique, 0x1000020a, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000020a, 8) | (register, 0x4078, 8) | inferred |
| 129 | 0x4d71f8 | *((register, 0x4010, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4088, 8) | exact |
| 130 | 0x4d71f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | inferred |
| 131 | 0x4d7204 | branch((ram, 0x4d7214, 1)) |  | (ram, 0x4d7214, 1) | inferred |
| 132 | 0x4d7204 | (unique, 0x100001ea, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001ea, 4) | (register, 0x5060, 4) | inferred |
| 133 | 0x4d7214 | (unique, 0x56900, 4) = int_2comp((register, 0x4068, 4)) | (unique, 0x56900, 4) | (register, 0x4068, 4) | inferred |
| 134 | 0x4d7214 | (register, 0x4070, 8) = phi((unique, 0x100001ce, 8), (unique, 0x100001ce, 8), (unique, 0x100001b6, 8), (unique, 0x100001b6, 8)) | (register, 0x4070, 8) | (unique, 0x100001ce, 8), (unique, 0x100001ce, 8), (unique, 0x100001... | inferred |
| 135 | 0x4d7214 | (unique, 0x100001e6, 4) = phi((unique, 0x100001da, 4), (unique, 0x100001da, 4), (unique, 0x100001de, 4), (unique, 0x100001de, 4)) | (unique, 0x100001e6, 4) | (unique, 0x100001da, 4), (unique, 0x100001da, 4), (unique, 0x100001... | inferred |
| 136 | 0x4d7214 | (register, 0x5040, 4) = phi((unique, 0x100001ea, 4), (unique, 0x100001ee, 4), (unique, 0x100001f2, 4), (unique, 0x100001f2, 4)) | (register, 0x5040, 4) | (unique, 0x100001ea, 4), (unique, 0x100001ee, 4), (unique, 0x100001... | inferred |
| 137 | 0x4d7214 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 138 | 0x4d7214 | (register, 0x5080, 4) = copy((unique, 0x100001e6, 4)) | (register, 0x5080, 4) | (unique, 0x100001e6, 4) | inferred |
| 139 | 0x4d721c | *((register, 0x4070, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x24100, 8) | exact |
| 140 | 0x4d721c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x138, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x138, 4) | inferred |
| 141 | 0x4d7220 | (unique, 0x31300, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 142 | 0x4d7220 | if ((unique, 0x31300, 1)) goto (ram, 0x4d7154, 1) |  | (ram, 0x4d7154, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x4d7220 | (unique, 0x100001fe, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001fe, 4) | (register, 0x5040, 4) | inferred |
| 144 | 0x4d7224 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x4d7224 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 146 | 0x4d7224 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 147 | 0x4d7224 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 148 | 0x4d7224 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4d70d4\n0x4d70ec"]
    BB1["Block 1\n0x4d70f0\n0x4d7150"]
    BB2["Block 2\n0x4d7154\n0x4d7164"]
    BB3["Block 3\n0x4d7168\n0x4d716c"]
    BB4["Block 4\n0x4d7170\n0x4d7178"]
    BB5["Block 5\n0x4d717c\n0x4d7184"]
    BB6["Block 6\n0x4d7188\n0x4d719c"]
    BB7["Block 7\n0x4d719c\n0x4d719c"]
    BB8["Block 8\n0x4d719c\n0x4d71bc"]
    BB9["Block 9\n0x4d71c0\n0x4d71c4"]
    BB10["Block 10\n0x4d71c8\n0x4d71cc"]
    BB11["Block 11\n0x4d71d0\n0x4d71d4"]
    BB12["Block 12\n0x4d71d8\n0x4d71e8"]
    BB13["Block 13\n0x4d7224\n0x4d7224"]
    BB14["Block 14\n0x4d71f8\n0x4d7204"]
    BB15["Block 15\n0x4d7214\n0x4d7220"]
    BB16["Block 16\n0x4d7224\n0x4d7224"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB3
    BB12 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d70d4 | 0x4d70ec | 0 | 2 |
| 1 | 0x4d70f0 | 0x4d7150 | 1 | 1 |
| 2 | 0x4d7154 | 0x4d7164 | 2 | 1 |
| 3 | 0x4d7168 | 0x4d716c | 2 | 2 |
| 4 | 0x4d7170 | 0x4d7178 | 1 | 2 |
| 5 | 0x4d717c | 0x4d7184 | 1 | 2 |
| 6 | 0x4d7188 | 0x4d719c | 1 | 2 |
| 7 | 0x4d719c | 0x4d719c | 1 | 1 |
| 8 | 0x4d719c | 0x4d71bc | 2 | 2 |
| 9 | 0x4d71c0 | 0x4d71c4 | 1 | 2 |
| 10 | 0x4d71c8 | 0x4d71cc | 1 | 2 |
| 11 | 0x4d71d0 | 0x4d71d4 | 1 | 2 |
| 12 | 0x4d71d8 | 0x4d71e8 | 4 | 2 |
| 13 | 0x4d7224 | 0x4d7224 | 1 | 0 |
| 14 | 0x4d71f8 | 0x4d7204 | 1 | 1 |
| 15 | 0x4d7214 | 0x4d7220 | 4 | 2 |
| 16 | 0x4d7224 | 0x4d7224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4d70d4\n0x4d70ef"]
    BB1["Block 1\n0x4d70f0\n0x4d7153"]
    BB2["Block 2\n0x4d7154\n0x4d7167"]
    BB3["Block 3\n0x4d7168\n0x4d716f"]
    BB4["Block 4\n0x4d7170\n0x4d717b"]
    BB5["Block 5\n0x4d717c\n0x4d7187"]
    BB6["Block 6\n0x4d7188\n0x4d71bf"]
    BB7["Block 7\n0x4d71c0\n0x4d71c7"]
    BB8["Block 8\n0x4d71c8\n0x4d71cf"]
    BB9["Block 9\n0x4d71d0\n0x4d71d7"]
    BB10["Block 10\n0x4d71d8\n0x4d71eb"]
    BB11["Block 11\n0x4d71ec\n0x4d71ef"]
    BB12["Block 12\n0x4d71f0\n0x4d71f7"]
    BB13["Block 13\n0x4d71f8\n0x4d7207"]
    BB14["Block 14\n0x4d7208\n0x4d7213"]
    BB15["Block 15\n0x4d7214\n0x4d7223"]
    BB16["Block 16\n0x4d7224\n0x4d7227"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d70d4 | 0x4d70ef | 7 |
| 1 | 0x4d70f0 | 0x4d7153 | 25 |
| 2 | 0x4d7154 | 0x4d7167 | 5 |
| 3 | 0x4d7168 | 0x4d716f | 2 |
| 4 | 0x4d7170 | 0x4d717b | 3 |
| 5 | 0x4d717c | 0x4d7187 | 3 |
| 6 | 0x4d7188 | 0x4d71bf | 14 |
| 7 | 0x4d71c0 | 0x4d71c7 | 2 |
| 8 | 0x4d71c8 | 0x4d71cf | 2 |
| 9 | 0x4d71d0 | 0x4d71d7 | 2 |
| 10 | 0x4d71d8 | 0x4d71eb | 5 |
| 11 | 0x4d71ec | 0x4d71ef | 1 |
| 12 | 0x4d71f0 | 0x4d71f7 | 2 |
| 13 | 0x4d71f8 | 0x4d7207 | 4 |
| 14 | 0x4d7208 | 0x4d7213 | 3 |
| 15 | 0x4d7214 | 0x4d7223 | 4 |
| 16 | 0x4d7224 | 0x4d7227 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 14 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppDoor1 | CObject * * |
| parameter | ppDoor2 | CObject * * |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4070, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindDoorsWithGarage["FindDoorsWithGarage"]
    FindDoorsWithGarage_caller["FindDoorsWithGarage"]
    FindDoorsWithGarage_caller --> FindDoorsWithGarage
    SlideDoorClosed_caller["SlideDoorClosed"]
    SlideDoorClosed_caller --> FindDoorsWithGarage
    SlideDoorOpen_caller["SlideDoorOpen"]
    SlideDoorOpen_caller --> FindDoorsWithGarage
    Update_caller["Update"]
    Update_caller --> FindDoorsWithGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindDoorsWithGarage` | `CGarage` | `0x320190` |
| `SlideDoorClosed` | `CGarage` | `0x4d7228` |
| `SlideDoorOpen` | `CGarage` | `0x4d6fa8` |
| `Update` | `CGarage` | `0x4d4288` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941178` | — | — | DATA | No | Yes |
| `0x32019c` | CGarage::FindDoorsWithGarage | CGarage | COMPUTED_CALL | Yes | Yes |
| `0x871f30` | — | — | INDIRECTION | No | Yes |
| `0x8b5d18` | — | — | DATA | No | Yes |
| `0x4d7034` | CGarage::SlideDoorOpen | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d708c` | CGarage::SlideDoorOpen | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d72b0` | CGarage::SlideDoorClosed | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7304` | CGarage::SlideDoorClosed | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5524` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

