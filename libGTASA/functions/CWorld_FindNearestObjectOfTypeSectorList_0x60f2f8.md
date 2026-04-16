# Function: `FindNearestObjectOfTypeSectorList`

> **Qualified Name:** `CWorld::FindNearestObjectOfTypeSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f2f8` |
| **Signature** | `void FindNearestObjectOfTypeSectorList(Int32 ModelIndex, CPtrList * list, CVector * Coors, float Range, bool Dist2D, CEntity * * ppResult, float * pNearestDist)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x60f2f8` .. `0x60f39f` |

## Function Metadata

**Comment:**

World.cpp:3310
DWARF DIE: ada862
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60f2f8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindNearestObjectOfTypeSectorList(Int32 ModelIndex, CPtrList * list, CVector * Coors, float Range, bool Dist2D, CEntity * * ppResult, float * pNearestDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * * | CEntity
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPtrList * | CPtrList
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVector * | CVector
 */

/* World.cpp:3310
   DWARF DIE: ada862
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::FindNearestObjectOfTypeSectorList
               (Int32 ModelIndex,CPtrList *list,CVector *Coors,float Range,bool Dist2D,
               CEntity **ppResult,float *pNearestDist)

{
  CSimpleTransform *pCVar1;
  CEntity *pCVar2;
  uint16 uVar3;
  CPtrNode *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = ms_nCurrentScanCode;
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector Diff@[???] */
  pCVar4 = list->m_pHead;
  while (pCVar4 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
    pCVar2 = pCVar4->m_pVoid;
    pCVar4 = pCVar4->m_pNext;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    if ((pCVar2->m_nScanCode != uVar3) &&
       ((pCVar2->m_nScanCode = uVar3, ModelIndex < 0 || (pCVar2->m_nModelIndex == ModelIndex)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar2->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(pCVar2->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      fVar6 = (Coors->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
      fVar7 = (Coors->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
      if (Dist2D) {
        fVar6 = fVar6 * fVar6;
        fVar7 = fVar7 * fVar7;
      }
      else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar6 = fVar7 * fVar7 + fVar6 * fVar6;
        fVar7 = (Coors->super_RwV3d).z - (pCVar1->m_translate).super_RwV3d.z;
        fVar7 = fVar7 * fVar7;
      }
      if (SQRT(fVar7 + fVar6) < *pNearestDist) {
        *pNearestDist = SQRT(fVar7 + fVar6);
        *ppResult = pCVar2;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 1 | `0x60f2f8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60f2f8` | **COPY** | `(unique, 0x10000143, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 3 | `0x60f2fc` | **INT_NOTEQUAL** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x60f2fc` | **CBRANCH** | `` | `(ram, 0x60f39c, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60f2fc` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60f2fc` | **MULTIEQUAL** | `(unique, 0x100000d9, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000d9, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x60f30c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 8 | `0x60f30c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x60f30c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60f30c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60f310` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x60f310` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60f314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000143, 2)` | Integer inequality comparison (!=) |
| 14 | `0x60f318` | **CBRANCH** | `` | `(ram, 0x60f398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x60f31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000143, 2)` | Store value to memory address |
| 16 | `0x60f31c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000d9, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x60f31c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x60f320` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x60f320` | **CBRANCH** | `` | `(ram, 0x60f330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60f324` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x60f324` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60f328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 23 | `0x60f328` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x60f32c` | **CBRANCH** | `` | `(ram, 0x60f398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x60f330` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x60f330` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60f330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60f334` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x60f334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x60f338` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 31 | `0x60f338` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x60f338` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x60f338` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x60f338` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x60f338` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60f33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60f340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x60f344` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x60f344` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000145, 8), (unique, 0x1000014d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x60f344` | **COPY** | `(unique, 0x10000145, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x60f344` | **COPY** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000155, 8)` | Direct copy/assignment of a value |
| 42 | `0x60f344` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x60f348` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 44 | `0x60f348` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x60f348` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60f348` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60f348` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60f348` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x60f348` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60f348` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x60f34c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 52 | `0x60f350` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 53 | `0x60f354` | **CBRANCH** | `` | `(ram, 0x60f364, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 54 | `0x60f358` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 55 | `0x60f35c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x60f360` | **BRANCH** | `` | `(ram, 0x60f37c, 1)` | Unconditional jump to target address |
| 57 | `0x60f364` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x60f364` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x60f364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60f368` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x60f368` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60f368` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60f368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x60f36c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x60f370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x60f370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x60f374` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 68 | `0x60f378` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x60f37c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 70 | `0x60f37c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x60f37c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x60f380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 73 | `0x60f384` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 74 | `0x60f388` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 75 | `0x60f38c` | **CBRANCH** | `` | `(ram, 0x60f398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x60f390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x60f390` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x60f394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 79 | `0x60f394` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x60f39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x60f39c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 82 | `0x60f39c` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100000d9, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppResult | (register, 0x4020, 8) | ? | — | 164 | 164 | 0 |
| Dist2D | (register, 0x4018, 1) | ? | — | 119 | 119 | 0 |
| pNearestDist | (register, 0x4028, 8) | ? | — | 132 | 162 | 30 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 264 | 489 | 225 |
| pCVar1 | (unique, 0x10000145, 8) | ? | — | 264 | 508 | 244 |
| pCVar1 | (unique, 0x1000014d, 8) | ? | — | 264 | 509 | 245 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 11 | 478 | 467 |
| uVar3 | (unique, 0x10000143, 2) | ? | — | 23 | 507 | 484 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 13 | 491 | 478 |
| pCVar4 | (unique, 0x100000d0, 8) | ? | — | 2 | 491 | 489 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1 | 491 | 490 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 52 | 483 | 431 |
| fVar6 | (register, 0x5000, 4) | ? | — | 137 | 363 | 226 |
| fVar6 | (register, 0x5000, 4) | ? | — | 120 | 363 | 243 |
| fVar6 | (register, 0x5000, 4) | ? | — | 187 | 363 | 176 |
| fVar6 | (register, 0x5000, 4) | ? | — | 105 | 186 | 81 |
| fVar7 | (register, 0x5020, 4) | ? | — | 137 | 382 | 245 |
| fVar7 | (register, 0x5020, 4) | ? | — | 125 | 382 | 257 |
| fVar7 | (register, 0x5020, 4) | ? | — | 193 | 382 | 189 |
| fVar7 | (register, 0x5020, 4) | ? | — | 110 | 181 | 71 |
| fVar7 | (register, 0x5040, 4) | ? | — | 188 | 193 | 5 |
| list | (register, 0x4008, 8) | ? | — | 470 | 470 | 0 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 34 | 44 | 10 |
| Range | (register, 0x5000, 4) | ? | — | — | — | — |
| Coors | (register, 0x4010, 8) | ? | — | 480 | 487 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppResult | CEntity * * | 1 |
| Dist2D | bool | 1 |
| pNearestDist | float * | 1 |
| list | CPtrList * | 1 |
| ModelIndex | typedef Int32 sdword | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x60f344 | PTRSUB@0x60f348, PTRSUB@0x60f348, PTRSUB@0x60f368 |
| pCVar4 | (unique, 0x100000d0, 8) | 0x60f2fc | INT_NOTEQUAL@0x60f2fc, PTRSUB@0x60f30c, PTRSUB@0x60f30c |
| fVar6 | (register, 0x5000, 4) | 0x60f37c | FLOAT_ADD@0x60f380 |
| fVar7 | (register, 0x5020, 4) | 0x60f37c | FLOAT_ADD@0x60f380 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 67

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60f2f8 | — |
| block_1 | BlockNode | B1 | 0x60f2fc | — |
| block_2 | BlockNode | B2 | 0x60f30c | — |
| block_3 | BlockNode | B3 | 0x60f31c | — |
| block_4 | BlockNode | B4 | 0x60f324 | — |
| block_5 | BlockNode | B5 | 0x60f330 | — |
| block_6 | BlockNode | B6 | 0x60f344 | — |
| block_7 | BlockNode | B7 | 0x60f344 | — |
| block_8 | BlockNode | B8 | 0x60f364 | — |
| block_9 | BlockNode | B9 | 0x60f358 | — |
| block_10 | BlockNode | B10 | 0x60f37c | — |
| block_11 | BlockNode | B11 | 0x60f390 | — |
| block_12 | BlockNode | B12 | 0x60f39c | — |
| stmt_0 | StmtNode | load | 0x60f2f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60f2f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60f2f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000143, 2) (ram, 0xd18350, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x60f2fc | 3 |
| expr_7 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x60f2fc | 4 |
| expr_9 | ExprNode | None (ram, 0x60f39c, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60f2fc | 5 |
| expr_11 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_12 | StmtNode | assignment | 0x60f2fc | 6 |
| expr_13 | ExprNode | (unique, 0x100000d9, 2) (ram, 0xd18350, 2), (unique, 0x100000d9, 2), (ram, 0x... | — | — |
| stmt_14 | StmtNode | load | 0x60f30c | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_16 | StmtNode | load | 0x60f30c | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60f30c | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60f30c | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x60f310 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60f310 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60f314 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000143, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x60f318 | 14 |
| expr_29 | ExprNode | None (ram, 0x60f398, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x60f31c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000143, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x60f31c | 16 |
| expr_33 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000d9, 2), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60f31c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60f320 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x60f320 | 19 |
| expr_39 | ExprNode | None (ram, 0x60f330, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x60f324 | 20 |
| expr_41 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60f324 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60f328 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60f328 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x60f32c | 24 |
| expr_49 | ExprNode | None (ram, 0x60f398, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x60f330 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60f330 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60f330 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60f334 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60f334 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x60f338 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_62 | StmtNode | load | 0x60f338 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60f338 | 32 |
| expr_65 | ExprNode | (unique, 0x10000078, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60f338 | 33 |
| expr_67 | ExprNode | (unique, 0x10000080, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60f338 | 34 |
| expr_69 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60f338 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60f33c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60f340 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x60f344 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x60f344 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60f344 | 40 |
| expr_81 | ExprNode | (unique, 0x10000145, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60f344 | 41 |
| expr_83 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000155, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60f344 | 42 |
| expr_85 | ExprNode | (unique, 0x10000155, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x60f348 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_88 | StmtNode | load | 0x60f348 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60f348 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60f348 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60f348 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60f348 | 48 |
| expr_97 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60f348 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60f348 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60f34c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60f350 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x60f354 | 53 |
| expr_107 | ExprNode | None (ram, 0x60f364, 1), (register, 0x4018, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x60f358 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60f35c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x60f360 | 56 |
| expr_113 | ExprNode | None (ram, 0x60f37c, 1) | — | — |
| stmt_114 | StmtNode | load | 0x60f364 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60f364 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60f364 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x60f368 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60f368 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60f368 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60f368 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60f36c | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60f370 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60f370 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60f374 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60f378 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | load | 0x60f37c | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60f37c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60f37c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60f380 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60f384 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60f388 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x60f38c | 75 |
| expr_151 | ExprNode | None (ram, 0x60f398, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | store | 0x60f390 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60f390 | 77 |
| expr_155 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa2, 4) | — | — |
| stmt_156 | StmtNode | store | 0x60f394 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48400, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60f394 | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa4, 4) | — | — |
| stmt_160 | StmtNode | return | 0x60f39c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60f39c | 81 |
| expr_163 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x60f39c | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000d9, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60f2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 1 | 0x60f2f8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60f2f8 | (unique, 0x10000143, 2) = copy((ram, 0xd18350, 2)) | (unique, 0x10000143, 2) | (ram, 0xd18350, 2) | inferred |
| 3 | 0x60f2fc | (unique, 0x100000d8, 1) = int_notequal((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 1) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60f2fc | if ((unique, 0x100000d8, 1)) goto (ram, 0x60f39c, 1) |  | (ram, 0x60f39c, 1), (unique, 0x100000d8, 1) | inferred |
| 5 | 0x60f2fc | (unique, 0x100000d0, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 6 | 0x60f2fc | (unique, 0x100000d9, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000d9, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000d9, 2) | (ram, 0xd18350, 2), (unique, 0x100000d9, 2), (ram, 0xd18350, 2), (r... | inferred |
| 7 | 0x60f30c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 8 | 0x60f30c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x60f30c | (unique, 0x10000030, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x60f30c | (unique, 0x48500, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x60f310 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x60f310 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 13 | 0x60f314 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000143, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000143, 2) | inferred |
| 14 | 0x60f318 | if ((register, 0x108, 1)) goto (ram, 0x60f398, 1) |  | (ram, 0x60f398, 1), (register, 0x108, 1) | inferred |
| 15 | 0x60f31c | *((unique, 0xbe00, 8)) = (unique, 0x10000143, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000143, 2) | exact |
| 16 | 0x60f31c | (ram, 0xd18350, 2) = indirect((unique, 0x100000d9, 2), (const, 0x1f, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000d9, 2), (const, 0x1f, 4) | inferred |
| 17 | 0x60f31c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 18 | 0x60f320 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x60f320 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f330, 1) |  | (ram, 0x60f330, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x60f324 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x60f324 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 22 | 0x60f328 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x60f328 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 24 | 0x60f32c | if ((register, 0x108, 1)) goto (ram, 0x60f398, 1) |  | (ram, 0x60f398, 1), (register, 0x108, 1) | inferred |
| 25 | 0x60f330 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x60f330 | (unique, 0x10000058, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60f330 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x18, 8) | inferred |
| 28 | 0x60f334 | (unique, 0x10000068, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 29 | 0x60f334 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 30 | 0x60f338 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 31 | 0x60f338 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x60f338 | (unique, 0x10000078, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x60f338 | (unique, 0x10000080, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x60f338 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 35 | 0x60f338 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 36 | 0x60f33c | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 37 | 0x60f340 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 38 | 0x60f344 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x60f344 | (unique, 0x3b500, 8) = phi((unique, 0x10000145, 8), (unique, 0x1000014d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | inferred |
| 40 | 0x60f344 | (unique, 0x10000145, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000145, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x60f344 | (unique, 0x1000014d, 8) = copy((unique, 0x10000155, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000155, 8) | inferred |
| 42 | 0x60f344 | (unique, 0x10000155, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000155, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x60f348 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 44 | 0x60f348 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x60f348 | (unique, 0x10000098, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60f348 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60f348 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 48 | 0x60f348 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x60f348 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 50 | 0x60f348 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | inferred |
| 51 | 0x60f34c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x60f350 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x60f354 | if ((register, 0x4018, 1)) goto (ram, 0x60f364, 1) |  | (ram, 0x60f364, 1), (register, 0x4018, 1) | inferred |
| 54 | 0x60f358 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x60f35c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x60f360 | branch((ram, 0x60f37c, 1)) |  | (ram, 0x60f37c, 1) | inferred |
| 57 | 0x60f364 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x60f364 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x60f364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 60 | 0x60f368 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x60f368 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x60f368 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x60f368 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 64 | 0x60f36c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x60f370 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x60f370 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x60f374 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 68 | 0x60f378 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x60f37c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 70 | 0x60f37c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x60f37c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x60f380 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x60f384 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x60f388 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x60f38c | if ((register, 0x100, 1)) goto (ram, 0x60f398, 1) |  | (ram, 0x60f398, 1), (register, 0x100, 1) | inferred |
| 76 | 0x60f390 | *((register, 0x4028, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | exact |
| 77 | 0x60f390 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa2, 4) | inferred |
| 78 | 0x60f394 | *((register, 0x4020, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48400, 8) | exact |
| 79 | 0x60f394 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa4, 4) | inferred |
| 80 | 0x60f39c | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x60f39c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 82 | 0x60f39c | (ram, 0xd18350, 2) = copy((unique, 0x100000d9, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000d9, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x60f2f8\n0x60f2fc"]
    BB1["Block 1\n0x60f2fc\n0x60f2fc"]
    BB2["Block 2\n0x60f30c\n0x60f318"]
    BB3["Block 3\n0x60f31c\n0x60f320"]
    BB4["Block 4\n0x60f324\n0x60f32c"]
    BB5["Block 5\n0x60f330\n0x60f344"]
    BB6["Block 6\n0x60f344\n0x60f344"]
    BB7["Block 7\n0x60f344\n0x60f354"]
    BB8["Block 8\n0x60f364\n0x60f378"]
    BB9["Block 9\n0x60f358\n0x60f360"]
    BB10["Block 10\n0x60f37c\n0x60f38c"]
    BB11["Block 11\n0x60f390\n0x60f394"]
    BB12["Block 12\n0x60f39c\n0x60f39c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f2f8 | 0x60f2fc | 0 | 1 |
| 1 | 0x60f2fc | 0x60f2fc | 5 | 2 |
| 2 | 0x60f30c | 0x60f318 | 1 | 2 |
| 3 | 0x60f31c | 0x60f320 | 1 | 2 |
| 4 | 0x60f324 | 0x60f32c | 1 | 2 |
| 5 | 0x60f330 | 0x60f344 | 2 | 2 |
| 6 | 0x60f344 | 0x60f344 | 1 | 1 |
| 7 | 0x60f344 | 0x60f354 | 2 | 2 |
| 8 | 0x60f364 | 0x60f378 | 1 | 1 |
| 9 | 0x60f358 | 0x60f360 | 1 | 1 |
| 10 | 0x60f37c | 0x60f38c | 2 | 2 |
| 11 | 0x60f390 | 0x60f394 | 1 | 1 |
| 12 | 0x60f39c | 0x60f39c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x60f2f8\n0x60f2ff"]
    BB1["Block 1\n0x60f300\n0x60f30b"]
    BB2["Block 2\n0x60f30c\n0x60f31b"]
    BB3["Block 3\n0x60f31c\n0x60f323"]
    BB4["Block 4\n0x60f324\n0x60f32f"]
    BB5["Block 5\n0x60f330\n0x60f357"]
    BB6["Block 6\n0x60f358\n0x60f363"]
    BB7["Block 7\n0x60f364\n0x60f37b"]
    BB8["Block 8\n0x60f37c\n0x60f38f"]
    BB9["Block 9\n0x60f390\n0x60f397"]
    BB10["Block 10\n0x60f398\n0x60f39b"]
    BB11["Block 11\n0x60f39c\n0x60f39f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60f2f8 | 0x60f2ff | 2 |
| 1 | 0x60f300 | 0x60f30b | 3 |
| 2 | 0x60f30c | 0x60f31b | 4 |
| 3 | 0x60f31c | 0x60f323 | 2 |
| 4 | 0x60f324 | 0x60f32f | 3 |
| 5 | 0x60f330 | 0x60f357 | 10 |
| 6 | 0x60f358 | 0x60f363 | 3 |
| 7 | 0x60f364 | 0x60f37b | 6 |
| 8 | 0x60f37c | 0x60f38f | 5 |
| 9 | 0x60f390 | 0x60f397 | 2 |
| 10 | 0x60f398 | 0x60f39b | 1 |
| 11 | 0x60f39c | 0x60f39f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 1 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppResult | CEntity * * |
| parameter | Dist2D | bool |
| parameter | pNearestDist | float * |
| parameter | list | CPtrList * |
| parameter | ModelIndex | typedef Int32 sdword |
| parameter | Range | float |
| parameter | Coors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879d00` | — | — | INDIRECTION | No | Yes |
| `0x8d5800` | — | — | DATA | No | Yes |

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

