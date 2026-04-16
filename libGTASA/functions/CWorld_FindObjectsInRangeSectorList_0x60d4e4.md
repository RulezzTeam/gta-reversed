# Function: `FindObjectsInRangeSectorList`

> **Qualified Name:** `CWorld::FindObjectsInRangeSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d4e4` |
| **Signature** | `void FindObjectsInRangeSectorList(CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x60d4e4` .. `0x60d593` |

## Function Metadata

**Comment:**

World.cpp:2655
DWARF DIE: ad790d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60d4e4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsInRangeSectorList(CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CPtrList * | CPtrList
 * TYPE: bool | bool
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: Int16 * | Int16
 * TYPE: CMatrix * | CMatrix
 */

/* World.cpp:2655
   DWARF DIE: ad790d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::FindObjectsInRangeSectorList
               (CPtrList *list,CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults)

{
  CSimpleTransform *pCVar1;
  CEntity *pCVar2;
  CPtrNode *pCVar3;
  Int16 IVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector Diff@[???] */
  pCVar3 = list->m_pHead;
  if (pCVar3 != (CPtrNode *)0x0) {
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity11@[???] */
      pCVar2 = pCVar3->m_pVoid;
      pCVar3 = pCVar3->m_pNext;
      if (pCVar2->m_nScanCode != ms_nCurrentScanCode) {
        pCVar2->m_nScanCode = ms_nCurrentScanCode;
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
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar6 = fVar7 * fVar7 + fVar6 * fVar6;
          fVar7 = (Coors->super_RwV3d).z - (pCVar1->m_translate).super_RwV3d.z;
          fVar7 = fVar7 * fVar7;
        }
        if ((fVar7 + fVar6 < Range * Range) && (IVar4 = *pNum, IVar4 < MaxNum)) {
          if (ppResults != (CEntity **)0x0) {
            ppResults[IVar4] = pCVar2;
            IVar4 = *pNum;
          }
          *pNum = IVar4 + 1;
        }
      }
    } while (pCVar3 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60d4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x60d4e4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60d4e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60d4e8` | **CBRANCH** | `` | `(ram, 0x60d590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60d4f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x60d4f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 6 | `0x60d4f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x60d4f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60d4f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x60d4f8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60d4f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60d500` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x60d500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60d504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 14 | `0x60d508` | **CBRANCH** | `` | `(ram, 0x60d58c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x60d50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 16 | `0x60d50c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x60d50c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x60d510` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x60d510` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x60d510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60d514` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60d514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x60d518` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 24 | `0x60d518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x60d518` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60d518` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60d518` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60d518` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x60d51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x60d520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x60d524` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x60d524` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000139, 8), (unique, 0x10000141, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x60d524` | **COPY** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x60d524` | **COPY** | `(unique, 0x10000141, 8)` | `(unique, 0x10000149, 8)` | Direct copy/assignment of a value |
| 35 | `0x60d524` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x60d528` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 37 | `0x60d528` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x60d528` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x60d528` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x60d528` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x60d528` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60d528` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60d528` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60d52c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 45 | `0x60d530` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 46 | `0x60d534` | **CBRANCH** | `` | `(ram, 0x60d544, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 47 | `0x60d538` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x60d53c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 49 | `0x60d540` | **BRANCH** | `` | `(ram, 0x60d55c, 1)` | Unconditional jump to target address |
| 50 | `0x60d544` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x60d544` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x60d544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60d548` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x60d548` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60d548` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60d548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60d54c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x60d550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x60d550` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x60d554` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 61 | `0x60d558` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 62 | `0x60d55c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 63 | `0x60d55c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x60d55c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x60d560` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 66 | `0x60d564` | **CBRANCH** | `` | `(ram, 0x60d58c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x60d568` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 68 | `0x60d570` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 69 | `0x60d570` | **CBRANCH** | `` | `(ram, 0x60d58c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x60d574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x60d574` | **CBRANCH** | `` | `(ram, 0x60d584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x60d578` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x60d57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 74 | `0x60d57c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x60d57c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x60d580` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 77 | `0x60d584` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer addition |
| 78 | `0x60d584` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x60d584` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x60d588` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 81 | `0x60d588` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x60d58c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x60d58c` | **CBRANCH** | `` | `(ram, 0x60d4f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x60d58c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x60d590` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x60d590` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 87 | `0x60d590` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (register, 0x4008, 8) | ? | — | 542 | 549 | 7 |
| list | (register, 0x4000, 8) | ? | — | 533 | 533 | 0 |
| Dist2D | (register, 0x4010, 1) | ? | — | 105 | 105 | 0 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 15 | 374 | 359 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 374 | 535 | 161 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 374 | 373 |
| IVar4 | (unique, 0x4a500, 2) | ? | — | 165 | 511 | 346 |
| IVar4 | (unique, 0x4bb00, 2) | ? | — | 137 | 511 | 374 |
| IVar4 | (register, 0x4058, 2) | ? | — | 170 | 511 | 341 |
| Range | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |
| MaxNum | (register, 0x4020, 2) | ? | — | 152 | 152 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 300 | 551 | 251 |
| pCVar1 | (unique, 0x10000139, 8) | ? | — | 300 | 567 | 267 |
| pCVar1 | (unique, 0x10000141, 8) | ? | — | 300 | 568 | 268 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 13 | 540 | 527 |
| pNum | (register, 0x4018, 8) | ? | — | 137 | 176 | 39 |
| fVar7 | (register, 0x5040, 4) | ? | — | 117 | 429 | 312 |
| fVar7 | (register, 0x5040, 4) | ? | — | 111 | 429 | 318 |
| fVar7 | (register, 0x5040, 4) | ? | — | 205 | 429 | 224 |
| fVar7 | (register, 0x5040, 4) | ? | — | 96 | 193 | 97 |
| fVar7 | (register, 0x5060, 4) | ? | — | 200 | 205 | 5 |
| ppResults | (register, 0x4028, 8) | ? | — | 154 | 553 | 399 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 38 | 545 | 507 |
| fVar6 | (register, 0x5020, 4) | ? | — | 117 | 410 | 293 |
| fVar6 | (register, 0x5020, 4) | ? | — | 106 | 410 | 304 |
| fVar6 | (register, 0x5020, 4) | ? | — | 199 | 410 | 211 |
| fVar6 | (register, 0x5020, 4) | ? | — | 91 | 198 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | CVector * | 1 |
| list | CPtrList * | 1 |
| Dist2D | bool | 1 |
| Range | float | 1 |
| MaxNum | typedef Int16 sword | 1 |
| pNum | Int16 * | 1 |
| ppResults | CEntity * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x60d4f8 | PTRSUB@0x60d4f8, PTRSUB@0x60d4f8 |
| IVar4 | (register, 0x4058, 2) | 0x60d584 | INT_ADD@0x60d584 |
| pCVar1 | (unique, 0x3b500, 8) | 0x60d524 | PTRSUB@0x60d528, PTRSUB@0x60d528, PTRSUB@0x60d548 |
| fVar7 | (register, 0x5040, 4) | 0x60d55c | FLOAT_ADD@0x60d55c |
| fVar6 | (register, 0x5020, 4) | 0x60d55c | FLOAT_ADD@0x60d55c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 72

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60d4e4 | — |
| block_1 | BlockNode | B1 | 0x60d4ec | — |
| block_2 | BlockNode | B2 | 0x60d4f8 | — |
| block_3 | BlockNode | B3 | 0x60d50c | — |
| block_4 | BlockNode | B4 | 0x60d524 | — |
| block_5 | BlockNode | B5 | 0x60d524 | — |
| block_6 | BlockNode | B6 | 0x60d544 | — |
| block_7 | BlockNode | B7 | 0x60d538 | — |
| block_8 | BlockNode | B8 | 0x60d55c | — |
| block_9 | BlockNode | B9 | 0x60d568 | — |
| block_10 | BlockNode | B10 | 0x60d574 | — |
| block_11 | BlockNode | B11 | 0x60d578 | — |
| block_12 | BlockNode | B12 | 0x60d584 | — |
| block_13 | BlockNode | B13 | 0x60d58c | — |
| block_14 | BlockNode | B14 | 0x60d590 | — |
| stmt_0 | StmtNode | load | 0x60d4e4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60d4e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60d4e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60d4e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x60d590, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60d4f4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x60d4f8 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | load | 0x60d4f8 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60d4f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60d4f8 | 8 |
| expr_17 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x60d4f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60d4f8 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x60d500 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60d500 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60d504 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x60d508 | 14 |
| expr_29 | ExprNode | None (ram, 0x60d58c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x60d50c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x60d50c | 16 |
| expr_33 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60d50c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | load | 0x60d510 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60d510 | 19 |
| expr_39 | ExprNode | (unique, 0x10000051, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60d510 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60d514 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60d514 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x60d518 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_48 | StmtNode | load | 0x60d518 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60d518 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60d518 | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60d518 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60d518 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000079, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60d51c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60d520 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x60d524 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x60d524 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000139, 8), (unique, 0x10000141, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60d524 | 33 |
| expr_67 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60d524 | 34 |
| expr_69 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000149, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60d524 | 35 |
| expr_71 | ExprNode | (unique, 0x10000149, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x60d528 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_74 | StmtNode | load | 0x60d528 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60d528 | 38 |
| expr_77 | ExprNode | (unique, 0x10000091, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60d528 | 39 |
| expr_79 | ExprNode | (unique, 0x10000099, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60d528 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60d528 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60d528 | 42 |
| expr_85 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60d528 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60d52c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60d530 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x60d534 | 46 |
| expr_93 | ExprNode | None (ram, 0x60d544, 1), (register, 0x4010, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x60d538 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60d53c | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x60d540 | 49 |
| expr_99 | ExprNode | None (ram, 0x60d55c, 1) | — | — |
| stmt_100 | StmtNode | load | 0x60d544 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60d544 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60d544 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x60d548 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60d548 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60d548 | 55 |
| expr_111 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60d548 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60d54c | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60d550 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60d550 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60d554 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60d558 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60d55c | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60d55c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60d55c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60d560 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x60d564 | 66 |
| expr_133 | ExprNode | None (ram, 0x60d58c, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | load | 0x60d568 | 67 |
| expr_135 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60d570 | 68 |
| expr_137 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4020, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x60d570 | 69 |
| expr_139 | ExprNode | None (ram, 0x60d58c, 1), (unique, 0x2200, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x60d574 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x60d574 | 71 |
| expr_143 | ExprNode | None (ram, 0x60d584, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x60d578 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_146 | StmtNode | store | 0x60d57c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60d57c | 74 |
| expr_149 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60d57c | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_152 | StmtNode | load | 0x60d580 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60d584 | 77 |
| expr_155 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 2), (const, 0x1, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x60d584 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x60d584 | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_160 | StmtNode | store | 0x60d588 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x60d588 | 81 |
| expr_163 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60d58c | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x60d58c | 83 |
| expr_167 | ExprNode | None (ram, 0x60d4f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x60d58c | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_170 | StmtNode | return | 0x60d590 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60d590 | 86 |
| expr_173 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x60d590 | 87 |
| expr_175 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60d4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x60d4e4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60d4e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60d4e8 | if ((unique, 0x31600, 1)) goto (ram, 0x60d590, 1) |  | (ram, 0x60d590, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x60d4f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x60d4f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 6 | 0x60d4f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x60d4f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 8 | 0x60d4f8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 9 | 0x60d4f8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x60d4f8 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x60d500 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x60d500 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 13 | 0x60d504 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 14 | 0x60d508 | if ((register, 0x108, 1)) goto (ram, 0x60d58c, 1) |  | (ram, 0x60d58c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x60d50c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 16 | 0x60d50c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x24, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x24, 4) | inferred |
| 17 | 0x60d50c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 18 | 0x60d510 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x60d510 | (unique, 0x10000051, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 20 | 0x60d510 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x18, 8) | inferred |
| 21 | 0x60d514 | (unique, 0x10000061, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 22 | 0x60d514 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 23 | 0x60d518 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 24 | 0x60d518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x60d518 | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60d518 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60d518 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 28 | 0x60d518 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000079, 8), (const, 0x4, 8) | inferred |
| 29 | 0x60d51c | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 30 | 0x60d520 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x60d524 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x60d524 | (unique, 0x3b500, 8) = phi((unique, 0x10000139, 8), (unique, 0x10000141, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000139, 8), (unique, 0x10000141, 8) | inferred |
| 33 | 0x60d524 | (unique, 0x10000139, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x60d524 | (unique, 0x10000141, 8) = copy((unique, 0x10000149, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000149, 8) | inferred |
| 35 | 0x60d524 | (unique, 0x10000149, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000149, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x60d528 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 37 | 0x60d528 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x60d528 | (unique, 0x10000091, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x60d528 | (unique, 0x10000099, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x60d528 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 41 | 0x60d528 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 42 | 0x60d528 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x60d528 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 44 | 0x60d52c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x60d530 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x60d534 | if ((register, 0x4010, 1)) goto (ram, 0x60d544, 1) |  | (ram, 0x60d544, 1), (register, 0x4010, 1) | inferred |
| 47 | 0x60d538 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x60d53c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x60d540 | branch((ram, 0x60d55c, 1)) |  | (ram, 0x60d55c, 1) | inferred |
| 50 | 0x60d544 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x60d544 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x60d544 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 53 | 0x60d548 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x60d548 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x60d548 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60d548 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 57 | 0x60d54c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x60d550 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x60d550 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x60d554 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x60d558 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x60d55c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x60d55c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x60d55c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x60d560 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x60d564 | if ((register, 0x100, 1)) goto (ram, 0x60d58c, 1) |  | (ram, 0x60d58c, 1), (register, 0x100, 1) | inferred |
| 67 | 0x60d568 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 68 | 0x60d570 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 69 | 0x60d570 | if ((unique, 0x2200, 1)) goto (ram, 0x60d58c, 1) |  | (ram, 0x60d58c, 1), (unique, 0x2200, 1) | inferred |
| 70 | 0x60d574 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 71 | 0x60d574 | if ((unique, 0x31600, 1)) goto (ram, 0x60d584, 1) |  | (ram, 0x60d584, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x60d578 | (register, 0x4058, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 8) | (unique, 0x4bb00, 2) | inferred |
| 73 | 0x60d57c | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 74 | 0x60d57c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa3, 4) | inferred |
| 75 | 0x60d57c | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 76 | 0x60d580 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 77 | 0x60d584 | (unique, 0x74a00, 2) = (register, 0x4058, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4058, 2), (const, 0x1, 2) | exact |
| 78 | 0x60d584 | (register, 0x4058, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4058, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 79 | 0x60d584 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 80 | 0x60d588 | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 81 | 0x60d588 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb0, 4) | inferred |
| 82 | 0x60d58c | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 83 | 0x60d58c | if ((unique, 0x31400, 1)) goto (ram, 0x60d4f8, 1) |  | (ram, 0x60d4f8, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x60d58c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 85 | 0x60d590 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x60d590 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 87 | 0x60d590 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x60d4e4\n0x60d4e8"]
    BB1["Block 1\n0x60d4ec\n0x60d4f4"]
    BB2["Block 2\n0x60d4f8\n0x60d508"]
    BB3["Block 3\n0x60d50c\n0x60d524"]
    BB4["Block 4\n0x60d524\n0x60d524"]
    BB5["Block 5\n0x60d524\n0x60d534"]
    BB6["Block 6\n0x60d544\n0x60d558"]
    BB7["Block 7\n0x60d538\n0x60d540"]
    BB8["Block 8\n0x60d55c\n0x60d564"]
    BB9["Block 9\n0x60d568\n0x60d570"]
    BB10["Block 10\n0x60d574\n0x60d574"]
    BB11["Block 11\n0x60d578\n0x60d580"]
    BB12["Block 12\n0x60d584\n0x60d588"]
    BB13["Block 13\n0x60d58c\n0x60d58c"]
    BB14["Block 14\n0x60d590\n0x60d590"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d4e4 | 0x60d4e8 | 0 | 2 |
| 1 | 0x60d4ec | 0x60d4f4 | 1 | 1 |
| 2 | 0x60d4f8 | 0x60d508 | 2 | 2 |
| 3 | 0x60d50c | 0x60d524 | 1 | 2 |
| 4 | 0x60d524 | 0x60d524 | 1 | 1 |
| 5 | 0x60d524 | 0x60d534 | 2 | 2 |
| 6 | 0x60d544 | 0x60d558 | 1 | 1 |
| 7 | 0x60d538 | 0x60d540 | 1 | 1 |
| 8 | 0x60d55c | 0x60d564 | 2 | 2 |
| 9 | 0x60d568 | 0x60d570 | 1 | 2 |
| 10 | 0x60d574 | 0x60d574 | 1 | 2 |
| 11 | 0x60d578 | 0x60d580 | 1 | 1 |
| 12 | 0x60d584 | 0x60d588 | 2 | 1 |
| 13 | 0x60d58c | 0x60d58c | 4 | 2 |
| 14 | 0x60d590 | 0x60d590 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x60d4e4\n0x60d4eb"]
    BB1["Block 1\n0x60d4ec\n0x60d4f7"]
    BB2["Block 2\n0x60d4f8\n0x60d50b"]
    BB3["Block 3\n0x60d50c\n0x60d537"]
    BB4["Block 4\n0x60d538\n0x60d543"]
    BB5["Block 5\n0x60d544\n0x60d55b"]
    BB6["Block 6\n0x60d55c\n0x60d567"]
    BB7["Block 7\n0x60d568\n0x60d573"]
    BB8["Block 8\n0x60d574\n0x60d577"]
    BB9["Block 9\n0x60d578\n0x60d583"]
    BB10["Block 10\n0x60d584\n0x60d58b"]
    BB11["Block 11\n0x60d58c\n0x60d58f"]
    BB12["Block 12\n0x60d590\n0x60d593"]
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
| 0 | 0x60d4e4 | 0x60d4eb | 2 |
| 1 | 0x60d4ec | 0x60d4f7 | 3 |
| 2 | 0x60d4f8 | 0x60d50b | 5 |
| 3 | 0x60d50c | 0x60d537 | 11 |
| 4 | 0x60d538 | 0x60d543 | 3 |
| 5 | 0x60d544 | 0x60d55b | 6 |
| 6 | 0x60d55c | 0x60d567 | 3 |
| 7 | 0x60d568 | 0x60d573 | 3 |
| 8 | 0x60d574 | 0x60d577 | 1 |
| 9 | 0x60d578 | 0x60d583 | 3 |
| 10 | 0x60d584 | 0x60d58b | 2 |
| 11 | 0x60d58c | 0x60d58f | 1 |
| 12 | 0x60d590 | 0x60d593 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | CVector * |
| parameter | list | CPtrList * |
| parameter | Dist2D | bool |
| parameter | Range | float |
| parameter | MaxNum | typedef Int16 sword |
| parameter | pNum | Int16 * |
| parameter | ppResults | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c98` | — | — | INDIRECTION | No | Yes |
| `0x8d5588` | — | — | DATA | No | Yes |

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

