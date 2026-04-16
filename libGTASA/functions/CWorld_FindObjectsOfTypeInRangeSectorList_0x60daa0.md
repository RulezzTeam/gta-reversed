# Function: `FindObjectsOfTypeInRangeSectorList`

> **Qualified Name:** `CWorld::FindObjectsOfTypeInRangeSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60daa0` |
| **Signature** | `void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx, CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x60daa0` .. `0x60db5b` |

## Function Metadata

**Comment:**

World.cpp:2784
DWARF DIE: ad843d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60daa0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx, CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVector * | CVector
 * TYPE: CPtrList * | CPtrList
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPtrNode * | CPtrNode
 */

/* World.cpp:2784
   DWARF DIE: ad843d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::FindObjectsOfTypeInRangeSectorList
               (uint32 ModelIndx,CPtrList *list,CVector *Coors,float Range,bool Dist2D,Int16 *pNum,
               Int16 MaxNum,CEntity **ppResults)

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
      if ((pCVar2->m_nScanCode != ms_nCurrentScanCode) &&
         (pCVar2->m_nScanCode = ms_nCurrentScanCode, (int)pCVar2->m_nModelIndex == ModelIndx)) {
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
| 0 | `0x60daa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 1 | `0x60daa0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60daa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60daa4` | **CBRANCH** | `` | `(ram, 0x60db58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60dab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x60dab4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 6 | `0x60dab4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x60dab4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60dab4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x60dab4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60dab4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60dabc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x60dabc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60dac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 14 | `0x60dac4` | **CBRANCH** | `` | `(ram, 0x60db54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x60dac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 16 | `0x60dac8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x60dac8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x60dacc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x60dacc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x60dad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 21 | `0x60dad0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x60dad4` | **CBRANCH** | `` | `(ram, 0x60db54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x60dad8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x60dad8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60dad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60dadc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60dadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60dae0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 29 | `0x60dae0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x60dae0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60dae0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60dae0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x60dae0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x60dae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x60dae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x60daec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x60daec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x60daec` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x60daec` | **COPY** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000156, 8)` | Direct copy/assignment of a value |
| 40 | `0x60daec` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x60daf0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 42 | `0x60daf0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x60daf0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60daf0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60daf0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60daf0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60daf0` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60daf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x60daf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 50 | `0x60daf8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 51 | `0x60dafc` | **CBRANCH** | `` | `(ram, 0x60db0c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 52 | `0x60db00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x60db04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 54 | `0x60db08` | **BRANCH** | `` | `(ram, 0x60db24, 1)` | Unconditional jump to target address |
| 55 | `0x60db0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x60db0c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60db0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x60db10` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x60db10` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60db10` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x60db10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60db14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x60db18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 64 | `0x60db18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x60db1c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 66 | `0x60db20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 67 | `0x60db24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 68 | `0x60db24` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x60db24` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x60db28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 71 | `0x60db2c` | **CBRANCH** | `` | `(ram, 0x60db54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x60db30` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 73 | `0x60db38` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4028, 2)` | Signed integer less-than (<) |
| 74 | `0x60db38` | **CBRANCH** | `` | `(ram, 0x60db54, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 75 | `0x60db3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x60db3c` | **CBRANCH** | `` | `(ram, 0x60db4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x60db40` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x60db44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 79 | `0x60db44` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x60db44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x60db48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 82 | `0x60db4c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer addition |
| 83 | `0x60db4c` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x60db4c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x60db50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 86 | `0x60db50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x60db54` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x60db54` | **CBRANCH** | `` | `(ram, 0x60dab4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x60db54` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x60db58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x60db58` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 92 | `0x60db58` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ModelIndx | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| Coors | (register, 0x4010, 8) | ? | — | 572 | 579 | 7 |
| list | (register, 0x4008, 8) | ? | — | 562 | 562 | 0 |
| Dist2D | (register, 0x4018, 1) | ? | — | 119 | 119 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |
| MaxNum | (register, 0x4028, 2) | ? | — | 166 | 166 | 0 |
| pNum | (register, 0x4020, 8) | ? | — | 151 | 190 | 39 |
| ppResults | (register, 0x4030, 8) | ? | — | 168 | 583 | 415 |
| fVar6 | (register, 0x5020, 4) | ? | — | 131 | 436 | 305 |
| fVar6 | (register, 0x5020, 4) | ? | — | 120 | 436 | 316 |
| fVar6 | (register, 0x5020, 4) | ? | — | 213 | 436 | 223 |
| fVar6 | (register, 0x5020, 4) | ? | — | 105 | 212 | 107 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 52 | 575 | 523 |
| fVar7 | (register, 0x5040, 4) | ? | — | 131 | 455 | 324 |
| fVar7 | (register, 0x5040, 4) | ? | — | 125 | 455 | 330 |
| fVar7 | (register, 0x5040, 4) | ? | — | 219 | 455 | 236 |
| fVar7 | (register, 0x5040, 4) | ? | — | 110 | 207 | 97 |
| fVar7 | (register, 0x5060, 4) | ? | — | 214 | 219 | 5 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 13 | 570 | 557 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 319 | 581 | 262 |
| pCVar1 | (unique, 0x10000146, 8) | ? | — | 319 | 597 | 278 |
| pCVar1 | (unique, 0x1000014e, 8) | ? | — | 319 | 598 | 279 |
| IVar4 | (unique, 0x4a500, 2) | ? | — | 179 | 539 | 360 |
| IVar4 | (unique, 0x4bb00, 2) | ? | — | 151 | 539 | 388 |
| IVar4 | (register, 0x4058, 2) | ? | — | 184 | 539 | 355 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 15 | 397 | 382 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 397 | 564 | 167 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 397 | 396 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndx | typedef uint32 dword | 1 |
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
| fVar6 | (register, 0x5020, 4) | 0x60db24 | FLOAT_ADD@0x60db24 |
| fVar7 | (register, 0x5040, 4) | 0x60db24 | FLOAT_ADD@0x60db24 |
| pCVar1 | (unique, 0x3b500, 8) | 0x60daec | PTRSUB@0x60daf0, PTRSUB@0x60daf0, PTRSUB@0x60db10 |
| IVar4 | (register, 0x4058, 2) | 0x60db4c | INT_ADD@0x60db4c |
| pCVar3 | (register, 0x4040, 8) | 0x60dab4 | PTRSUB@0x60dab4, PTRSUB@0x60dab4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 74

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60daa0 | — |
| block_1 | BlockNode | B1 | 0x60daa8 | — |
| block_2 | BlockNode | B2 | 0x60dab4 | — |
| block_3 | BlockNode | B3 | 0x60dac8 | — |
| block_4 | BlockNode | B4 | 0x60dad8 | — |
| block_5 | BlockNode | B5 | 0x60daec | — |
| block_6 | BlockNode | B6 | 0x60daec | — |
| block_7 | BlockNode | B7 | 0x60db0c | — |
| block_8 | BlockNode | B8 | 0x60db00 | — |
| block_9 | BlockNode | B9 | 0x60db24 | — |
| block_10 | BlockNode | B10 | 0x60db30 | — |
| block_11 | BlockNode | B11 | 0x60db3c | — |
| block_12 | BlockNode | B12 | 0x60db40 | — |
| block_13 | BlockNode | B13 | 0x60db4c | — |
| block_14 | BlockNode | B14 | 0x60db54 | — |
| block_15 | BlockNode | B15 | 0x60db58 | — |
| stmt_0 | StmtNode | load | 0x60daa0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60daa0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60daa4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60daa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x60db58, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60dab0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x60dab4 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_12 | StmtNode | load | 0x60dab4 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60dab4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60dab4 | 8 |
| expr_17 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x60dab4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60dab4 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x60dabc | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60dabc | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60dac0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x60dac4 | 14 |
| expr_29 | ExprNode | None (ram, 0x60db54, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x60dac8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x60dac8 | 16 |
| expr_33 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60dac8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | load | 0x60dacc | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60dacc | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60dad0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60dad0 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x60dad4 | 22 |
| expr_45 | ExprNode | None (ram, 0x60db54, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x60dad8 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60dad8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60dad8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60dadc | 26 |
| expr_53 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60dadc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006e, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x60dae0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_58 | StmtNode | load | 0x60dae0 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60dae0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60dae0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000086, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60dae0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60dae0 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60dae4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60dae8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x60daec | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x60daec | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60daec | 38 |
| expr_77 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60daec | 39 |
| expr_79 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000156, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60daec | 40 |
| expr_81 | ExprNode | (unique, 0x10000156, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x60daf0 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_84 | StmtNode | load | 0x60daf0 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60daf0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60daf0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60daf0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60daf0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60daf0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60daf0 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60daf4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60daf8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x60dafc | 51 |
| expr_103 | ExprNode | None (ram, 0x60db0c, 1), (register, 0x4018, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x60db00 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60db04 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x60db08 | 54 |
| expr_109 | ExprNode | None (ram, 0x60db24, 1) | — | — |
| stmt_110 | StmtNode | load | 0x60db0c | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60db0c | 56 |
| expr_113 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60db0c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x60db10 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60db10 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60db10 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60db10 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60db14 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60db18 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60db18 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60db1c | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60db20 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60db24 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60db24 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60db24 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60db28 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x60db2c | 71 |
| expr_143 | ExprNode | None (ram, 0x60db54, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x60db30 | 72 |
| expr_145 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x60db38 | 73 |
| expr_147 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4028, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x60db38 | 74 |
| expr_149 | ExprNode | None (ram, 0x60db54, 1), (unique, 0x2200, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x60db3c | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x60db3c | 76 |
| expr_153 | ExprNode | None (ram, 0x60db4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x60db40 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_156 | StmtNode | store | 0x60db44 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60db44 | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x60db44 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4030, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | load | 0x60db48 | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60db4c | 82 |
| expr_165 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 2), (const, 0x1, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x60db4c | 83 |
| expr_167 | ExprNode | (register, 0x4058, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x60db4c | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_170 | StmtNode | store | 0x60db50 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x60db50 | 86 |
| expr_173 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xbe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60db54 | 87 |
| expr_175 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x60db54 | 88 |
| expr_177 | ExprNode | None (ram, 0x60dab4, 1), (unique, 0x31400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x60db54 | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_180 | StmtNode | return | 0x60db58 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60db58 | 91 |
| expr_183 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x60db58 | 92 |
| expr_185 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60daa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 1 | 0x60daa0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60daa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60daa4 | if ((unique, 0x31600, 1)) goto (ram, 0x60db58, 1) |  | (ram, 0x60db58, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x60dab0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x60dab4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 6 | 0x60dab4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x60dab4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 8 | 0x60dab4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 9 | 0x60dab4 | (unique, 0x10000036, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x60dab4 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x60dabc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x60dabc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 13 | 0x60dac0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 14 | 0x60dac4 | if ((register, 0x108, 1)) goto (ram, 0x60db54, 1) |  | (ram, 0x60db54, 1), (register, 0x108, 1) | inferred |
| 15 | 0x60dac8 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 16 | 0x60dac8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x24, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x24, 4) | inferred |
| 17 | 0x60dac8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 18 | 0x60dacc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x60dacc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 20 | 0x60dad0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x60dad0 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 22 | 0x60dad4 | if ((register, 0x108, 1)) goto (ram, 0x60db54, 1) |  | (ram, 0x60db54, 1), (register, 0x108, 1) | inferred |
| 23 | 0x60dad8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x60dad8 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60dad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x18, 8) | inferred |
| 26 | 0x60dadc | (unique, 0x1000006e, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60dadc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006e, 8), (const, 0x8, 8) | inferred |
| 28 | 0x60dae0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 29 | 0x60dae0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x60dae0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x60dae0 | (unique, 0x10000086, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x60dae0 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x60dae0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 34 | 0x60dae4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 35 | 0x60dae8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 36 | 0x60daec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x60daec | (unique, 0x3b500, 8) = phi((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 38 | 0x60daec | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x60daec | (unique, 0x1000014e, 8) = copy((unique, 0x10000156, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000156, 8) | inferred |
| 40 | 0x60daec | (unique, 0x10000156, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000156, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x60daf0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 42 | 0x60daf0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x60daf0 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x60daf0 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x60daf0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60daf0 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60daf0 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 48 | 0x60daf0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | inferred |
| 49 | 0x60daf4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x60daf8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x60dafc | if ((register, 0x4018, 1)) goto (ram, 0x60db0c, 1) |  | (ram, 0x60db0c, 1), (register, 0x4018, 1) | inferred |
| 52 | 0x60db00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x60db04 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x60db08 | branch((ram, 0x60db24, 1)) |  | (ram, 0x60db24, 1) | inferred |
| 55 | 0x60db0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x60db0c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x60db0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 58 | 0x60db10 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x60db10 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x60db10 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x60db10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x60db14 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x60db18 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x60db18 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x60db1c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x60db20 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x60db24 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x60db24 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x60db24 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x60db28 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x60db2c | if ((register, 0x100, 1)) goto (ram, 0x60db54, 1) |  | (ram, 0x60db54, 1), (register, 0x100, 1) | inferred |
| 72 | 0x60db30 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 73 | 0x60db38 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4028, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4028, 2) | inferred |
| 74 | 0x60db38 | if ((unique, 0x2200, 1)) goto (ram, 0x60db54, 1) |  | (ram, 0x60db54, 1), (unique, 0x2200, 1) | inferred |
| 75 | 0x60db3c | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 76 | 0x60db3c | if ((unique, 0x31600, 1)) goto (ram, 0x60db4c, 1) |  | (ram, 0x60db4c, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x60db40 | (register, 0x4058, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 8) | (unique, 0x4bb00, 2) | inferred |
| 78 | 0x60db44 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 79 | 0x60db44 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb1, 4) | inferred |
| 80 | 0x60db44 | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 81 | 0x60db48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 82 | 0x60db4c | (unique, 0x74a00, 2) = (register, 0x4058, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4058, 2), (const, 0x1, 2) | exact |
| 83 | 0x60db4c | (register, 0x4058, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4058, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 84 | 0x60db4c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 85 | 0x60db50 | *((register, 0x4020, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2) | exact |
| 86 | 0x60db50 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xbe, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xbe, 4) | inferred |
| 87 | 0x60db54 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 88 | 0x60db54 | if ((unique, 0x31400, 1)) goto (ram, 0x60dab4, 1) |  | (ram, 0x60dab4, 1), (unique, 0x31400, 1) | inferred |
| 89 | 0x60db54 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 90 | 0x60db58 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x60db58 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 92 | 0x60db58 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x60daa0\n0x60daa4"]
    BB1["Block 1\n0x60daa8\n0x60dab0"]
    BB2["Block 2\n0x60dab4\n0x60dac4"]
    BB3["Block 3\n0x60dac8\n0x60dad4"]
    BB4["Block 4\n0x60dad8\n0x60daec"]
    BB5["Block 5\n0x60daec\n0x60daec"]
    BB6["Block 6\n0x60daec\n0x60dafc"]
    BB7["Block 7\n0x60db0c\n0x60db20"]
    BB8["Block 8\n0x60db00\n0x60db08"]
    BB9["Block 9\n0x60db24\n0x60db2c"]
    BB10["Block 10\n0x60db30\n0x60db38"]
    BB11["Block 11\n0x60db3c\n0x60db3c"]
    BB12["Block 12\n0x60db40\n0x60db48"]
    BB13["Block 13\n0x60db4c\n0x60db50"]
    BB14["Block 14\n0x60db54\n0x60db54"]
    BB15["Block 15\n0x60db58\n0x60db58"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60daa0 | 0x60daa4 | 0 | 2 |
| 1 | 0x60daa8 | 0x60dab0 | 1 | 1 |
| 2 | 0x60dab4 | 0x60dac4 | 2 | 2 |
| 3 | 0x60dac8 | 0x60dad4 | 1 | 2 |
| 4 | 0x60dad8 | 0x60daec | 1 | 2 |
| 5 | 0x60daec | 0x60daec | 1 | 1 |
| 6 | 0x60daec | 0x60dafc | 2 | 2 |
| 7 | 0x60db0c | 0x60db20 | 1 | 1 |
| 8 | 0x60db00 | 0x60db08 | 1 | 1 |
| 9 | 0x60db24 | 0x60db2c | 2 | 2 |
| 10 | 0x60db30 | 0x60db38 | 1 | 2 |
| 11 | 0x60db3c | 0x60db3c | 1 | 2 |
| 12 | 0x60db40 | 0x60db48 | 1 | 1 |
| 13 | 0x60db4c | 0x60db50 | 2 | 1 |
| 14 | 0x60db54 | 0x60db54 | 5 | 2 |
| 15 | 0x60db58 | 0x60db58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x60daa0\n0x60daa7"]
    BB1["Block 1\n0x60daa8\n0x60dab3"]
    BB2["Block 2\n0x60dab4\n0x60dac7"]
    BB3["Block 3\n0x60dac8\n0x60dad7"]
    BB4["Block 4\n0x60dad8\n0x60daff"]
    BB5["Block 5\n0x60db00\n0x60db0b"]
    BB6["Block 6\n0x60db0c\n0x60db23"]
    BB7["Block 7\n0x60db24\n0x60db2f"]
    BB8["Block 8\n0x60db30\n0x60db3b"]
    BB9["Block 9\n0x60db3c\n0x60db3f"]
    BB10["Block 10\n0x60db40\n0x60db4b"]
    BB11["Block 11\n0x60db4c\n0x60db53"]
    BB12["Block 12\n0x60db54\n0x60db57"]
    BB13["Block 13\n0x60db58\n0x60db5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60daa0 | 0x60daa7 | 2 |
| 1 | 0x60daa8 | 0x60dab3 | 3 |
| 2 | 0x60dab4 | 0x60dac7 | 5 |
| 3 | 0x60dac8 | 0x60dad7 | 4 |
| 4 | 0x60dad8 | 0x60daff | 10 |
| 5 | 0x60db00 | 0x60db0b | 3 |
| 6 | 0x60db0c | 0x60db23 | 6 |
| 7 | 0x60db24 | 0x60db2f | 3 |
| 8 | 0x60db30 | 0x60db3b | 3 |
| 9 | 0x60db3c | 0x60db3f | 1 |
| 10 | 0x60db40 | 0x60db4b | 3 |
| 11 | 0x60db4c | 0x60db53 | 2 |
| 12 | 0x60db54 | 0x60db57 | 1 |
| 13 | 0x60db58 | 0x60db5b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndx | typedef uint32 dword |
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
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ca8` | — | — | INDIRECTION | No | Yes |
| `0x8d55e0` | — | — | DATA | No | Yes |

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

