# Function: `FindObjectsKindaCollidingSectorList`

> **Qualified Name:** `CWorld::FindObjectsKindaCollidingSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60e2b0` |
| **Signature** | `void FindObjectsKindaCollidingSectorList(CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x60e2b0` .. `0x60e3bb` |

## Function Metadata

**Comment:**

World.cpp:2892
DWARF DIE: ad9257
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60e2b0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsKindaCollidingSectorList(CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * TYPE: float | float
 * TYPE: CPtrList * | CPtrList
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
 * TYPE: CVector * | CVector
 * TYPE: Int16 * | Int16
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPtrNode * | CPtrNode
 */

/* World.cpp:2892
   DWARF DIE: ad9257
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindObjectsKindaCollidingSectorList
               (CPtrList *list,CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults)

{
  CEntity *this;
  Int16 IVar1;
  CPtrNode *pCVar2;
  float fVar3;
  float fVar4;
  CVector CVar5;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector Diff@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar2 = list->m_pHead;
  while (pCVar2 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity11@[???] */
    this = pCVar2->m_pVoid;
    pCVar2 = pCVar2->m_pNext;
    if (this->m_nScanCode != ms_nCurrentScanCode) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: float Temp@[???] */
      this->m_nScanCode = ms_nCurrentScanCode;
      CVar5 = CEntity::GetBoundCentre(this);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar3 = (Coors->super_RwV3d).x - CVar5.super_RwV3d.x;
      fVar4 = (Coors->super_RwV3d).y - CVar5.super_RwV3d.y;
      if (Dist2D) {
        fVar3 = fVar3 * fVar3;
        fVar4 = fVar4 * fVar4;
      }
      else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar3 = fVar4 * fVar4 + fVar3 * fVar3;
        fVar4 = (Coors->super_RwV3d).z - CVar5.super_RwV3d.z;
        fVar4 = fVar4 * fVar4;
      }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if ((SQRT(fVar4 + fVar3) <
           (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
           m_sphereBound.m_fRadius + Range) && (IVar1 = *pNum, IVar1 < MaxNum)) {
        if (ppResults != (CEntity **)0x0) {
          ppResults[IVar1] = this;
          IVar1 = *pNum;
        }
        *pNum = IVar1 + 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60e2d0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 1 | `0x60e2d0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60e2ec` | **INT_NOTEQUAL** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60e2ec` | **CBRANCH** | `` | `(ram, 0x60e39c, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60e2ec` | **MULTIEQUAL** | `(unique, 0x100000a9, 8)` | `(register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x60e2ec` | **MULTIEQUAL** | `(unique, 0x100000b2, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000b2, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60e300` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 7 | `0x60e300` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x60e300` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60e300` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60e308` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x60e308` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60e30c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x100000b2, 2)` | Integer inequality comparison (!=) |
| 13 | `0x60e310` | **CBRANCH** | `` | `(ram, 0x60e398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x60e318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000b2, 2)` | Store value to memory address |
| 15 | `0x60e318` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000b2, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x60e318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60e31c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 18 | `0x60e31c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x60e31c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x60e31c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x60e31c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x60e320` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 23 | `0x60e320` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x60e320` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60e320` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60e320` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60e320` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60e324` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 29 | `0x60e328` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 30 | `0x60e32c` | **CBRANCH** | `` | `(ram, 0x60e33c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 31 | `0x60e330` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x60e334` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x60e338` | **BRANCH** | `` | `(ram, 0x60e350, 1)` | Unconditional jump to target address |
| 34 | `0x60e33c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x60e33c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60e33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60e340` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x60e344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x60e344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x60e348` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 41 | `0x60e34c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x60e350` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x60e350` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x60e350` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x60e350` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x60e350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60e354` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 48 | `0x60e358` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 49 | `0x60e35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x60e35c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x60e35c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x60e360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x60e360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60e364` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x60e364` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60e364` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60e364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x60e368` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 59 | `0x60e36c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 60 | `0x60e370` | **CBRANCH** | `` | `(ram, 0x60e398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x60e374` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 62 | `0x60e37c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 63 | `0x60e37c` | **CBRANCH** | `` | `(ram, 0x60e398, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x60e380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x60e380` | **CBRANCH** | `` | `(ram, 0x60e390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x60e384` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x60e388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 68 | `0x60e388` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x60e388` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x60e38c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 71 | `0x60e390` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 72 | `0x60e390` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x60e390` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x60e394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 75 | `0x60e394` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x60e39c` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100000b2, 2)` | Direct copy/assignment of a value |
| 77 | `0x60e3b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x60e3b8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 128 | 533 | 405 |
| fVar4 | (register, 0x5020, 4) | ? | — | 119 | 533 | 414 |
| fVar4 | (register, 0x5020, 4) | ? | — | 271 | 533 | 262 |
| fVar4 | (register, 0x5020, 4) | ? | — | 104 | 259 | 155 |
| fVar4 | (register, 0x5040, 4) | ? | — | 266 | 271 | 5 |
| list | (register, 0x4000, 8) | ? | — | 733 | 733 | 0 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 86 | 283 | 197 |
| Range | (register, 0x5000, 4) | ? | — | 151 | 151 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 738 | 741 | 3 |
| pNum | (register, 0x4018, 8) | ? | — | 171 | 210 | 39 |
| Dist2D | (register, 0x4010, 1) | ? | — | 113 | 113 | 0 |
| ppResults | (register, 0x4028, 8) | ? | — | 188 | 745 | 557 |
| MaxNum | (register, 0x4020, 2) | ? | — | 186 | 186 | 0 |
| this | (unique, 0x48400, 8) | ? | — | 60 | 743 | 683 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 199 | 662 | 463 |
| IVar1 | (unique, 0x4bb00, 2) | ? | — | 171 | 662 | 491 |
| IVar1 | (register, 0x4040, 2) | ? | — | 204 | 662 | 458 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 62 | 746 | 684 |
| pCVar2 | (unique, 0x100000a9, 8) | ? | — | 51 | 746 | 695 |
| pCVar2 | (register, 0x40c8, 8) | ? | — | 42 | 746 | 704 |
| fVar3 | (register, 0x5000, 4) | ? | — | 128 | 508 | 380 |
| fVar3 | (register, 0x5000, 4) | ? | — | 114 | 508 | 394 |
| fVar3 | (register, 0x5000, 4) | ? | — | 265 | 508 | 243 |
| fVar3 | (register, 0x5000, 4) | ? | — | 99 | 264 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |
| pNum | Int16 * | 1 |
| Dist2D | bool | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | 0x60e350 | FLOAT_ADD@0x60e354 |
| IVar1 | (register, 0x4040, 2) | 0x60e390 | INT_ADD@0x60e390 |
| pCVar2 | (unique, 0x100000a9, 8) | 0x60e2ec | INT_NOTEQUAL@0x60e2ec, PTRSUB@0x60e300, PTRSUB@0x60e300 |
| fVar3 | (register, 0x5000, 4) | 0x60e350 | FLOAT_ADD@0x60e354 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 66

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60e2b0 | — |
| block_1 | BlockNode | B1 | 0x60e2ec | — |
| block_2 | BlockNode | B2 | 0x60e300 | — |
| block_3 | BlockNode | B3 | 0x60e314 | — |
| block_4 | BlockNode | B4 | 0x60e33c | — |
| block_5 | BlockNode | B5 | 0x60e330 | — |
| block_6 | BlockNode | B6 | 0x60e350 | — |
| block_7 | BlockNode | B7 | 0x60e374 | — |
| block_8 | BlockNode | B8 | 0x60e380 | — |
| block_9 | BlockNode | B9 | 0x60e384 | — |
| block_10 | BlockNode | B10 | 0x60e390 | — |
| block_11 | BlockNode | B11 | 0x60e39c | — |
| stmt_0 | StmtNode | load | 0x60e2d0 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60e2d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60e2ec | 2 |
| expr_5 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60e2ec | 3 |
| expr_7 | ExprNode | None (ram, 0x60e39c, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60e2ec | 4 |
| expr_9 | ExprNode | (unique, 0x100000a9, 8) (register, 0x40c8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x60e2ec | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 2) (ram, 0xd18350, 2), (unique, 0x100000b2, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | load | 0x60e300 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_14 | StmtNode | load | 0x60e300 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60e300 | 8 |
| expr_17 | ExprNode | (unique, 0x10000049, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60e300 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60e308 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60e308 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60e30c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x100000b2, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x60e310 | 13 |
| expr_27 | ExprNode | None (ram, 0x60e398, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x60e318 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000b2, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x60e318 | 15 |
| expr_31 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000b2, 2), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60e318 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | call | 0x60e31c | 17 |
| expr_35 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60e31c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60e31c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60e31c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60e31c | 21 |
| expr_43 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | load | 0x60e320 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x60e320 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60e320 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60e320 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60e320 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60e320 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000071, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60e324 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60e328 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x60e32c | 30 |
| expr_61 | ExprNode | None (ram, 0x60e33c, 1), (register, 0x4010, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x60e330 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60e334 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x60e338 | 33 |
| expr_67 | ExprNode | None (ram, 0x60e350, 1) | — | — |
| stmt_68 | StmtNode | load | 0x60e33c | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60e33c | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60e33c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60e340 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60e344 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60e344 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60e348 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60e34c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | load | 0x60e350 | 42 |
| expr_85 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60e350 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x60e350 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60e350 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60e350 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60e354 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60e358 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | load | 0x60e35c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60e35c | 50 |
| expr_101 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60e35c | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | load | 0x60e360 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60e360 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | load | 0x60e364 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60e364 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60e364 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000d4, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60e364 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60e368 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60e36c | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x60e370 | 60 |
| expr_121 | ExprNode | None (ram, 0x60e398, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | load | 0x60e374 | 61 |
| expr_123 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60e37c | 62 |
| expr_125 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4020, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x60e37c | 63 |
| expr_127 | ExprNode | None (ram, 0x60e398, 1), (unique, 0x2200, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x60e380 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x60e380 | 65 |
| expr_131 | ExprNode | None (ram, 0x60e390, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x60e384 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_134 | StmtNode | store | 0x60e388 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60e388 | 68 |
| expr_137 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60e388 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | load | 0x60e38c | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60e390 | 71 |
| expr_143 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x60e390 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x60e390 | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | store | 0x60e394 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x60e394 | 75 |
| expr_151 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60e39c | 76 |
| expr_153 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000b2, 2) | — | — |
| stmt_154 | StmtNode | return | 0x60e3b8 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60e3b8 | 78 |
| expr_157 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60e2d0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 1 | 0x60e2d0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60e2ec | (unique, 0x100000b1, 1) = int_notequal((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 1) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60e2ec | if ((unique, 0x100000b1, 1)) goto (ram, 0x60e39c, 1) |  | (ram, 0x60e39c, 1), (unique, 0x100000b1, 1) | inferred |
| 4 | 0x60e2ec | (unique, 0x100000a9, 8) = phi((register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000a9, 8) | (register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x60e2ec | (unique, 0x100000b2, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000b2, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000b2, 2) | (ram, 0xd18350, 2), (unique, 0x100000b2, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x60e300 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 7 | 0x60e300 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x60e300 | (unique, 0x10000049, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x60e300 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 10 | 0x60e308 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x60e308 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 12 | 0x60e30c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x100000b2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x100000b2, 2) | inferred |
| 13 | 0x60e310 | if ((register, 0x108, 1)) goto (ram, 0x60e398, 1) |  | (ram, 0x60e398, 1), (register, 0x108, 1) | inferred |
| 14 | 0x60e318 | *((unique, 0xbe00, 8)) = (unique, 0x100000b2, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000b2, 2) | exact |
| 15 | 0x60e318 | (ram, 0xd18350, 2) = indirect((unique, 0x100000b2, 2), (const, 0x54, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000b2, 2), (const, 0x54, 4) | inferred |
| 16 | 0x60e318 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 17 | 0x60e31c | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 18 | 0x60e31c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 19 | 0x60e31c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 20 | 0x60e31c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 21 | 0x60e31c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x56, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x56, 4) | inferred |
| 22 | 0x60e320 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 23 | 0x60e320 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x60e320 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60e320 | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60e320 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60e320 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000071, 8), (const, 0x4, 8) | inferred |
| 28 | 0x60e324 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x60e328 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x60e32c | if ((register, 0x4010, 1)) goto (ram, 0x60e33c, 1) |  | (ram, 0x60e33c, 1), (register, 0x4010, 1) | inferred |
| 31 | 0x60e330 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x60e334 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x60e338 | branch((ram, 0x60e350, 1)) |  | (ram, 0x60e350, 1) | inferred |
| 34 | 0x60e33c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x60e33c | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x60e33c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 37 | 0x60e340 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x60e344 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x60e344 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x60e348 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x60e34c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x60e350 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x60e350 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 44 | 0x60e350 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x60e350 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x60e350 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 47 | 0x60e354 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x60e358 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x60e35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x60e35c | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 51 | 0x60e35c | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x60e360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x60e360 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 54 | 0x60e364 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x60e364 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60e364 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000d4, 8), (const, 0x18, 8) | inferred |
| 57 | 0x60e364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0xc, 8) | inferred |
| 58 | 0x60e368 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x60e36c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x60e370 | if ((register, 0x100, 1)) goto (ram, 0x60e398, 1) |  | (ram, 0x60e398, 1), (register, 0x100, 1) | inferred |
| 61 | 0x60e374 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 62 | 0x60e37c | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 63 | 0x60e37c | if ((unique, 0x2200, 1)) goto (ram, 0x60e398, 1) |  | (ram, 0x60e398, 1), (unique, 0x2200, 1) | inferred |
| 64 | 0x60e380 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 65 | 0x60e380 | if ((unique, 0x31600, 1)) goto (ram, 0x60e390, 1) |  | (ram, 0x60e390, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x60e384 | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 67 | 0x60e388 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 68 | 0x60e388 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc5, 4) | inferred |
| 69 | 0x60e388 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 70 | 0x60e38c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 71 | 0x60e390 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 72 | 0x60e390 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 73 | 0x60e390 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 74 | 0x60e394 | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 75 | 0x60e394 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd2, 4) | inferred |
| 76 | 0x60e39c | (ram, 0xd18350, 2) = copy((unique, 0x100000b2, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000b2, 2) | inferred |
| 77 | 0x60e3b8 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x60e3b8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x60e2b0\n0x60e2ec"]
    BB1["Block 1\n0x60e2ec\n0x60e2ec"]
    BB2["Block 2\n0x60e300\n0x60e310"]
    BB3["Block 3\n0x60e314\n0x60e32c"]
    BB4["Block 4\n0x60e33c\n0x60e34c"]
    BB5["Block 5\n0x60e330\n0x60e338"]
    BB6["Block 6\n0x60e350\n0x60e370"]
    BB7["Block 7\n0x60e374\n0x60e37c"]
    BB8["Block 8\n0x60e380\n0x60e380"]
    BB9["Block 9\n0x60e384\n0x60e38c"]
    BB10["Block 10\n0x60e390\n0x60e394"]
    BB11["Block 11\n0x60e39c\n0x60e3b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60e2b0 | 0x60e2ec | 0 | 1 |
| 1 | 0x60e2ec | 0x60e2ec | 5 | 2 |
| 2 | 0x60e300 | 0x60e310 | 1 | 2 |
| 3 | 0x60e314 | 0x60e32c | 1 | 2 |
| 4 | 0x60e33c | 0x60e34c | 1 | 1 |
| 5 | 0x60e330 | 0x60e338 | 1 | 1 |
| 6 | 0x60e350 | 0x60e370 | 2 | 2 |
| 7 | 0x60e374 | 0x60e37c | 1 | 2 |
| 8 | 0x60e380 | 0x60e380 | 1 | 2 |
| 9 | 0x60e384 | 0x60e38c | 1 | 1 |
| 10 | 0x60e390 | 0x60e394 | 2 | 1 |
| 11 | 0x60e39c | 0x60e3b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x60e2b0\n0x60e2ef"]
    BB1["Block 1\n0x60e2f0\n0x60e2ff"]
    BB2["Block 2\n0x60e300\n0x60e313"]
    BB3["Block 3\n0x60e314\n0x60e32f"]
    BB4["Block 4\n0x60e330\n0x60e33b"]
    BB5["Block 5\n0x60e33c\n0x60e34f"]
    BB6["Block 6\n0x60e350\n0x60e373"]
    BB7["Block 7\n0x60e374\n0x60e37f"]
    BB8["Block 8\n0x60e380\n0x60e383"]
    BB9["Block 9\n0x60e384\n0x60e38f"]
    BB10["Block 10\n0x60e390\n0x60e397"]
    BB11["Block 11\n0x60e398\n0x60e39b"]
    BB12["Block 12\n0x60e39c\n0x60e3bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60e2b0 | 0x60e2ef | 16 |
| 1 | 0x60e2f0 | 0x60e2ff | 4 |
| 2 | 0x60e300 | 0x60e313 | 5 |
| 3 | 0x60e314 | 0x60e32f | 7 |
| 4 | 0x60e330 | 0x60e33b | 3 |
| 5 | 0x60e33c | 0x60e34f | 5 |
| 6 | 0x60e350 | 0x60e373 | 9 |
| 7 | 0x60e374 | 0x60e37f | 3 |
| 8 | 0x60e380 | 0x60e383 | 1 |
| 9 | 0x60e384 | 0x60e38f | 3 |
| 10 | 0x60e390 | 0x60e397 | 2 |
| 11 | 0x60e398 | 0x60e39b | 1 |
| 12 | 0x60e39c | 0x60e3bb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 1 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | pNum | Int16 * |
| parameter | Dist2D | bool |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsKindaCollidingSectorList["FindObjectsKindaCollidingSectorList"]
    GetBoundCentre_callee["GetBoundCentre"]
    FindObjectsKindaCollidingSectorList -->|"call"| GetBoundCentre_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x60e31c` | No | Yes | GetBoundCentre |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879cc0` | — | — | INDIRECTION | No | Yes |
| `0x8d5670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWorld::FindObjectsKindaCollidingSectorList | CWorld | WRITE | Yes | Yes |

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

